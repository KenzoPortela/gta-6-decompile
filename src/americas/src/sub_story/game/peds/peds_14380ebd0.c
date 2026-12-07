#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14380ebd0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/frontend/frontend_140789fe0.h"
#include "americas/src/sub_story/game/scene/scene_1418c5930.h"
#include "americas/src/sub_story/game/scene/scene_1438e9f30.h"
#include "americas/src/sub_story/game/scene/scene_1438eba20.h"
#include "americas/src/sub_story/game/frontend/frontend_145a4ef00.h"

void sub_14380ebd0(struct s_14380ebd0_0 *a1, struct s_14380ebd0_1 *a2)
{
    float v1, v2, v3, v4, v7, v8, v10, v11, v12, v13;
    struct s_14380ebd0_32 *v5;
    struct s_14380ebd0_33 *v6;
    struct s_1418c5b60_0 *v9;
    uint128_t v14;
    uint64_t v15;

    if ((a1->f0x4a0_8 & 0xc) == 0) {
        v1 = a2->f0x7c_f32;
        *(uint32_u *)(a2->f0x8_64 + 76) = ~(uint128_t)(uint32_t)-(int32_t)(v1 < 0.0f) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v1)), 0, 32);
        a1->f0x3ac_32 = 0;
    } else {
        v2 = a1->f0x444_f32;
        v3 = f32_min_x86(v2, a2->f0x80_f32) - a2->f0x74_f32;
        if (1e-6f >= f32_max_x86(as_f32(as_u32(v3) ^ 0x80000000), v3)) {
            return;
        }
        v4 = v2 * 1.1111112f;
        v5 = (struct s_14380ebd0_32 *)a2->f0x8_64;
        v6 = (struct s_14380ebd0_33 *)a2->f0x0_64;
        v5->f0x4c_32 = 0x3f800000;
        v7 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v4 < 0.0f), u128(0x3f8000003f800000, 0x3f8000003f800000), ~insert128(0x3f800000, (uint32_t)-(int32_t)(1.0f < v4), 0, 32) & insert128(0x3f800000, as_u32(1.0f - v4), 0, 32)));
        v5->f0x50_f32 = f32_min_x86(1.0f, v7 * v7);
        v8 = a2->f0x48_f32 * 1000.0f;
        a1->f0x3ac_f32 = f32_fma(-v8, a2->f0x7c_f32, v8);
        v9 = (struct s_1418c5b60_0 *)a2->f0x30_64;
        if (v9 != NULL) {
            v10 = v2 + -1.0f;
            v11 = a2->f0x84_f32;
            v12 = f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v10) ^ u128(0x8000000080000000, 0x8000000080000000))), v10);
            sub_1438eba20(v9, !(1e-6f >= v12));
            if (1e-6f >= v12) {
                a1->f0x444_32 = 0x3f800000;
            } else {
                sub_1418c5b60(v9);
            }
            v13 = a1->f0x3ac_f32 * 0.001f / v11;
            v14 = ~(uint128_t)(uint32_t)-(int32_t)(v13 < 0.0f) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v13)), 0, 32);
            sub_1438e9f30(v9, v14);
            a1->f0x3ac_f32 = f32_max_x86(f32_fma(as_f32((uint32_t)v14), v11 * -1000.0f, a1->f0x3ac_f32), 0.0f);
            sub_145a4f190(a2->f0x28_64, 1); return;
        }
        v15 = v6->f0x38_64 + 28;
        *(uint8_t *)v15 = *(uint8_t *)v15 | 0x20;
    }
    return;
}
