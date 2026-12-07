#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_145720130.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/network/network_140090e10.h"
#include "americas/src/sub_story/game/task/ai_1400ee6b0.h"
#include "americas/src/sub_story/game/animation/animation_140155e40.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1401ce460.h"
#include "americas/src/sub_story/game/audio/audio_1404fa0b0.h"
#include "americas/src/sub_story/game/scene/scene_140eceba0.h"
#include "americas/src/sub_story/game/task/ai_1414c57d0.h"
#include "americas/src/sub_story/game/audio/audio_14181d820.h"
#include "americas/src/sub_story/game/peds/peds_141a0a560.h"
#include "americas/src/sub_story/game/task/ai_141a0a670.h"
#include "americas/src/sub_story/game/peds/peds_141a824f0.h"
#include "americas/src/sub_story/game/peds/peds_1427a6fc0.h"
#include "americas/src/sub_story/game/task/ai_144f917a0.h"
#include "americas/src/sub_story/game/camera/camera_1450caf90.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/peds/peds_145155df0.h"
#include "americas/src/sub_story/game/peds/peds_1452e3a20.h"
#include "americas/src/sub_story/game/renderer/renderer_145302dc0.h"
#include "americas/src/sub_story/game/physics/physics_145456fd0.h"
#include "americas/src/sub_story/game/vfx/vfx_1454c5750.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_145720130(struct class_1461bf888 *a1, struct s_141a0a670_1 *a2, struct class_1463fbe50 *a3, struct s_145720130_3 *a4, uint16_t a5)
{
    uint16_t v1, v19;
    uint128_t v2, v4, v6, v10, v11, v12, v13, v14, v17;
    float v3, v5;
    struct s_145720130_33 *v7;
    struct s_145720130_35 *v8;
    struct s_145720130_36 *v9;
    struct s_1450caf90_0 *v15;
    struct s_1450caf90_0 *v16;
    struct s_1450cb0e0_0 *v18;
    struct s_1450cb0e0_0 *v20;
    uint8_t local_278[88];
    uint64_t local_220;
    uint8_t local_218[12];
    uint8_t local_208[40];
    uint8_t local_1d8[88];
    uint64_t local_180;
    uint8_t local_178[12];
    uint8_t local_168[40];
    uint8_t local_138[16];
    uint128_t local_128;
    uint8_t local_118[144];

    v1 = a5;
    sub_144f92060(((uint64_t)(a4)), ((struct s_1401a1ca0_37 *)(local_138)));
    v2 = sub_145456fd0(a4->f0xc_32);
    v3 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v2)), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
    v4 = fmodf(v3 + as_f32((uint32_t)v2), 6.2831855f);
    v5 = as_f32((uint32_t)v4) - v3;
    v6 = v_select32x4(insert128(v4, (uint32_t)-(int32_t)(v5 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v4, as_u32(v5), 0, 32));
    local_128 = *(uint128_u *)&g_14aaf3f98;
    sub_141a0a560(((struct s_141a0a560_0 *)(local_278)), local_138, v_select32x4(insert128(v2, (uint32_t)-(int32_t)(as_f32((uint32_t)v2) <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= 3.1415927f + as_f32((uint32_t)v2)), v2, v6), v6), ((struct s_140007b80_0 *)(&local_128)));
    sub_141a0a670(((struct s_141a0a670_0 *)(local_278)), a2, a4, v1, 0, 0, ((uint64_t)(&g_14aaf3f98)), 0xbf800000, ((uint64_t)(sub_1414c7a10)));
    v7 = (struct s_145720130_33 *)sub_1454c5750(((struct s_140321750_0 *)(a3)));
    if (v7 != NULL && ((uint32_t)v7->f0x38_16 & 0x75c) != 0) {
        v8 = (struct s_145720130_35 *)((struct class_1463fbe50 *)(a3))->vf67(0);
        if (v8 != NULL) {
            v9 = (struct s_145720130_36 *)sub_144f92180((__clobbered_rcx & 0xffffffffffffff00) | v8->f0x1c_8, v8->f0x20_64);
            if (v9 != NULL && v9->f0x30_8 == 4) {
                sub_1457204c0(((struct s_1427b0490_39 *)(local_278)), v9);
            }
        }
    }
    ((struct class_1461bf888 *)((struct class_1461bf888 *)local_118))->ctor_5();
    v10 = *(uint128_t *)local_278;
    v11 = *(uint128_u *)&local_278[20];
    v12 = *(uint128_u *)&local_278[36];
    *(uint32_u *)&local_1d8[16] = *(uint32_u *)&local_278[16];
    *(uint128_t *)local_1d8 = v10;
    *(uint128_u *)&local_1d8[20] = v11;
    v13 = *(uint128_u *)&local_278[48];
    *(uint128_u *)&local_1d8[36] = v12;
    *(uint128_u *)&local_1d8[48] = v13;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v14 = *(uint128_u *)&local_278[72];
    v15 = (struct s_1450caf90_0 *)local_220;
    *(uint32_u *)&local_1d8[64] = *(uint32_u *)&local_278[64];
    *(uint128_u *)&local_1d8[72] = v14;
    local_180 = (uint64_t)v15;
    if (v15 != NULL) {
        sub_1450caf90(v15, &local_180);
    }
    *(uint64_u *)local_178 = 0;
    *(uint32_u *)&local_178[8] = 0;
    sub_140eceba0(((struct s_140123730_33 *)(local_178)), ((struct s_140040120_33 *)(local_218)));
    v16 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_208));
    *(ptr_u *)local_168 = v16;
    if (v16 != NULL) {
        sub_1450caf90(v16, local_168);
    }
    v17 = *(uint128_t *)&local_208[16];
    *(uint64_u *)&local_168[32] = *(uint64_u *)&local_208[32];
    *(uint128_t *)&local_168[16] = v17;
    sub_141a83a60(a1, a2, ((struct s_141a83a60_2 *)(local_1d8)), ((struct class_1461bf888 *)(local_118)));
    v18 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_208));
    if (v18 != NULL) {
        sub_1450cb0e0(v18, local_208);
    }
    *(uint64_u *)local_208 = 0;
    v19 = *(uint16_u *)&local_218[10];
    if (v19 != 0) {
        sub_140155e40(((void *)(*(uint64_u *)local_218)), v19);
    }
    v20 = (struct s_1450cb0e0_0 *)local_220;
    if (v20 != NULL) {
        sub_1450cb0e0(v20, &local_220);
    }
    return;
}

void sub_1457204c0(struct s_1457204c0_0 *a1, struct s_145302dc0_1 *a2)
{
    void *v1;
    uint16_t v2;
    uint64_t v3, v4, v5, v6;

    v1 = (void *)a1->f0x60_64;
    v2 = a1->f0x68_16;
    if (v2 != 0) {
        v3 = (uint64_t)v2 << 3;
        v4 = 0;
        for (;;) {
            if (*(uint64_u *)(((char *)(v1)) + v4) == (uint64_t)a2) {
                return;
            }
            v4 = v4 + 8;
            if (v3 == v4) break;
        }
    }
    if (v2 != a1->f0x6a_16) {
        v5 = v2;
        v6 = v2;
    } else {
        sub_141822980(((struct s_140145b90_0 *)(((char *)((void *)a1)) + 96)), (uint64_t)v2 + 16, v2);
        v5 = a1->f0x68_16;
        v1 = (void *)a1->f0x60_64;
        v6 = v5;
    }
    a1->f0x68_16 = (uint32_t)v5 + 1;
    sub_145302dc0(((char *)(v1)) + (v6 << 3), a2); return;
}
