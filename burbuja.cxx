#include <iostream>
#include <ctime>
#include <cstdlib>
#include <iomanip>
#include "colores.h"

#define MAX 2000000 //tamaño máximo del arreglo

using namespace std;

void intercambiar(int &a, int &b);
void burbuja(int a[], unsigned long n);
void mostrarArreglo (int a[], unsigned long tam);

int main(int argc, char **argv)
{
	clock_t com, fin; //variables para marcar el tiempo
    double tiempo;  //guarda el tiempo transcurrido
    unsigned long n;
    int a[MAX];
	cout<<"ingrese una cantidad de numeros a generar: ";
	cin>>n;
	// llenado del arreglo con números aleatorios:
	srand(time(NULL));
	for(unsigned long i=0;i<n;i++){
		a[i] = rand() % 100;
		}
	cout<< endl ;
	mostrarArreglo(a, n);

	
	// ordenamiento:
	com = clock(); //marca el tiempo de inicio
	burbuja(a, n);
	fin = clock(); //marca el tiempo de finalización
	tiempo = (double(fin - com)/CLOCKS_PER_SEC); //calcula el tiempo transcurrido

	mostrarArreglo(a, n);

	// muestra el tiempo:
	cout << endl << AMARILLO << "tiempo transcurrido: " << fixed << setprecision(6) << AMARILLON << tiempo << RESET << endl;
	
	return 0;
}

/* Algoritmo de ordenación por burbujeo
 * 
 */
void burbuja(int a[], unsigned long n){
	unsigned long i, j;
	
	// bucle externo que controla la cantidad de pasadas:
	for (i = 0;i<n-1;i++)	{
		for (j = 0;j < n-1-i;j++) {
			if (a[j]>a[j+1])
			{
				// elementos desordenados, se intercambian:
				intercambiar(a[j], a[j+1]);

			}
		}
	}
}

/* Intercambia dos número enteros
 * 
 */
void intercambiar(int &a,int &b)
{
	int t;
	t=a;
	a=b;
	b=t;
}

/* Muestra el arreglo
 * 
 */
void mostrarArreglo (int a[], unsigned long tam)
{
	cout << "{";
		for(unsigned long7 i=0;i<tam;i++){
		cout << " " << a[i]<< " " ;
		}
	cout << "}" << endl << endl ;
}
