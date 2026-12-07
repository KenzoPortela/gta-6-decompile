#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_140ae2820.h"

int8_t sub_140ae2820(uint64_t a1, void *a2)
{
    uint8_t v1;

    if (*(uint8_t *)&g_14a945100 != 1) {
        v1 = 0;
    } else {
        v1 = 1;
        if (__builtin_expect(!!(a1 != 0 && a2 != NULL), 1)) {
            v1 = *(uint8_t *)a2 ^ 1;
        }
    }
    return v1;
}
