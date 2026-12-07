#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_141f933d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/stats/FileIdx.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

uint64_t class_146204720__vf3(void)
{
    uint64_t v1;

    if (*(int32_u *)&g_1476d1b5c > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_1476d1b5c);
        if (*(uint32_u *)&g_1476d1b5c == -1) {
            *(uint64_u *)&g_1476d1b42 = 0xb4e0e1f4e2e8e1ff;
            *(uint64_u *)&g_1476d1b3c = 0xe1fffcf4fde6e4e1;
            *(uint8_t *)g_1476d1b4a = 0;
            atexit(sub_142632580);
            sub_1455db934(&g_1476d1b5c);
        }
    }
    if (*(uint8_t *)g_1476d1b4a == 0) {
        *(uint8_t *)g_1476d1b4a = 1;
        v1 = 0xfffffffffffffff2;
        do {
            *(uint8_t *)(g_1476d1b59 + v1) = (uint8_t)(v1 - 75) ^ *(uint8_t *)(g_1476d1b4a + v1);
            v1 = v1 + 1;
        } while (v1 != 0);
    }
    return (uint64_t)&g_1476d1b4b;
}
