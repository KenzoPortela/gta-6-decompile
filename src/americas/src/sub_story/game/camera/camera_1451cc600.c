#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1451cc600.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_1401e7170.h"
#include "americas/src/sub_story/game/scene/scene_14025f620.h"
#include "americas/src/sub_story/game/camera/camera_1403093e0.h"
#include "americas/src/sub_story/game/camera/camera_140309440.h"
#include "americas/src/sub_story/game/camera/camera_1403096d0.h"
#include "americas/src/sub_story/game/audio/audio_140386b20.h"
#include "americas/src/sub_story/game/scene/scene_1406386d0.h"
#include "americas/src/sub_story/game/camera/camera_1413c0de0.h"
#include "americas/src/sub_story/game/scene/scene_141559160.h"
#include "americas/src/sub_story/game/renderer/renderer_141830ff0.h"
#include "americas/src/sub_story/game/streaming/streaming_1422b4780.h"
#include "americas/src/sub_story/game/camera/camera_142a47020.h"
#include "americas/src/sub_story/game/frontend/frontend_144ec8b40.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_1451cc600(struct class_14619acd0 *a1, struct s_1451cc600_1 *a2, struct s_142a47340_3 *a3, void *a4, uint32_t a5)
{
    uint32_t v1;
    uint64_t v2;
    struct s_1451cc800_1 *v3;
    uint128_t v4;
    uint8_t v5;
    struct s_142a47340_0 *v6;

    v1 = a5;
    if (!(0.0f > a1->f0x10_f32)) {
        return;
    }
    if (__builtin_expect(!!(*(int32_u *)&g_147bc7d64 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
        sub_1455db8cc(&g_147bc7d64);
        if (*(uint32_u *)&g_147bc7d64 == -1) {
            sub_1413c0de0(&g_147bc7d48);
            sub_1455db934(&g_147bc7d64);
        }
    }
    v2 = (uint64_t)a1->vt->vf22;
    if (v2 == (uint64_t)sub_140309440) {
        v3 = (struct s_1451cc800_1 *)sub_140309440(a1);
    } else if (v2 != (uint64_t)sub_140309440) {
        if (v2 != (uint64_t)class_14619acd0__vf22) {
            v3 = (struct s_1451cc800_1 *)((fn_t)v2)(a1);
        } else {
            v3 = (struct s_1451cc800_1 *)class_14619acd0__vf22(a1);
        }
    } else {
        v3 = (struct s_1451cc800_1 *)sub_140309440(a1);
    }
    v4 = sub_1451cc800(v1, v3 != NULL ? (uint64_t)v3 : (uint64_t)&g_147bc7d48);
    v5 = a2->f0x65_8;
    if (__builtin_expect(!!((v5 & 0x10) == 0 || a1->f0x24_8 == 0), 1)) {
        a2->f0x24_32 = v4;
        a2->f0x38_32 = v4;
        a2->f0x4c_32 = v4;
        a2->f0x10_32 = 0;
        a2->f0x65_8 = v5 & 0xef;
        a2->f0x60_32 = a2->f0x60_32 + 1;
    } else {
        v6 = *(ptr_u *)a4;
        if (v6 != NULL) {
            sub_142a47340(v6, v4, a1->f0x20_32, a3, a2);
        }
    }
    return;
}

void *sub_1451cc760(void)
{
    return *(ptr_u *)&g_1474f8ac8;
}

int8_t sub_1451cc770(struct s_1451cc770_0 *a1)
{
    return a1->f0x415_8;
}

uint64_t sub_1451cc780(uint64_t a1)
{
    return a1 + 1039;
}

void *sub_1451cc790(void)
{
    return *(ptr_u *)&g_147c32790;
}

int8_t sub_1451cc7a0(void *a1, uint8_t a2)
{
    struct s_1451cc7a0_32 *v1;

    sub_144ec8b40();
    v1 = (struct s_1451cc7a0_32 *)sub_1451cc7d0();
    return sub_1451cc7e0(v1->f0x20_16, v1->f0x60_64, a2);
}

void *sub_1451cc7d0(void)
{
    return *(ptr_u *)&g_1474f8a98;
}

int8_t sub_1451cc7e0(uint16_t a1, uint64_t a2, uint8_t a3)
{
    return ((a1 != 0) & ~a3) | (a2 != 0);
}

uint128_t sub_1451cc800(uint128_t a1, struct s_1451cc800_1 *a2)
{
    float v1, v2, v3, v4, v6, v7, v8, v9;
    uint8_t v5, v10;
    bool v11;
    uint128_t v12, v13, v14;

    v1 = a2->f0x14_f32;
    v2 = a2->f0x8_f32;
    v3 = a2->f0xc_f32;
    v4 = as_f32((uint32_t)a1) - v1;
    v5 = (uint32_t)v_fcmp_ole32x4((uint128_t)as_u32(v2), a1) & (uint32_t)v_fcmp_ole32x4(a1, (uint128_t)as_u32(v1));
    v6 = a2->f0x18_f32;
    v7 = v6 - v1;
    v8 = as_f32((uint32_t)a1) - v3;
    v9 = v2 - v3;
    v10 = v_fcmp_une32x4(0, (uint128_t)as_u32(v9)) & v_fcmp_une32x4(0, insert128(a1, as_u32(v8), 0, 32));
    v11 = ((uint8_t)((uint32_t)v_fcmp_une32x4(0, insert128(a1, as_u32(v4), 0, 32)) & (uint32_t)v_fcmp_une32x4(0, (uint128_t)as_u32(v7))) & 1) == 0;
    if (__builtin_expect(!!(v11 || (v10 & 1) == 0), 0)) {
        if ((v5 & 1) != 0) {
            return a2->f0x0_32;
        }
        if (as_f32((uint32_t)a1) > v1 && v1 > 0.0f && !(as_f32((uint32_t)a1) > v6)) {
            if (v11) {
                v12 = 0x3f800000;
                v13 = a2->f0x0_32;
                v14 = a2->f0x10_32;
                return v_select32x4(insert128(v12, (uint32_t)-(int32_t)(as_f32((uint32_t)v12) < as_f32((uint32_t)v14)), 0, 32), v14, insert128(v13, as_u32(f32_min_x86(as_f32((uint32_t)v13), as_f32((uint32_t)v12))), 0, 32));
            }
            v12 = insert128(0x3f800000, as_u32(1.0f - v4 / v7), 0, 32);
            v13 = a2->f0x0_32;
            v14 = a2->f0x10_32;
            return v_select32x4(insert128(v12, (uint32_t)-(int32_t)(as_f32((uint32_t)v12) < as_f32((uint32_t)v14)), 0, 32), v14, insert128(v13, as_u32(f32_min_x86(as_f32((uint32_t)v13), as_f32((uint32_t)v12))), 0, 32));
        }
        if (__builtin_expect(!!(v2 > as_f32((uint32_t)a1) && !(v3 > as_f32((uint32_t)a1))), 0)) {
            if ((v10 & 1) != 0) {
                v12 = insert128(a1, as_u32(v8 / v9), 0, 32);
                v13 = a2->f0x0_32;
                v14 = a2->f0x4_32;
                return v_select32x4(insert128(v12, (uint32_t)-(int32_t)(as_f32((uint32_t)v12) < as_f32((uint32_t)v14)), 0, 32), v14, insert128(v13, as_u32(f32_min_x86(as_f32((uint32_t)v13), as_f32((uint32_t)v12))), 0, 32));
            }
            v12 = 0;
            v13 = a2->f0x0_32;
            v14 = a2->f0x4_32;
            return v_select32x4(insert128(v12, (uint32_t)-(int32_t)(as_f32((uint32_t)v12) < as_f32((uint32_t)v14)), 0, 32), v14, insert128(v13, as_u32(f32_min_x86(as_f32((uint32_t)v13), as_f32((uint32_t)v12))), 0, 32));
        }
    } else {
        if (__builtin_expect(!!((v5 & 1) != 0), 1)) {
            return a2->f0x0_32;
        }
        if (as_f32((uint32_t)a1) > v1 && v1 > 0.0f && !(as_f32((uint32_t)a1) > v6)) {
            v12 = insert128(0x3f800000, as_u32(1.0f - v4 / v7), 0, 32);
            v13 = a2->f0x0_32;
            v14 = a2->f0x10_32;
            return v_select32x4(insert128(v12, (uint32_t)-(int32_t)(as_f32((uint32_t)v12) < as_f32((uint32_t)v14)), 0, 32), v14, insert128(v13, as_u32(f32_min_x86(as_f32((uint32_t)v13), as_f32((uint32_t)v12))), 0, 32));
        }
        if (v2 > as_f32((uint32_t)a1) && !(v3 > as_f32((uint32_t)a1))) {
            v12 = insert128(a1, as_u32(v8 / v9), 0, 32);
            v13 = a2->f0x0_32;
            v14 = a2->f0x4_32;
            return v_select32x4(insert128(v12, (uint32_t)-(int32_t)(as_f32((uint32_t)v12) < as_f32((uint32_t)v14)), 0, 32), v14, insert128(v13, as_u32(f32_min_x86(as_f32((uint32_t)v13), as_f32((uint32_t)v12))), 0, 32));
        }
    }
    if (as_f32((uint32_t)a1) > v6) {
        return a2->f0x10_32;
    }
    if (!(v3 > as_f32((uint32_t)a1))) {
        return a2->f0x0_32;
    }
    return a2->f0x4_32;
}
