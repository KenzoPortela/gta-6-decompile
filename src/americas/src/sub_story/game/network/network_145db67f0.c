#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145db67f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/frontend/frontend_1418e8ff0.h"
#include "americas/src/sub_story/game/script/script_141b68800.h"
#include "americas/src/sub_story/game/network/network_143dec830.h"
#include "americas/src/sub_story/game/network/network_143dfc740.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_145db67f0(void *a1, void *a2)
{
    if (*(int32_u *)&g_1498c9948 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_1498c9948);
        if (*(uint32_u *)&g_1498c9948 == -1) {
            *(uint32_u *)&g_1498c9944 = 0;
            *(uint64_u *)&g_1498c993c = 0;
            sub_1455db934(&g_1498c9948);
        }
    }
    sub_1418e8ff0(&g_1498c9930, 0x8a3a568eae65ce25, 0, 0, 8, 3, 13);
    *(uint64_u *)a1 = 1;
    *(uint64_u *)a2 = 0;
    return;
}

void sub_145db68a0(void *a1)
{
    uint8_t local_168[32];
    uint8_t local_148[32];
    uint8_t local_128[32];
    uint8_t local_108[32];
    uint8_t local_e8[32];
    uint8_t local_c8[32];
    uint8_t local_a8[32];
    uint8_t local_88[32];
    uint8_t local_68[32];
    uint8_t local_48[32];

    if (*(int32_u *)&g_1498c9920 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_1498c9920);
        if (*(uint32_u *)&g_1498c9920 == -1) {
            sub_141b68800(local_168, 0x67e4dea7fc5df567, 0x8000000b, 3, 0xffffffff, 0);
            sub_141b68800(local_148, 0xba0a6bb53023d3a1, 0x8000000b, 4, 0xffffffff, 0);
            sub_141b68800(local_128, 0xa4b754353a1f130b, 0x8000000b, 5, 0xffffffff, 0);
            sub_141b68800(local_108, 0x7b0a020b58274863, 0x8000000b, 6, 0xffffffff, 0);
            sub_141b68800(local_e8, 0x5e64fcf41c19abbd, 0x8000000b, 7, 0xffffffff, 0);
            sub_141b68800(local_c8, 0x7def0e40e83914ee, 0x80000010, 8, 0xffffffff, 0);
            sub_141b68800(local_a8, 0xfbe4d1f4c617e4b6, 0x80000010, 9, 0xffffffff, 0);
            sub_141b68800(local_88, 0x93e3291447615634, 0x80000010, 10, 0xffffffff, 0);
            sub_141b68800(local_68, 0x83a174c0ac71a4a0, 0x80000010, 11, 0xffffffff, 0);
            sub_141b68800(local_48, 0x85aba9b89ca74e55, 0x80000010, 12, 0xffffffff, 0);
            *(uint32_u *)&g_1498c97d8 = 10;
            memcpy(&g_1498c97e0, local_168, 320);
            *(uint32_u *)&g_1498c97dc = 10;
            atexit(sub_143dfc740);
            sub_1455db934(&g_1498c9920);
        }
    }
    *(uint16_u *)a1 = *(uint16_u *)&g_1498c97dc;
    return;
}
