#include <TFT_eSPI.h>
#include <SPI.h>
#include <XPT2046_Touchscreen.h>
#define XPT2046_IRQ 36   // T_IRQ
#define XPT2046_MOSI 32  // T_DIN
#define XPT2046_MISO 39  // T_OUT
#define XPT2046_CLK 25   // T_CLK
#define XPT2046_CS 33    // T_CS

SPIClass touchscreenSPI = SPIClass(VSPI);
XPT2046_Touchscreen touchscreen(XPT2046_CS, XPT2046_IRQ);

#define SCREEN_WIDTH 320
#define SCREEN_HEIGHT 480
#define FONT_SIZE 2
int x, y, z, i;
TFT_eSPI tft = TFT_eSPI();
TFT_eSPI_Button myBtn;
char*button_labels[6]= {"1", "2", "3", "4", "5", "6"};

char password[7] = "123456";
char input_password[7] = "";
bool password_correct = false;
char* button_postions[6] = {};

void setup() {
  Serial.begin(115200);
  Serial.println("Starting setup");
      // Clear the screen before writing to it
  tft.fillScreen(TFT_WHITE);
  tft.setTextColor(TFT_BLACK, TFT_WHITE);
  for (int i = 0; i < 6; i++) {
    Serial.println("In loop");
    Serial.println(i);  
    int col = i % 3;
    int row = i / 3;
    int x = 60 + (col * 80);  // Example X position
    int y = 100 + (row * 80);
    myBtn.initButton(&tft, x, y, 58, 58, TFT_WHITE, TFT_PINK, TFT_WHITE, button_labels[i], 2);
    myBtn.drawButton();
    button_postions[i] = [x,y]
     // Start the SPI for the touchscreen and init the touchscreen
    touchscreenSPI.begin(XPT2046_CLK, XPT2046_MISO, XPT2046_MOSI, XPT2046_CS);
    touchscreen.begin(touchscreenSPI);
    // Set the Touchscreen rotation in landscape mode
    // Note: in some displays, the touchscreen might be upside down, so you might need to set the rotation to 3: touchscreen.setRotation(3);
    touchscreen.setRotation(2);

    // Start the tft display
    tft.init();
    // Set the TFT display rotation in landscape mode
    tft.setRotation(2);



    // Set X and Y coordinates for center of display
    int centerX = SCREEN_WIDTH / 2;
    int centerY = SCREEN_HEIGHT / 2;
  }
  Serial.println("Ended for loop");
}
void loop(){
  Serial.println("in loop");
  if (touchscreen.tirqTouched() && touchscreen.touched()) {
    Serial.println("screen touched");
    // Get Touchscreen points
    TS_Point p = touchscreen.getPoint();
    // Calibrate Touchscreen points with map function to the correct width and height
    x = map(p.x, 200, 3700, 1, SCREEN_WIDTH);
    y = map(p.y, 240, 3800, 1, SCREEN_HEIGHT);
    z = p.z;
    for(i=0; i<6; i++) {
      if (button_postions[i].contains(p.x, p.y)) {
        int len = strlen(input_password);
        input_password[len +1] = button_labels[i]
          
      }
    }
  }
  Serial.println("loop ended");
}
