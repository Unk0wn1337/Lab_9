#include <stdio.h>
#include <stdlib.h>
#include <string.h>


char* masolat(const char *s) {
    if (s == NULL) return NULL;
    char *uj = (char*)malloc(strlen(s) + 1);
    if (uj == NULL) {
        fprintf(stderr, "Memoriafoglalasi hiba!\n");
        exit(1);
    }
    strcpy(uj, s);
    return uj;
}

char* hozzafuz(char *x, const char *y) {
    if (x == NULL || y == NULL) return x;
    size_t uj_hossz = strlen(x) + strlen(y) + 1;
    char *uj = (char*)realloc(x, uj_hossz);
    if (uj == NULL) {
        fprintf(stderr, "Memoriafoglalasi hiba!\n");
        free(x);
        exit(1);
    }
    strcat(uj, y);
    return uj;
}


char* reszstring(const char *s, int start, int end) {
    if (s == NULL) return NULL;
    int len = strlen(s);
    if (start < 0) start = 0;
    if (end > len) end = len;
    if (start > end) start = end;

    int uj_hossz = end - start;
    char *resz = (char*)malloc(uj_hossz + 1);
    if (resz == NULL) {
        fprintf(stderr, "Memoriafoglalasi hiba!\n");
        exit(1);
    }

    strncpy(resz, s + start, uj_hossz);
    resz[uj_hossz] = '\0';
    return resz;
}

char* elhagy(const char *s, int start, int end) {
    if (s == NULL) return NULL;
    int len = strlen(s);
    if (start < 0) start = 0;
    if (end > len) end = len;
    if (start > end) start = end;

    int uj_hossz = len - (end - start);
    char *uj = (char*)malloc(uj_hossz + 1);
    if (uj == NULL) {
        fprintf(stderr, "Memoriafoglalasi hiba!\n");
        exit(1);
    }

    strncpy(uj, s, start);
    strcpy(uj + start, s + end);
    return uj;
}

char* beszur(const char *s, int pos, const char *betold) {
    if (s == NULL || betold == NULL) return NULL;
    int len = strlen(s);
    if (pos < 0) pos = 0;
    if (pos > len) pos = len;

    int uj_hossz = len + strlen(betold);
    char *uj = (char*)malloc(uj_hossz + 1);
    if (uj == NULL) {
        fprintf(stderr, "Memoriafoglalasi hiba!\n");
        exit(1);
    }

    strncpy(uj, s, pos);
    uj[pos] = '\0';
    strcat(uj, betold);
    strcat(uj, s + pos);
    return uj;
}

void task_container() {
    printf("masolat() \n");
    char *str = masolat("alma");
    printf("%s\n", str);

    printf("\n hozzafuz() \n");
    str = hozzafuz(str, "fa");
    printf("%s\n", str);

    printf("\n reszstring() \n");
    char *r = reszstring("hello, vilag", 7, 12);
    printf("%s\n", r);
    free(r);

    printf("\n elhagy() \n");
    char *e = elhagy("hello, vilag", 5, 7); // elhagyja a ", "
    printf("%s\n", e);
    free(e);

    printf("\nbeszur()\n");
    char *b = beszur("hello!", 5, ", vilag");
    printf("%s\n", b);
    free(b);

    free(str);

}


int main() {
    task_container();
    return 0;
}
