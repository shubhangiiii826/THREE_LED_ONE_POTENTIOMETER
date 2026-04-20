 #define pot A0   // potentiometer

#define green 8
#define yellow 9
#define pink 10

void setup(){
  Serial.begin(9600);
  pinMode(pot, INPUT);

  pinMode(green, OUTPUT);
  pinMode(yellow, OUTPUT);
  pinMode(pink, OUTPUT);
}

void loop(){
  int x = analogRead(pot);

  Serial.print("Pot Reading = ");
  Serial.println(x);

  if(x >= 0 && x < 100){
    digitalWrite(green, HIGH);
    digitalWrite(yellow, LOW);
    digitalWrite(pink, LOW);
  }
  else if(x >= 100 && x < 200){
    digitalWrite(green, LOW);
    digitalWrite(yellow, HIGH);
    digitalWrite(pink, LOW);
  }
  else if(x >= 200 && x < 300){
    digitalWrite(green, LOW);
    digitalWrite(yellow, LOW);
    digitalWrite(pink, HIGH);
  }
  else{
    digitalWrite(green, LOW);
    digitalWrite(yellow, LOW);
    digitalWrite(pink, LOW);
  }
}
