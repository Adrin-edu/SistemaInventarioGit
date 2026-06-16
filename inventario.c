#include <stdio.h>
#include <string.h>

typedef struct{
    int codigo;
    char nombre[50];
    char marca[50];
    float precio;
    char estado[30];
} Equipo;

Equipo equipo;

void registrarEquipo();
void mostrarEquipo();

int main(){

    int opcion;

    do{

        printf("\n===== SISTEMA INVENTARIO GIT =====\n");
        printf("1. Registrar equipo\n");
        printf("2. Mostrar equipo registrado\n");
        printf("3. Modificar equipo\n");
        printf("4. Eliminar equipo\n");
        printf("5. Salir\n");
        printf("Seleccione una opcion: ");
        scanf("%d", &opcion);

        switch(opcion){
            // Registro de equipos
            case 1:
                registrarEquipo();
                break;

            // Consulta de equipos
            case 2:
                mostrarEquipo();
                break;

            case 3:
                printf("Funcion modificar pendiente.\n");
                break;

            case 4:
                printf("Funcion eliminar pendiente.\n");
                break;

            case 5:
                printf("Saliendo...\n");
                break;

            default:
                printf("Opcion invalida.\n");
        }

    }while(opcion != 5);

    return 0;
}

void registrarEquipo(){

    printf("\nCodigo: ");
    scanf("%d", &equipo.codigo);

    printf("Nombre: ");
    scanf(" %[^\n]", equipo.nombre);

    printf("Marca: ");
    scanf(" %[^\n]", equipo.marca);

    printf("Precio: ");
    scanf("%f", &equipo.precio);

    printf("Estado: ");
    scanf(" %[^\n]", equipo.estado);

    printf("\nEquipo registrado correctamente.\n");
}

void mostrarEquipo(){

    printf("\n===== DATOS DEL EQUIPO =====\n");
    printf("Codigo: %d\n", equipo.codigo);
    printf("Nombre: %s\n", equipo.nombre);
    printf("Marca: %s\n", equipo.marca);
    printf("Precio: %.2f\n", equipo.precio);
    printf("Estado: %s\n", equipo.estado);
}