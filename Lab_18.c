#include <stdio.h>
#include <math.h>
#include <locale.h>
#include <time.h>

struct point {
    float x;
    float y;
    char name;
};

typedef struct point Point;

void def_1(Point z) {
    printf("%c (%.1f, %.1f)\n", z.name, z.x, z.y);
}

float dist(Point z, Point w) {
    float dx = w.x - z.x;
    float dy = w.y - z.y;
    return sqrt(dx * dx + dy * dy);
}

Point def_2(Point z, Point w) {
    Point m;
    m.x = (z.x + w.x) / 2.0f;
    m.y = (z.y + w.y) / 2.0f;
    m.name = 'M';
    return m;
}

int def_3(Point z) {
    if (z.x > 0 && z.y > 0) return 1;
    if (z.x < 0 && z.y > 0) return 2;
    if (z.x < 0 && z.y < 0) return 3;
    if (z.x > 0 && z.y < 0) return 4;
    return 0;
}

int def_4() {
    struct tm *mytime;
    time_t t;

    t = time(NULL);
    mytime = localtime(&t);

    printf("Щас %02d:%02d:%02d\n", mytime->tm_hour, mytime->tm_min, mytime->tm_sec);
    printf("%02d.%02d.%d\n", mytime->tm_mday, mytime->tm_mon + 1, mytime->tm_year + 1900);

    return 0;
}

int main() {
    setlocale(LC_ALL, ".UTF8");

    Point b, a, u1, u2, mid;
    int q;

    a = (Point) { 1.f, 2.f, 'A' };
    b.name = 'B';
    b.x = 5;
    b.y = -3;

    def_1(a);
    def_1(b);
    printf("dist(A, B) = %.2f\n", dist(a, b));

    printf("Имя, x и y первой точки: ");
    scanf(" %c %f %f", &u1.name, &u1.x, &u1.y);

    printf("Имя, x и y второй точки: ");
    scanf(" %c %f %f", &u2.name, &u2.x, &u2.y);

    mid = def_2(u1, u2);
    printf("Середина: ");
    def_1(mid);

    q = def_3(mid);
    if (q == 0) {
        printf("Лежит на оси или в начале\n");
    } else {
        printf("Координатная четверть: %d\n", q);
    }

    def_4();

    return 0;
}

