# 🎵 Tocando Mario no buzzer (ep 2 da série)

Nesse projeto você vai fazer o Arduino tocar o **tema do Mario** e, logo depois, o tema da fase subterrânea (Underworld).
É um projeto simples, com poucas ligações, e muito bom para entender na prática como o código controla o que acontece no circuito.

## 🛒 O que você vai precisar

- 1 Arduino
- 1 buzzer passivo
- 2 jumpers
- Cabo USB para ligar o Arduino no computador
- Arduino IDE instalada ([baixar aqui](https://www.arduino.cc/en/software))

## 🔌 Passo a passo

### 1. Deixe o Arduino desconectado

Antes de montar o circuito, tire o cabo USB. Assim você faz as ligações com calma e sem risco de encostar um fio no lugar errado com a placa ligada.

### 2. Conecte o buzzer

| Buzzer | Arduino |
|---|---|
| Perna positiva (**+**, geralmente a mais comprida) | Porta **8** |
| Perna negativa (**-**) | **GND** |

### 3. Abra o código na Arduino IDE

Abra o arquivo [tocando-mario-no-buzzer.ino](tocando-mario-no-buzzer.ino), copie todo o código e cole em um novo sketch na Arduino IDE.

### 4. Escolha a placa e a porta

Conecte o Arduino no computador pelo cabo USB. Depois, na Arduino IDE:

- Em **Ferramentas > Placa**, escolha o seu modelo (por exemplo, Arduino Uno);
- Em **Ferramentas > Porta**, escolha a porta em que o Arduino apareceu.

### 5. Envie o código

Clique no botão **Carregar** (a seta ➡️) e espere o envio terminar.

### 6. Escute a música 🎶

Assim que o envio terminar, o Arduino já começa a tocar. O LED da porta 13, que já vem na placa, pisca junto com as notas.

A música toca **uma vez só**. Para ouvir de novo, aperte o botão **RESET** do Arduino.

 **Dica:** depois que funcionar, mexa no código! Troque o número `1.30` dentro do `delay` para deixar a música mais rápida ou mais lenta e veja o que acontece.
