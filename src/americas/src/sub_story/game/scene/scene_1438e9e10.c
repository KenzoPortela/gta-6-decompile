#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1438e9e10.h"
#include "americas/src/sub_story/game/scene/scene_1418c5930.h"

float sub_1438e9e10(struct s_1438e9e10_0 *a1, uint128_t a2, uint64_t a3)
{
    float v1, v2, v5, v6, v8, v9, v12, v13;
    int32_t v3, v10;
    uint64_t v4, v7;
    void *v11;

    v1 = a1->f0xa4_f32;
    v2 = f32_max_x86(as_f32((uint32_t)a2 & 0x7fffffff), 1.1920929e-7f);
    if (!(0.0f > as_f32((uint32_t)a2))) {
        v3 = (int32_t)a3 > -1 ? (uint32_t)a3 : (uint32_t)(a3 + 3);
        v4 = (uint32_t)a3 - ((uint32_t)v3 & 0xfffffffc);
        v5 = f32_min_x86(a1->f0xa8_f32, v1 + v2);
        a1->f0xa4_f32 = v5;
        v6 = v5 - v1;
        v7 = ((uint64_t)(uint32_t)(v3 >> 2) << 4) + a1->f0x0_64;
        v8 = f32_min_x86(v6 + *(float_u *)(v7 + (v4 << 2)), 1.0f);
        v9 = v6;
    } else {
        v10 = (int32_t)a3 > -1 ? (uint32_t)a3 : (uint32_t)(a3 + 3);
        v4 = (uint32_t)a3 - ((uint32_t)v10 & 0xfffffffc);
        v7 = ((uint64_t)(uint32_t)(v10 >> 2) << 4) + a1->f0x0_64;
        v11 = (void *)(v7 + (v4 << 2));
        v12 = f32_min_x86(*(float_u *)v11, f32_min_x86(v1, v2));
        a1->f0xa4_f32 = v1 - v12;
        v8 = *(float_u *)v11 - v12;
        v9 = v12;
    }
    *(float_u *)(v7 + (v4 << 2)) = v8;
    v13 = v1 - a1->f0xa4_f32;
    if (!(1e-6f >= f32_max_x86(as_f32(as_u32(v13) ^ 0x80000000), v13))) {
        a1->f0xb9_8 = a1->f0xb9_8 | 2;
    }
    return v9 * as_f32((uint32_t)v_select32x4(insert128(a2, (uint32_t)-(int32_t)(as_f32((uint32_t)a2) < 0.0f), 0, 32), u128(0xbf800000bf800000, 0xbf800000bf800000), ~insert128(a2, (uint32_t)-(int32_t)(as_f32((uint32_t)a2) == 0.0f), 0, 32) & 0x3f800000));
}
