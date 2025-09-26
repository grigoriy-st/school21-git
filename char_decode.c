#include <stdio.h>


int is_all_ascii(char * string)
{
    char *p = string;
    for (;*p != '\0'; p++) {
        if (!((unsigned char)*p) > 127) {
            printf("%d\n", *p);
            return 0;
        }
    }
    return 1;
}

int is_correct_seq(char* string, int op)
{
    switch (op) {
        case 0:
            for (int i = 0; i < )
    }
}

int coding() {
    char input_line[1024];
    if (fgets(input_line, sizeof(input_line), stdin) == NULL) {
        printf("n/a\n");
        return 0;
    }

    if (!is_all_ascii(input_line)) {
        printf("%s", "n/a\n");
        return 0;
    }

    char *char_p =input_line;
    for (; *char_p != '\0'; char_p++) {
        if (*char_p == ' ') {
            printf(" ");
        } else {
            printf("%02X ", *char_p);
        }
    }
}

int main(int argc, char* argv[])
{

    if (argc < 2) {
        fprintf(stderr, "n/a\n");
        return 1;
    }

    if (argv[1][0] == '0') {
        coding();
    }


}
