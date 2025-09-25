int redLED = 5;
int greenLED = 6;
int blueLED = 7;
int redButton = 2;
int greenButton = 3;
int blueButton = 4; 
//establishes variables

void setup() {
  pinMode(redButton, INPUT_PULLUP);
  pinMode(greenButton, INPUT_PULLUP);
  pinMode(blueButton, INPUT_PULLUP);
//low pressed high not pressed

pinMode(redLED, OUTPUT);
pinMode(blueLED, OUTPUT);
pinMode(greenLED, OUTPUT);
Serial.begin (9600);
Serial.println("Program has started");

}

void displayRGBLed() {
  //Button inputs, LOW means pressed and HIGH means not pressed
  int redState = digitalRead(redButton);
  int blueState = digitalRead (blueButton);
  int greenState = digitalRead (greenButton);

  if (redState == LOW && blueState == LOW && greenState == LOW) {
    //Sets the color to white if all are pressed
    digitalWrite(redLED, HIGH);
    digitalWrite(blueLED, HIGH);
    digitalWrite(greenLED, HIGH);
    Serial.println("White");
  }
  else if (redState == LOW && blueState == HIGH && greenState == LOW) {
    //Sets the color to Yellow when Red and Green are pushed
    digitalWrite(redLED, HIGH);
    digitalWrite(blueLED, LOW);
    digitalWrite(greenLED, HIGH);
    Serial.println("Yellow");
  }
  else if (redState == LOW && blueState == LOW && greenState == HIGH) {
    //Sets the color to Purple when Red and Blue are pushed
    digitalWrite(redLED, HIGH);
    digitalWrite(blueLED, HIGH);
    digitalWrite(greenLED, LOW);
    Serial.println("Purple");
  }
  else if (redState == HIGH && blueState == LOW && greenState == LOW) {
    //Sets the color to Cyan when Blue and green are pushed
    digitalWrite(redLED, LOW);
    digitalWrite(blueLED, HIGH);
    digitalWrite(greenLED, HIGH);
    Serial.println("Cyan");
  }
  else if (redState == LOW && blueState == HIGH && greenState == HIGH) {
    //Sets the color to Red when button is pushed
    digitalWrite(redLED, HIGH);
    digitalWrite(blueLED, LOW);
    digitalWrite(greenLED, LOW);
    Serial.println("Red");
  }
  else if (redState == HIGH && blueState == LOW && greenState == HIGH) {
    //Sets the color to Blue when button is pushed
    digitalWrite(redLED, LOW);
    digitalWrite(blueLED, HIGH);
    digitalWrite(greenLED, LOW);
    Serial.println("Blue");
  }
  else if (redState == HIGH && blueState == HIGH && greenState == LOW) {
    //Sets the color to Green when button is pushed
    digitalWrite(redLED, LOW);
    digitalWrite(blueLED, LOW);
    digitalWrite(greenLED, HIGH);
    Serial.println("Green");
  }
  else {
    digitalWrite(redLED, LOW);
    digitalWrite(blueLED, LOW);
    digitalWrite(greenLED, LOW);
    Serial.println("OFF");
  }
}

void loop() {
  displayRGBLed();

}
