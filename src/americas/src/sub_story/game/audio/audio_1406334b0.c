#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1406334b0.h"
#include "americas/src/sub_story/game/renderer/renderer_140065780.h"
#include "americas/src/sub_story/game/physics/physics_14010b1d0.h"
#include "americas/src/sub_story/game/audio/audio_14013b5a0.h"
#include "americas/src/sub_story/game/audio/audio_14055eea0.h"
#include "americas/src/sub_story/game/scene/scene_14534f0a0.h"

void sub_1406334b0(struct s_1406334b0_0 *a1, struct s_1406334b0_1 *a2, uint128_t a3)
{
    uint128_t v1, v7, v23, v25, v26, v27, v28, v29;
    float v2, v9, v10, v11, v13, v16, v19, v20, v22, v24;
    uint32_t v3, v8, v12, v21;
    uint8_t v4, v5, v6, v15, v18;
    bool v14;
    uint64_t v17;
    uint32_t local_a8;
    uint8_t local_a0[6];

    v1 = insert128(a3, (uint32_t)-(int32_t)(as_f32((uint32_t)a3) < 0.35f), 0, 32);
    v2 = *(float_u *)&g_146add8d0;
    v3 = a1->f0x0_32;
    v4 = a1->f0x254_8;
    v5 = a2->f0x3c2_8;
    v6 = *(uint8_t *)&g_148d59c29;
    v7 = insert128(0x3fc4ec4f, as_u32(f32_fma(f32_min_x86(1.0f, as_f32((uint32_t)a3)), 1.5384616f, -0.53846157f)), 0, 32);
    sub_14534f0a0(local_a0, v4, v3);
    v8 = *(uint32_u *)local_a0;
    a1->f0x118_16 = v8;
    v9 = (float)(int64_t)(uint64_t)v8;
    a1->f0x11a_16 = *(uint16_u *)&local_a0[4];
    if (v6 != 0) {
        v10 = 0.0f;
    } else {
        v10 = 0.5882353f;
    }
    v11 = a1->f0xdc_f32;
    v12 = ~v1 & v7;
    v13 = v10 / v9;
    v14 = f32_unordered(v11, 0.0f);
    if (f32_lessgreater(v11, 0.0f) || v14) {
        v15 = *(float_u *)&g_146b524f0 * *(float_u *)&g_146add8d4 > v11;
        sub_14534f0a0(&local_a8, 3, v3);
        v16 = f32_fma(v11 / (float)(int64_t)(uint64_t)local_a8 - v13, as_f32(v12), v13);
        v17 = ((uint64_t)as_u32(v16) << 32) | as_u32(v16);
    } else {
        v18 = ((v5 & 0x20) >> 5) | v6;
        sub_14534f0a0(&local_a8, 3, v3);
        v19 = (float)(int64_t)(uint64_t)local_a8 * 0.02f;
        v20 = a2->f0x6c_f32;
        v21 = a2->f0x84_32;
        if (v21 - 1 > 1) {
            v22 = a2->f0x70_f32;
            if (v21 != 4) {
                v23 = (uint128_t)as_u32(v22);
            } else {
                v23 = (uint128_t)as_u32(f32_fma(v22, 0.5f, v20));
            }
        } else {
            v23 = 0;
        }
        v24 = 2.0f / f32_max_x86(v19, 0.0001f);
        if ((v18 & 1) != 0) {
            v17 = v_fmul32x4(v_shuffle32x4((uint128_t)as_u32(v24), (uint128_t)as_u32(v24), 0, 0, 0, 0), v_shuffle32x4((uint128_t)as_u32(v20), v23, 0, 4, 2, 3));
        } else {
            if (v21 == 32) {
                v2 = v2 + v2;
            }
            v25 = v_shuffle32x4((uint128_t)as_u32(v13), (uint128_t)as_u32(v13), 0, 0, 0, 0);
            v26 = v_fmul32x4(v_fmin_x86_32x4(v_shuffle32x4((uint128_t)as_u32(v20), v23, 0, 4, 2, 3), v_shuffle32x4((uint128_t)as_u32(v2), (uint128_t)as_u32(v2), 0, 0, 0, 0)), v_shuffle32x4((uint128_t)as_u32(v24), (uint128_t)as_u32(v24), 0, 0, 0, 0));
            v27 = v4 < 2;
            v28 = (uint128_t)as_u32(1.0f / v9);
            v29 = v12;
            v17 = v_fmuladd32x4(v_fsub32x4(v_select32x4(v_shl32x4(v_shuffle8x16(v27, v27, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0), 31), v_fsub32x4(v26, v_shuffle32x4(v28, v28, 0, 0, 0, 0)), v26), v25), v_shuffle32x4(v29, v29, 0, 0, 0, 0), v25);
        }
        v15 = (*(float_u *)&g_146add8d4 > f32_min_x86(f32_max_x86(v20, as_f32((uint32_t)v23)), v2) * as_f32(v12)) | (v3 == 3);
    }
    a1->f0x11d_8 = (a1->f0x11d_8 & 0xfd) | (v15 << 1);
    a1->f0xe8_64 = v17;
    return;
}
