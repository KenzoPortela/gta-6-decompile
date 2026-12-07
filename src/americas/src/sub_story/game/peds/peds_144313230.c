#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_144313230.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/system/system_140018bd0.h"
#include "americas/src/sub_story/game/control/control_14001a900.h"
#include "americas/src/sub_story/game/renderer/renderer_14002dec0.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/renderer/renderer_1401648f0.h"
#include "americas/src/sub_story/game/camera/camera_1401ff730.h"
#include "americas/src/sub_story/game/peds/peds_14042eb80.h"
#include "americas/src/sub_story/game/camera/camera_1404c8fd0.h"
#include "americas/src/sub_story/game/camera/camera_1405f3a40.h"
#include "americas/src/sub_story/game/peds/peds_140656c70.h"
#include "americas/src/sub_story/game/system/system_140e86880.h"
#include "americas/src/sub_story/game/peds/peds_142c20060.h"
#include "americas/src/sub_story/game/physics/physics_142c252e0.h"
#include "americas/src/sub_story/game/peds/peds_142c3f490.h"
#include "americas/src/sub_story/game/task/ai_142c5a9d0.h"
#include "americas/src/sub_story/game/peds/peds_142da2470.h"
#include "americas/src/sub_story/game/peds/peds_142da95c0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f96a30.h"
#include "americas/src/sub_story/game/script/script_14520f7a0.h"

void class_1465d37f0__vf1(uint64_t a1, struct s_144313230_1 *a2)
{
    struct s_144313230_32 *v1;
    struct s_144313280_1 *v2;

    v1 = (struct s_144313230_32 *)sub_144f96a30(a2->f0x80_64);
    if (v1 != NULL) {
        v2 = (struct s_144313280_1 *)sub_140656e00(v1->f0x18_64);
        if (v2 != NULL) {
            sub_144313280(sub_144e6ea20(a2, 0), v2); return;
        }
    }
    return;
}

void sub_144313280(struct s_144313280_0 *a1, struct s_144313280_1 *a2)
{
    struct s_144313280_32 *v1;
    struct s_144313280_33 *v2;
    struct s_144313280_34 *v3;
    struct s_142c25630_0 *v4;
    uint128_t v5, v8, v10;
    uint8_t v6;
    struct s_14042fa70_0 *v7;
    float v9, v11, v12, v13, v14;
    uint32_t local_5c;

    if (a1 == NULL) {
        return;
    }
    if (a1->f0x30_8 != 3) {
        return;
    }
    if ((uint32_t)sub_142da4bd0(a1) != 3) {
        return;
    }
    v1 = (struct s_144313280_32 *)sub_14520f7a0(a1->f0x9c_32);
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_144313280_33 *)sub_142da4c20(v1, 1);
    v3 = (struct s_144313280_34 *)sub_140e872e0(v2->f0x30_64, v2->f0x38_64);
    if (v3 == NULL) {
        return;
    }
    if ((v3->f0x84_8 & 0x20) == 0) {
        return;
    }
    v4 = (struct s_142c25630_0 *)sub_1405fe460(a1);
    if (v4 == NULL) {
        v5 = sub_142dae0b0(v1->f0x31c_32, 0);
        v6 = 0;
    } else {
        v6 = (uint8_t)sub_142c450d0(v4);
        v5 = sub_142c25630(v4, 0);
    }
    if (!(as_f32((uint32_t)v5) >= 0.0f)) {
        return;
    }
    sub_14042fa70(a2->f0x50_64, 0xfdf709f0, 0.0);
    local_5c = 0xbf800000;
    v7 = (struct s_14042fa70_0 *)a2->f0x50_64;
    if ((uint8_t)sub_1404c8fd0(v7, 0x3a28ef1d, &local_5c, 0) == 0) {
        v8 = 0;
    } else {
        v8 = local_5c;
    }
    v9 = f32_min_x86(1.0f, as_f32((uint32_t)v5));
    v10 = insert128(0x3f800000, as_u32(v9), 0, 32);
    if (v6 == 0) {
        v11 = *(float_u *)&g_14abbef4c;
        if (!(v9 > as_f32((uint32_t)v8))) {
            if (!(as_f32((uint32_t)v8) > v9)) {
                sub_14042fa70(v7, 0xb7fe0289, ~insert128(v8, (uint32_t)-(int32_t)(as_f32((uint32_t)v8) < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, as_f32((uint32_t)v8))), 0, 32));
                return;
            }
            v12 = as_f32((uint32_t)v8) - v11;
            if (!(v9 > v12)) {
                v8 = insert128(v8, as_u32(v12), 0, 32);
                sub_14042fa70(v7, 0xb7fe0289, ~insert128(v8, (uint32_t)-(int32_t)(as_f32((uint32_t)v8) < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, as_f32((uint32_t)v8))), 0, 32));
                return;
            }
        } else {
            v13 = v11 + as_f32((uint32_t)v8);
            if (!(v13 > v9)) {
                v8 = (uint128_t)as_u32(v13);
                sub_14042fa70(v7, 0xb7fe0289, ~insert128(v8, (uint32_t)-(int32_t)(as_f32((uint32_t)v8) < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, as_f32((uint32_t)v8))), 0, 32));
                return;
            }
        }
        v8 = v10;
    } else {
        v14 = v9 - as_f32((uint32_t)v8);
        if (0.01f > as_f32(as_u32(v14) & 0x7fffffff)) {
            return;
        }
        v8 = insert128(v8, as_u32(f32_fma(v14 * 6.0f, *(float_u *)&g_14abbef4c, as_f32((uint32_t)v8))), 0, 32);
    }
    sub_14042fa70(v7, 0xb7fe0289, ~insert128(v8, (uint32_t)-(int32_t)(as_f32((uint32_t)v8) < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, as_f32((uint32_t)v8))), 0, 32));
    return;
}
