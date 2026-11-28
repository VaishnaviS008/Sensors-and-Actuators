int irPin = 33;      
int ledPin = 32;     
int irState = 0;
void setup() {
  pinMode(irPin, INPUT);
  pinMode(ledPin, OUTPUT);
  Serial.begin(115200);
}
void loop() {
  irState = digitalRead(irPin); 
  if (irState == LOW) {
    digitalWrite(ledPin, HIGH); 
    Serial.println("Object detected");
  } else {
    digitalWrite(ledPin, LOW);  
    Serial.println("No object");
  }
  delay(200);
}