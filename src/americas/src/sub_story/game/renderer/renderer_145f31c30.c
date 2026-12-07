#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145f31c30.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

struct s_145f31c30_0 *sub_145f31c30(struct s_145f31c30_0 *a1)
{
    a1->f0x48_64 = 0;
    *(v256_u *)((void *)a1 + 32) = v256(0, 0, 0, 0);
    a1->f0x50_64 = 0x3f800000bf800000;
    a1->f0x80_64 = 0;
    a1->f0x88_64 = 0x3f800000bf800000;
    *(uint128_t *)((void *)a1 + 144) = 0;
    a1->f0xa8_64 = 0x3f8000003f800000;
    *(uint128_t *)((void *)a1 + 176) = 0;
    a1->f0xc0_64 = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        a1->f0xc8_32 = 0;
    }
    return a1;
}
