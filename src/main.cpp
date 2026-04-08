/*Nome: Gael
Projeto: Ex de for
Descrição: fazer uma sequencia ordenada em ordem crescente usando o for
Data: 06/04
Versão: 2.0
*/
#include <Arduino.h>

int numeros[] = {10, 9, 8, 7, 6, 5, 4, 3, 2, 1, 0, 69, 32, 87, 51};

const int qntPosicao = sizeof(numeros) / sizeof(numeros[0]); // ve o tamanho dos vetores e variaveis
int numerosOrdenados[qntPosicao];

void setup()
{
  Serial.begin(9600);
  Serial.println();

  //*FAZER CóPIA de VETORES
  for (int i = 0; i < qntPosicao; i++)
    numerosOrdenados[i] = numeros[i];

  for (int i = 0; i < qntPosicao - 1; i++)
  {
    bool houveTroca = false;

    for (int j = 0; j < (qntPosicao - 1 - i); j++)
    {
      if ((numerosOrdenados[j]) > numerosOrdenados[j + 1])
      {
        int recebeMaior = numerosOrdenados[j];
        numerosOrdenados[j] = numerosOrdenados[j + 1];
        numerosOrdenados[j + 1] = recebeMaior;
        houveTroca = true;
      }
    }
    if (houveTroca == false)
      break;
  }
 
  for (int i = 0; i < qntPosicao; i++)
  {
    Serial.print(numeros[i]);
    Serial.print(", ");
  }

  Serial.println();
  Serial.println("-------------");

  for (int i = 0; i < qntPosicao; i++)

  {
    Serial.print(numerosOrdenados[i]);
    Serial.print(", ");
  }
}

void loop()
{
}
