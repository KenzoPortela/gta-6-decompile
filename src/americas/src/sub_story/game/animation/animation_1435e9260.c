#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1435e9260.h"
#include "americas/src/sub_story/game/audio/audio_140040480.h"
#include "americas/src/sub_story/game/audio/audio_1400f62e0.h"
#include "americas/src/sub_story/game/task/ai_140132370.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405d8680.h"

uint64_t sub_1435e9260(uint32_t a1, void *a2, struct s_1435e9260_2 *a3, struct s_1435e9260_3 *a4, uint64_t a5, uint64_t a6, uint8_t a7, uint64_t a8)
{
    struct s_1435e9260_34 *v1;
    uint8_t v2, v15;
    struct s_1435e9260_33 *v3;
    float v4, v11, v12, v13;
    uint128_t v5, v6, v7, v8, v9, v10;
    uint32_t v14;
    uint64_t v16;

    v1 = (struct s_1435e9260_34 *)a6;
    v2 = a7;
    v3 = (struct s_1435e9260_33 *)a8;
    if (*(uint8_t *)(a5 + 6) == 0) {
        v4 = 180.0f;
    } else {
        if (v2 != 0) {
            v4 = 150.0f;
        } else {
            v4 = 180.0f;
        }
        if (v1->f0x6_8 == 0) {
            v4 = 180.0f;
        }
    }
    v5 = a4->f0x24_32;
    __unknown("unlifted vcvtph2ps",   a3->f0x24_32,   &v6);
    __unknown("unlifted vcvtph2ps",   v5,   &v7);
    v8 = v_fsub32x4(*(uint128_u *)a2, *(uint128_u *)a4);
    v9 = v_fmul32x4(v8, v8);
    v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
    v11 = as_f32(rsqrtss((uint32_t)v10));
    v12 = as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v10)), 0, 32) & insert128(v10, as_u32(f32_fma(f32_fma(v11 * v11 * as_f32((uint32_t)v10), -0.5f, 0.5f), v11, v11) * as_f32((uint32_t)v10)), 0, 32)));
    v13 = v4 * v12 / ((as_f32((uint32_t)v7) + as_f32((uint32_t)v6)) * 0.5f);
    v14 = (uint32_t)f32_to_i64_trunc(f32_round_trunc(v13 + as_f32((as_u32(v13) & 0x80000000) | 0x3effffff))) + a1;
    v15 = v3->f0x2_8;
    if ((v15 & 1) != 0 && (a3->f0x31_8 & 1) != 0) {
        v16 = v14 + (uint32_t)f32_to_i64_trunc(v12 * 179.99998f);
    } else {
        v16 = v14;
    }
    if (__builtin_expect(!!((v15 & 8) != 0 && (a3->f0xc_8 & 0x40) != 0), 0)) {
        v16 = (uint32_t)v16 + (uint32_t)f32_to_i64_trunc(v12 * 600.0f);
    }
    return v16;
}
