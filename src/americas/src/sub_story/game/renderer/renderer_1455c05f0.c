#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1455c05f0.h"
#include "americas/src/sub_story/game/audio/audio_140040480.h"
#include "americas/src/sub_story/game/task/ai_140132370.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405d8680.h"

int32_t sub_1455c05f0(uint32_t a1, void *a2, struct s_1455c05f0_2 *a3, struct s_1455c05f0_3 *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8)
{
    struct s_1455c05f0_32 *v1;
    uint128_t v2, v3, v4, v5, v6, v7;
    float v8, v9, v10, v14;
    uint32_t v11, v15;
    uint8_t v12, v13;

    v1 = (struct s_1455c05f0_32 *)a8;
    v2 = a4->f0x24_32;
    __unknown("unlifted vcvtph2ps",   a3->f0x24_32,   &v3);
    __unknown("unlifted vcvtph2ps",   v2,   &v4);
    v5 = v_fsub32x4(*(uint128_u *)a2, *(uint128_u *)a4);
    v6 = v_fmul32x4(v5, v5);
    v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    v8 = as_f32(rsqrtss((uint32_t)v7));
    v9 = as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v7)), 0, 32) & insert128(v7, as_u32(f32_fma(f32_fma(v8 * v8 * as_f32((uint32_t)v7), -0.5f, 0.5f), v8, v8) * as_f32((uint32_t)v7)), 0, 32)));
    v10 = v9 * 150.0f / ((as_f32((uint32_t)v4) + as_f32((uint32_t)v3)) * 0.5f);
    v11 = (uint32_t)f32_to_i64_trunc(f32_round_trunc(v10 + as_f32((as_u32(v10) & 0x80000000) | 0x3effffff))) + a1;
    v12 = v1->f0x2_8;
    v13 = v12 & 8;
    if (__builtin_expect(!!(v13 == 0), 0)) {
        if ((v12 & 1) != 0) {
            if ((a3->f0x31_8 & 1) != 0) {
                v14 = v9 * 179.99998f;
                v15 = v11;
                v15 = v15 + (uint32_t)f32_to_i64_trunc(v14);
            } else {
                v15 = v11;
            }
            return v15;
        }
    }
    if (__builtin_expect(!!((v12 & 1) == 0 || (a3->f0x31_8 & 1) == 0), 1)) {
        v15 = v11;
    } else {
        v15 = v11 + (uint32_t)f32_to_i64_trunc(v9 * 179.99998f);
    }
    if (v13 == 0 || (a3->f0xc_8 & 0x40) == 0) {
        return v15;
    }
    v14 = v9 * 600.0f;
    return v15 + (uint32_t)f32_to_i64_trunc(v14);
}
