#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1436ccbd0.h"
#include "americas/src/sub_story/game/network/network_1436ccb80.h"

uint128_t sub_1436ccbd0(uint128_t a1, struct s_1436ccbd0_1 *a2)
{
    if (a2 != NULL) {
        a2->f0x0_64 = 0;
        a2->f0x8_32 = 0;
        a2->f0x40_64 = 0;
        a2->f0x48_32 = 0;
        a2->f0x20_32 = 0;
        *(uint128_u *)((void *)a2 + 16) = 0;
        *(uint128_u *)((void *)a2 + 40) = 0;
        a2->f0x38_8 = 1;
        a1 = 0;
    }
    return a1;
}
