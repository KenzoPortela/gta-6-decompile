#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_142a46ab0.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"

uint128_t sub_142a46ab0(uint128_t a1, struct s_142a46ab0_1 *a2)
{
    if (a2 != NULL) {
        *(uint64_u *)a2 = 0x4248000040600000;
        *(uint64_u *)((void *)a2 + 8) = 0x4348000042480000;
        a2->f0x10_32 = 0x42c80000;
        a1 = u128(0x4348000042480000, 0x4248000040600000);
    }
    return a1;
}
