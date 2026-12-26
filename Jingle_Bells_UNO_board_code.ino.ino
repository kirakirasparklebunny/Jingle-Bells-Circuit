#define NOTE_C4 262  // assign frequesncies to notes
#define NOTE_D4 294
#define NOTE_E4 330
#define NOTE_F4 349
#define NOTE_G4 392

int LED1 = 13; // assign pins on UNO board for leds and buzzer
int LED2 = 12;
int LED3 = 11;
int BUZZER = 10;

void setup() {
  pinMode(LED1, OUTPUT);  // define pins as outputs
  pinMode(LED2, OUTPUT);
  pinMode(LED3, OUTPUT);
  pinMode(BUZZER, OUTPUT);
}

void loop() {
  
  delay(1000); // pause in ms between commands
  digitalWrite(LED1, HIGH); // jin
  tone(BUZZER, NOTE_E4);
  delay(400);
  digitalWrite(LED1, LOW);
  noTone(BUZZER);
  delay(100);
  digitalWrite(LED1, HIGH); // gle
  tone(BUZZER, NOTE_E4);
  delay(400);
  digitalWrite(LED1, LOW);
  noTone(BUZZER);
  delay(100);
  digitalWrite(LED2, HIGH); // bells
  tone(BUZZER, NOTE_E4);
  delay(850);
  digitalWrite(LED2, LOW);
  noTone(BUZZER);
  delay(150);
  digitalWrite(LED1, HIGH); // jin
  tone(BUZZER, NOTE_E4);
  delay(400);
  digitalWrite(LED1, LOW);
  noTone(BUZZER);
  delay(100);
  digitalWrite(LED1, HIGH); // gle
  tone(BUZZER, NOTE_E4);
  delay(400);
  digitalWrite(LED1, LOW);
  noTone(BUZZER);
  delay(100);
  digitalWrite(LED2, HIGH); // bells
  tone(BUZZER, NOTE_E4);
  delay(850);
  digitalWrite(LED2, LOW);
  noTone(BUZZER);
  delay(150);

  digitalWrite(LED1, HIGH); // jin
  tone(BUZZER, NOTE_E4);
  delay(400);
  digitalWrite(LED1, LOW);
  noTone(BUZZER);
  delay(100);
  digitalWrite(LED2, HIGH); // gle
  tone(BUZZER, NOTE_G4);
  delay(400);
  digitalWrite(LED2, LOW);
  noTone(BUZZER);
  delay(100);
  digitalWrite(LED3, HIGH); // all
  tone(BUZZER, NOTE_C4);
  delay(650);
  digitalWrite(LED3, LOW);
  noTone(BUZZER);
  delay(100);
  digitalWrite(LED1, HIGH); // the
  tone(BUZZER, NOTE_D4);
  delay(200);
  digitalWrite(LED1, LOW);
  noTone(BUZZER);
  delay(50);
  digitalWrite(LED2, HIGH); // way
  tone(BUZZER, NOTE_E4);
  delay(1800);
  digitalWrite(LED2, LOW);
  noTone(BUZZER);
  delay(200);
  
  digitalWrite(LED1, HIGH); // oh
  tone(BUZZER, NOTE_F4);
  delay(400);
  digitalWrite(LED1, LOW);
  noTone(BUZZER);
  delay(100);
  digitalWrite(LED1, HIGH); // what
  tone(BUZZER, NOTE_F4);
  delay(400);
  digitalWrite(LED1, LOW);
  noTone(BUZZER);
  delay(100);
  digitalWrite(LED3, HIGH); // fun
  tone(BUZZER, NOTE_F4);
  delay(650);
  digitalWrite(LED3, LOW);
  noTone(BUZZER);
  delay(100);
  digitalWrite(LED1, HIGH); // it
  tone(BUZZER, NOTE_F4);
  delay(200);
  digitalWrite(LED1, LOW);
  noTone(BUZZER);
  delay(50);
  digitalWrite(LED2, HIGH); // is
  tone(BUZZER, NOTE_F4);
  delay(400);
  digitalWrite(LED2, LOW);
  noTone(BUZZER);
  delay(100);
  digitalWrite(LED3, HIGH); // to
  tone(BUZZER, NOTE_E4);
  delay(400);
  digitalWrite(LED3, LOW);
  noTone(BUZZER);
  delay(100);
  digitalWrite(LED1, HIGH); // ride
  tone(BUZZER, NOTE_E4);
  delay(400);
  digitalWrite(LED1, LOW);
  noTone(BUZZER);
  delay(100);
  digitalWrite(LED2, HIGH); // in
  tone(BUZZER, NOTE_E4);
  delay(200);
  digitalWrite(LED2, LOW);
  noTone(BUZZER);
  delay(50);
  digitalWrite(LED1, HIGH); // a
  tone(BUZZER, NOTE_E4);
  delay(200);
  digitalWrite(LED1, LOW);
  noTone(BUZZER);
  delay(50);
  digitalWrite(LED2, HIGH); // one
  tone(BUZZER, NOTE_E4);
  delay(400);
  digitalWrite(LED2, LOW);
  noTone(BUZZER);
  delay(100);
  digitalWrite(LED2, HIGH); // horse
  tone(BUZZER, NOTE_D4);
  delay(400);
  digitalWrite(LED2, LOW);
  noTone(BUZZER);
  delay(100);
  digitalWrite(LED3, HIGH); // o
  tone(BUZZER, NOTE_D4);
  delay(400);
  digitalWrite(LED3, LOW);
  noTone(BUZZER);
  delay(100);
  digitalWrite(LED1, HIGH); // pen
  tone(BUZZER, NOTE_E4);
  delay(400);
  digitalWrite(LED1, LOW);
  noTone(BUZZER);
  delay(100);
  digitalWrite(LED2, HIGH); // sleigh
  tone(BUZZER, NOTE_D4);
  delay(850);
  digitalWrite(LED2, LOW);
  noTone(BUZZER);
  delay(150);

  digitalWrite(LED1, HIGH); // HEY!
  digitalWrite(LED2, HIGH);
  digitalWrite(LED3, HIGH);
  tone(BUZZER, NOTE_G4);
  delay(850);
  digitalWrite(LED1, LOW);
  digitalWrite(LED2, LOW);
  digitalWrite(LED3, LOW);
  noTone(BUZZER);
  delay(4000);

}
