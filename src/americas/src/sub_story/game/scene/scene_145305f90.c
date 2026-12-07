#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_145305f90.h"
#include "americas/src/sub_story/game/renderer/renderer_140b6fda0.h"

int32_t sub_145305f90(struct s_145305f90_0 *a1)
{
    uint32_t v1, v3;
    float v2, v6, v7, v11;
    uint128_t v4, v8, v9, v10;
    uint8_t v5;

    v1 = a1->f0x28_32;
    if (v1 == 2) {
        return v1;
    }
    v2 = a1->f0x18_f32;
    if (__builtin_expect(!!(a1->f0x34_8 == 1), 0)) {
        v3 = a1->f0x2c_32;
        if (__builtin_expect(!!(v3 == 2), 1)) {
            v4 = (uint128_t)as_u32(v2);
        } else {
            if (v3 != 1) {
                v5 = 0;
                v4 = (uint128_t)as_u32(v2);
            } else {
                v6 = a1->f0x30_f32 - v2;
                v7 = f32_max_x86(0.0f, v6);
                v8 = (uint128_t)as_u32(v6) ^ u128(0x8000000080000000, 0x8000000080000000);
                a1->f0x30_f32 = v7;
                v5 = v7 > 0.0f;
                v4 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v6 < as_f32((uint32_t)v8)), v8, (uint128_t)as_u32(v2));
            }
            a1->f0x34_8 = v5;
        }
    } else {
        v4 = (uint128_t)as_u32(v2);
    }
    if (v1 != 0) {
        v9 = insert128(v4, as_u32(as_f32((uint32_t)v4) * a1->f0x20_f32), 0, 32);
    } else {
        v10 = v4 ^ u128(0x8000000080000000, 0x8000000080000000);
        v9 = insert128(v10, as_u32(as_f32((uint32_t)v10) * a1->f0x24_f32), 0, 32);
    }
    v11 = as_f32((uint32_t)v9) + a1->f0x1c_f32;
    a1->f0x1c_32 = ~insert128(v9, (uint32_t)-(int32_t)(v11 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v11)), 0, 32);
    return v1;
}
