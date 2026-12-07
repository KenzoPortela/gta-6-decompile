#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145db5d20.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/script/script_141b68800.h"
#include "americas/src/sub_story/game/network/network_143dec830.h"
#include "americas/src/sub_story/game/network/network_143dfda50.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_145db5d20(void *a1)
{
    uint8_t local_100[32];
    uint8_t local_e0[32];
    uint8_t local_c0[32];
    uint8_t local_a0[32];
    uint8_t local_80[32];
    uint8_t local_60[32];
    uint8_t local_40[32];

    if (*(int32_u *)&g_1498c5490 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_1498c5490);
        if (*(uint32_u *)&g_1498c5490 == -1) {
            sub_141b68800(local_100, 0x92bd65715d35bcb6, 0x80000000, 14, 15, 4);
            sub_141b68800(local_e0, 0xb8d2d6e6754f06e6, 0x80000011, 12, 0xffffffff, 0);
            sub_141b68800(local_c0, 0xa27e12e959df583f, 0x80000011, 13, 0xffffffff, 0);
            sub_141b68800(local_a0, 0x922688ca7109ce81, 0x8000000b, 17, 0xffffffff, 0);
            sub_141b68800(local_80, 0x7b57a2ee8701db6a, 0x80000011, 18, 0xffffffff, 0);
            sub_141b68800(local_60, 0x4b3955383a73cd7c, 0x80000000, 19, 0xffffffff, 0);
            sub_141b68800(local_40, 0x900ddba33b775667, 0x8000000b, 4, 0xffffffff, 0);
            *(uint32_u *)&g_1498c53a8 = 7;
            memcpy(&g_1498c53b0, local_100, 224);
            *(uint32_u *)&g_1498c53ac = 7;
            atexit(sub_143dfda50);
            sub_1455db934(&g_1498c5490);
        }
    }
    *(uint16_u *)a1 = *(uint16_u *)&g_1498c53ac;
    return;
}
