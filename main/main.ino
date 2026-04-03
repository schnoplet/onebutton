#include <M5StickCPlus.h>

void setup() {
  M5.begin();
  M5.Lcd.fillScreen(BLACK); // clear screen
  M5.Lcd.setTextSize(2);
  M5.Lcd.setTextColor(WHITE);
  M5.Lcd.setCursor(10, 40);
  M5.Lcd.println("Press A!");
}

void loop() {
  M5.update(); // needed to check button states
  
  if (M5.BtnA.wasPressed()) {
    M5.Lcd.fillScreen(BLACK);
    M5.Lcd.setCursor(10, 40);
    M5.Lcd.println("Button A Pressed!");
  }
}