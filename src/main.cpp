#include <Arduino.h>
#include <FastLED.h>
CRGB monPixel;

void setup() {
  FastLED.addLeds<WS2812,27,GRB>( & monPixel, 1);
}

void loop() {
  monPixel = CRGB(255,128,0);
  FastLED.show();
  delay(300);
  monPixel = CRGB(0,85,255);
  FastLED.show();
  delay(300);
  monPixel = CRGB(247,0,255);
  FastLED.show();
  delay(300);
  monPixel = CRGB(17,255,0);
  FastLED.show();
  delay(300);
  monPixel = CRGB(255,0,0);
  FastLED.show();
  delay(300);
}