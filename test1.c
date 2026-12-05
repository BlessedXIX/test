#include <stdio.h>
#include <stdbool.h>
#include <stdlib.h>
#include <time.h>



/* int main(void)
{
    int a, b;
    scanf("%d %d", &a, &b);
    bool c = a < b;

    printf("c = %d\n", c);

    if (c) 
    {
        printf("a less than b\n");
    }
    else 
    {
        printf("a greater than or equal to b\n");
    }
    return 0;
} */

/* int main(void)
{
    bool is_locked = true;
    bool can_edit = !is_locked;

    printf("is_locked = %d\n", is_locked);
    printf("can_edit = %d\n", can_edit);
    return 0;
} */

/* int main(void)
{
    int a = -2 > 5;          // 0
    int b = 0 < 7;           // 1
    int c = 0 == 0;          // 1
    int d = a && b || c;        // 1
    
    printf("a = %d \n", a);
    printf("b = %d \n", b);
    printf("c = %d \n", c);
    printf("d = %d \n", d);

    return 0;
} */ 

/* int main(void)
{
    int a = 19;
    int b = 10;
    bool c = a < b;

    printf("c = %d\n", c);

    (a < b) ? printf("a is less than b\n") : printf("a is greater than or equal to b\n");
    
    return 0;
} */

/* int main(void)
{
    int choice;
    
    printf("choose action: 1 is hello, 2 is bye: ");
    scanf("%d", &choice);

    switch (choice) 
    {
        case 1:
            printf("hello!\n");
            break;

        case 2:
            printf("bye!\n");
            break;

        default:
            printf("any of them.\n");
            break;
    }

    return 0;
} */

/* int main(void)
{
    unsigned char var = 153; // 10011001
    unsigned char var2 = ~var; // 01100110

    printf("var = %d\n", var);
    printf("var2 = %d\n", var2);

    return 0;
}  */

 /*    int main(void)
{
    int x = 12;
    int y = ~x;
    y += 1;
    printf("y = %d\n", y);

    return 0;
} */

/* int main(void)
{
    int num = 255; // 0b11111111;
    int bit = 5;
    int result = num & (1 << bit);  // 0b00100000 или 32
    printf("result: %d\n", result); 

    return 0;
} */

/* int value = 42;
int bit = 3;

if ((value & (1 << bit)) != 0) {
    printf("Бит установлен\n");
} */

/* int main(void)
{
    int num = 255; // 0b11111111;
    int bit = 0; // сбрасываем 0-й бит
    int result = num & ~(1 << bit);  // 0b11111110 или 254
    printf("result1: %d\n", result); 
 
    return 0;
} */

/* int main(void)
{
    int num = 128; // 0b10000000;
    int bit = 1; // устанавливаем 1-й бит
    int result = num | (1 << bit);  // 0b10000010 или 130
    printf("result: %d\n", result); 
 
    return 0;
} */


/* int main(void)
{
    unsigned int num = 13; // 0b1101

    printf("before toggle : %u\n", num);

    num ^= (1u << 1) | (1u << 2);
    printf("after toggle : %u\n", num);

    return 0;
} */

/* int main(void)
{
    int a, b, c;
    a = 5;
    b = a;
    c = b;

    printf("a = %d, b = %d, c = %d\n", a, b, c);

    c ^= a;
    printf("c after XOR with a: %d\n", c);

    return 0;
} */

/* int main(void)
{
    int a = 10;
    int b = 4;
    int c = a;

    a = b;
    b = c;
    
    printf("a = %d, b = %d, c = %d", a, b, c);

    return 0;
} */

/* int main(void)
{
    int a = 10;
    int b = 15;
    int c = 19;

    int max;

    if (a > b && a > c)
    {
        max = a;
    }
    else if (b > a && b > c)
    {
        max = b;
    }
    else
    {
        max = c;
        printf("max = %d\n", max);
    }

    return 0;
} */


//int main(void)
//{
 /* i = 5  → условие 5 >= 1: да, печатаем 5
    i = 3  → условие 3 >= 1: да, печатаем 3
    i = 1  → условие 1 >= 1: да, печатаем 1
    i = -1 → условие -1 >= 1: нет, цикл заканчивается */

/*     for (int i = 5; i >= 1; i -= 2) 
    {
    printf("%d\n", i);              
    }

    return 0;
} */


/* int main (void)
{
    for (int i = 0; i < 6; i++)
    {
        printf("Hello work\n");
    }

    int i = 0;

    while (i < 6)
    {
        printf("Hello work\n");
        i++;
    }

    return 0;
}
 */

 
/* int main (void)
{
    for(int i = 11; i < 21; i += 2)
    {
        printf("%d", i);
    }

    return 0;
} */

/* int main (void)
{
    for (int i = 0; i < 7; i++)
    {
        for (int j = 0; j < 7; j++)
        {
            if (i == j || j == 7 - 1 - i)
            {
            printf("*");
            }
            else
            {
                printf(" ");
            }
        }
        printf("\n");
    }

    return 0;
} */

/* int  bless(int a)
{
    
    printf("19\n");

    return 0;
}

int main(void)
{
    int a;
    bless(a);

    return 0;
} */

/* int main(void)
{
    srand(time(NULL)); // Инициализация генератора случайных чисел
    unsigned int c = rand() % (RAND_MAX + 1); // Генерация псевдослучайного числа в диапазоне от 0 до RAND_MAX
    unsigned int b = rand() % (RAND_MAX + 1); // Генерация псевдослучайного числа в диапазоне от 0 до RAND_MAX
    printf("Random value is %u\n", c);
    printf("Random value is %u\n", b);

    return 0;
} */

/* void printLine(int width)  // определение функции
{
    for (int i = 0; i < width; i++) {
        printf("*");
    }
    printf("\n");
}

int main(void)
{
    printLine(7); // Печать первой строки
    int n = 5; // Размерность квадрата
    for (int i = 0; i < n; i++)
    {
        printf(" "); 
        for (int j = 0; j < n; j++)
        {
            if (i == j || j == n - 1 - i)
            {
                printf("*");
            }
            else
            {
                printf(" ");
            }
        }
        printf("\n");
    }
    printLine(7); // Печать последней строки
    return 0;
} */

/* int main(void)
{
    int n = 7;
    for(int i =0; i < n; i++){
        for(int j = 0; j< n; j++){
            if(i == 0 || i == n-1 || j==i || j == n-i-1) printf("*");
            else printf(" ");
        }
        printf("\n");
    }
    return 0;
} */

/* int main(void)
{
    int numbers [3];

    numbers [0] = 1;
    numbers [1] = 2;
    numbers [2] = 3;
    // numbers [3] = 4; // Ошибка: выход за пределы массива
    for (int i = 0; i < 3; i++)
    {
        printf("numbers[%d] = %d\n", i, numbers[i]);
    }
    return 0;
} */

/* int main(void)
{
    int numbers[] = { 5, 6, 7};
    size_t size = sizeof(numbers);
    size_t count = sizeof(numbers) / sizeof(int);
    printf("numbers size: %zu \n", size);       // numbers size: 12
    printf("numbers count: %zu \n", count);         // numbers count: 3
    return 0;
} */

/* int main(void)
{
    char word[100];
    printf("Enter a word: ");
    scanf("%s", word);
    printf("You entered: %s\n", word);

    return 0;
} */

/* int main(void)
{
    int numbers[4] = { 1, 2, 3, 4 };
    numbers[0] *= 2; // Изменяем значение первого элемента массива
    numbers[3] *= 2; // Изменяем значение последнего элемента массива

    for (int i = 0; i < 4; i++)
    {
        printf("numbers[%d] = %d\n", i, numbers[i]);
    }

    return 0;
} */

/* int main(void)
{
    int numbers[5] = { 1, 2, 3, 4, 5 };
    for (int i = 0; i < 5; i++)
    {
        numbers[i] = 6 - 1 - i; // Изменяем значение каждого элемента массива
        printf("numbers[%d] = %d\n", i, numbers[i]);  
    }

    return 0;
} */

/* int main(void)
{
    int numbers[3][2] = { {1, 2}, {4, 5}, {7, 8} };
    // проходим по 3 строкам таблицы
    for(int i =0; i < 3; i++)
    {
        // проходим по 2 столбцам каждой строки
        for(int j =0; j<2; j++)
        {
            printf("numbers[%d][%d] = %d \n", i, j, numbers[i][j]);
        }
    }
    return 0;
} */

/* int main(void)
{
    int numbers[3][2] = { {1, 2}, {4, 5}, {7, 8} };
    size_t rows_count = sizeof(numbers) / sizeof(numbers[0]);           // 3
    size_t columns_count = sizeof(numbers[0]) / sizeof(numbers[0][0]);  // 2
    printf("rows count = %zu \n", rows_count);
    printf("columns count = %zu \n", columns_count);
    // проходим по 3 строкам таблицы
    for(size_t i =0; i < rows_count; i++)
    {
        // проходим по 2 столбцам каждой строки
        for(size_t j =0; j<columns_count; j++)
        {
            printf("numbers[%zu][%zu] = %d \n", i, j, numbers[i][j]);
        }
    }
    return 0;
} */

/* int main(void)
{
    char message[] = "Hello";
    printf("message: %s \n", message);     // message: Hello
    return 0;
} */


/* typedef char String[100];

int main(void)
{   
    String name;
    scanf("%s", name);
    printf("name: %s \n", name);
    return 0;
}
 */

// char message[] = {'H', 'e', 'l', 'l', 'o', '\0'};

/* int main(void)
{
    time_t t = time(NULL);
    printf("Current time: %s", ctime(&t));

    return 0;
} */

/* int main(void)
{
    int mass[5] = {1, 2, 3, 4, 5};
    int size = 5;

    // Проходим цикл до середины массива (5 / 2 = 2 итерации: для i=0 и i=1)
    for (int i = 0; i < size / 2; i++)
    {
        // Временная переменная, чтобы не потерять значение mass[i]
        int temp = mass[i]; 
        
        // Записываем на место левого элемента симметричный правый
        mass[i] = mass[size - 1 - i]; 
        
        // В правый элемент записываем сохраненное значение левого
        mass[size - 1 - i] = temp;
    }

    // Теперь массив изменен в памяти. Выведем его для проверки:
    for (int i = 0; i < size; i++)
    {
        printf("%d ", mass[i]);
    }
    printf("\n");

    return 0;
}
 */

/* int main(void)
{
    int x = 19;
    int *p;

    p = &x; // p хранит адрес переменной x

    printf("x = %d\n", x);       // x = 19
    printf("*p = %d\n", *p);     // *p = 19

    //Для вывода значения указателя можно использовать специальный спецификатор %p

    printf("&x = %p\n", (void*)p); // &x = 0061FF18 например

    int y = *p; // y = 19, разыменовываем указатель p и присваиваем значение переменной y
    printf("y = %d\n", y);         // y = 19

    return 0;
} */

/* int main(void)
{
    char c = 'N';
    int d = 10;
    short s = 2;
     
    char *pc = &c;          // получаем адрес переменной с типа char
    int *pd = &d;           // получаем адрес переменной d типа int
    short *ps = &s;         // получаем адрес переменной s типа short
     
    printf("Variable c: address=%p \t value=%c \n", (void*) pc, *pc);
    printf("Variable d: address=%p \t value=%d \n", (void*) pd, *pd);
    printf("Variable s: address=%p \t value=%hd \n", (void*) ps, *ps);

    //По адресам можно увидеть, что переменные часто расположены в памяти рядом, но не обязательно в том порядке, в котором они определены в тексте программы
    
    return 0;
}
 */

/*  int main(void)
{
    int a = 10;
    int b = 2;
     
    int *pa = &a;
    int *pb = &b;
     
    printf("Variable a: address=%p \t value=%d \n", (void*)pa, *pa);
    printf("Variable b: address=%p \t value=%d \n", (void*)pb, *pb);
     
    pa = pb;    // теперь указатель pa хранит адрес переменной b
    printf("Variable b: address=%p \t value=%d \n", (void*)pa, *pa);
     
    return 0;
} */

/* int main(void)
{
    int x = 123;
    int *ip = &x;       // указатель хранит адрес объекта int
    void *vp; 
    vp = ip;            // void-указатель получает адрес из указателя ip
    printf("Value: %d\n", *((int *)vp));    // Value: 123
 
    return 0;
} */

/* int a = 10;
int *pa = &a;
printf("address of pointer=%p \n",  (void*)&pa);  // адрес указателя
printf("address in pointer=%p \n",  (void*)pa);   // адрес, который хранится в указателе - адрес переменной a           
printf("value on pointer=%d \n", *pa);            // значение по адресу в указателе - */

/* int a = 10;
int b = 20;
int *pa = &a;
int *pb = &b;
if(pa > pb)
    printf("pa (%p) is greater than pb (%p) \n",  (void*)pa,  (void*)pb);
else
    printf("pa (%p) is less or equal pb (%p) \n",  (void*)pa,  (void*)pb);
 */

/* int main(void)
{
    int values[] = {10, 20};
    int *ptr = values;

    printf("%p %d\n", (void *)ptr, *ptr); // адрес и значение первого элемента
    ptr++;
    printf("%p %d\n", (void *)ptr, *ptr); // адрес и значение второго элемента

    return 0;
} */

/* void make_zero(int *value)
{
    *value = 0;
}

void main(void)
{   
int number = 42;
printf("number = %d\n", number); // Вывод: number = 42
make_zero(&number); // теперь number == 0
printf("number = %d\n", number); // Вывод: number = 0
} */

/* ptrdiff_t — знаковый целочисленный тип из заголовка <stddef.h>. Он предназначен, в частности, для хранения разницы между двумя указателями на элементы одного массива. */

/* int main(void)
{
    const long size = 1000000000;
    const long *ptr1 = &size;
    printf("ptr1 = %ld\n", *ptr1);
    char str[6] = {'H', 'e', 'l', 'l', 'o', '\0'};
    char *const ptr2 = str;
    printf("ptr2 = %s\n", ptr2);

    return 0;
} */

/* int main(void)
{
    // определяем массив
    int array[] = {1, 2, 3, 4, 5};
    // определяем указатель
    int *p = array;
    // выводим элементы массива на консоль с помощью указателя
    for (int i = 0; i < 5; i++)
    {
        printf("%d", p[i]);
    }

    return 0;
} */

/* int main(void)
{
    char array[] = "BLESSED\0";
    char *ptrray = array;
    printf("ptrray = %s\n", ptrray);


    return 0;
} */

/* int main()
{
    // определяем указатель на массив символов/строку
    char *message = "Hello, World!";
    printf("%s", message);
    return 0;
} */

/* int main(void)
{
    int nums[5] = {3, 4, 5, 6, 7};
    int *pums = nums; // указатель на первый элемент массива
    printf("%d\t%d\n", *(pums+2), *(pums+3)); // выводим 3-й и 4-й элементы массива

    return 0;
} */

/* //С помощью указателей легко перебрать массив:

int array[5] = {1, 2, 3, 4, 5};
 
for(int *ptr=array; ptr<=&array[4]; ptr++)
{
    printf("address=%p \t value=%d \n", (void*)ptr, *ptr);

Аналогичным образом можно перебрать и многомерный массив:

int main(void)
{
    int array[3][4] = { {1, 2, 3, 4} , {5, 6, 7, 8}, {9, 10, 11, 12}};
    int n = sizeof(array)/sizeof(array[0]);         // число строк
    int m = sizeof(array[0])/sizeof(array[0][0]);   // число столбцов
     
    int *final = array[0] + n * m - 1;  // указатель на самый последний элемент
    for(int *ptr=array[0], i = 1; ptr <= final; ptr++, i++)
    {
        printf("%d \t", *ptr);
        // если остаток от целочисленного деления равен 0,
        // переходим на новую строку
        if(i%m==0)
        {
            printf("\n");
        }
    }   
    return 0;
}

//Мы также могли бы обойтись и без указателя на последний элемент, проверяя значение счетчика, пока оно не станет равно общему количеству элементов (m * n):

for(int *ptr = array[0], i = 0; i < m*n;)
{
    printf("%d \t", *ptr++);
    if(++i%m==0)
    {
        printf("\n");
    }
}
} */

/* char* str1 = "Hello";
char* str2 = "World";
 
int main(void)
{
    printf("str1 = %c \n", str1[1]);
    printf("str2 = %c \n", str2[1]);
      
    return 0;
} */

/* int main(void)
{
    int array[] = {1, 2, 3, 4, 5};
    int *ptr = array; // указатель на первый элемент массив;

    for (ptr; ptr < array + 5; ptr++)
    {
        printf("%d\t", *ptr);
    } 
    return 0;
} */

/* int main(void)
{
    char *strray[] = {"Tom", "Bob", "Sam"}; 
    for (int i = 0; i < 3; i++)
    {
        printf("%s\n", strray[i]); // выводим строки через указатели
    }
    return 0; 
} */

//От массива указателей следует отличать указатель на массив:

/* int array[] = {11, 12, 13};
int (*pa)[3] = &array;  // указатель на массив с 3 элементами int */

//Указатели на массив удобно использовать для обращения к подмассивам многомерных массивов. Например:

/* int array[3][2] = {{11, 12}, {13, 14}, {15, 16}};
int (*pa)[2] = array + 1;  // указатель на массив с двумя элементами
     
for(size_t i = 0; i < sizeof(*pa)/sizeof(*pa[0]); i++)
{
    printf("%d, ", (*pa)[i]);
}
printf("\n"); */

//многоуровневая адресация, когда указатель указывает на другой указатель, который в свою очередь указывает на переменную. Например:

/* int main(void)
{   
    int  x = 22;
    int *px = &x;       // указатель px хранит адрес переменной x
    int **ppx = &px;    // указатель ppx хранит адрес указателя px
         
    printf("Address of px: %p \n", (void *)ppx);
    printf("Address of x: %p \n", (void *)*ppx);
    printf("Value of x: %d \n", **ppx);
    return 0;
} */

/* // Task one

void plus5(int x) {

    x += 5;
    printf("Value of X is: %d\n", x);
}

int main(void) {

    int y = 14;
    plus5(y);
    printf("Value of Y is: %d\n", y);
    return 0;
}

// Task two

void doubleX(const int x) {

    int y = x * 2;
    printf("Value of Y is: %d\n", y);
} */ 