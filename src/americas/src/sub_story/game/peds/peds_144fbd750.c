#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_144fbd750.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/control/control_14001a4d0.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/peds/peds_14036d3f0.h"
#include "americas/src/sub_story/game/scene/scene_142c15de0.h"
#include "americas/src/sub_story/game/camera/camera_144e26e60.h"
#include "americas/src/sub_story/game/peds/peds_144ed8b80.h"
#include "americas/src/sub_story/game/physics/physics_144fbd980.h"
#include "americas/src/sub_story/game/task/ai_145310cd0.h"

void sub_144fbd750(struct s_144fbd750_0 *a1)
{
    struct s_144fbd7e0_1 *v1;
    void *v2;
    uint64_t v3;

    v1 = (struct s_144fbd7e0_1 *)sub_145310cd0(a1->f0x8_64);
    v2 = (void *)sub_144fbe030(a1->f0x7e_8);
    v3 = *(uint64_u *)(*(uint64_u *)v2 + 8);
    if (v3 == (uint64_t)sub_144fbd840) {
        sub_144fbd840(64, __noarg, a1); return;
    }
    if (v3 == (uint64_t)sub_14001a4d0) {
        return;
    }
    if (v3 != (uint64_t)sub_144fbd7e0) {
        ((fn_t)v3)(v2, v1, a1); return;
    }
    sub_144fbd7e0(224, v1, a1); return;
}

uint64_t sub_144fbd7e0(uint64_t a1, struct s_144fbd7e0_1 *a2, struct s_144fbd7e0_2 *a3)
{
    uint8_t v1;

    if (__builtin_expect(!!((uint8_t)sub_14036d3f0(a3->f0x64_32) != 0), 0)) {
        return sub_142c15de0(a2->f0x9c_32, a3);
    }
    v1 = *(uint8_t *)(a3->f0x40_64 + 60);
    return sub_144e26e60(a2, v1 != 255 ? (uint32_t)v1 : 0xffffffff, 1);
}

uint128_t sub_144fbd840(uint64_t a1, void *a2, struct s_144fbd840_2 *a3)
{
    uint128_t v1, v2, v3, v4, v5, v8, v11, v12;
    float v6, v7, v9, v10, v13;

    ((void (*)(FD_ANYARGS))sub_144fbd980)(a3,   &v1);
    if (__builtin_expect(!!((uint8_t)sub_144fbdf10(*(uint8_t *)(a3->f0x50_64 + 2)) == 0), 0)) {
        v2 = v_select32x4(insert128(v1, (uint32_t)-(int32_t)(as_f32((uint32_t)v1) < -3.1415927f), 0, 32), u128(0xbf800000bf800000, 0xbf800000bf800000), insert128(0x40490fdb, as_u32(f32_min_x86(3.1415927f, as_f32((uint32_t)v1)) * 0.31830987f), 0, 32));
    } else if (0.0f > as_f32((uint32_t)v1)) {
        ((int16_t (*)(FD_ANYARGS))sub_144ed97a0)(insert128(v1, a3->f0x7a_16, 0, 16),   &v3);
        v4 = v3 ^ u128(0x8000000080000000, 0x8000000080000000);
        v5 = v_select32x4(insert128(v3, (uint32_t)-(int32_t)!(as_f32((uint32_t)v3) <= as_f32((uint32_t)v4)), 0, 32), v4, u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb));
        if (__builtin_expect(!!(as_f32((uint32_t)v5) > as_f32((uint32_t)v1)), 0)) {
            v6 = as_f32((uint32_t)v1) / as_f32((uint32_t)v5);
            v1 = v5;
            v7 = f32_min_x86(v6, as_f32(as_u32(v6) ^ 0x80000000));
        } else {
            v7 = -1.0f;
        }
        v2 = insert128(v1, as_u32((as_f32((uint32_t)v1) - as_f32((uint32_t)v5)) * v7 / as_f32((uint32_t)v5) + v7), 0, 32);
    } else {
        ((int16_t (*)(FD_ANYARGS))sub_144ed97a0)(insert128(v1, a3->f0x7c_16, 0, 16),   &v8);
        v9 = as_f32((uint32_t)v_select32x4(insert128(v8, (uint32_t)-(int32_t)!(as_f32((uint32_t)v8) <= 0.0f), 0, 32), v8, u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb)));
        if (__builtin_expect(!!(as_f32((uint32_t)v1) > v9), 0)) {
            v10 = as_f32((uint32_t)v1) / v9;
            v11 = insert128(v1, as_u32(v10), 0, 32) ^ u128(0x8000000080000000, 0x8000000080000000);
            v12 = insert128(v11, as_u32(f32_max_x86(as_f32((uint32_t)v11), v10)), 0, 32);
            v13 = v9;
        } else {
            v12 = 0x3f800000;
            v13 = as_f32((uint32_t)v1);
        }
        v2 = insert128(v12, as_u32(as_f32((uint32_t)v12) * v13 / v9), 0, 32);
    }
    return v2;
}
