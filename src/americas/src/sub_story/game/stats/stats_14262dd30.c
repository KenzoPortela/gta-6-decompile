#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_14262dd30.h"
#include "americas/src/sub_story/game/stats/stats_141f92b20.h"

void sub_14262dd30(void)
{
    uint64_t v1;

    if (*(uint8_t *)&g_1476d1aa2 == 1) {
        v1 = 0xfffffffffffffff2;
        do {
            *(uint8_t *)(g_1476d1ab1 + v1) = 0;
            v1 = v1 + 1;
        } while (v1 != 0);
    }
    return;
}
