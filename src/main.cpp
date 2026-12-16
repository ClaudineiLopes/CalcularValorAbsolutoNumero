#include <Arduino.h>

#include <Arduino.h>

void setup() {
  Serial.begin(9600);
  while (!Serial) {
    ;  // Aguardar a conexão com a porta serial.
  }
  int x = 23;
  Serial.print("O valor absoluto de ");
  Serial.print(x);
  Serial.print(" é ");
  Serial.println(abs(x));
  x = -33;
  Serial.print("O valor absoluto de ");
  Serial.print(x);
  Serial.print(" é ");
  Serial.println(abs(x));
}

void loop() {
}