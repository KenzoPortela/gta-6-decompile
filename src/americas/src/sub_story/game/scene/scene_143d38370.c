#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_143d38370.h"
#include "americas/src/sub_story/game/scene/scene_1400044d0.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/scene/scene_14144db10.h"
#include "americas/src/sub_story/game/scene/scene_145299a80.h"

void sub_143d38370(struct s_143d38370_0 *a1, uint128_t a2, struct s_143d38370_2 *a3, void *a4)
{
    float v1, v10, v11, v14, v15, v17, v18, v19, v20, v21, v22;
    uint8_t v2;
    bool v3, v13;
    uint128_t v4, v5, v6, v7, v8, v12, v16;
    void *v9;

    v1 = as_f32((uint32_t)v_select32x4(insert128(a2, (uint32_t)-(int32_t)(as_f32((uint32_t)a2) < -1.0f), 0, 32), u128(0xbf800000bf800000, 0xbf800000bf800000), insert128(0x3f800000, as_u32(f32_min_x86(1.0f, as_f32((uint32_t)a2))), 0, 32)));
    if (!(v1 > 0.0f)) {
        v2 = (0.0f > v1) & a1->f0x209_8;
    } else {
        v2 = 1;
        if (a1->f0x208_8 == 0) {
            v2 = (0.0f > v1) & a1->f0x209_8;
        }
    }
    v3 = !(v1 >= 0.0f);
    if ((v2 & 1) != 0) {
        v4 = 0;
    } else {
        v5 = v_shuffle32x4(v_fmul32x4(*(uint128_t *)((a1->f0x8_64 & 0xfffffffffffffff0) + 96), u128(0x3f800000, 0x0)), 0, 0, 1, 2, 7);
        v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
        v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
        v8 = ~insert128(v7, (uint32_t)-(int32_t)(as_f32((uint32_t)v7) < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, as_f32((uint32_t)v7))), 0, 32);
        v4 = insert128(v8, as_u32(as_f32((uint32_t)v8) * v1 * *(float_u *)(a4 + ((uint64_t)v3 << 2))), 0, 32);
    }
    v9 = (void *)a1 + 384;
    sub_14144db10(v9, *(uint32_u *)(a4 + 8), *(uint32_u *)(a4 + 12), *(uint32_u *)(a4 + 16));
    v10 = a3->f0x8_f32;
    v11 = as_f32((uint32_t)v4) - v10;
    v12 = insert128(v4, as_u32(v11), 0, 32);
    a1->f0x1a8_f32 = v11;
    v13 = f32_unordered(as_f32((uint32_t)v4), 0.0f);
    v14 = *(float_u *)(a4 + ((uint64_t)(0.0f > as_f32((uint32_t)v4) * v10) << 2) + 28);
    if (!f32_lessgreater(as_f32((uint32_t)v4), 0.0f) && !v13) {
        v15 = *(float_u *)(a4 + 36);
        if (v15 > 0.0f) {
            v14 = v15;
        }
    }
    v16 = sub_145299a80(v9, v12);
    v17 = a1->f0x1ac_f32;
    if (v2 != 0) {
        v16 = (uint128_t)as_u32(v17) ^ u128(0x8000000080000000, 0x8000000080000000);
    }
    if (v14 > 0.0f) {
        v18 = *(float_u *)&g_14abbef4c;
        v19 = v18 * as_f32(as_u32(v14) ^ 0x80000000);
        v16 = v_select32x4(insert128(v16, (uint32_t)-(int32_t)(as_f32((uint32_t)v16) < v19), 0, 32), (uint128_t)as_u32(v19), (uint128_t)as_u32(f32_min_x86(v18 * v14, as_f32((uint32_t)v16))));
    }
    v20 = as_f32((uint32_t)v16) + v17;
    a1->f0x1ac_f32 = v20;
    v21 = *(float_u *)(a4 + 24);
    if (0.0f > v21) {
        v22 = *(float_u *)(a4 + 20);
        if (v22 > 0.0f) {
            a1->f0x1ac_32 = v_select32x4(insert128(v16, (uint32_t)-(int32_t)(v20 < v21), 0, 32), (uint128_t)as_u32(v21), (uint128_t)as_u32(f32_min_x86(v22, v20)));
        }
    }
    return;
}
