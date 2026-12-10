# Práctica en Papel — «Pensar antes de programar»

**Actividad 9 — Diagramas de flujo, pruebas de escritorio y verificación en C++** · Laboratorio de Programación (LPR) · 5.º 3.ª · E.E.S.T. N.º 1 «Eduardo Ader» — Vicente López

Cuatro ejercicios de lógica resueltos **primero en papel** (diagrama de flujo + prueba de escritorio en la carpeta) y después verificados con un programa en C++.

| # | Ejercicio | Contenido técnico |
|---|-----------|-------------------|
| 1 | Sensor de Aprobación | Constante, variables y condicional `if/else` |
| 2 | Contador de Vidas | Bucle `while` con contador descendente |
| 3 | Registro de Jugador en Memoria | `struct` con texto, entero y booleano |
| 4 | Control de Inventario con Vectores | Vector de 5 posiciones recorrido con `while` e índice `i` |

- **Estudiante:** Ian Quiroga
- **Curso:** 5.º 3.ª
- **Docentes:** Yamil Ganduglia y Mansilla York
- **Repositorio:** https://github.com/pachusUwu/Practica-en-papel
- **Repositorio en GitLab:** https://gitlab.com/pachusUwu/Practica-en-papel.git

## Estructura

```
Practica-en-papel/
├── .gitignore                         exclusión de binarios y carpetas del editor
├── LICENSE                            licencia MIT
├── README.md                          presentación de la actividad
├── docs/
│   └── InformeEEST1_LPR2026_ACT09_QuirogaIan_v1.1.0.pdf   informe en formato APA 7
├── src/
│   └── main.cpp                       código de los 4 ejercicios con menú
└── capturas/
    ├── ejecucion_1.png                ejecución de los ejercicios 1 y 2
    ├── ejecucion_2.png                ejecución de los ejercicios 3 y 4
    └── hojas_manuscritas/             fotos de la carpeta (diagramas y pruebas de escritorio)
```

## Explicación técnica

### Ejercicio 1 — Sensor de Aprobación

Se define la constante `NOTA_MINIMA = 6`, se leen `nota1` y `nota2` y se calcula `promedio = (nota1 + nota2) / 2`. Si `promedio >= NOTA_MINIMA` se muestra **APROBADO**; si no, **A DICIEMBRE**.

### Ejercicio 2 — Contador de Vidas

Se inicializa `vidas = 3` y un `while (vidas > 0)` muestra «Jugador activo. Vidas restantes: X» y resta una vida en cada vuelta (3 → 2 → 1 → 0). Al llegar a 0 se sale del bucle y se muestra **GAME OVER**.

### Ejercicio 3 — Registro de Jugador en Memoria

`struct Jugador` agrupa `nickname` (`string`), `nivel` (`int`) y `esVip` (`bool`). Si `esVip` es verdadero se muestra «Bienvenido al Servidor VIP, nickname»; si no, «Bienvenido al Servidor Estandar, nickname».

### Ejercicio 4 — Control de Inventario con Vectores

Vector `stock[5] = {12, 0, 5, 30, 0}` y contador `i = 0`. El `while (i < 5)` revisa cada posición y, si `stock[i] == 0`, muestra «ALERTA: Sin stock en la posicion i». Las alertas salen en las posiciones 1 y 4.

## Compilar y ejecutar

```
g++ -std=c++11 src/main.cpp -o src/actividad9.exe
.\src\actividad9.exe
```

Datos de prueba (los mismos de la carpeta):

- **Ej. 1, Caso A:** `nota1 = 4`, `nota2 = 8` → promedio 6 → `APROBADO`.
- **Ej. 1, Caso B:** `nota1 = 3`, `nota2 = 5` → promedio 4 → `A DICIEMBRE`.
- **Ej. 3:** `Rothbard`, nivel `5`, VIP `1` → Servidor VIP · `Mises`, nivel `2`, VIP `0` → Servidor Estándar.
