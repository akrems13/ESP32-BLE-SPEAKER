#include <Arduino.h>
#define LED 1  // define the LED pin number

void setup() {
  pinMode(LED, OUTPUT); // set the LED pin as an output, to be used
}

void loop() {
  // put your main code here, to run repeatedly:

  digitalWrite(LED, HIGH); // turn the LED on (HIGH is the voltage level)
  delay(1000);
  digitalWrite(LED, LOW); // turn the LED off by making the voltage LOW
  delay(1000);
}