#include <Arduino.h>

const int GPS_RX = 5;
const int GPS_TX = 6;

void setup() {
  Serial.begin(115200);                         
  Serial2.begin(9600, SERIAL_8N1, GPS_RX, GPS_TX); 
}

void loop() {
  while (Serial2.available() > 0) {
    char incoming = Serial2.read();
    Serial.write(incoming);  
  }
}