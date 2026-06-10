#include <Arduino.h>
#include <FastLED.h>

// количество ледов на светодиодной ленте
#define NUM_LEDS 68

#define DATA_PIN 3
#define CLOCK_PIN 13

CRGB leds[NUM_LEDS];

void setup() { 
    FastLED.addLeds<NEOPIXEL, DATA_PIN>(leds, NUM_LEDS);  // инициализация светодиодной ленты
}

void loop() { 
  for (int i = 0; i < NUM_LEDS; i++) {
    leds[i] = CRGB::Red;
  }
  FastLED.show();
  delay(500);
}