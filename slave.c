#include <Wire.h>

#define LED 2
#define TOMBOL 0

// Master kirim data -> nyalakan LED slave
void terimaData(int jumlah) {
  while (Wire.available()) {
    digitalWrite(LED, Wire.read());
  }
}

// Master minta data -> kirim status tombol slave
void kirimData() {
  Wire.write(digitalRead(TOMBOL) == LOW);
}

void setup() {
  pinMode(LED, OUTPUT);
  pinMode(TOMBOL, INPUT_PULLUP);
  Wire.onReceive(terimaData);
  Wire.onRequest(kirimData);
  Wire.begin((uint8_t)0x28, 21, 22, 100000);
}

void loop() {
}
