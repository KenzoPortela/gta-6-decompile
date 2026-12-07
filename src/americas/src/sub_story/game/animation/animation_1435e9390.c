#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1435e9390.h"
#include "americas/src/sub_story/game/audio/audio_140088aa0.h"
#include "americas/src/sub_story/game/task/ai_140132370.h"

uint64_t sub_1435e9390(uint32_t a1, void *a2, struct s_1435e9390_2 *a3, struct s_1435e9390_3 *a4, uint64_t a5, uint64_t a6, uint8_t a7, uint64_t a8)
{
    struct s_1435e9390_34 *v1;
    struct s_1435e9390_33 *v2;
    uint8_t v3, v19;
    struct s_1435e9390_32 *v4;
    uint32_t v5, v17, v18, v20, v21, v22, v23, v24;
    uint128_t v6, v7, v8, v9, v10, v11, v12, v13;
    float v14, v15, v16;

    v1 = (struct s_1435e9390_34 *)a6;
    v2 = (struct s_1435e9390_33 *)a5;
    v3 = a7;
    v4 = (struct s_1435e9390_32 *)a8;
    v5 = a4->f0x30_32;
    v6 = a3->f0x24_16;
    v7 = v_eq32x4(insert128((uint128_t)v5, a3->f0x30_32, 32, 32) & u128(0x800000008000, 0x800000008000), 0);
    __unknown("unlifted vcvtph2ps",   v_shuffle16x8(v_shuffle16x8(v6, v6, 0, 0, 0, 0, 0, 0, 0, 0), *(uint128_u *)((void *)a4 + 36), 8, 1, 10, 11, 12, 13, 14, 15),   &v8);
    v9 = v_select32x4(v7, v8, u128(0x42c8000042c80000, 0x42c8000042c80000));
    v10 = *(uint128_u *)a4;
    v11 = v_fsub32x4(*(uint128_u *)a2, v10);
    v12 = v_fmul32x4(v11, v11);
    v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
    v14 = as_f32(rsqrtss((uint32_t)v13));
    v15 = as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v13)), 0, 32) & insert128(v13, as_u32(f32_fma(f32_fma(v14 * v14 * as_f32((uint32_t)v13), -0.5f, 0.5f), v14, v14) * as_f32((uint32_t)v13)), 0, 32)));
    v16 = v15 * 150.0f / f32_max_x86(10.0f, as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7))) * 0.5f);
    v17 = (uint32_t)f32_to_i64_trunc(f32_round_trunc(v16 + as_f32((as_u32(v16) & 0x80000000) | 0x3effffff))) + a1;
    if (v3 != 0) {
        v18 = v17;
    } else if ((v2->f0xc_8 & 1) != 0) {
        v18 = v17;
    } else {
        v18 = (v1->f0xc_8 & 1) != 0 ? v17 : v17 + 1125;
    }
    v19 = v4->f0x2_8;
    v20 = f32_to_i64_trunc(v15 * 359.99997f);
    v21 = ((v19 & 1) == 0 ? 0 : ((v5 & 0x20100) != 256 ? 0 : (uint32_t)f32_to_i64_trunc(v15 * 179.99998f))) + (((v5 & 0x10) | ((uint32_t)(v10 >> 96) & 0x2000000)) != 0 ? v20 : 0) + v18;
    v22 = (v19 & 4) == 0 ? 0 : ((int32_t)(v5 << 9) >> 31) & v20;
    v23 = v21 + v22;
    v24 = (v19 & 2) == 0 ? v23 : ((v5 >> 20) & 1 ? (uint32_t)(v22 + (uint64_t)v21 + 4500) : v23);
    return (a4->f0x11_8 & 8) == 0 ? v24 : v24 + 0x34bc;
}
