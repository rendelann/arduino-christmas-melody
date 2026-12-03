int pinBuzzer = 4;
int pinButton = 2;

int LED1 = 5;
int LED2 = 6;
int LED3 = 7;
int LED4 = 8;  // Keep LED4 on D8
int LED5 = 9;
int LED6 = 10;
int LED7 = 11;
int LED8 = 12;

#define NOTE_C4  262
#define NOTE_D4  294
#define NOTE_E4  330
#define NOTE_FS4 370
#define NOTE_G4  392
#define NOTE_A4  440
#define NOTE_B4  494
#define NOTE_C5  523

#define quarterNote 300
#define eighthNote  150
#define halfNote    600

void playNote(int note, int duration, int LED);

void setup() {
  pinMode(pinBuzzer, OUTPUT);
  pinMode(pinButton, INPUT_PULLUP);

  pinMode(LED1, OUTPUT);
  pinMode(LED2, OUTPUT);
  pinMode(LED3, OUTPUT);
  pinMode(LED4, OUTPUT);
  pinMode(LED5, OUTPUT);
  pinMode(LED6, OUTPUT);
  pinMode(LED7, OUTPUT);
  pinMode(LED8, OUTPUT);
}

void loop() {
  if (digitalRead(pinButton) == LOW) {
    playMelody();
  }
}

void playMelody() {
  // "We"
  playNote(NOTE_D4, quarterNote, LED2);

  // "wish you a merry Christmas, we"
  playNote(NOTE_G4,  quarterNote, LED5);
  playNote(NOTE_G4,  eighthNote,  LED5);
  playNote(NOTE_A4,  eighthNote,  LED6);
  playNote(NOTE_G4,  eighthNote,  LED5);
  playNote(NOTE_FS4, eighthNote,  LED4);
  playNote(NOTE_E4,  quarterNote, LED3);
  playNote(NOTE_C4,  quarterNote, LED1);
  playNote(NOTE_E4,  quarterNote, LED3);

  // "wish you a merry Christmas, we"
  playNote(NOTE_A4,  quarterNote, LED6);
  playNote(NOTE_A4,  eighthNote,  LED6);
  playNote(NOTE_B4,  eighthNote,  LED7);
  playNote(NOTE_A4,  eighthNote,  LED6);
  playNote(NOTE_G4,  eighthNote,  LED5);
  playNote(NOTE_FS4, quarterNote, LED4);
  playNote(NOTE_D4,  quarterNote, LED2);
  playNote(NOTE_FS4, quarterNote, LED4);

  // "wish you a merry Christmas and a"
  playNote(NOTE_B4,  quarterNote, LED7);
  playNote(NOTE_B4,  eighthNote,  LED7);
  playNote(NOTE_C5,  eighthNote,  LED8);
  playNote(NOTE_B4,  eighthNote,  LED7);
  playNote(NOTE_A4,  eighthNote,  LED6);
  playNote(NOTE_G4,  quarterNote, LED5);
  playNote(NOTE_E4,  quarterNote, LED3);
  playNote(NOTE_D4,  eighthNote,  LED2);
  playNote(NOTE_D4,  eighthNote,  LED2);

  // "happy new year!"
  playNote(NOTE_E4,  quarterNote, LED3);
  playNote(NOTE_A4,  quarterNote, LED6);
  playNote(NOTE_FS4, quarterNote, LED4);
  playNote(NOTE_G4,  halfNote,    LED5);
}

void playNote(int note, int duration, int LED) {
  digitalWrite(LED, HIGH);
  tone(pinBuzzer, note, duration);
  delay(duration);
  digitalWrite(LED, LOW);
  noTone(pinBuzzer);
  delay(50);
}
