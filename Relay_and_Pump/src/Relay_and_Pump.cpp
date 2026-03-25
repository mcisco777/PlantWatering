/* 
 * Project Relay and Pump
 * Author: Mario Cisneros
 * Date: 3/19/2026
 */

// Include Particle Device OS APIs
#include "Particle.h"

SYSTEM_MODE(AUTOMATIC);

// Run the application and system concurrently in separate threads
SYSTEM_THREAD(ENABLED);

const int RELAY = D15;
const int FAN = D2;

// setup() runs once, when the device is first turned on
void setup() {
      // Connect to Particle Cloud, not relying on System Mode to setup connection!!!
  /*while(!Particle.connected()) {
    Particle.connect();
    delay(100);           //Small delay needed
    Serial.printf("x");*/
  
  Serial.printf("\n\n");
  delay(3000);
  pinMode(RELAY, OUTPUT);
  pinMode(FAN, OUTPUT);
  }

void loop() {
    digitalWrite(RELAY, HIGH);
    digitalWrite(FAN, HIGH);
    delay(2000);
    digitalWrite(RELAY, LOW);
    delay(15000);
}
