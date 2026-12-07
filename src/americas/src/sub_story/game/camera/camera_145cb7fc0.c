#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_145cb7fc0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/stats/FileIdx.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

uint64_t class_1462045d0__vf3(void)
{
    uint64_t v1;

    if (*(int32_u *)&g_1476d1af8 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_1476d1af8);
        if (*(uint32_u *)&g_1476d1af8 == -1) {
            *(uint64_u *)&g_1476d1adf = 0xebb3bba7b3a8a0b2;
            *(uint64_u *)&g_1476d1ad8 = 0xb2adabbeb790929b;
            *(uint8_t *)g_1476d1ae7 = 0;
            atexit(sub_142632450);
            sub_1455db934(&g_1476d1af8);
        }
    }
    if (*(uint8_t *)g_1476d1ae7 == 0) {
        *(uint8_t *)g_1476d1ae7 = 1;
        v1 = 0xfffffffffffffff1;
        do {
            *(uint8_t *)(g_1476d1af7 + v1) = (uint8_t)(v1 - 20) ^ *(uint8_t *)(g_1476d1ae7 + v1);
            v1 = v1 + 1;
        } while (v1 != 0);
    }
    return (uint64_t)&g_1476d1ae8;
}
