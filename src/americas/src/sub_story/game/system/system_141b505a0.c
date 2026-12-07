#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_141b505a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

struct s_141b505a0_0 *sub_141b505a0(struct s_141b505a0_0 *a1)
{
    a1->f0x20_64 = 0;
    *(v256_u *)a1 = v256(0, 0, 0, 0);
    sub_141b505d0(a1);
    return a1;
}

void sub_141b505d0(struct s_141b505d0_0 *a1)
{
    int32_t v1, v3;
    uint32_t v2, v4;

    v1 = *(uint32_u *)&g_147b94284;
    if (v1 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_147b94284);
        v2 = *(uint32_u *)&g_147b94284;
        if (v2 != -1) {
            v3 = v2;
        } else {
            *(uint64_u *)&g_147b94278 = 0;
            *(uint32_u *)&g_147b94280 = 0;
            sub_1455db934(&g_147b94284);
            v3 = *(uint32_u *)&g_147b94284;
        }
    } else {
        v3 = v1;
    }
    a1->f0x20_64 = *(uint64_u *)&g_147b94278;
    if (v3 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_147b94284);
        v4 = *(uint32_u *)&g_147b94284;
        if (v4 != -1) {
            v3 = v4;
        } else {
            *(uint64_u *)&g_147b94278 = 0;
            *(uint32_u *)&g_147b94280 = 0;
            sub_1455db934(&g_147b94284);
            v3 = *(uint32_u *)&g_147b94284;
        }
    }
    *(ptr_u *)&g_147b94278 = a1;
    if (v3 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_147b94284);
        if (*(uint32_u *)&g_147b94284 == -1) {
            *(uint64_u *)&g_147b94278 = 0;
            *(uint32_u *)&g_147b94280 = 0;
            sub_1455db934(&g_147b94284);
        }
    }
    *(uint32_u *)&g_147b94280 = *(uint32_u *)&g_147b94280 + 1;
    return;
}
