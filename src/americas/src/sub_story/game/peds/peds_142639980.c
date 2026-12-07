#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142639980.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_1400f8c10.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/physics/physics_1401ce7c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/camera/camera_140d8c280.h"
#include "americas/src/sub_story/game/camera/camera_141b32940.h"
#include "americas/src/sub_story/game/peds/peds_142639ba0.h"
#include "americas/src/sub_story/game/audio/audio_145024b40.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_142639980(uint8_t a1, void *a2, struct s_142639980_2 *a3, uint32_t a4)
{
    uint64_t v1, v2, v6, v7, v8, v9;
    uint32_t v3, v4, v5;
    uint8_t local_355;
    uint32_t local_354;
    uint64_t local_350;
    uint64_t local_348;
    uint8_t local_340[17];
    uint8_t local_319[89];
    uint8_t local_2b1[89];
    uint8_t local_258[104];

    local_355 = a1;
    local_354 = 0;
    *(v256_u *)local_258 = v256(0, 0, 0, 0);
    *(uint128_t *)&local_258[32] = *(uint128_t *)a2;
    *(uint64_u *)&local_258[48] = 0;
    *(uint8_t *)&local_258[56] = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)&g_14ab7740c;
    *(uint32_u *)&local_258[88] = 109;
    *(uint128_u *)&local_258[72] = 0;
    *(uint128_u *)&local_258[60] = 0;
    *(uint32_u *)&local_258[76] = 0x20000;
    *(uint32_u *)&local_258[92] = 2;
    *(uint64_u *)&local_340[8] = 0;
    *(uint8_t *)&local_340[16] = 1;
    *(ptr_u *)local_340 = (void *)&g_1466d3e00;
    v2 = (uint64_t)local_319 & 0xfffffffffffffff0;
    *(uint64_u *)&local_258[96] = v1;
    if (v2 != 0) {
        *(ptr_u *)v2 = &local_354;
    }
    *(ptr_u *)&local_319[65] = (void *)sub_142639ba0;
    *(ptr_u *)&local_319[73] = (void *)sub_1401167b0;
    *(ptr_u *)&local_319[81] = (void *)sub_140004380;
    *(uint128_u *)&local_2b1[65] = 0;
    *(uint64_u *)&local_2b1[81] = 0;
    sub_145024b40(local_258, local_340);
    if (a3 == NULL) {
        v3 = 0;
    } else {
        v4 = local_354;
        v5 = a3->f0xc8_32;
        local_348 = v4;
        local_350 = v5;
        v6 = v4 == 0 ? (uint64_t)v4 : (uint64_t)&local_348;
        if (v5 == 0x393f91e2 || v5 == 0) {
            v7 = 0;
        } else {
            v7 = (uint64_t)&local_350;
        }
        sub_140d8e2d0(0xe2c1401b, &local_355, v7, v6, 0);
        v3 = v5;
    }
    *(uint128_t *)&g_1476cff70 = *(uint128_t *)a2;
    if (a1 == 0) {
        if (a4 == 1) {
            *(uint8_t *)&g_1476cfb51 = *(uint8_t *)&g_1476cfb51 | 0x10;
        }
        *(uint32_u *)&g_1476cff60 = 0;
        *(uint128_t *)&g_1476cff70 = 0;
    } else {
        *(uint8_t *)&g_1476cfb51 = *(uint8_t *)&g_1476cfb51 | 4;
        if (v3 == 0) {
            v3 = local_354;
        }
        *(uint32_u *)&g_1476cff60 = v3;
        *(uint128_t *)&g_1476cfce0 = *(uint128_t *)a2;
        *(uint32_u *)&g_1476cfcd0 = v3;
    }
    *(ptr_u *)local_340 = (void *)&g_1466d3e00;
    v8 = *(uint64_u *)&local_2b1[81];
    if (v8 != 0) {
        ((fn_t)v8)((uint64_t)local_2b1 & 0xfffffffffffffff0);
    }
    v9 = *(uint64_u *)&local_319[81];
    if (v9 != 0) {
        ((fn_t)v9)(v2);
    }
    return;
}
