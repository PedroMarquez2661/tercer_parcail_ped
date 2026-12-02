#include <iostream>


int EncontrarMaximo(int datos[], int cantidadElementos)
{
    // Caso base
    if (cantidadElementos == 1)
        return datos[0];

    // Unica llamada recursiva
    int mayorDelResto = EncontrarMaximo(datos, cantidadElementos - 1);

    
    if (datos[cantidadElementos - 1] > mayorDelResto)
        return datos[cantidadElementos - 1];

    return mayorDelResto;
}
// S
int main()
{
    int datos[] = {15, 8, 32, 21, 45, 12};

    
    std::cout << EncontrarMaximo(datos, 6) << std::endl;

    return 0;
}