#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_145cb6c80.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_14262ad50.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

uint64_t class_1462048e0__vf3(void)
{
    uint64_t v1;

    if (*(int32_u *)&g_1476d1bd0 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_1476d1bd0);
        if (*(uint32_u *)&g_1476d1bd0 == -1) {
            *(uint32_u *)&g_1476d1bbc = 0x1c495f40;
            *(uint64_u *)&g_1476d1bb4 = 0x595b464a435c5e57;
            *(uint8_t *)g_1476d1bc0 = 0;
            atexit(sub_14262b8e0);
            sub_1455db934(&g_1476d1bd0);
        }
    }
    if (*(uint8_t *)g_1476d1bc0 == 0) {
        *(uint8_t *)g_1476d1bc0 = 1;
        v1 = 0xfffffffffffffff4;
        do {
            *(uint8_t *)(g_1476d1bcd + v1) = (uint8_t)(v1 + 29) ^ *(uint8_t *)(g_1476d1bc0 + v1);
            v1 = v1 + 1;
        } while (v1 != 0);
    }
    return (uint64_t)&g_1476d1bc1;
}
