#include "ePaper_GFX.h"

ePaper_GFX disp;

void setup() {
  disp.Init();

}


void loop() {
  disp.ClearFrameMemory(~0);
  disp.DisplayFrame();
  delay(3000);
  disp.ClearFrameMemory(0);
  disp.DisplayFrame();
  delay(3000);
  
}

