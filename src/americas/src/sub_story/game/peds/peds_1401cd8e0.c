#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1401cd8e0.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/streaming/streaming_1401cd820.h"
#include "americas/src/sub_story/game/peds/peds_144ed8b80.h"
#include "americas/src/sub_story/game/animation/animation_145218c40.h"

uint64_t sub_1401cd8e0(uint128_t a1, uint64_t a2, struct s_1401cd8e0_2 *a3)
{
    uint128_t v1, v2, v4, v5, v7, v8, v9, v11;
    struct s_1401cd8e0_33 *v3;
    float v6, v12, v13;
    uint32_t v10;

    v1 = insert128(a1, a3->f0x7a_16, 0, 16);
    v2 = insert128(a1, a3->f0x7c_16, 0, 16);
    v3 = (struct s_1401cd8e0_33 *)sub_145218f00(a3->f0x8_64, *(uint8_t *)(a3->f0x40_64 + 60));
    if (v3 == NULL) {
        return (uint64_t)v3;
    }
    ((int16_t (*)(FD_ANYARGS))sub_144ed97a0)(v2,   &v4);
    ((int16_t (*)(FD_ANYARGS))sub_144ed97a0)(v1,   &v5);
    v6 = as_f32((uint32_t)sub_1401cd820(a3));
    v7 = v_shuffle32x4(v4, v5, 0, 4, 2, 3);
    v8 = v_fmuladd32x4(v_shuffle32x4((uint128_t)as_u32(v6), (uint128_t)as_u32(v6), 0, 0, 0, 0), v7, v7);
    v9 = v_fcmp_olt32x4(v_fmax_x86_32x4(v8 ^ u128(0x8000000080000000, 0x8000000080000000), v8), u128(0x358637bd358637bd, 0x358637bd358637bd));
    v10 = movemask64x2(v_shuffle32x4(v9, v9, 0, 0, 5, 5));
    if (((uint8_t)v10 & 2) != 0) {
        v11 = insert128(v8, as_u32(as_f32((uint32_t)v8) * v6), 0, 32);
    } else {
        v11 = v_shuffle32x4(v8, v8, 1, 1, 3, 3);
    }
    if (((uint8_t)v10 & 1) != 0) {
        v8 = insert128(v11, as_u32(as_f32((uint32_t)v11) * v6), 0, 32);
    }
    v12 = v3->f0x88_f32;
    if ((a3->f0x96_8 & 0x40) == 0) {
        v13 = as_f32((uint32_t)v8);
        v8 = v11;
    } else {
        v13 = as_f32((uint32_t)v11);
    }
    v3->f0x80_32 = as_u32(v12 + v13) ^ 0x80000000;
    v3->f0x84_f32 = as_f32((uint32_t)v8) - v12;
    return v10;
}
