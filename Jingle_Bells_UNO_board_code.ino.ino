#define NOTE_C4 262
#define NOTE_D4 294
#define NOTE_E4 330
#define NOTE_F4 349
#define NOTE_G4 392

int LED1 = 13;
int LED2 = 12;
int LED3 = 11;
int BUZZER = 10;

void setup() {
  pinMode(LED1, OUTPUT);
  pinMode(LED2, OUTPUT);
  pinMode(LED3, OUTPUT);
  pinMode(BUZZER, OUTPUT);
}

void loop() {
  
  delay(1000);
  digitalWrite(LED1, HIGH); //1
  tone(BUZZER, NOTE_E4);
  delay(400);
  digitalWrite(LED1, LOW);
  noTone(BUZZER);
  delay(100);
  digitalWrite(LED1, HIGH); //2
  tone(BUZZER, NOTE_E4);
  delay(400);
  digitalWrite(LED1, LOW);
  noTone(BUZZER);
  delay(100);
  digitalWrite(LED2, HIGH); //3
  tone(BUZZER, NOTE_E4);
  delay(850);
  digitalWrite(LED2, LOW);
  noTone(BUZZER);
  delay(150);
  digitalWrite(LED1, HIGH); //4
  tone(BUZZER, NOTE_E4);
  delay(400);
  digitalWrite(LED1, LOW);
  noTone(BUZZER);
  delay(100);
  digitalWrite(LED1, HIGH); //5
  tone(BUZZER, NOTE_E4);
  delay(400);
  digitalWrite(LED1, LOW);
  noTone(BUZZER);
  delay(100);
  digitalWrite(LED2, HIGH); //6
  tone(BUZZER, NOTE_E4);
  delay(850);
  digitalWrite(LED2, LOW);
  noTone(BUZZER);
  delay(150);

  digitalWrite(LED1, HIGH); //1
  tone(BUZZER, NOTE_E4);
  delay(400);
  digitalWrite(LED1, LOW);
  noTone(BUZZER);
  delay(100);
  digitalWrite(LED2, HIGH); //2
  tone(BUZZER, NOTE_G4);
  delay(400);
  digitalWrite(LED2, LOW);
  noTone(BUZZER);
  delay(100);
  digitalWrite(LED3, HIGH); //3
  tone(BUZZER, NOTE_C4);
  delay(650);
  digitalWrite(LED3, LOW);
  noTone(BUZZER);
  delay(100);
  digitalWrite(LED1, HIGH); //4
  tone(BUZZER, NOTE_D4);
  delay(200);
  digitalWrite(LED1, LOW);
  noTone(BUZZER);
  delay(50);
  digitalWrite(LED2, HIGH); //5
  tone(BUZZER, NOTE_E4);
  delay(1800);
  digitalWrite(LED2, LOW);
  noTone(BUZZER);
  delay(200);
  
  digitalWrite(LED1, HIGH); //1
  tone(BUZZER, NOTE_F4);
  delay(400);
  digitalWrite(LED1, LOW);
  noTone(BUZZER);
  delay(100);
  digitalWrite(LED1, HIGH); //2
  tone(BUZZER, NOTE_F4);
  delay(400);
  digitalWrite(LED1, LOW);
  noTone(BUZZER);
  delay(100);
  digitalWrite(LED3, HIGH); //3
  tone(BUZZER, NOTE_F4);
  delay(650);
  digitalWrite(LED3, LOW);
  noTone(BUZZER);
  delay(100);
  digitalWrite(LED1, HIGH); //4
  tone(BUZZER, NOTE_F4);
  delay(200);
  digitalWrite(LED1, LOW);
  noTone(BUZZER);
  delay(50);
  digitalWrite(LED2, HIGH); //5
  tone(BUZZER, NOTE_F4);
  delay(400);
  digitalWrite(LED2, LOW);
  noTone(BUZZER);
  delay(100);
  digitalWrite(LED3, HIGH); //6
  tone(BUZZER, NOTE_E4);
  delay(400);
  digitalWrite(LED3, LOW);
  noTone(BUZZER);
  delay(100);
  digitalWrite(LED1, HIGH); //7
  tone(BUZZER, NOTE_E4);
  delay(400);
  digitalWrite(LED1, LOW);
  noTone(BUZZER);
  delay(100);
  digitalWrite(LED2, HIGH); //8
  tone(BUZZER, NOTE_E4);
  delay(200);
  digitalWrite(LED2, LOW);
  noTone(BUZZER);
  delay(50);
  digitalWrite(LED1, HIGH); //9
  tone(BUZZER, NOTE_E4);
  delay(200);
  digitalWrite(LED1, LOW);
  noTone(BUZZER);
  delay(50);
  digitalWrite(LED2, HIGH); //10
  tone(BUZZER, NOTE_E4);
  delay(400);
  digitalWrite(LED2, LOW);
  noTone(BUZZER);
  delay(100);
  digitalWrite(LED2, HIGH); //11
  tone(BUZZER, NOTE_D4);
  delay(400);
  digitalWrite(LED2, LOW);
  noTone(BUZZER);
  delay(100);
  digitalWrite(LED3, HIGH); //12
  tone(BUZZER, NOTE_D4);
  delay(400);
  digitalWrite(LED3, LOW);
  noTone(BUZZER);
  delay(100);
  digitalWrite(LED1, HIGH); //13
  tone(BUZZER, NOTE_E4);
  delay(400);
  digitalWrite(LED1, LOW);
  noTone(BUZZER);
  delay(100);
  digitalWrite(LED2, HIGH); //14
  tone(BUZZER, NOTE_D4);
  delay(850);
  digitalWrite(LED2, LOW);
  noTone(BUZZER);
  delay(150);

  digitalWrite(LED1, HIGH);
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
