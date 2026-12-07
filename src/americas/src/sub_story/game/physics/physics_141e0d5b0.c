#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_141e0d5b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_141e0d5b0(void)
{
    uint32_t v1;

    v1 = *(uint32_u *)&g_147bdcaec;
    *(uint32_u *)&g_147bdcf18 = 0;
    *(uint32_u *)&g_147bdcf20 = 0x447a0000;
    *(uint32_u *)&g_147bdcf24 = v1;
    *(uint32_u *)&g_147bdcf28 = 0x3f800000;
    *(v256_u *)&g_147bdcf2c = v256(0, 0, 0, 0);
    *(v256_u *)&g_147bdcf40 = v256(0, 0, 0, 0);
    *(uint8_t *)&g_147bdcf60 = 1;
    *(v256_u *)&g_147bdcf68 = v256(0, 0, 0, 0);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        *(uint64_u *)&g_147bdcfa8 = 0;
        *(v256_u *)&g_147bdcf88 = v256(0, 0, 0, 0);
    }
    return;
}
