#include <Arduino.h>
//Existem duas formas de definir o pino do led, uma é usando define e a outra é usando const int
// #define PIN_LED 17
#define PIN_LED1 17
#define PIN_LED2 16
#define PIN_LED3 4
#define PIN_LED4 0
#define PIN_LED5 2
const int BUZZER_PIN = 12;
const int led[5] = {PIN_LED1,PIN_LED2,PIN_LED3,PIN_LED4,PIN_LED5};


void setup() {
  Serial.begin(115200); // velocidade de comunicação
  Serial.println("Hello, ESP32!"); // console.log
  for (int i = 0; i < 5; i++){
    pinMode(led[i], OUTPUT);
  };
  pinMode(BUZZER_PIN, OUTPUT);

}

void loop() {
  for (int i = 0; i < 5; i++){
    digitalWrite(led[i], HIGH);
    digitalWrite(BUZZER_PIN, HIGH);
    delay(500);

    digitalWrite(led[i], LOW);
    digitalWrite(BUZZER_PIN, LOW);
  }
  for (int i = 3; i > 0; i--){
    digitalWrite(led[i], HIGH);
    digitalWrite(BUZZER_PIN, HIGH);
    delay(500);

    digitalWrite(led[i], LOW);
    digitalWrite(BUZZER_PIN, LOW);
  }
}