#include <stdio.h>
#include <locale.h>
#include <math.h>
#include <windows.h>

int main()
{
    setlocale(LC_ALL, ".UTF-8");
    MemoryWork1();
    MemoryWork2();
    MemoryWork3();
    MemoryWork4();
    MemoryWork5();
    Homework();
    return 0;
}

int MemoryWork1()
{
    //Объявление переменных и указателей на них
    char c = 'A', * pc = &c;
    int i = 5, * pi = &i;
    double d = 2.1, * pd = &d;
    puts("Задание 1\n");
    //Вывод размера памяти, выделяемой под указатели
    printf_s("Размер указателей:\n");
    printf_s("char *pc   = %lu байт\n", (unsigned long)sizeof(pc));
    printf_s("int *pi    = %lu байт\n", (unsigned long)sizeof(pi));
    printf_s("double *pd = %lu байт\n", (unsigned long)sizeof(pd));

    //Для сравнения можно также вывести размер самих переменных (или *pc, *pi, *pd)
    printf_s("\nРазмер самих значений по этим указателям:\n");
    printf_s("char   (*pc) = %lu байт\n", (unsigned long)sizeof(*pc));
    printf_s("int    (*pi) = %lu байт\n", (unsigned long)sizeof(*pi));
    printf_s("double (*pd) = %lu байт\n\n\n\n", (unsigned long)sizeof(*pd));

    return 0;
}

int MemoryWork2()
{
    float PI = 3.14159, * p1, * p2;
    p1 = p2 = &PI;
    puts("Задание 2\n");
    printf_s("По адресу p1=%p хранится *p1=%g\n", p1, *p1);
    printf_s("По адресу p2=%p хранится *p2=%g\n\n\n\n", p2, *p2);
}

int MemoryWork3(void)
{
    int a[3] = { 5, 10, 15 };
    int* pa = &a[0];

    //double a[3] = { 5.0, 10.0, 15.0 };
    //double* pa = &a[0];

    //char a[3] = { 5, 10, 15 };
    //char* pa = &a[0];

    //long double a[3] = { 5.0L, 10.0L, 15.0L };
    //long double* pa = &a[0];

    //unsigned short a[3] = { 5, 10, 15 };
    //unsigned short* pa = &a[0];

    //_Bool a[3] = { 1, 0, 1 };
    //_Bool* pa = &a[0];
    puts("Задание 3\n");
    printf_s("До увеличения: адрес %p, значение %d\n",
        (void*)pa, *pa);

    pa++;
    printf_s("После pa++:    адрес %p, значение %d\n",
        (void*)pa, *pa);

    pa--;
    printf_s("После pa--:    адрес %p, значение %d\n",
        (void*)pa, *pa);

    printf_s("Размер int: %zu байт\n\n\n\n", sizeof(int));

    return 0;
}

int MemoryWork4(void) 
{
    //Инициализация массива на 10 элементов
    float array[10] = { 1.1f, 2.2f, 3.3f, 4.4f, 5.5f, 6.6f, 7.7f, 8.8f, 9.9f, 10.0f };
    float* ptr_a;
    puts("Задание 4\n");
    //Проверка адреса массива
    printf_s("*** Адреса массива ***\n");
    printf_s("array:     %p\n", (void*)array);
    printf_s("&array[0]: %p\n", (void*)&array[0]);
    printf_s("&array:    %p\n", (void*)&array);
    printf_s("(Все значения идентичны, т.к. имя массива — это адрес его начала)\n\n");

    //Операции с указателем
    ptr_a = array; //Установка на начало
    printf_s("*** Операции с указателем ***\n");
    printf_s("Начало:    адрес %p, значение %.1f\n", (void*)ptr_a, *ptr_a);

    ptr_a++; //Сдвиг на 1 элемент
    printf_s("ptr_a++:   адрес %p, значение %.1f\n", (void*)ptr_a, *ptr_a);

    printf_s("ptr_a + 4: адрес %p, значение %.1f\n", (void*)(ptr_a + 4), *(ptr_a + 4));

    ptr_a = array + 5; //Сместимся подальше для наглядности ptr_a - 2
    printf_s("ptr_a - 2: адрес %p, значение %.1f\n", (void*)(ptr_a - 2), *(ptr_a - 2));

    //Цикл прохода в прямом порядке с шагом 2
    printf_s("\n*** Проход с шагом 2 ***\n");
    for (ptr_a = array; ptr_a < array + 10; ptr_a += 2) {
        printf_s("Адрес: %p, Значение: %.1f\n", (void*)ptr_a, *ptr_a);
    }

    //Проход в обратном порядке через декремент
    printf_s("\n*** Обратный проход ***\n");
    //Устанавливаем указатель на последний элемент (индекс 9)
    for (ptr_a = &array[9]; ptr_a >= array; ptr_a--) {
        printf_s("Адрес: %p, Значение: %.1f\n", (void*)ptr_a, *ptr_a);
    }
    puts("\n\n");
    return 0;
}

// Универсальная функция для вывода байтов любой переменной
void print_bytes(void* ptr, size_t size) {
    unsigned char* p = (unsigned char*)ptr;
    printf_s("Содержимое памяти (%zu байт): ", size);
    for (size_t i = 0; i < size; i++) {
        printf_s("%02X ", p[i]);
    }
    printf_s("\n");
}

int MemoryWork5() 
{
    int i_val = 0x12345678;
    float f_val = 12345.0f;
    double d_val = 12345.0;
    puts("Задание 5\n");
    printf_s("Тип int (0x12345678):\n");
    print_bytes(&i_val, sizeof(i_val));

    printf_s("\nТип float (12345.0):\n");
    print_bytes(&f_val, sizeof(f_val));

    printf_s("\nТип double (12345.0):\n");
    print_bytes(&d_val, sizeof(d_val));
    puts("\n\n");
    return 0;
}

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