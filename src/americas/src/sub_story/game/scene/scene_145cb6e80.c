#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_145cb6e80.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_14262c770.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

uint64_t class_146204250__vf3(void)
{
    uint64_t v1;

    if (*(int32_u *)&g_1476d1a24 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_1476d1a24);
        if (*(uint32_u *)&g_1476d1a24 == -1) {
            *(uint64_u *)&g_1476d1a0d = 0x1a4d564259565752;
            *(uint64_u *)g_1476d1a08 = 0x5657524d465f4348;
            *(uint8_t *)&g_1476d1a15 = 0;
            atexit(sub_14262c770);
            sub_1455db934(&g_1476d1a24);
        }
    }
    if (*(uint8_t *)&g_1476d1a15 == 0) {
        *(uint8_t *)&g_1476d1a15 = 1;
        v1 = 14;
        do {
            *(uint8_t *)(g_1476d1a08 + v1) = *(uint8_t *)(g_1476d19fa + v1) ^ (uint8_t)v1;
            v1 = v1 + 1;
        } while (v1 != 27);
    }
    return (uint64_t)&g_1476d1a16;
}
