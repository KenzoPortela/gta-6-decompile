#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_145cb7530.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/stats/stats_14262dd60.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

uint64_t class_146203ac0__vf3(void)
{
    uint64_t v1;

    if (*(int32_u *)&g_1476d1da8 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_1476d1da8);
        if (*(uint32_u *)&g_1476d1da8 == -1) {
            *(uint64_u *)&g_1476d1d90 = 0x19011218050f1f0d;
            *(uint32_u *)&g_1476d1d97 = 0x52031519;
            *(uint8_t *)g_1476d1d9b = 0;
            atexit(sub_14262e1e0);
            sub_1455db934(&g_1476d1da8);
        }
    }
    if (*(uint8_t *)g_1476d1d9b == 0) {
        *(uint8_t *)g_1476d1d9b = 1;
        v1 = 0xfffffffffffffff5;
        do {
            *(uint8_t *)(g_1476d1da7 + v1) = (uint8_t)(v1 + 83) ^ *(uint8_t *)(g_1476d1d9b + v1);
            v1 = v1 + 1;
        } while (v1 != 0);
    }
    return (uint64_t)&g_1476d1d9c;
}
