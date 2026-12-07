#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14513b9d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_14014ca70.h"
#include "americas/src/sub_story/game/control/control_140bbed00.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

struct s_14513b9d0_0 *sub_14513b9d0(struct s_14513b9d0_0 *a1, void *a2, float a3)
{
    uint32_t v1, v2;

    *(uint128_t *)a1 = *(uint128_t *)a2;
    a1->f0x10_32 = as_u32(a3);
    *(v256_u *)((void *)a1 + 40) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 56) = v256(0, 0, 0, 0);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v1 = a1->f0x40_32 | 0x48;
        v2 = a1->f0x4c_32 | 4;
    } else {
        v1 = 72;
        v2 = 4;
    }
    a1->f0x58_32 = *(uint32_u *)&g_14a15e2c0;
    a1->f0x5c_16 = 0;
    a1->f0x60_64 = 0x4000000040400000;
    a1->f0x68_8 = 0;
    a1->f0x6c_64 = 0xffffffff00000000;
    a1->f0x40_32 = v1;
    a1->f0x4c_32 = v2;
    return a1;
}
