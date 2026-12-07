#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_143e26430.h"
#include "americas/src/sub_story/game/peds/peds_143e263f0.h"

uint128_t sub_143e26430(uint128_t a1, struct s_143e26430_1 *a2)
{
    if (a2 != NULL) {
        a2->f0x0_32 = 0;
        a2->f0x18_64 = 0;
        a2->f0x20_32 = 0;
        a2->f0x10_8 = 1;
        a2->f0x38_64 = 0;
        *(uint128_u *)((void *)a2 + 40) = 0;
        a1 = 0;
    }
    return a1;
}
