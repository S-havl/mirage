#include <console/ansi.h>
#include <console/banner.h>
#include <console/banner_data.h>
#include <mirage/mirage.h>

#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>

void console_print_banner(int quiet_mode)
{
    if (quiet_mode || !isatty(STDOUT_FILENO)) {
        return;
    }

    const char* no_color  = getenv("NO_COLOR");
    int         use_color = (no_color == NULL || no_color[0] == '\0');

    if (use_color)
        printf(ANSI_PURPLE ANSI_BOLD);
    fwrite(banner_txt, 1, banner_txt_len, stdout);
    if (use_color)
        printf(ANSI_RESET);

    if (use_color)
        printf(ANSI_PURPLE ANSI_BOLD);
    printf(":: Mirage Framework v%s ::\n\n", FW_VERSION);
    if (use_color)
        printf(ANSI_RESET);
}
