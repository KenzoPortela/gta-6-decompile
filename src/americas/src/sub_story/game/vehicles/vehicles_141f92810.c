#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141f92810.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_14262c630.h"
#include "americas/src/sub_story/game/camera/camera_14262d0b0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

uint64_t class_146204870__vf3(void)
{
    uint64_t v1;

    if (*(int32_u *)&g_1476d1bb0 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_1476d1bb0);
        if (*(uint32_u *)&g_1476d1bb0 == -1) {
            *(uint64_u *)&g_1476d1b98 = 0xfde1faf3fce5e5ee;
            *(uint32_u *)&g_1476d1b9f = 0xb2f5fcfd;
            *(uint8_t *)g_1476d1ba3 = 0;
            atexit(sub_14262c630);
            sub_1455db934(&g_1476d1bb0);
        }
    }
    if (*(uint8_t *)g_1476d1ba3 == 0) {
        *(uint8_t *)g_1476d1ba3 = 1;
        v1 = 0xfffffffffffffff5;
        do {
            *(uint8_t *)(g_1476d1baf + v1) = (uint8_t)(v1 - 77) ^ *(uint8_t *)(g_1476d1ba3 + v1);
            v1 = v1 + 1;
        } while (v1 != 0);
    }
    return (uint64_t)&g_1476d1ba4;
}

uint64_t class_1462049c0__vf3(void)
{
    uint64_t v1;

    if (*(int32_u *)&g_1476d1bf0 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_1476d1bf0);
        if (*(uint32_u *)&g_1476d1bf0 == -1) {
            *(uint32_u *)&g_1476d1bdc = 0x8dc2c4da;
            *(uint64_u *)&g_1476d1bd4 = 0xc8cdd0d9d2cbcfc4;
            *(uint8_t *)g_1476d1be0 = 0;
            atexit(sub_14262d0b0);
            sub_1455db934(&g_1476d1bf0);
        }
    }
    if (*(uint8_t *)g_1476d1be0 == 0) {
        *(uint8_t *)g_1476d1be0 = 1;
        v1 = 0xfffffffffffffff4;
        do {
            *(uint8_t *)(g_1476d1bed + v1) = (uint8_t)(v1 - 114) ^ *(uint8_t *)(g_1476d1be0 + v1);
            v1 = v1 + 1;
        } while (v1 != 0);
    }
    return (uint64_t)&g_1476d1be1;
}
