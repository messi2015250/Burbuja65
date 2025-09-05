/*
 * gna.cxx
 * 
 * 2025 alumno <alumno@mx>
 */

#include <ctime>
#include <cstdlib>
#include <iomanip>
#include <iostream>

using namespace std;

int main(int argc, char **argv)
{		
    unsigned long n = atoi(argv[1]);
	unsigned long a[n];
	clock_t com, fin; //variables para marcar el tiempo
    double tiempo;  //guarda  el tiempo transcurrido
    srand(time(NULL));
	for(unsigned long i=0;i<n;i++){
		a[i] = rand() % 100;
		cout << a[i] << endl;
		}
	return 0;
}

