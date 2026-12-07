#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145dbd2d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/audio/audio_14129d500.h"
#include "americas/src/sub_story/game/network/network_143dec830.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_145dbd2d0(void)
{
    uint64_t local_30;

    if (*(int32_u *)&g_1498c5fd0 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_1498c5fd0);
        if (*(uint32_u *)&g_1498c5fd0 == -1) {
            *(uint64_u *)&g_1498c5f60 = 0xffff0000;
            *(uint128_t *)&g_1498c5f50 = 0;
            *(uint32_u *)&g_1498c5f68 = 0xffffffff;
            *(uint128_u *)&g_1498c5f6c = 0;
            *(uint64_u *)&g_1498c5f7a = 0;
            *(uint32_u *)&g_1498c5f82 = 0xffff;
            *(uint16_u *)&g_1498c5f86 = 0;
            *(uint32_u *)&g_1498c5f88 = 0xffffffff;
            *(uint128_u *)&g_1498c5f8c = 0;
            *(uint64_u *)&g_1498c5f9a = 0;
            *(uint32_u *)&g_1498c5fa2 = 0xffff;
            *(uint16_u *)&g_1498c5fa6 = 0;
            *(uint32_u *)&g_1498c5fa8 = 0xffffffff;
            *(uint128_u *)&g_1498c5fac = 0;
            *(uint64_u *)&g_1498c5fba = 0;
            *(uint32_u *)&g_1498c5fc2 = 0xffff;
            *(uint16_u *)&g_1498c5fc6 = 0;
            *(uint64_u *)&g_1498c5fc8 = 0xffffffff;
            sub_1455db934(&g_1498c5fd0);
        }
    }
    local_30 = 944;
    sub_14129d500(&g_1498c5f50, 0xedddfa98, &local_30, 0x80000013, 3, 0, sub_140004380, 48);
    local_30 = 49;
    sub_14129d500(&g_1498c5f70, 0x8e244a88, &local_30, 0x8000000b, 1, 1, sub_140004380, 48);
    local_30 = 49;
    sub_14129d500(&g_1498c5f90, 0x56ba4f1e, &local_30, 0x80000011, 1, 1, sub_140004380, 48);
    local_30 = 54;
    sub_14129d500(&g_1498c5fb0, 0x76ccbbaf, &local_30, 0x80000000, 1, 1, sub_140004380, 48);
    return;
}
