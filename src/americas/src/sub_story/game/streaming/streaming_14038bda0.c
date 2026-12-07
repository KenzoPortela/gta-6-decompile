#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_14038bda0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_14014ca70.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

struct s_14038bda0_0 *sub_14038bda0(struct s_14038bda0_0 *a1)
{
    uint64_t v1, v2;

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    v2 = *(uint64_u *)v1;
    if (v2 == 0) {
        a1->f0x10_64 = 0;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v2 = *(uint64_u *)v1;
    }
    if (v2 == 0) {
        a1->f0x18_64 = 0;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    a1->f0x2c_32 = 0xffffffff;
    a1->f0x0_64 = 0;
    a1->f0x8_16 = 256;
    a1->f0xc_32 = 0x41f00000;
    a1->f0x24_32 = 0x41f00000;
    *(uint128_t *)&a1->f0x10_64 = 0;
    *(uint128_t *)((void *)a1 + 48) = 0;
    a1->f0x40_8 = 0;
    a1->f0x20_32 = *(uint32_u *)&g_14a15e2c0;
    a1->f0x28_32 = 0xffffffff;
    return a1;
}
