int redPin = 13;
int greenPin = 12;
int bluePin = 11;
int yellowPin = 10;
String Color;
String msg="What Color LED? Red, Green, Blue, Yellow, or All? ";
String msg2="Please enter a valid color name.";
int j;
int wait=250;
void setup() {
  // put your setup code here, to run once:
Serial.begin(9600);
pinMode(redPin,OUTPUT);
pinMode(bluePin,OUTPUT);
pinMode(greenPin,OUTPUT);
pinMode(yellowPin,OUTPUT);
}

void loop() {
  // put your main code here, to run repeatedly:
  Serial.println();
  Serial.println(msg);
  while (Serial.available()==0); {

  }
  Color=Serial.readString();
  if (Color=="red" || Color=="Red" || Color=="RED"){
    j=1;
    for (j=1;j<=5;j=j+1){
    digitalWrite(redPin,HIGH);
    digitalWrite(greenPin,LOW);
    digitalWrite(bluePin,LOW);
    digitalWrite(yellowPin,LOW);
    delay(wait);
    digitalWrite(redPin,LOW);
    delay(wait);
    }
  }
  else if (Color=="green" || Color=="Green" || Color=="GREEN"){
    j=1;
    for (j=1;j<=5;j=j+1){
    digitalWrite(redPin,LOW);
    digitalWrite(greenPin,HIGH);
    digitalWrite(bluePin,LOW);
    digitalWrite(yellowPin,LOW);
    delay(wait);
    digitalWrite(greenPin,LOW);
    delay(wait);
    }
  }
  else if (Color=="blue" || Color=="Blue" || Color=="BLUE"){
    j=1;
    for(j=1;j<=5;j=j+1){
    digitalWrite(redPin,LOW);
    digitalWrite(greenPin,LOW);
    digitalWrite(bluePin,HIGH);
    digitalWrite(yellowPin,LOW);
    delay(wait);
    digitalWrite(bluePin,LOW);
    delay(wait);
    }
  }
  else if (Color=="yellow"||Color=="Yellow"||Color=="YELLOW"){
    j=1;
    for(j=1;j<=5;j=j+1){
    digitalWrite(redPin,LOW);
    digitalWrite(greenPin,LOW);
    digitalWrite(bluePin,LOW);
    digitalWrite(yellowPin,HIGH);
    delay(wait);
    digitalWrite(yellowPin,LOW);
    delay(wait);
    }
  }
  else if (Color=="all"||Color=="All"||Color=="ALL"){
    j=1;
    for (j=1;j<=5;j=j+1) {
    digitalWrite(redPin,HIGH);
    digitalWrite(greenPin,HIGH);
    digitalWrite(bluePin,HIGH);
    digitalWrite(yellowPin,HIGH);
    delay(wait);
    digitalWrite(redPin,LOW);
    digitalWrite(greenPin,LOW);
    digitalWrite(bluePin,LOW);
    digitalWrite(yellowPin,LOW);
    delay(wait);
    }
  }
  else
  Serial.print(msg2);
}
