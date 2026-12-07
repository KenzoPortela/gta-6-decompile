#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_141aaba00.h"

void sub_141aaba00(void *a1, uint8_t a2)
{
    void *v1;

    v1 = a1 + 649;
    if (__builtin_expect(!!(((*(uint8_t *)v1 ^ 1) | a2) == 0), 0)) {
        *(uint8_t *)(a1 + 648) = 1;
    }
    *(uint8_t *)v1 = a2;
    return;
}
