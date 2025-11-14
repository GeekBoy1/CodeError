// Dino Quote Challenge
// The LED must turn ON only if the button is pressed.

int ledPin = 13
int buttonPin = 2;
int buttonState;

void setup() {
  pinMode(ledPin, OUTPUT);
  pinMode(buttonPin INPUT);  
  Serial.begin(9600);
}

void loop() {
  buttonState = digitalRead(buttonpin);

  if (buttonState = HIGH) {  
    digitalWrite(ledpin, HIGH);
    Serial.println("Dino says: If you press the button, I ROAR!");
  }
  else {
    digitalWrite(ledPin LOW);
    Serial.println("Dino is quiet…");
  }
}
