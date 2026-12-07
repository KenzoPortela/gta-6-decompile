#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_141f93310.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/stats/FileIdx.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

uint64_t class_1462043a0__vf3(void)
{
    uint64_t v1;

    if (*(int32_u *)&g_1476d1a58 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_1476d1a58);
        if (*(uint32_u *)&g_1476d1a58 == -1) {
            *(uint64_u *)&g_1476d1a40 = 0x574f5f444d565451;
            *(uint32_u *)&g_1476d1a47 = 0x21655257;
            *(uint8_t *)g_1476d1a4b = 0;
            atexit(sub_142632120);
            sub_1455db934(&g_1476d1a58);
        }
    }
    if (*(uint8_t *)g_1476d1a4b == 0) {
        *(uint8_t *)g_1476d1a4b = 1;
        v1 = 0xfffffffffffffff5;
        do {
            *(uint8_t *)(g_1476d1a57 + v1) = (uint8_t)(v1 + 34) ^ *(uint8_t *)(g_1476d1a4b + v1);
            v1 = v1 + 1;
        } while (v1 != 0);
    }
    return (uint64_t)&g_1476d1a4c;
}
