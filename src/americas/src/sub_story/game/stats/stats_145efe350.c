#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_145efe350.h"
#include "americas/src/sub_story/game/network/network_141226960.h"

uint128_t sub_145efe350(uint128_t a1, struct s_145efe350_1 *a2)
{
    if (a2 != NULL) {
        a2->f0x8_64 = 0;
        a2->f0x10_32 = 0;
        a2->f0x0_8 = 1;
        *(uint128_u *)((void *)a2 + 24) = 0;
        a1 = 0;
    }
    return a1;
}
