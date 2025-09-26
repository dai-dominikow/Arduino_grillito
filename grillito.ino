// Lo hice para reirme un rato en la oficina, con un arduino nano, un buzzer piezo activo y un cargador portatil de celular.
// https://github.com/dai-dominikow 
// Daiana Dominikow- Sep 2025
int bichito =5;

void setup() {
  pinMode(bichito, OUTPUT);
  Serial.begin(9600);
}

void grillo() {
  for (int cricri = 0; cricri < 3; cricri++) {
    for (int freq = 4500; freq <= 5000; freq += 100) {
      tone(bichito, freq, 4);
      delay(9);
    }
    delay(30 + cricri * 9);
  }
  noTone(bichito);
}

void loop() {
  grillo();
  grillo();
  delay(random(180*100,1800 * 100)); // que le meta entre 3 minutos y 1/2 hora
}