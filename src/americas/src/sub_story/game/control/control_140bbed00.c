#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_140bbed00.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_14014ca70.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

struct s_140bbed00_0 *sub_140bbed00(struct s_140bbed00_0 *a1)
{
    uint32_t v1, v2;

    *(uint64_u *)a1 = 0x7f7fffff7f7fffff;
    *(uint64_u *)((void *)a1 + 8) = 0x7f7fffff7f7fffff;
    a1->f0x10_32 = 0;
    *(v256_u *)((void *)a1 + 24) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 56) = v256(0, 0, 0, 0);
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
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
    a1->f0x40_32 = v1;
    a1->f0x6c_64 = 0xffffffff00000000;
    a1->f0x4c_32 = v2;
    return a1;
}
