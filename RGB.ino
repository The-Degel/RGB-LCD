// Analog pin used to connect the potentiometer
int const potPin1 = A0;
int const potPin2 = A1;
int const potPin3 = A2;

// Variable to read the value from the analog pin
int redVal;
int greenVal;
int blueVal;

// Initializing the LCD library code + Arduino pins for the lcd.
#include <LiquidCrystal.h>
const int rs = 12, en = 11, d4 = 5, d5 = 4, d6 = 3, d7 = 2;
LiquidCrystal lcd(rs, en, d4, d5, d6, d7);

void setup()
{
  // Setting up the LCD.
  lcd.begin(16, 2);
  lcd.print("HEX Color Value:");
  
  // Setting up digital PWM pins for the LEDS.
  pinMode(9, OUTPUT);
  pinMode(10, OUTPUT);
  pinMode(6, OUTPUT);
}

void loop() 
{
  // Read the value of the potentiometer
  redVal = analogRead(potPin1);
  greenVal = analogRead(potPin2);
  blueVal = analogRead(potPin3);

  // Scale the numbers from the pot
  int red = map(redVal, 0, 1023, 0, 255);
  int green = map(greenVal, 0, 1023, 0, 255);
  int blue = map(blueVal, 0, 1023, 0, 255);

  // Set the led brightness
  int redBrightness = redVal / 4;
  int greenBrightness = greenVal / 4;
  int blueBrightness = blueVal / 4;

  // Setting up the LCD for the RGB values.
  lcd.setCursor(0, 1);
  lcd.print("#");

  // Setting the RED color on the LCD.
  analogWrite(9, redBrightness);
  lcd.setCursor(1, 1);
  lcd.print(redBrightness, HEX);

  // Setting the GREEN color on the LCD.
  analogWrite(10, greenBrightness);
  lcd.setCursor(3, 1);
  lcd.print(greenBrightness, HEX);

  // Setting the BLUE color on the LCD.
  analogWrite(6, blueBrightness);
  lcd.setCursor(5, 1);
  lcd.print(blueBrightness, HEX);

  // End of program.
}
