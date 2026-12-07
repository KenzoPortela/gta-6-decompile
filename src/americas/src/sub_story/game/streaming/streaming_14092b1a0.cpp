#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_14092b1a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/system/system_140281040.h"
#include "americas/src/sub_story/game/audio/audio_14059f4a0.h"
#include "americas/src/sub_story/game/audio/audio_1406d8330.h"
#include "americas/src/sub_story/game/audio/audio_140901c60.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/task/ai_144dd79f0.h"

int8_t class_14641c040::vf21()
{
    struct s_14092b1a0_32 *v1, *v14;
    uint32_t v2;
    struct s_14092b1a0_33 *v3;
    struct s_14092b1a0_34 *v4;
    struct s_14092b1a0_35 *v5;
    uint128_t v6, v9, v11, v13, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26;
    float v7, v8, v10, v12;
    uint128_t local_b8;
    uint128_t local_a8;

    v1 = (struct s_14092b1a0_32 *)this->f0x58_64;
    v2 = v1->f0x9c_32;
    v3 = (struct s_14092b1a0_33 *)sub_144dd79f0(v2);
    v4 = (struct s_14092b1a0_34 *)v3->f0x11e8_64;
    v5 = (struct s_14092b1a0_35 *)v3->f0x13b0_64;
    v6 = sub_1406d8a90(v2);
    v7 = this->f0x50_f32 - as_f32((uint32_t)v6);
    v8 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v7), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
    v9 = fmodf(v8 + v7, 6.2831855f);
    v10 = as_f32((uint32_t)v9) - v8;
    v11 = v_select32x4(insert128(v9, (uint32_t)-(int32_t)(v10 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v9, as_u32(v10), 0, 32));
    if ((uint8_t)sub_140920e90(v1) != 0) {
        v12 = 0.9f;
    } else if (v4 == NULL || v4->f0x18_64 == 0) {
        if (v5 == NULL || (v5->f0x2030_8 & 2) == 0) {
            v12 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)!(this->f0x60_f32 <= 0.6f), u128(0x3f2666663f266666, 0x3f2666663f266666), u128(0x3f6b851f3f6b851f, 0x3f6b851f3f6b851f)));
        } else {
            v12 = 0.78f;
        }
    } else {
        v12 = 0.27f;
    }
    if (v12 > f32_max_x86(as_f32((uint32_t)v11 ^ 0x80000000), as_f32((uint32_t)v11))) {
        v13 = *(uint128_t *)(((char *)((void *)this)) + 48);
        v14 = (struct s_14092b1a0_32 *)this->f0x58_64;
        v15 = v_fsub32x4(*(uint128_t *)(((char *)((void *)this)) + 64), v13);
        v16 = v_shuffle32x4(v_fmul32x4(v15, v15), 0, 0, 1, 2, 7);
        v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
        v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
        v19 = rsqrtps(v18);
        v20 = v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v18) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v19, v19), v18), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v19, v19), v15);
        v21 = v_fmul32x4(v20, u128(0xb33bbd2eb33bbd2e, 0xb33bbd2eb33bbd2e));
        v22 = v_fmul32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v20);
        v23 = v_shuffle32x4(v21, v21, 1, 0, 7, 7);
        local_b8 = *(uint128_t *)(((char *)((void *)v14)) + 112);
        sub_144dc3790(&local_b8, &local_a8);
        v24 = v_shuffle32x4(v_fmul32x4(v_shuffle32x4(v_shuffle32x4(v_fadd32x4(v22, v23), v_fsub32x4(v23, v22), 0, 5, 2, 3), 0, 1, 0, 4, 7), (uint128_t)(uint64_t)v_fsub32x4(local_a8, v13)), 0, 0, 1, 2, 7);
        v25 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
        v26 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
        if (0.9f > f32_max_x86(as_f32((uint32_t)(v26 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v26))) {
            return 1;
        }
    }
    return 0;
}
