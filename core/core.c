#include <console/banner.h>

#include <stdio.h>
#include <string.h>

void fw_init(int argc, char* argv[])
{
    int quiet = 0;
    for (int i = 1; i < argc; i++) {
        if (strcmp(argv[i], "-q") == 0 || strcmp(argv[i], "--quiet") == 0) {
            quiet = 1;
            break;
        }
    }

    console_print_banner(quiet);
}
