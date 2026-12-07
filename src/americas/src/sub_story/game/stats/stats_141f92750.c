#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_141f92750.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_14262c510.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

uint64_t class_146204410__vf3(void)
{
    uint64_t v1;

    if (*(int32_u *)&g_1476d1a74 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_1476d1a74);
        if (*(uint32_u *)&g_1476d1a74 == -1) {
            *(uint64_u *)&g_1476d1a5c = 0xe2f0e0fbf4edede6;
            *(uint32_u *)&g_1476d1a63 = 0xaafde6e2;
            *(uint8_t *)g_1476d1a67 = 0;
            atexit(sub_14262c510);
            sub_1455db934(&g_1476d1a74);
        }
    }
    if (*(uint8_t *)g_1476d1a67 == 0) {
        *(uint8_t *)g_1476d1a67 = 1;
        v1 = 0xfffffffffffffff5;
        do {
            *(uint8_t *)(g_1476d1a73 + v1) = (uint8_t)(v1 - 85) ^ *(uint8_t *)(g_1476d1a67 + v1);
            v1 = v1 + 1;
        } while (v1 != 0);
    }
    return (uint64_t)&g_1476d1a68;
}
