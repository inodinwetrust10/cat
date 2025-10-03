#include <stdio.h>
#include <stdlib.h>
int main(int argc, char **argv) {

    FILE *fd[argc];

    if (argc <= 1) {
        fd[0] = stdin;
    } else {
        for (int i = 1; i < argc; i++)
            fd[i] = fopen(argv[i], "r");
    }

    int i = 0;
    if (argc > 1)
        i++;

    int c;
    for (; i < argc; i++) {
        if (fd[i] == NULL) {
            printf("No such file or directory %s\n", argv[i]);
            continue;
        }
        while ((c = getc(fd[i])) != EOF) {
            putc(c, stdout);
        }
        fclose(fd[i]);
    }
    return 0;
}
