//#include <Elegoo_GFX.h>    // Core graphics library
//#include <Elegoo_TFTLCD.h> // Hardware-specific library
#include <TouchScreen.h>
#include <Adafruit_GFX.h>
#include <XPT2046_Touchscreen.h>
Adafruit_GFX_Button buttons[6];
char button_labels[6][2] = {"1", "2", "3", "4", "5", "6"};
char password[7] = "123456";
char input_password[7] = "";
bool password_correct = False;

void setup() {
  Serial.begin(115200)
  for (int i = 0; i < 6; i++) {
    int col = i % 3;
    int row = i / 3;
    int x = 60 + (col * 80);  // Example X position
    int y = 100 + (row * 80);
    buttons[i].initButton(&tft, x, y, 58, 58, ILI9341_WHITE, TFT_PINK, ILI9341_WHITE, button_labels[i], 2);
    buttons[i].drawButton();
  }
}
void loop()[
  if (touchscreen.tirqTouched() && touchscreen.touched()) {
    TS_Point p = touchscreen.getPoint();
]
  //Making buttons

  //Elegoo_GFX_Btoon buttons[6];
  char button_labels[6] = {"1","2","3","4","5","6"};
  for i in button_labels:{
    btn.initButton( idk(gfx),  idk(x),  idk(y),  idk(width),  idk(height),  TFT_WHITE(outline),  TFT_PINK(fil)l,  TFTA_WHITE(textcolor), i(label), idk(textsize));
    btn.drawButton();
  }

    
  }



  //Making password 
  char password[6] = {"1","2","3","4","5","6"};
  char input_password[6] = {};
  bool password_correct = false;

  //Seeing if touchscreen was touched
  if(touchscreen.trqTouched()&&touchscreen.touched()){
	//#getting touchscreenpoints
	  TS_Point p = touchscreen.getPoint();
	  For i in button_labels:{
  //Getting character for button that was pressed 
	  if btn[i].contains(p.x,p.y){
		  Int len= strlen(input_password)
      input_password[len + 1] = btn[i].getLabel();

		}
	}
}

  //Checking if you have the right button
  if password == input_password:{
	bool password_correct = true;
}

  if password_correct = true:{
	//Go to the other screen
}


}

void loop() {
  // put your main code here, to run repeatedly:

}
