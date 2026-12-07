#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1455745f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/camera/camera_1401ff510.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"

void sub_1455745f0(struct s_1455745f0_0 *a1, struct s_1455745f0_1 *a2, struct s_1455745f0_2 *a3, float a4)
{
    struct s_1401ff510_0 *v1;
    uint128_t v2, v3;
    float v4, v5, v6, v7, v8, v9, v10, v13, v14, v15, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26,
        v27, v28, v29;
    uint32_t v11, v16;
    bool v12;

    v1 = (struct s_1401ff510_0 *)sub_144e6e9f0(sub_144e6ea40(a3->f0x9c_32));
    v2 = sub_1401ff510(v1, 0xc822bf3b);
    v3 = sub_1401ff510(v1, 0xeb5a6ad6);
    v4 = a1->f0xb54_f32;
    v5 = a1->f0xb74_f32;
    v6 = a2->f0xe0_f32;
    v7 = as_f32(a2->f0xe4_32);
    if ((uint8_t)sub_144da28f0(a3->f0x9c_32) != 0) {
        v8 = 0.5f;
    } else {
        v8 = 1.0f;
    }
    v9 = v4 * v8;
    v10 = 1.0f / v5;
    v11 = f32_to_i64_trunc(f32_round_floor(v5 * a4));
    v12 = v11 == 0;
    if (v12) {
        v13 = 0.0f;
    } else {
        v14 = 0.0f;
        v15 = v6;
        v16 = v11;
        do {
            v17 = v10 / (v9 - v14);
            if (v17 > 1.0f) {
                v15 = as_f32((uint32_t)v2);
                goto continue_b8;
            }
            if (f32_max_x86(0.0f, v17) > 0.0f) {
                v18 = 1.0f / f32_fma(v17 * v17, 0.5f, v17 + 1.0f);
                v15 = f32_fma(as_f32((uint32_t)~(int32_t)-(int32_t)(v18 < 0.0f) & as_u32(f32_min_x86(1.0f, v18))), v15 - as_f32((uint32_t)v2), as_f32((uint32_t)v2));
            }
        continue_b8:
            v13 = v14 + v10;
            v14 = v13;
            v16 = v16 - 1;
        } while (v16 != 0);
        v6 = v15;
    }
    v19 = a4 - v13;
    if (v19 > 0.0f) {
        v20 = v19 / (v9 - a4);
        if (v20 > 1.0f) {
            v6 = as_f32((uint32_t)v2);
        } else if (f32_max_x86(0.0f, v20) > 0.0f) {
            v21 = 1.0f / f32_fma(v20 * v20, 0.5f, v20 + 1.0f);
            v6 = f32_fma(as_f32((uint32_t)~(int32_t)-(int32_t)(v21 < 0.0f) & as_u32(f32_min_x86(1.0f, v21))), v6 - as_f32((uint32_t)v2), as_f32((uint32_t)v2));
        }
    }
    v22 = a1->f0xb58_f32;
    if (v12) {
        v23 = 0.0f;
    } else {
        v24 = 0.0f;
        do {
            v25 = v10 / (v22 - v24);
            if (v25 > 1.0f) {
                v7 = as_f32((uint32_t)v3);
                goto continue_b18;
            }
            if (f32_max_x86(0.0f, v25) > 0.0f) {
                v26 = 1.0f / f32_fma(v25 * v25, 0.5f, v25 + 1.0f);
                v7 = f32_fma(as_f32((uint32_t)~(int32_t)-(int32_t)(v26 < 0.0f) & as_u32(f32_min_x86(1.0f, v26))), v7 - as_f32((uint32_t)v3), as_f32((uint32_t)v3));
            }
        continue_b18:
            v23 = v24 + v10;
            v24 = v23;
            v11 = v11 - 1;
        } while (v11 != 0);
    }
    v27 = a4 - v23;
    if (v27 > 0.0f) {
        v28 = v27 / (v22 - a4);
        if (v28 > 1.0f) {
            v7 = as_f32((uint32_t)v3);
        } else if (f32_max_x86(0.0f, v28) > 0.0f) {
            v29 = 1.0f / f32_fma(v28 * v28, 0.5f, v28 + 1.0f);
            v7 = f32_fma(as_f32((uint32_t)~(int32_t)-(int32_t)(v29 < 0.0f) & as_u32(f32_min_x86(1.0f, v29))), v7 - as_f32((uint32_t)v3), as_f32((uint32_t)v3));
        }
    }
    a2->f0xe0_f32 = v6;
    a2->f0xe4_32 = as_u32(v7);
    a2->f0x110_32 = v2;
    a2->f0x114_32 = v3;
    return;
}
