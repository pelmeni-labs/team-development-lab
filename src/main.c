#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "telemetry.h"

#define VERSION "1.0.0"

static void print_usage(FILE *stream, const char *prog_name) {
    fprintf(stream,
            "Usage: %s [--version] [--help] <oxygen-percent> <reactor-temp-c>\n",
            prog_name);
}

int main(int argc, char **argv) {
    if (argc == 2 && strcmp(argv[1], "--version") == 0) {
        printf("%s\n", VERSION);
        return 0;
    }

    if (argc == 2 && strcmp(argv[1], "--help") == 0) {
        print_usage(stdout, argv[0]);
        return 0;
    }

    if (argc != 3) {
        print_usage(stderr, argv[0]);
        return 2;
    }

    const int oxygen = atoi(argv[1]);
    const int temperature = atoi(argv[2]);
    const enum mission_status status = mission_status_for(oxygen, temperature);

    printf("oxygen=%d%% reactor=%dC mission=%s\n",
           oxygen,
           temperature,
           mission_status_name(status));

    return status == MISSION_GO ? 0 : 1;
}