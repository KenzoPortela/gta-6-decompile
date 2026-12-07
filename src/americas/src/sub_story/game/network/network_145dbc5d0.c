#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145dbc5d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14129d500.h"
#include "americas/src/sub_story/game/network/network_143dec830.h"
#include "americas/src/sub_story/game/network/network_143df3410.h"
#include "americas/src/sub_story/game/network/network_143df3500.h"
#include "americas/src/sub_story/game/network/network_143df38c0.h"
#include "americas/src/sub_story/game/network/network_143df3a80.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_145dbc5d0(void *a1, void *a2)
{
    uint64_t local_48;

    if (*(int32_u *)&g_1498c9a00 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_1498c9a00);
        if (*(uint32_u *)&g_1498c9a00 == -1) {
            *(uint64_u *)&g_1498c9970 = 0xffff0000;
            *(uint128_t *)&g_1498c9960 = 0;
            *(uint32_u *)&g_1498c9978 = 0xffffffff;
            *(uint128_u *)&g_1498c997c = 0;
            *(uint64_u *)&g_1498c998a = 0;
            *(uint32_u *)&g_1498c9992 = 0xffff;
            *(uint16_u *)&g_1498c9996 = 0;
            *(uint32_u *)&g_1498c9998 = 0xffffffff;
            *(uint128_u *)&g_1498c999c = 0;
            *(uint64_u *)&g_1498c99aa = 0;
            *(uint32_u *)&g_1498c99b2 = 0xffff;
            *(uint16_u *)&g_1498c99b6 = 0;
            *(uint32_u *)&g_1498c99b8 = 0xffffffff;
            *(uint128_u *)&g_1498c99bc = 0;
            *(uint64_u *)&g_1498c99ca = 0;
            *(uint32_u *)&g_1498c99d2 = 0xffff;
            *(uint16_u *)&g_1498c99d6 = 0;
            *(uint32_u *)&g_1498c99d8 = 0xffffffff;
            *(uint64_u *)&g_1498c99ea = 0;
            *(uint128_u *)&g_1498c99dc = 0;
            *(uint32_u *)&g_1498c99f2 = 0xffff;
            *(uint16_u *)&g_1498c99f6 = 0;
            *(uint64_u *)&g_1498c99f8 = 0xffffffff;
            sub_1455db934(&g_1498c9a00);
        }
    }
    local_48 = 48;
    sub_14129d500(&g_1498c9960, 0x9b7c2ce0, &local_48, 0x80000013, 1, 0, sub_143df3410, 4);
    local_48 = 54;
    sub_14129d500(&g_1498c9980, 0x6cc86906, &local_48, 0x8000002e, 1, 1, sub_143df3780, 4);
    local_48 = 49;
    sub_14129d500(&g_1498c99a0, 0xf55a2453, &local_48, 0x80000011, 1, 1, sub_143df3840, 4);
    local_48 = 48;
    sub_14129d500(&g_1498c99c0, 0x7d8fbfba, &local_48, 0x80000013, 1, 0, sub_143df3a00, 4);
    local_48 = 49;
    sub_14129d500(&g_1498c99e0, 0xe0840a01, &local_48, 0x80000011, 1, 1, sub_143df3a80, 4);
    *(uint32_u *)a1 = 160;
    *(uint64_u *)a2 = 0x8000000000000501;
    return;
}
