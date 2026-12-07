#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145af72f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_14526cc10.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_145af72f0(void)
{
    uint32_t v1;

    *(uint128_t *)&g_14983c3f0 = 0;
    *(uint32_u *)&g_14983c400 = 0x41a00000;
    sub_145af7360();
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) != 0) {
        v1 = *(uint32_u *)&g_14983c460 | 0x152;
    } else {
        v1 = 338;
    }
    *(uint32_u *)&g_14983c460 = v1;
    return;
}

void sub_145af7360(void)
{
    *(uint32_u *)&g_14983c410 = 4114;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    *(uint64_u *)&g_14983c430 = 0;
    *(uint128_t *)&g_14983c420 = 0;
    *(uint64_u *)&g_14983c440 = 0x300000001;
    *(uint64_u *)((void *)&g_14983c440 + 8) = 0x200000006;
    *(uint32_u *)&g_14983c450 = 5;
    return;
}
