/*********************************************************************************************************************
Copyright 2016-2025, Laboratorio de Microprocesadores
Facultad de Ciencias Exactas y Tecnología
Universidad Nacional de Tucuman
http://www.microprocesadores.unt.edu.ar/

Copyright 2016-2025, Esteban Volentini <evolentini@herrera.unt.edu.ar>

Permission is hereby granted, free of charge, to any person obtaining a copy of
this software and associated documentation files (the "Software"), to deal in
the Software without restriction, including without limitation the rights to
use, copy, modify, merge, publish, distribute, sublicense, and/or sell copies of
the Software, and to permit persons to whom the Software is furnished to do so,
subject to the following conditions:

The above copyright notice and this permission notice shall be included in all
copies or substantial portions of the Software.

THE SOFTWARE IS PROVIDED "AS IS", WITHOUT WARRANTY OF ANY KIND, EXPRESS OR
IMPLIED, INCLUDING BUT NOT LIMITED TO THE WARRANTIES OF MERCHANTABILITY, FITNESS
FOR A PARTICULAR PURPOSE AND NONINFRINGEMENT. IN NO EVENT SHALL THE AUTHORS OR
COPYRIGHT HOLDERS BE LIABLE FOR ANY CLAIM, DAMAGES OR OTHER LIABILITY, WHETHER
IN AN ACTION OF CONTRACT, TORT OR OTHERWISE, ARISING FROM, OUT OF OR IN
CONNECTION WITH THE SOFTWARE OR THE USE OR OTHER DEALINGS IN THE SOFTWARE.

SPDX-License-Identifier: MIT
*************************************************************************************************/

/** @file alumno.c
 ** @brief Implementación de las funciones para el tipo alumno
 **/

/* === Headers files inclusions ================================================================ */
#include "alumno.h"
#include <stdio.h>

#include <ctype.h>
#include <string.h>

/* === Macros definitions ====================================================================== */

/* === Private data type declarations ========================================================== */

/* === Private function declarations =========================================================== */

/* === Private variable definitions ============================================================ */

/* === Public variable definition  ============================================================= */

/* === Private function definitions ============================================================ */

/** @brief Para serializar, primero valida que una cadena contenga solo letras y espacios.
 * @param texto Cadena a validar.
 * @return 1 si la cadena es válida, 0 en caso contrario.
 */
static int serializa_texto(const char *texto) {
    if (texto == NULL || strlen(texto) == 0) return 0;

    int tam_texto = strlen(texto);
    int i;// para mas compatibilidad
    for (i = 0; i < tam_texto; i++) {
        // Permite solo letras (a-z, A-Z) y espacios. No permite n acentos ni la letra eñe        
        if (!isalpha((unsigned char)texto[i]) && !isspace((unsigned char)texto[i])) {
            return 0; 
        }
    }

    return 1;
}

/** @brief Para serializar, valida que el documento contenga solo dígitos numéricos.
 * @param numero Cadena del documento a validar.
 * @return 1 si el documento es válido, 0 en caso contrario.
 */
static int serializa_numero(const char *numero) {
    if (numero == NULL || strlen(numero) == 0) return 0;

    int tam_num = strlen(numero);
    int i;// para mas compatibilidad
    for (i = 0; i < tam_num; i++) {
        if (!isdigit((unsigned char)numero[i])) {
            return 0;
        }
    }

    // verifica que sea un entero >0 sin múltiples ceros al unicio
    // se pemite un solo 0 (en caso que sea el cero)
    if (tam_num > 1 && numero[0] == '0') {
        return 0;
    }

    return 1;
}

/* === Public function implementation ========================================================== */

int Serializar(const alumno_t alumno, char * cadena, int espacio) {
    // Validaciones de punteros y espacio
    if (alumno == NULL || cadena == NULL || espacio <= 0) return 0;

    // Validación de contenido de los campos
    if (!serializa_texto(alumno->nombre) || 
        !serializa_texto(alumno->apellido) || 
        !serializa_numero(alumno->documento)) {
        return -2; // Retorna -2 si los datos no son válidos
    }

    // Intento de serialización, se debe llamar luego de validar con Serializar_valido
    int resultado = snprintf(cadena, espacio,
        "{\"apellido\":\"%s\",\"nombre\":\"%s\",\"documento\":%s}",
        alumno->apellido,
        alumno->nombre,
        alumno->documento);
      
    // Verificación de tamaño del buffer
    if (resultado >= espacio || resultado < 0) {
        return -1;
    }
    
    return resultado;
}



/* === End of documentation ==================================================================== */