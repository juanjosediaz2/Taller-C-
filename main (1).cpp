#include <iostream>
#include <cmath>
using namespace std;
// punto 1

int main(){
float a = 10;
float b = 3;
cout << "Resultado:" << a/b;

/* Con float el numero me da un resultado mas exacto ya que incluye las decimales, 
cosa que con int no pasa*/


/* punto 2 */


float base = 5.5;
double altura = 10.123456;
float area = (base*altura)/2;
cout << "\nArea:" << area;
/*Un float ofrece aproximadamente 7 decimales de precisión,
mientras que el double ofrece de 15 a 17 decimales*/

/* punto 3*/

float L = 4.5;
float volumen = pow(L, 3);
cout << "\nVolumen:" << volumen;

/* punto 4*/ 
    
int cat_a = 8;
int cat_b = 15;
float C = sqrt (pow( cat_a, 2) + pow ( cat_b, 2));

cout << "\nCalculadora de hipotenusa: " << C;

/* punto 5*/

int puntuacion = 100;
puntuacion += 50;
puntuacion *= 2;
puntuacion -= 10;
 
cout << "\nPuntuación: " << puntuacion; 
    
    
    
} 

