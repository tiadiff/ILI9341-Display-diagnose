#include <Arduino.h>
#include <TFT_eSPI.h> 
#include <SPI.h>

TFT_eSPI tft = TFT_eSPI(); 

void setup() {
  Serial.begin(9600);
  Serial.println("ILI9341 Test Start");

  // Initialize the display
  tft.init();
  tft.setRotation(1); // Landscape
  
  // Fill screen with different colors
  Serial.println("Red");
  tft.fillScreen(TFT_RED);
  delay(1000);
  
  Serial.println("Green");
  tft.fillScreen(TFT_GREEN);
  delay(1000);
  
  Serial.println("Blue");
  tft.fillScreen(TFT_BLUE);
  delay(1000);
  
  Serial.println("Black and Text");
  tft.fillScreen(TFT_BLACK);
  
  // Set text properties
  tft.setTextColor(TFT_WHITE);
  tft.setTextSize(2);
  tft.setCursor(10, 10);
  tft.println("ILI9341 Test");
  
  tft.setTextSize(1);
  tft.setCursor(10, 40);
  tft.println("ESP32 + TFT_eSPI");
  
  tft.setCursor(10, 60);
  tft.printf("Resolution: %d x %d", tft.width(), tft.height());
  
  tft.setCursor(10, 80);
  tft.println("Connections:");
  tft.println("  SCLK: 18, MOSI: 23");
  tft.println("  CS: 5, DC: 27, RST: 4");
  
  Serial.println("Test Complete");
}

void loop() {
  // Backlight is connected to 3.3V, so no need to toggle GPIO 21
  delay(1000);
}