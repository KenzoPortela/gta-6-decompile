#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_141f92c10.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/stats/stats_14262dd60.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

uint64_t class_146203b30__vf3(void)
{
    uint64_t v1;

    if (*(int32_u *)&g_1476d1dc8 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_1476d1dc8);
        if (*(uint32_u *)&g_1476d1dc8 == -1) {
            *(uint32_u *)&g_1476d1db4 = 0xc194edff;
            *(uint64_u *)&g_1476d1dac = 0xe9efe4eef7fde1f3;
            *(uint8_t *)g_1476d1db8 = 0;
            atexit(sub_14262e380);
            sub_1455db934(&g_1476d1dc8);
        }
    }
    if (*(uint8_t *)g_1476d1db8 == 0) {
        *(uint8_t *)g_1476d1db8 = 1;
        v1 = 0xfffffffffffffff4;
        do {
            *(uint8_t *)(g_1476d1dc5 + v1) = (uint8_t)(v1 - 62) ^ *(uint8_t *)(g_1476d1db8 + v1);
            v1 = v1 + 1;
        } while (v1 != 0);
    }
    return (uint64_t)&g_1476d1db9;
}
