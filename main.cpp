#include <iomanip>
#include <iostream>
using namespace std;

const int MAX = 10;

void llenarDatos( int *pA, int n);
void imprimirArreglo(int *pA, int n);
int elMayor(int *pA, int n);
void rotarALaIzquierda(int *pA, int n);

int main()
{ int arreglo[MAX];

   srand(time(nullptr));
   llenarDatos(arreglo,MAX);
   imprimirArreglo(arreglo, MAX);
   cout << "\nEl mayor valor es: " << elMayor(arreglo, MAX) << endl;
   cout<< "\n";
   imprimirArreglo(arreglo,MAX);
   rotarALaIzquierda(arreglo, MAX);
   imprimirArreglo(arreglo,MAX);
    return 0;
}


void rotarALaIzquierda(int *pA, int n) {
    int aux = pA[0];

    for(int i=1; i<n; i++)
        pA[i-1] = pA[i];
    pA[n-1] = aux;
}

int elMayor(int *pA, int n) {
    int m = pA[0];

    for(int i=1; i<n; i++)
        if( pA[i] > m)
            m = pA[i];
    return m;
}


void llenarDatos( int *pA, int n) {
   for(int indice=0; indice<n; indice++)
       pA[indice] = rand() % 100 +1;   //---  *(pA + indice)  = rand() % 100 +1;
}

void imprimirArreglo(int *pA, int n) {
   cout << "\n";
   for(int x=0; x<n; x++)
       cout << setw(5) << *(pA+x);

}