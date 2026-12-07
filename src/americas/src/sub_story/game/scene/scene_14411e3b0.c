#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14411e3b0.h"
#include "americas/src/sub_story/game/peds/peds_14017c310.h"
#include "americas/src/sub_story/game/streaming/streaming_140388080.h"
#include "americas/src/sub_story/game/scene/scene_1405286a0.h"
#include "americas/src/sub_story/game/scene/scene_140a78f00.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/streaming/streaming_144fb81a0.h"
#include "americas/src/sub_story/game/task/ai_144fdef30.h"
#include "americas/src/sub_story/game/peds/peds_145033df0.h"

float sub_14411e3b0(struct s_14411e3b0_0 *a1, uint128_t a2)
{
    void *v1, *v2;
    uint32_t v3, v23;
    struct s_14411e3b0_32 *v4;
    struct s_14411e3b0_33 *v5;
    float v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v21, v22;
    uint128_t v18, v19, v20;
    uint64_t v24;
    uint8_t local_98[12];
    uint8_t local_88[12];

    v1 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    if (*(uint8_t *)(v1 + 48) != 3) {
        a1->f0x130_32 = 0;
        return 0.0f;
    }
    v2 = v1 + 156;
    v3 = *(uint32_u *)v2;
    v4 = (struct s_14411e3b0_32 *)sub_144fdf400(v3);
    v5 = (struct s_14411e3b0_33 *)sub_144d9f7c0(v3);
    if (((v4 != NULL) & (v5 != NULL)) == 0) {
        a1->f0x130_32 = 0;
        return 0.0f;
    }
    v6 = as_f32((uint32_t)sub_140a78f00(v1));
    if (!f32_lessgreater(v6, 0.0f)) {
        if (!f32_unordered(v6, 0.0f)) {
            v7 = 49.033253f;
            goto L_b9;
        }
    }
    v8 = v4->f0x5f14_f32;
    if (!f32_lessgreater(v8, 0.0f)) {
        if (!f32_unordered(v8, 0.0f)) {
            v7 = 49.033253f;
            goto L_b9;
        }
    }
    v9 = v8 / v6;
    if (0.0f > v9) {
        v7 = 49.033253f;
    } else {
        v10 = f32_min_x86(1.0f, v9);
        if (!(v10 > 0.0f)) {
            v7 = 49.033253f;
        } else {
            v11 = f32_fma(v10, -0.0039999997f, 0.005f);
            v7 = as_f32((uint32_t)v_select32x4(insert128(0x3f800000, (uint32_t)-(int32_t)(v11 < 0.001f), 0, 32), u128(0x411ce80b411ce80b, 0x411ce80b411ce80b), insert128(0x3ba3d70a, as_u32(f32_min_x86(0.005f, v11) * 9806.65f), 0, 32)));
        }
    }
L_b9:
    sub_144fb81a0(sub_145033e90(v5), local_88, 1);
    v12 = *(float_u *)&local_88[8];
    v13 = f32_max_x86(as_f32(as_u32(v12) ^ 0x80000000), v12);
    sub_144fb81a0(sub_144ecfea0(v5), local_98, 1);
    v14 = *(float_u *)&local_98[8];
    v15 = a1->f0x134_f32;
    v16 = v5->f0x1490_f32 * 200.0f * f32_max_x86(f32_max_x86(as_f32(as_u32(v14) ^ 0x80000000), v14), v13);
    v17 = a1->f0x130_f32;
    v18 = v_shuffle32x4((uint128_t)as_u32(v16), (uint128_t)as_u32(v15), 0, 4, 2, 3);
    v19 = v_fmax_x86_32x4(v18 ^ u128(0x8000000080000000, 0x8000000080000000), v18);
    v20 = v_shuffle32x4(v19, v19, 1, 1, 3, 3);
    v21 = f32_max_x86(3.4f, as_f32((uint32_t)v_select32x4(insert128(v20, (uint32_t)-(int32_t)(as_f32((uint32_t)v20) < as_f32((uint32_t)v19)), 0, 32), (uint128_t)as_u32(v16), (uint128_t)as_u32(f32_fma(as_f32((uint32_t)a2) * 0.5f, v16 - v15, v15)))));
    a1->f0x134_f32 = v21;
    v22 = f32_fma(f32_max_x86(0.0f, f32_fma(f32_fma(v21, 500.0f, 210.0f), v17 * v17 * -0.07f * as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v17 < 0.0f), u128(0xbf800000bf800000, 0xbf800000bf800000), ~(uint128_t)(uint32_t)-(int32_t)(v17 == 0.0f) & 0x3f800000)), v7)), as_f32((uint32_t)a2) * 0.014285714f, v17);
    v23 = as_u32(v22);
    a1->f0x130_f32 = v22;
    v24 = sub_144e6ea40(*(uint32_u *)v2);
    if (v24 == 0) {
        return as_f32(v23);
    }
    sub_14017c310(sub_144e6e9f0(v24), 0x569963c6, (void *)a1 + 304, 1);
    return a1->f0x130_f32;
}
