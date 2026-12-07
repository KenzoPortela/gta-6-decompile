#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_14300d5a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_14300d5a0(struct s_14300d5a0_0 *a1)
{
    uint32_t v1;

    if (__builtin_expect(!!(*(int32_u *)&g_147f02868 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
        sub_1455db8cc(&g_147f02868);
        if (*(uint32_u *)&g_147f02868 == -1) {
            *(uint64_u *)&g_147f02860 = 0x307fecff1e86490c;
            *(uint64_u *)&g_147f02850 = 0x400000004;
            *(uint64_u *)((void *)&g_147f02850 + 8) = 0x6b3face47595c190;
            atexit(sub_14300d640);
            sub_1455db934(&g_147f02868);
        }
    }
    v1 = *(uint32_u *)&g_147f02854;
    a1->f0x0_64 = (uint64_t)&g_147f02858;
    a1->f0x8_32 = v1;
    return;
}

void sub_14300d640(void)
{
    *(uint64_u *)&g_147f02850 = 4;
    return;
}
