#include <Arduino.h>
int ledPin = 13;
int pirPin = 2;
int pirStat = 0;

void setup(){
  pinMode(ledPin, OUTPUT);
  pinMode(pirPin, INPUT);
  Serial.begin(9600);
  Serial.println("Serial Monitor Started");
  delay(1000);
  Serial.print(".");
  delay(500);
  Serial.print(".");
  delay(500);
  Serial.print(".");
  delay(500);
  Serial.println("Let your sensor calibrate");
  delay(1000);
  Serial.println("for 15 to 30 seconds");
  Serial.print(".");
  delay(500);
  Serial.print(".");
  delay(500);
  Serial.print(".");
  delay(500); 
}
void loop(){
  pirStat = digitalRead(pirPin);
  if (pirStat == HIGH){
    digitalWrite(ledPin, HIGH);
    delay(100);
    digitalWrite(ledPin, LOW);
    delay(100);
  } else {
    digitalWrite(ledPin, LOW);
    Serial.println("No Motion Detected!");
  }
}