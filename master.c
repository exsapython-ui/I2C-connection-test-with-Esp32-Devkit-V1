#include <Wire.h>

#define LED 2
#define TOMBOL 0

void setup() {
  pinMode(LED, OUTPUT);
  pinMode(TOMBOL, INPUT_PULLUP);
  Wire.begin(21, 22);
}

void loop() {
  // Kirim status tombol master ke slave
  Wire.beginTransmission(0x28);
  Wire.write(digitalRead(TOMBOL) == LOW);
  Wire.endTransmission();

  // Minta status tombol slave, lalu nyalakan LED master
  Wire.requestFrom(0x28, 1);
  if (Wire.available()) {
    digitalWrite(LED, Wire.read());
  }

  delay(50);
}
