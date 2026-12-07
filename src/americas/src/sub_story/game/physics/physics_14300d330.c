#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_14300d330.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_14300d330(struct s_14300d330_0 *a1)
{
    v256_t v1;
    uint32_t v2;

    if (__builtin_expect(!!(*(int32_u *)&g_147f02844 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
        sub_1455db8cc(&g_147f02844);
        if (*(uint32_u *)&g_147f02844 == -1) {
            v1 = *(v256_t *)&g_14616a680;
            *(uint32_u *)&g_147f02840 = 0x307fecff;
            *(v256_t *)&g_147f02820 = v1;
            atexit(sub_14300d3d0);
            sub_1455db934(&g_147f02844);
        }
    }
    v2 = *(uint32_u *)&g_147f02824;
    a1->f0x0_64 = (uint64_t)&g_147f02828;
    a1->f0x8_32 = v2;
    return;
}

void sub_14300d3d0(void)
{
    *(uint64_u *)&g_147f02820 = 7;
    return;
}

void sub_14300d3e0(struct s_14300d3e0_0 *a1)
{
    v256_t v1;
    uint32_t v2;

    if (__builtin_expect(!!(*(int32_u *)&g_147f02804 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
        sub_1455db8cc(&g_147f02804);
        if (*(uint32_u *)&g_147f02804 == -1) {
            v1 = *(v256_t *)&g_14616a6a0;
            *(uint32_u *)&g_147f02800 = 0x6b3face4;
            *(v256_t *)&g_147f027e0 = v1;
            atexit(sub_14300d480);
            sub_1455db934(&g_147f02804);
        }
    }
    v2 = *(uint32_u *)&g_147f027e4;
    a1->f0x0_64 = (uint64_t)&g_147f027e8;
    a1->f0x8_32 = v2;
    return;
}

void sub_14300d480(void)
{
    *(uint64_u *)&g_147f027e0 = 7;
    return;
}
