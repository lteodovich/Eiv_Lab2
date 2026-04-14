/*********************************************************************************************************************
Copyright 2016-2025, Laboratorio de Microprocesadores
Facultad de Ciencias Exactas y Tecnologia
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

#ifndef ALUMNO_H_
#define ALUMNO_H_

/** @file alumno.h
 ** @brief Declaraciones publicas del tipo alumno
 **/

/* === Headers files inclusions ==================================================================================== */

#include <stdio.h>

/* === Header for C++ compatibility ================================================================================ */

#ifdef __cplusplus
extern "C" {
#endif

/* === Public macros definitions =================================================================================== */

/* === Public data type declarations =============================================================================== */

/** @brief Estructura que modela los datos de un alumno. */
/** Estructura que modela los datos de un alumno.
 * Contiene el apellido, nombre y documento del alumno, cada uno representado
 *  como una cadena de caracteres C.
 */
typedef struct alumno_s {
    char apellido[30];  /**< Apellido del alumno en formato de cadena C. */
    char nombre[30];    /**< Nombre del alumno en formato de cadena C. */
    char documento[13]; /**< Documento del alumno en formato de cadena C. */
} * alumno_t;           /**<  Puntero para acceder a una instancia de `struct alumno_s`. */

/* === Public variable declarations ================================================================================ */

/* === Public function declarations ================================================================================ */

/**
 * @brief Serializa la estructura alumno a un formato JSON.
 * @param alumno Puntero a la instancia del alumno.
 * @param cadena Búfer donde se guardará el JSON resultante.
 * @param espacio Tamaño máximo del búfer.
 * @return Cantidad de caracteres escritos o -1 si el espacio es insuficiente o -2 si los datos no son válidos.
 */
int Serializar(const alumno_t alumno, char * cadena, int espacio);

/* === End of conditional blocks =================================================================================== */

#ifdef __cplusplus
}
#endif

#endif /* ALUMNO_H_ */