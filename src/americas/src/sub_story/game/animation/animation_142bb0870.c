#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_142bb0870.h"
#include "americas/src/sub_story/game/network/network_141fca8c0.h"

uint128_t sub_142bb0870(uint128_t a1, struct s_142bb0870_1 *a2)
{
    if (a2 != NULL) {
        a2->f0x0_64 = 0;
        a2->f0x8_32 = 0;
        a2->f0x30_64 = 0;
        a2->f0x38_32 = 0;
        *(uint128_u *)((void *)a2 + 16) = 0;
        *(uint128_u *)((void *)a2 + 28) = 0;
        a2->f0x40_64 = 0xffffffffffffffff;
        a2->f0x48_32 = 0xffffffff;
        a1 = 0;
    }
    return a1;
}
