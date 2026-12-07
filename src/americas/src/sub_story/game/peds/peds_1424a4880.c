#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1424a4880.h"
#include "americas/src/sub_story/game/peds/peds_1424a4830.h"

uint128_t sub_1424a4880(uint128_t a1, struct s_1424a4880_1 *a2)
{
    if (a2 != NULL) {
        a2->f0x0_32 = 0;
        a2->f0x2a8_64 = 0;
        a2->f0x2b0_32 = 0;
        *(uint128_u *)((void *)a2 + 8) = 0;
        *(uint128_u *)((void *)a2 + 88) = 0;
        a2->f0x2a0_8 = 1;
        a1 = 0;
    }
    return a1;
}
