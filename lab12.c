#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <locale.h>
#include <stddef.h>

void print_bytes(void* ptr, int count);
int task1();
int task2();
int task3();
int task4();
int task5();
int dz();

int main()
{
    setlocale(LC_ALL, "ru_RU.UTF-8");
    task1();
    task2();
    task3();
    task4();
    task5();
    dz();
    return 0;
}

int task1()
{
    char* pc;
    int* pi;
    double* pd;
    printf("\nЗадание 1\n");
    printf("char*: %zu байт\n", sizeof(pc));
    printf("int*: %zu байт\n", sizeof(pi));
    printf("double*: %zu байт\n", sizeof(pd));
    printf("Размер указателя зависит от системы.\n");
    return 0;
}

int task2()
{
    float PI = 3.14159f, * p1, * p2;
    p1 = p2 = &PI;
    printf("\nЗадание 2\n");
    printf("По адресу p1=%p хранится *p1=%g\n", (void*)p1, *p1);
    printf("По адресу p2=%p хранится *p2=%g\n", (void*)p2, *p2);
    printf("Оба указателя содержат адрес одной переменной PI.\n");
    return 0;
}

int task3()
{
    printf("\nЗадание 3\n");
    int a_pi[2] = { 5, 10 }, * pi = &a_pi[0];
    printf("\nint:\n");
    printf("До: %p, значение = %d\n", (void*)pi, *pi);
    pi++;
    printf("После ++: %p, значение = %d\n", (void*)pi, *pi);
    printf("Смещение: %zu байт\n", sizeof(*pi));
    pi--;
    printf("После --: %p, значение = %d\n", (void*)pi, *pi);
    double a_pd[2] = { 5.0, 10.0 }, * pd = &a_pd[0];
    printf("\ndouble:\n");
    printf("До: %p, значение = %g\n", (void*)pd, *pd);
    pd++;
    printf("После ++: %p, значение = %g\n", (void*)pd, *pd);
    printf("Смещение: %zu байт\n", sizeof(*pd));
    pd--;
    printf("После --: %p, значение = %g\n", (void*)pd, *pd);
    char a_pc[2] = { 'A', 'B' }, * pc = &a_pc[0];
    printf("\nchar:\n");
    printf("До: %p, значение = %c\n", (void*)pc, *pc);
    pc++;
    printf("После ++: %p, значение = %c\n", (void*)pc, *pc);
    printf("Смещение: %zu байт\n", sizeof(*pc));
    pc--;
    printf("После --: %p, значение = %c\n", (void*)pc, *pc);
    long double a_pl[2] = { 5.0L, 10.0L }, * pl = &a_pl[0];
    printf("\nlong double:\n");
    printf("До: %p, значение = %Lg\n", (void*)pl, *pl);
    pl++;
    printf("После ++: %p, значение = %Lg\n", (void*)pl, *pl);
    printf("Смещение: %zu байт\n", sizeof(*pl));
    pl--;
    printf("После --: %p, значение = %Lg\n", (void*)pl, *pl);
    short unsigned int a_ps[2] = { 5, 10 }, * ps = &a_ps[0];
    printf("\nshort unsigned int:\n");
    printf("До: %p, значение = %u\n", (void*)ps, (unsigned int)*ps);
    ps++;
    printf("После ++: %p, значение = %u\n", (void*)ps, (unsigned int)*ps);
    printf("Смещение: %zu байт\n", sizeof(*ps));
    ps--;
    printf("После --: %p, значение = %u\n", (void*)ps, (unsigned int)*ps);
    _Bool a_pb[2] = { 0, 1 }, * pb = &a_pb[0];
    printf("\n_Bool:\n");
    printf("До: %p, значение = %d\n", (void*)pb, *pb);
    pb++;
    printf("После ++: %p, значение = %d\n", (void*)pb, *pb);
    printf("Смещение: %zu байт\n", sizeof(*pb));
    pb--;
    printf("После --: %p, значение = %d\n", (void*)pb, *pb);
    printf("Инкремент меняет адрес, а не значение переменной.\n");
    return 0;
}

int task4()
{
    float array[10] = { 1.1f, 2.2f, 3.3f, 4.4f, 5.5f, 6.6f, 7.7f, 8.8f, 9.9f, 10.0f };
    float* ptr_a = array;
    printf("\nЗадание 4\n");
    printf("array = %p\n", (void*)array);
    printf("&array[0] = %p\n", (void*)&array[0]);
    printf("&array = %p\n", (void*)&array);
    printf("Начало: %p, %g\n", (void*)ptr_a, *ptr_a);
    ptr_a++;
    printf("ptr_a++: %p, %g\n", (void*)ptr_a, *ptr_a);
    ptr_a = ptr_a + 4;
    printf("ptr_a+4: %p, %g\n", (void*)ptr_a, *ptr_a);
    ptr_a = ptr_a - 2;
    printf("ptr_a-2: %p, %g\n", (void*)ptr_a, *ptr_a);
    printf("Прямой проход с шагом 2:\n");
    for (ptr_a = array; ptr_a < array + 10; ptr_a += 2)
        printf("%g ", *ptr_a);
    printf("\nОбратный проход:\n");
    ptr_a = &array[9];
    while (ptr_a != array)
    {
        printf("%g ", *ptr_a);
        ptr_a--;
    }
    printf("%g\n", *ptr_a);
    return 0;
}

int task5()
{
    int number = 12345;
    float f = 12345.0f;
    double d = 12345.0;
    unsigned int test = 1;
    unsigned char* ptr = (unsigned char*)&test;
    printf("\nЗадание 5\n");
    printf("int: ");
    print_bytes(&number, (int)sizeof(number));
    printf("float: ");
    print_bytes(&f, (int)sizeof(f));
    printf("double: ");
    print_bytes(&d, (int)sizeof(d));
    if (*ptr == 1)
        printf("Порядок байтов: little-endian.\n");
    else
        printf("Первый байт не равен 1\n");
    printf("Числа равны, но их представление в памяти различается.\n");
    return 0;
}

int dz()
{
    size_t a_st[2];
    float a_f[2];
    char a_c[2];
    short int a_si[2];
    unsigned short int a_usi[2];
    int a_i[2];
    unsigned char a_uc[2];
    wchar_t a_wc[2];
    long long int a_lli[2];
    double a_d[2];
    signed int a_sgi[2];
    printf("\nДомашнее задание\n");
    printf("size_t: %td байт\n", (char*)&a_st[1] - (char*)&a_st[0]);
    printf("float: %td байт\n", (char*)&a_f[1] - (char*)&a_f[0]);
    printf("char: %td байт\n", (char*)&a_c[1] - (char*)&a_c[0]);
    printf("short int: %td байт\n", (char*)&a_si[1] - (char*)&a_si[0]);
    printf("unsigned short int: %td байт\n", (char*)&a_usi[1] - (char*)&a_usi[0]);
    printf("int: %td байт\n", (char*)&a_i[1] - (char*)&a_i[0]);
    printf("unsigned char: %td байт\n", (char*)&a_uc[1] - (char*)&a_uc[0]);
    printf("wchar_t: %td байт\n", (char*)&a_wc[1] - (char*)&a_wc[0]);
    printf("long long int: %td байт\n", (char*)&a_lli[1] - (char*)&a_lli[0]);
    printf("double: %td байт\n", (char*)&a_d[1] - (char*)&a_d[0]);
    printf("signed int: %td байт\n", (char*)&a_sgi[1] - (char*)&a_sgi[0]);
    return 0;
}

void print_bytes(void* ptr, int count)
{
    unsigned char* p = (unsigned char*)ptr;
    for (int i = 0; i < count; i++)
    {
        printf("%02X ", (unsigned int)*p);
        p++;
    }
    printf("\n");
}
