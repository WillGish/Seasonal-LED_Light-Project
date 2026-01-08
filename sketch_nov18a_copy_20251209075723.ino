#include <FastLED.h>

#define NUM_LEDS 256
#define DATA_PIN 12

CRGB leds[NUM_LEDS];

//array lists for pattern 1
int greenLEDs[] = {248,247,232,231,216,215,200,199,184,183,168,167,152,151,136,135,120,119,104,103,88,87,72,71,56,55,40,39,24,23,8,7};
int brownLEDs[] = {131,132,133,134};
int lightgreenLEDs[] = {108,116,115,114,123,124,125,126,130,129,128,139,140,141,142,148,147,146,156};
int lightblueLEDs[] = {0,1,2,3,4,5,6,15,16,31,32,47,48,63,64,79,80,95,96,111,112,127,143,144,159,160,175,176,191,192,207,208,223,224,239,240,249,250,251,252,253,254,255};

//array lists for pattern 2
int green2LEDs[] = {248,247,232,231,216,215,200,199,184,183,168,167,152,151,136,135,120,119,104,103,88,87,72,71,56,55,40,39,24,23,8,7};
int brown2LEDs[] = {131,132,133,134};
int lightgreen2LEDs[] = {108,114,124,129,128,141,147,146};
int lightblue2LEDs[] = {0,1,2,3,4,5,6,15,16,31,32,47,48,63,64,79,80,95,96,111,112,127,143,144,159,160,175,176,191,192,207,208,223,224,239,240,249,250,251,252,253,254,255};
int red2LEDs[] = {116,130,139};
int orange2LEDs[] = {123,115,125,126,140,142,148,156};

//array lists for pattern 3
int green3LEDs[] = {248,247,232,231,216,215,200,199,184,183,168,167,152,151,136,135,120,119,104,103,88,87,72,71,56,55,40,39,24,23,8,7};
int brown3LEDs[] = {131,132,133,134};
int lightblue3LEDs[] = {0,1,2,3,4,5,6,15,16,31,32,47,48,63,64,79,80,95,96,111,112,127,143,144,159,160,175,176,191,192,207,208,223,224,239,240,249,250,251,252,253,254,255};
int red3LEDs[] = {116,124,126,128,130,139,146,156};
int orange3LEDs[] = {108,114,115,123,125,129,140,141,142,147,148};

//array lists for pattern 4
int green4LEDs[] = {248,247,232,231,216,215,200,199,184,183,168,167,152,151,136,135,120,119,104,103,88,87,72,71,56,55,40,39,24,23,8,7};
int brown4LEDs[] = {131,132,133,134,139};
int lightblue4LEDs[] = {0,1,2,3,4,5,6,15,16,31,32,47,63,64,79,80,95,111,112,127,143,144,159,160,175,191,192,207,208,223,224,128,240,249,250,251,252,253,254,255};
int red4LEDs[] = {105,115,123,125,142,149};
int orange4LEDs[] = {117,124,129,137,141,147};
int white4LEDs[] = {17,48,96,176,205,239};

//array lists for pattern 5
int green5LEDs[] = {231,215,136,135,120,104,87,72,7};
int brown5LEDs[] = {124,131,132,133,134,130,139};
int lightblue5LEDs[] = {0,1,2,3,4,5,6,15,16,31,32,47,48,63,64,79,80,95,96,111,112,127,128,143,144,159,160,175,176,191,192,207,208,223,224,239,240,249,250,251,252,253,254,255};
int white5LEDs[] = {8,23,24,39,40,55,56,71,88,103,119,151,152,167,168,183,184,199,200,216,232,247,248,19,45,92,125,129,140,162,203,242};

//array lists for pattern 6
int brown6LEDs[] = {124,131,132,133,134,130,139};
int lightblue6LEDs[] = {0,1,2,3,4,5,6,15,16,31,32,47,48,63,64,79,80,95,96,111,112,127,128,143,144,159,160,175,176,191,192,207,208,223,224,239,240,249,250,251,252,253,254,255};
int white6LEDs[] = {248,247,232,231,216,215,200,199,184,183,168,167,152,151,136,135,120,119,104,103,88,87,72,71,56,55,40,39,24,23,8,7,125,129,140};
int orange6LEDs[] = {52};

void setup() {
  delay(1000);
  FastLED.addLeds<WS2811, DATA_PIN, GRB>(leds, NUM_LEDS);
  FastLED.clear();
  FastLED.setBrightness(20);
  delay(500);
}

void setLEDColors(int* LEDs, int numLEDs, CRGB color) {
  for (int i = 0; i < numLEDs; i++) {
    leds[LEDs[i]] = color;
  }
}

void loop() {
  // Set pattern one
  setLEDColors(greenLEDs, sizeof(greenLEDs) / sizeof(greenLEDs[0]), CRGB(0, 255, 0));
  setLEDColors(brownLEDs, sizeof(brownLEDs) / sizeof(brownLEDs[0]), CRGB(100, 42, 42));
  setLEDColors(lightgreenLEDs, sizeof(lightgreenLEDs) / sizeof(lightgreenLEDs[0]), CRGB(80, 255, 80));
  setLEDColors(lightblueLEDs, sizeof(lightblueLEDs) / sizeof(lightblueLEDs[0]), CRGB(150, 200, 255));

  // Wait for 1 second
  FastLED.show();
  delay(1000);

  // Clear all LEDs
  FastLED.clear();


  // Set pattern two
  setLEDColors(green2LEDs, sizeof(green2LEDs) / sizeof(green2LEDs[0]), CRGB(0, 255, 0));
  setLEDColors(brown2LEDs, sizeof(brown2LEDs) / sizeof(brown2LEDs[0]), CRGB(100, 42, 42));
  setLEDColors(lightgreen2LEDs, sizeof(lightgreen2LEDs) / sizeof(lightgreen2LEDs[0]), CRGB(80, 255, 80));
  setLEDColors(lightblue2LEDs, sizeof(lightblue2LEDs) / sizeof(lightblue2LEDs[0]), CRGB(150, 200, 255));
  setLEDColors(red2LEDs, sizeof(red2LEDs) / sizeof(red2LEDs[0]), CRGB(200, 0, 50));
  setLEDColors(orange2LEDs, sizeof(orange2LEDs) / sizeof(orange2LEDs[0]), CRGB(200, 165, 0));

  // Wait for 1 second
  FastLED.show();
  delay(1000);

  // Clear all LEDs
  FastLED.clear();


// Set pattern three
  setLEDColors(green3LEDs, sizeof(green3LEDs) / sizeof(green3LEDs[0]), CRGB(0, 255, 0));
  setLEDColors(brown3LEDs, sizeof(brown3LEDs) / sizeof(brown3LEDs[0]), CRGB(100, 42, 42));
  setLEDColors(lightblue3LEDs, sizeof(lightblue3LEDs) / sizeof(lightblue3LEDs[0]), CRGB(150, 200, 255));
  setLEDColors(red3LEDs, sizeof(red3LEDs) / sizeof(red3LEDs[0]), CRGB(200, 0, 50));
  setLEDColors(orange3LEDs, sizeof(orange3LEDs) / sizeof(orange3LEDs[0]), CRGB(200, 165, 0));

  // Wait for 1 second
  FastLED.show();
  delay(1000);

  // Clear all LEDs
  FastLED.clear();

// Set pattern four
  setLEDColors(green4LEDs, sizeof(green4LEDs) / sizeof(green4LEDs[0]), CRGB(0, 255, 0));
  setLEDColors(brown4LEDs, sizeof(brown4LEDs) / sizeof(brown4LEDs[0]), CRGB(100, 42, 42));
  setLEDColors(lightblue4LEDs, sizeof(lightblue4LEDs) / sizeof(lightblue4LEDs[0]), CRGB(150, 200, 255));
  setLEDColors(red4LEDs, sizeof(red4LEDs) / sizeof(red4LEDs[0]), CRGB(200, 0, 50));
  setLEDColors(orange4LEDs, sizeof(orange4LEDs) / sizeof(orange4LEDs[0]), CRGB(200, 165, 0));
  setLEDColors(white4LEDs, sizeof(white4LEDs) / sizeof(white4LEDs[0]), CRGB(255, 255, 255));

  // Wait for 1 second
  FastLED.show();
  delay(1000);

  // Clear all LEDs
  FastLED.clear();

// Set pattern five
  setLEDColors(green5LEDs, sizeof(green5LEDs) / sizeof(green5LEDs[0]), CRGB(0, 255, 0));
  setLEDColors(brown5LEDs, sizeof(brown5LEDs) / sizeof(brown5LEDs[0]), CRGB(100, 42, 42));
  setLEDColors(lightblue5LEDs, sizeof(lightblue5LEDs) / sizeof(lightblue5LEDs[0]), CRGB(150, 200, 255));
  setLEDColors(white5LEDs, sizeof(white5LEDs) / sizeof(white5LEDs[0]), CRGB(255, 255, 255));

  // Wait for 1 second
  FastLED.show();
  delay(1000);

  // Clear all LEDs
  FastLED.clear();

// Set pattern six
  setLEDColors(brown5LEDs, sizeof(brown5LEDs) / sizeof(brown5LEDs[0]), CRGB(100, 42, 42));
  setLEDColors(lightblue5LEDs, sizeof(lightblue5LEDs) / sizeof(lightblue5LEDs[0]), CRGB(150, 200, 255));
  setLEDColors(white5LEDs, sizeof(white5LEDs) / sizeof(white5LEDs[0]), CRGB(255, 255, 255));

  // Wait for 1 second
  FastLED.show();
  delay(1000);

  // Clear all LEDs
  FastLED.clear();
}