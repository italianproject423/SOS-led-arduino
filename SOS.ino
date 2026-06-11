int Pin = 8;
int S = 100;
int O = 500;
int restart = 1000;


void setup() {
  // put your setup code here, to run once:
  pinMode(Pin,OUTPUT);
}

void loop() {
  // put your main code here, to run repeatedly:
  digitalWrite(Pin,HIGH);
  delay(S);
  digitalWrite(Pin,LOW);
  delay(S);
  digitalWrite(Pin,HIGH);
  delay(S);
  digitalWrite(Pin,LOW);
  delay(S);
  digitalWrite(Pin,HIGH);
  delay(S);
  digitalWrite(Pin,LOW);
  delay(S);
  digitalWrite(Pin,HIGH);
  delay(O);
  digitalWrite(Pin,LOW);
  delay(O);
  digitalWrite(Pin,HIGH);
  delay(O);
  digitalWrite(Pin,LOW);
  delay(O);
  digitalWrite(Pin,HIGH);
  delay(O);
  digitalWrite(Pin,LOW);
  delay(O);
  digitalWrite(Pin,HIGH);
  delay(S);
  digitalWrite(Pin,LOW);
  delay(S);
  digitalWrite(Pin,HIGH);
  delay(S);
  digitalWrite(Pin,LOW);
  delay(S);
  digitalWrite(Pin,HIGH);
  delay(S);
  digitalWrite(Pin,LOW);
  delay(S);

  delay(restart);
 

}
