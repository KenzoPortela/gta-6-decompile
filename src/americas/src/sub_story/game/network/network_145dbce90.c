#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145dbce90.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/audio/audio_14129d500.h"
#include "americas/src/sub_story/game/network/network_143dec830.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_145dbce90(void)
{
    uint64_t local_8;

    if (*(int32_u *)&g_1498c6290 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_1498c6290);
        if (*(uint32_u *)&g_1498c6290 == -1) {
            *(uint64_u *)&g_1498c6280 = 0xffff0000;
            *(uint128_t *)&g_1498c6270 = 0;
            *(uint64_u *)&g_1498c6288 = 0xffffffff;
            sub_1455db934(&g_1498c6290);
        }
    }
    local_8 = 54;
    sub_14129d500(&g_1498c6270, 0x61b0768, &local_8, 0x80000000, 1, 1, sub_140004380, 48);
    return;
}

void sub_145dbcf50(void)
{
    uint64_t local_28;

    if (*(int32_u *)&g_1498c6300 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_1498c6300);
        if (*(uint32_u *)&g_1498c6300 == -1) {
            *(uint64_u *)&g_1498c62b0 = 0xffff0000;
            *(uint128_t *)&g_1498c62a0 = 0;
            *(uint32_u *)&g_1498c62b8 = 0xffffffff;
            *(uint128_u *)&g_1498c62bc = 0;
            *(uint64_u *)&g_1498c62ca = 0;
            *(uint32_u *)&g_1498c62d2 = 0xffff;
            *(uint16_u *)&g_1498c62d6 = 0;
            *(uint32_u *)&g_1498c62d8 = 0xffffffff;
            *(uint128_u *)&g_1498c62dc = 0;
            *(uint64_u *)&g_1498c62ea = 0;
            *(uint32_u *)&g_1498c62f2 = 0xffff;
            *(uint16_u *)&g_1498c62f6 = 0;
            *(uint64_u *)&g_1498c62f8 = 0xffffffff;
            sub_1455db934(&g_1498c6300);
        }
    }
    local_28 = 49;
    sub_14129d500(&g_1498c62a0, 0x7a0c6faf, &local_28, 0x80000011, 1, 1, sub_140004380, 48);
    local_28 = 48;
    sub_14129d500(&g_1498c62c0, 0xea07a8bf, &local_28, 0x80000013, 1, 0, sub_140004380, 48);
    local_28 = 54;
    sub_14129d500(&g_1498c62e0, 0x717574a7, &local_28, 0x80000000, 1, 1, sub_140004380, 48);
    return;
}
