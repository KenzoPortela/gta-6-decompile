#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145321940.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_1404cf920.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

struct s_145321940_0 *sub_145321940(struct s_145321940_0 *a1)
{
    *(uint64_u *)a1 = 0x7f7fffff7f7fffff;
    *(uint64_u *)((void *)a1 + 8) = 0x7f7fffff7f7fffff;
    *(uint64_u *)((void *)a1 + 16) = 0xff7fffffff7fffff;
    *(uint64_u *)((void *)a1 + 24) = 0xff7fffffff7fffff;
    *(uint128_t *)((void *)a1 + 32) = 0;
    a1->f0x50_64 = 0;
    a1->f0x58_32 = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    *(uint128_t *)((void *)a1 + 112) = 0;
    a1->f0x80_64 = 0;
    a1->f0x240_64 = 0;
    *(uint128_t *)((void *)a1 + 176) = 0;
    return a1;
}
