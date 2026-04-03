#include <M5StickCPlus.h>

const int buttonPin = 0;  // GPIO0
const int ledPin = 26;    // optional feedback LED

void setup() {
  M5.begin();
  pinMode(buttonPin, INPUT_PULLUP); // internal pull-up
  pinMode(ledPin, OUTPUT);
  M5.Lcd.fillScreen(BLACK);
  M5.Lcd.setTextSize(2);
  M5.Lcd.setTextColor(WHITE);
  M5.Lcd.setCursor(10, 40);
  M5.Lcd.println("Press the button!");
}

void loop() {
  M5.update(); // update button states

  if (digitalRead(buttonPin) == LOW) { // button pressed
    M5.Lcd.fillScreen(BLACK);
    M5.Lcd.setCursor(10, 40);
    M5.Lcd.println("Button Pressed!");
    digitalWrite(ledPin, HIGH);  // optional LED on
    delay(200);                  // simple debounce
    digitalWrite(ledPin, LOW);   // LED off
  }
}



