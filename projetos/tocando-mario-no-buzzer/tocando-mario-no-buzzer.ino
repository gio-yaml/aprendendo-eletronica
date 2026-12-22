#define PIEZO 8
#define LED 13

// Frequencias das notas
#define NOTE_E6 1319
#define NOTE_G6 1568
#define NOTE_A6 1760
#define NOTE_AS6 1865
#define NOTE_B6 1976
#define NOTE_C7 2093
#define NOTE_D7 2349
#define NOTE_E7 2637
#define NOTE_F7 2794
#define NOTE_G7 3136
#define NOTE_A7 3520

// MARIO MAIN THEME
int melody[] = {
  NOTE_E7, NOTE_E7, 0, NOTE_E7,
  0, NOTE_C7, NOTE_E7, 0,
  NOTE_G7, 0, 0, 0,
  NOTE_G6, 0, 0, 0,

  NOTE_C7, 0, 0, NOTE_G6,
  0, 0, NOTE_E6, 0,
  0, NOTE_A6, 0, NOTE_B6,
  0, NOTE_AS6, NOTE_A6, 0,

  NOTE_G6, NOTE_E7, NOTE_G7,
  NOTE_A7, 0, NOTE_F7, NOTE_G7,
  0, NOTE_E7, 0, NOTE_C7,
  NOTE_D7, NOTE_B6, 0, 0,

  NOTE_C7, 0, 0, NOTE_G6,
  0, 0, NOTE_E6, 0,
  0, NOTE_A6, 0, NOTE_B6,
  0, NOTE_AS6, NOTE_A6, 0,

  NOTE_G6, NOTE_E7, NOTE_G7,
  NOTE_A7, 0, NOTE_F7, NOTE_G7,
  0, NOTE_E7, 0, NOTE_C7,
  NOTE_D7, NOTE_B6, 0, 0
};

int tempo[] = {
  12,12,12,12,
  12,12,12,12,
  12,12,12,12,
  12,12,12,12,

  12,12,12,12,
  12,12,12,12,
  12,12,12,12,
  12,12,12,12,

  9,9,9,
  12,12,12,12,
  12,12,12,12,
  12,12,12,12,

  12,12,12,12,
  12,12,12,12,
  12,12,12,12,
  12,12,12,12,

  9,9,9,
  12,12,12,12,
  12,12,12,12,
  12,12,12,12
};

// UNDERWORLD THEME
int underworld[] = {
  262, 523, 220, 440,
  233, 466, 0, 0,

  262, 523, 220, 440,
  233, 466, 0, 0,

  175, 349, 147, 294,
  156, 311, 0, 0,

  175, 349, 147, 294,
  156, 311, 0, 0,

  311, 277, 294, 277,
  311, 311, 208, 196,
  277, 262, 370, 349,
  165, 466, 440,

  415, 311, 247,
  233, 220, 208,
  0, 0, 0
};

int underworldTempo[] = {
  12,12,12,12,
  12,12,6,3,

  12,12,12,12,
  12,12,6,3,

  12,12,12,12,
  12,12,6,3,

  12,12,12,12,
  12,12,6,6,

  18,18,18,6,
  6,6,6,6,
  6,6,18,18,
  18,18,18,

  10,10,10,
  10,10,10,
  3,3,3
};

// TOCAR MARIO
void playMario() {

  int size = sizeof(melody) / sizeof(melody[0]);

  for (int i = 0; i < size; i++) {

    int noteDuration = 1000 / tempo[i];

    if (melody[i] != 0) {
      tone(PIEZO, melody[i] / 2, noteDuration);
      digitalWrite(LED, HIGH);
    } else {
      noTone(PIEZO);
      digitalWrite(LED, LOW);
    }

    delay(noteDuration * 1.30);

    noTone(PIEZO);
    digitalWrite(LED, LOW);
  }
}

// TOCAR UNDERWORLD
void playUnderworld() {

  int size = sizeof(underworld) / sizeof(underworld[0]);

  for (int i = 0; i < size; i++) {

    int noteDuration = 1000 / underworldTempo[i];

    if (underworld[i] != 0) {
      tone(PIEZO, underworld[i] / 2, noteDuration);
      digitalWrite(LED, HIGH);
    } else {
      noTone(PIEZO);
      digitalWrite(LED, LOW);
    }

    delay(noteDuration * 1.30);

    noTone(PIEZO);
    digitalWrite(LED, LOW);
  }
}

void setup() {

  pinMode(PIEZO, OUTPUT);
  pinMode(LED, OUTPUT);

  playMario();

  delay(500);

  playUnderworld();
}

void loop() {
}
