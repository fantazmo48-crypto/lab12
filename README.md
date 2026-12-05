# Домашние задания к работе 12 (Вариант 2) #
## Условие задачи ##

<img width="1000" height="750" alt="image" src="img/Homework.png" />

Создать программу, вычисляющую основные типы данных в байтах 
## 1. Алгоритм и блок-схема ##

### Алгоритм ###
Алгоритм программы заключается в выводе значений типов данных в байтах.
1. **Начало**

2. перед началом работы вводим следующие директивы для последующей работы с кодом:
```c
#include <stdio.h> //для операций ввода-вывода
```
```c
#include <locale.h> //для настройки локали, в частности, функции setlocale
```

3. Объявляем массивы для каждого типа(по 2 элемента):

```c
    char               t1[2];
    short int          t2[2];
    unsigned short int t3[2];
    int                t4[2];
    unsigned char      t5[2];
    wchar_t            t6[2];
    long long int      t7[2];
    size_t             t8[2];
    float              t9[2];
    double             t10[2];
    signed int         t11[2];
```

4. Постепенно выводим результаты для каждого типа данных:

```c
printf_s("Размеры основных типов данных (без sizeof):\n\n");

printf_s("1)  char               = %lu байт\n", (unsigned long)((char*)&t1[1] - (char*)&t1[0]));
printf_s("2)  short int          = %lu байт\n", (unsigned long)((char*)&t2[1] - (char*)&t2[0]));
printf_s("3)  unsigned short int = %lu байт\n", (unsigned long)((char*)&t3[1] - (char*)&t3[0]));
printf_s("4)  int                = %lu байт\n", (unsigned long)((char*)&t4[1] - (char*)&t4[0]));
printf_s("5)  unsigned char      = %lu байт\n", (unsigned long)((char*)&t5[1] - (char*)&t5[0]));
printf_s("6)  wchar_t            = %lu байт\n", (unsigned long)((char*)&t6[1] - (char*)&t6[0]));
printf_s("7)  long long int      = %lu байт\n", (unsigned long)((char*)&t7[1] - (char*)&t7[0]));
printf_s("8)  size_t             = %lu байт\n", (unsigned long)((char*)&t8[1] - (char*)&t8[0]));
printf_s("9)  float              = %lu байт\n", (unsigned long)((char*)&t9[1] - (char*)&t9[0]));
printf_s("10) double             = %lu байт\n", (unsigned long)((char*)&t10[1] - (char*)&t10[0]));
printf_s("11) signed int         = %lu байт\n", (unsigned long)((char*)&t11[1] - (char*)&t11[0]));
```

5. **Конец**

---

## Блок-схема ##

<img width="1200" height="1500" alt="image" src="img/SchemaHW.png" />

[Блок-схема алгоритма программы, созданной в draw.io](https://viewer.diagrams.net/?tags=%7B%7D&lightbox=1&viewer-ui=classic&highlight=0000ff&edit=_blank&layers=1&nav=1&dark=auto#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)

---

## 2. Код программы ##

Ниже приведён код для Задания, сделанный на языке С(си).

```c
int Homework() 
{
    //Объявляем массивы по 2 элемента для каждого типа
    char               t1[2];
    short int          t2[2];
    unsigned short int t3[2];
    int                t4[2];
    unsigned char      t5[2];
    wchar_t            t6[2];
    long long int      t7[2];
    size_t             t8[2];
    float              t9[2];
    double             t10[2];
    signed int         t11[2];
    puts("Домашнее задание\n");
    printf_s("Размеры основных типов данных (без sizeof):\n\n");

    printf_s("1)  char               = %lu байт\n", (unsigned long)((char*)&t1[1] - (char*)&t1[0]));
    printf_s("2)  short int          = %lu байт\n", (unsigned long)((char*)&t2[1] - (char*)&t2[0]));
    printf_s("3)  unsigned short int = %lu байт\n", (unsigned long)((char*)&t3[1] - (char*)&t3[0]));
    printf_s("4)  int                = %lu байт\n", (unsigned long)((char*)&t4[1] - (char*)&t4[0]));
    printf_s("5)  unsigned char      = %lu байт\n", (unsigned long)((char*)&t5[1] - (char*)&t5[0]));
    printf_s("6)  wchar_t            = %lu байт\n", (unsigned long)((char*)&t6[1] - (char*)&t6[0]));
    printf_s("7)  long long int      = %lu байт\n", (unsigned long)((char*)&t7[1] - (char*)&t7[0]));
    printf_s("8)  size_t             = %lu байт\n", (unsigned long)((char*)&t8[1] - (char*)&t8[0]));
    printf_s("9)  float              = %lu байт\n", (unsigned long)((char*)&t9[1] - (char*)&t9[0]));
    printf_s("10) double             = %lu байт\n", (unsigned long)((char*)&t10[1] - (char*)&t10[0]));
    printf_s("11) signed int         = %lu байт\n", (unsigned long)((char*)&t11[1] - (char*)&t11[0]));

    return 0;
}
```

---

## 3. Результаты работы программы ##

<img width="500" height="250" alt="image" src="img/ConsoleHW.png" />

---

## 4. Информация о разработчике ##
**Четверня Данил, БТИИ-262**
