#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141f926a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_14262c2f0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

uint64_t class_146203910__vf3(void)
{
    uint64_t v1;

    if (*(int32_u *)&g_1476d1d28 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_1476d1d28);
        if (*(uint32_u *)&g_1476d1d28 == -1) {
            *(uint16_u *)&g_1476d1d14 = 239;
            *(uint64_u *)&g_1476d1d04 = 0xaaa9abb1b6afaf9c;
            *(uint64_u *)((void *)&g_1476d1d04 + 8) = 0xabb9adbfb9b6baa2;
            atexit(sub_14262c2f0);
            sub_1455db934(&g_1476d1d28);
        }
    }
    if (*(uint8_t *)g_1476d1d15 == 0) {
        *(uint8_t *)g_1476d1d15 = 1;
        v1 = 0xffffffffffffffef;
        do {
            *(uint8_t *)(g_1476d1d27 + v1) = (uint8_t)(v1 - 16) ^ *(uint8_t *)(g_1476d1d15 + v1);
            v1 = v1 + 1;
        } while (v1 != 0);
    }
    return (uint64_t)&g_1476d1d16;
}
