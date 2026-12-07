#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145db99d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14129d500.h"
#include "americas/src/sub_story/game/frontend/frontend_1418e8ff0.h"
#include "americas/src/sub_story/game/network/network_143dec830.h"
#include "americas/src/sub_story/game/network/network_143df7410.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_145db99d0(void)
{
    uint64_t local_8;

    if (*(int32_u *)&g_1498c71b0 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_1498c71b0);
        if (*(uint32_u *)&g_1498c71b0 == -1) {
            *(uint64_u *)&g_1498c71a0 = 0xffff0000;
            *(uint128_t *)&g_1498c7190 = 0;
            *(uint64_u *)&g_1498c71a8 = 0xffffffff;
            sub_1455db934(&g_1498c71b0);
        }
    }
    local_8 = 48;
    sub_14129d500(&g_1498c7190, 0x9b7c2ce0, &local_8, 0x80000013, 1, 0, sub_143df7410, 4);
    return;
}

void sub_145db9a90(void *a1, void *a2, void *a3)
{
    if (*(int32_u *)&g_1498c71d8 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_1498c71d8);
        if (*(uint32_u *)&g_1498c71d8 == -1) {
            *(uint32_u *)&g_1498c71d4 = 0;
            *(uint64_u *)&g_1498c71cc = 0;
            sub_1455db934(&g_1498c71d8);
        }
    }
    sub_1418e8ff0(&g_1498c71c0, 0x477e620e346fee8d, *(uint32_u *)a3, 140, 8, 3, 35);
    *(uint32_u *)a3 = *(uint32_u *)a3 + 8;
    *(uint64_u *)a1 = 0;
    *(uint64_u *)a2 = 1;
    return;
}
