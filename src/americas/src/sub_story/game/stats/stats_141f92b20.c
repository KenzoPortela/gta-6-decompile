#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_141f92b20.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/stats/stats_14262dd30.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

uint64_t class_1462044f0__vf3(void)
{
    uint64_t v1;

    if (*(int32_u *)&g_1476d1ab4 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_1476d1ab4);
        if (*(uint32_u *)&g_1476d1ab4 == -1) {
            *(uint64_u *)&g_1476d1a9a = 0xe6a0b6a2b5a5b29e;
            *(uint64_u *)&g_1476d1a94 = 0xb29e96828b94969f;
            *(uint8_t *)g_1476d1aa2 = 0;
            atexit(sub_14262dd30);
            sub_1455db934(&g_1476d1ab4);
        }
    }
    if (*(uint8_t *)g_1476d1aa2 == 0) {
        *(uint8_t *)g_1476d1aa2 = 1;
        v1 = 0xfffffffffffffff2;
        do {
            *(uint8_t *)(g_1476d1ab1 + v1) = (uint8_t)(v1 - 25) ^ *(uint8_t *)(g_1476d1aa2 + v1);
            v1 = v1 + 1;
        } while (v1 != 0);
    }
    return (uint64_t)&g_1476d1aa3;
}
