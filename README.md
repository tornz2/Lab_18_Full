# Лабораторная работа №18
---

## 1. Вариант

**Вариант 5**

---

## 2. Условие задачи

![Условие задачи](source/LAB.png)

---

## 3. Блок-схема

* **Блок-схема Main:**
  <p align="center">
  <img src="source/Lab_18.drawio.svg" alt="Main:" width="400">
</p>

---

## 4. Реализация программы

```c
#include <stdio.h>
#include <string.h>
#include <locale.h>

struct Date {
    int day;
    int month;
    int year;
};

struct Car {
    char brand[50];
    char maker[50];
    char type[50];
    int year;
    struct Date reg_date;
};

int main() {
    setlocale(LC_ALL, ".UTF8");

    struct Car cars[4] = {
        {"Toyota", "Toyota Motor", "Sedan", 2005, {12, 5, 2005}},
        {"Toyota", "Toyota Motor", "SUV", 2008, {3, 9, 2008}},
        {"BMW", "BMW Group", "Sedan", 2004, {20, 1, 2004}},
        {"Toyota", "Toyota Motor", "Hatchback", 2006, {15, 11, 2006}}
    };

    int i, found = 0;

    for (i = 0; i < 4; i++) {
        if (strcmp(cars[i].brand, "Toyota") == 0 && cars[i].reg_date.year < 2007) {
            printf("%s | %s | %s | %d | %02d.%02d.%d\n", cars[i].brand, cars[i].maker, 
                cars[i].type, cars[i].year, cars[i].reg_date.day, 
                cars[i].reg_date.month, cars[i].reg_date.year);
            found = 1;
        }
    }

    if (!found) {
        printf("Нет машинок\n");
    }

    return 0;
}
```

---

## 5. Результат работы программы

**Входные данные (контрольный примеры):**

***Данные 1***
```text
{"Toyota", "Toyota Motor", "Sedan", 2005, {12, 5, 2005}},
{"Toyota", "Toyota Motor", "SUV", 2008, {3, 9, 2008}},
{"BMW", "BMW Group", "Sedan", 2004, {20, 1, 2004}},
{"Toyota", "Toyota Motor", "Hatchback", 2006, {15, 11, 2006}}
```

**Консольный вывод:**

***Вывод 1:***
```text
Toyota | Toyota Motor | Sedan | 2005 | 12.05.2005
Toyota | Toyota Motor | Hatchback | 2006 | 15.11.2006
```
---

## 6. Информация о разработчике

*Бурыкин Александр бТИИ-262*
