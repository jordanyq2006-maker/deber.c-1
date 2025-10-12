#include <stdio.h>

#define NUM_ESTUDIANTES 5
#define NUM_ASIGNATURAS 3
#define NOTA_APROBATORIA 6.0

void main() {
    float calificaciones[NUM_ESTUDIANTES][NUM_ASIGNATURAS];
    float promedio_estudiante[NUM_ESTUDIANTES];
    float max_estudiante[NUM_ESTUDIANTES];
    float min_estudiante[NUM_ESTUDIANTES];

    float promedio_asignatura[NUM_ASIGNATURAS];
    int aprobados_asignatura[NUM_ASIGNATURAS] = {0};
    int reprobados_asignatura[NUM_ASIGNATURAS] = {0};
    float max_asignatura[NUM_ASIGNATURAS];
    float min_asignatura[NUM_ASIGNATURAS];

    float suma_total;
    float nota_actual;
    printf("GESTIÓN DE CALIFICACIONES (0 - 10)");
    for (int i = 0; i < NUM_ESTUDIANTES; i++) {
        printf("\n Estudiante %d:\n", i + 1);
        for (int j = 0; j < NUM_ASIGNATURAS; j++) {
            do {
                printf("  Asignatura %d: ", j + 1);
                scanf("%f", &nota_actual);
                if (nota_actual < 0.0 || nota_actual > 10.0) {
                    printf("NOTA FUERA DE RANGO. Debe ser entre 0 y 10.\n");
                }
            } while (nota_actual < 0.0 || nota_actual > 10.0);

            calificaciones[i][j] = nota_actual;
        }
    }
    for (int i = 0; i < NUM_ESTUDIANTES; i++) {
        suma_total = 0.0;
        min_estudiante[i] = 11.0;
        max_estudiante[i] = -1.0;

        for (int j = 0; j < NUM_ASIGNATURAS; j++) {
            nota_actual = calificaciones[i][j];
            suma_total += nota_actual;

            if (nota_actual > max_estudiante[i]) {
                max_estudiante[i] = nota_actual;
            }

            if (nota_actual < min_estudiante[i]) {
                min_estudiante[i] = nota_actual;
            }
        }
        promedio_estudiante[i] = suma_total / NUM_ASIGNATURAS;
    }
    for (int j = 0; j < NUM_ASIGNATURAS; j++) {
        suma_total = 0.0;
        min_asignatura[j] = 11.0;
        max_asignatura[j] = -1.0;
        for (int i = 0; i < NUM_ESTUDIANTES; i++) {
            nota_actual = calificaciones[i][j];
            suma_total += nota_actual;
            if (nota_actual > max_asignatura[j]) {
                max_asignatura[j] = nota_actual;
            }
            if (nota_actual < min_asignatura[j]) {
                min_asignatura[j] = nota_actual;
            }
            if (nota_actual >= NOTA_APROBATORIA) {
                aprobados_asignatura[j]++;
            } else {
                reprobados_asignatura[j]++;
            }
        }
        promedio_asignatura[j] = suma_total / NUM_ESTUDIANTES;
    }
    printf("\nANÁLISIS DE RENDIMIENTO POR ESTUDIANTE\n");
    printf("\n Estudiante, Promedio, Nota Alta, Nota Baja\n");
    for (int i = 0; i < NUM_ESTUDIANTES; i++) {
        printf(" %10d | %8.2f | %9.2f | %9.2f\n",
               i + 1, promedio_estudiante[i], max_estudiante[i], min_estudiante[i]);
    }

    printf("\n\nANÁLISIS DE RENDIMIENTO POR ASIGNATURA    \n");
    printf("\n Asignatura | Promedio | Nota Alta | Nota Baja\n");
    for (int j = 0; j < NUM_ASIGNATURAS; j++) {
        printf(" %10d | %8.2f | %9.2f | %9.2f\n",
               j + 1, promedio_asignatura[j], max_asignatura[j], min_asignatura[j]);
    }

    printf("\nESTADO DE APROBACIÓN POR ASIGNATURA\n");
    printf("\n Asignatura | Aprobados (>= %.1f) | Reprobados\n", NOTA_APROBATORIA);
    for (int j = 0; j < NUM_ASIGNATURAS; j++) {
        printf(" %10d | %19d | %10d\n",
               j + 1, aprobados_asignatura[j], reprobados_asignatura[j]);
    }
    printf("\n");
}