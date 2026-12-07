#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14256d2a0.h"
#include "americas/src/sub_story/game/network/network_14256d260.h"

uint128_t sub_14256d2a0(uint128_t a1, struct s_14256d2a0_1 *a2)
{
    if (a2 != NULL) {
        a2->f0x20_32 = 0;
        *(v256_u *)a2 = v256(0, 0, 0, 0);
        a2->f0x24_16 = 0xffff;
        a2->f0x26_8 = 255;
        *(uint128_u *)((void *)a2 + 40) = 0;
        a1 = 0;
    }
    return a1;
}
