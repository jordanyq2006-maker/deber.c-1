
#include <stdio.h>
#include <string.h>

int main() {
    int id, stock, opcion, cantidad;//id producto,cantidad disponible, 
    char nombre[50];//nombre producto
    float precio, ganancias = 0, descuento, totalVenta; //precio unitario, ganancias

    // Registro inicial del producto
    printf("Ingrese el ID del producto: ");
    scanf("%d", &id);
    getchar(); // limpiamos memoria

    printf("Ingrese el nombre del producto: ");
    fgets(nombre, 50, stdin); //lee cadena caracteres
    nombre[strcspn(nombre, "\n")] = 0; // quitar salto de línea

    printf("Ingrese la cantidad inicial en stock: ");
    scanf("%d", &stock);

    printf("Ingrese el precio unitario del producto: ");
    scanf("%f", &precio);

    // Menú principal
    do {
        printf("\n--- MENU ---\n");
        printf("1. Vender producto\n");
        printf("2. Reabastecer producto\n");
        printf("3. Consultar informacion\n");
        printf("4. Ver ganancias\n");
        printf("5. Salir\n");
        printf("Elija una opcion: ");
        scanf("%d", &opcion);

        switch(opcion) {
            case 1: // Vender productos
                printf("Ingrese la cantidad a vender: ");
                scanf("%d", &cantidad);

                if (cantidad <= 0) {
                    printf("NOOOO NEGATIVOSSSS.\n");
                } else if (cantidad > stock) {
                    printf(" No hay suficiente producto en stock.\n");
                } else {
                    printf("Ingrese descuento (%%): ");
                    scanf("%f", &descuento);

                    totalVenta = (cantidad * precio) * (1 - descuento / 100);
                    stock -= cantidad;
                    ganancias += totalVenta;

                    printf(" Venta realizada con exito :)  %.2f\n", totalVenta);
                }
                break;

            case 2: // Reabastecer productos
                printf("Ingrese cantidad a agregar: ");
                scanf("%d", &cantidad);
                if (cantidad > 0) {
                    stock += cantidad;
                    printf(" SE AGRAGARON LOS PRODUTOS. Nuevo stock: %d\n", stock);
                } else {
                    printf(" Cantidad invalida.\n");
                }
                break;

            case 3: // Consultar informacion de cualquier producto
                printf("\n--- Informacion del producto ---\n");
                printf("ID: %d\n", id);
                printf("Nombre: %s\n", nombre);
                printf("Stock: %d\n", stock);
                printf("Precio: %.2f\n", precio);
                break;

            case 4: // Ver caunto dinero tenemos
                printf("Ganancias acumuladas: %.2f\n", ganancias);
                break;

            case 5: // Salir del programa
                printf("Saliendo del programa...\n");
                break;

            default:
                printf(" SOLO DEL 1 AL 5.\n");
        }
    } while(opcion != 5);

    return 0;
}