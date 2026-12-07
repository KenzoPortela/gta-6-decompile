#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1427c6230.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/peds/peds_141d8e300.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int32_t sub_1427c6230(struct s_1427c6230_0 *a1)
{
    uint32_t v1;

    if (__builtin_expect(!!(*(int32_u *)&g_1478abab8 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
        sub_1455db8cc(&g_1478abab8);
        if (*(uint32_u *)&g_1478abab8 == -1) {
            *(uint64_u *)&g_1478abab0 = 0x72c838305305781b;
            *(uint64_u *)&g_1478abaa0 = 0x400000004;
            *(uint64_u *)((void *)&g_1478abaa0 + 8) = 0x776b20b82e50b2e8;
            atexit(sub_1427c62d0);
            sub_1455db934(&g_1478abab8);
        }
    }
    v1 = *(uint32_u *)&g_1478abaa4;
    a1->f0x0_64 = (uint64_t)&g_1478abaa8;
    a1->f0x8_32 = v1;
    return v1;
}

void sub_1427c62d0(void)
{
    *(uint64_u *)&g_1478abaa0 = 4;
    return;
}
