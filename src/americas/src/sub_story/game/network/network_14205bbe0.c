#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14205bbe0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140013e80.h"
#include "americas/src/sub_story/game/control/control_140019da0.h"
#include "americas/src/sub_story/game/network/network_14003bd80.h"
#include "americas/src/sub_story/game/camera/camera_14013b010.h"
#include "americas/src/sub_story/game/physics/physics_14033e6a0.h"
#include "americas/src/sub_story/game/peds/peds_1404b6840.h"
#include "americas/src/sub_story/game/peds/peds_14053f610.h"
#include "americas/src/sub_story/game/peds/peds_14053f620.h"
#include "americas/src/sub_story/game/peds/peds_14053f650.h"
#include "americas/src/sub_story/game/audio/audio_140637fe0.h"
#include "americas/src/sub_story/game/frontend/frontend_140b7d9c0.h"
#include "americas/src/sub_story/game/peds/peds_140dd72b0.h"
#include "americas/src/sub_story/game/renderer/renderer_140dd72d0.h"
#include "americas/src/sub_story/game/renderer/renderer_140dd7330.h"
#include "americas/src/sub_story/game/peds/peds_1450e0d10.h"
#include "americas/src/sub_story/game/task/ai_1452f70d0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

void sub_14205bbe0(struct s_140dd76f0_0 *a1, struct s_14205bbe0_1 *a2, uint128_t a3, uint8_t a4, uint8_t a5, uint64_t a6, uint64_t a7, uint8_t a8)
{
    uint64_t v1, v2, v4, v12;
    uint8_t v3, v5;
    struct s_140dd72d0_1 *v6;
    uint128_t v7, v8;
    struct s_14205bbe0_38 *v9;
    uint32_t v10, v11;
    uint8_t local_18a8[24];
    uint8_t local_1890[8];
    uint8_t local_1888[12];
    uint8_t local_1878[5632];
    uint8_t local_278[548];

    __chkstk();
    sub_14053f620(local_1878);
    *(uint64_u *)local_278 = 1000;
    *(uint64_u *)&local_278[8] = 123;
    *(uint32_u *)&local_278[508] = 0x1ffff;
    *(uint64_u *)&local_278[512] = 0;
    *(uint64_u *)&local_278[520] = 0x100000000;
    *(uint32_u *)&local_278[528] = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    v2 = *(uint64_u *)v1;
    if (v2 == 0) {
        *(uint32_u *)&local_278[532] = 0;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v2 = *(uint64_u *)v1;
    }
    if (v2 == 0) {
        *(uint32_u *)&local_278[536] = 0;
    }
    *(uint8_t *)&local_278[540] = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v2 = *(uint64_u *)v1;
    }
    if (v2 == 0) {
        *(uint32_u *)&local_278[544] = 0;
    }
    v3 = a5;
    *(uint8_t *)&local_278[532] = *(uint8_t *)&local_278[532] | 1;
    if (a4 != 0) {
        v4 = a2->f0x8_64;
        if (v4 == 0) {
            v4 = *(uint64_u *)(a2->f0x0_64 + 16) + 8;
        }
        a3 = insert128(a3, as_u32(as_f32((uint32_t)a3) * *(float_u *)v4), 0, 32);
    }
    v5 = a8;
    if (v3 == 0) {
        a3 = insert128(a3, as_u32(as_f32((uint32_t)a3) - a2->f0x10_f32), 0, 32);
    }
    v6 = (struct s_140dd72d0_1 *)a6;
    v7 = insert128(a3, (uint32_t)-(int32_t)!(as_f32((uint32_t)a3) < 0.0f), 0, 32);
    if (v5 != 0) {
        v8 = a3;
    } else {
        v8 = 0;
    }
    v9 = (struct s_14205bbe0_38 *)a7;
    sub_140dd72b0(local_278, v_select32x4(v7, a3, v8));
    *(uint8_t *)&local_278[532] = *(uint8_t *)&local_278[532] & 0xfe;
    sub_14053f650(local_278, a2->f0x0_64);
    sub_140dd72d0(local_278, v6);
    if (*(int32_u *)&g_14ab767b8 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_14ab767b8);
        if (*(uint32_u *)&g_14ab767b8 == -1) {
            *(uint64_u *)&g_14ab767a0 = 0;
            sub_1450e1440(&g_14ab767a8, 0);
            sub_1455db934(&g_14ab767b8);
        }
    }
    if ((uint8_t)sub_140b7d9c0(v9, &g_14ab767a0) != 0) {
        v10 = v9->f0x0_32;
        v11 = v9->f0x4_32;
        v12 = sub_1452f70d0(v10, v11, 0, 0);
        sub_14053f610(local_278, (uint32_t)v12);
        sub_140019da0(v11, local_1890);
        *(uint64_u *)&local_18a8[16] = 0;
        *(uint128_t *)local_18a8 = 0;
        *(uint32_u *)&local_1890[4] = v10;
        sub_1406382b0(local_1878, local_18a8);
    }
    *(uint32_u *)&local_1888[8] = 0xffffffff;
    sub_140dd76f0(a1, local_1878, local_1888, 0);
    *(uint64_u *)&local_278[8] = 123;
    sub_1404b6840(local_1878);
    return;
}
