#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_142bf6490.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_140448850.h"
#include "americas/src/sub_story/game/audio/audio_141353760.h"
#include "americas/src/sub_story/game/audio/audio_1413537a0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"

uint64_t sub_142bf6490(void *a1, void *a2, struct s_142bf6490_2 *a3)
{
    uint128_t v1, v2, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v18, v19, v20;
    uint32_t v3;
    struct s_142bf6490_32 *v4;
    void *v5;
    float v17, v21;
    uint64_t v22;
    uint8_t local_a9[1];
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint8_t local_68[16];

    if (a3 == NULL) {
        return 0;
    }
    v1 = *(uint128_t *)a2;
    v2 = *(uint128_t *)a1;
    v3 = a3->f0x9c_32;
    v4 = (struct s_142bf6490_32 *)sub_144d9f7c0(v3);
    if (v4 != NULL) {
        v5 = (void *)v4->f0x1640_64;
        if (v5 != NULL) {
            if (*(uint8_t *)(v5 + 85) != 0 || *(uint8_t *)(v5 + 82) != 0) {
                return 0;
            }
        }
    }
    v6 = *(uint128_t *)((void *)a3 + 112);
    local_78 = v6;
    sub_144dc3790(&local_78, local_68);
    v7 = sub_141353760(a3);
    v8 = v_shuffle32x4(v_fmul32x4(v1, v1), 0, 0, 1, 2, 7);
    v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
    v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
    v11 = rsqrtps(v10);
    v12 = (uint64_t)v_fmul32x4(v1, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v11, v11), v10), u128(0x3f0000003f000000, 0x3f0000003f000000)), v11, v11));
    v13 = v_shuffle32x4(v_fmul32x4(v12, v12), 0, 0, 1, 2, 7);
    v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
    v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
    v16 = rsqrtps(v15);
    v17 = f32_fma(-0.5f, as_f32((uint32_t)v7), *(float_u *)&local_68[8]) - as_f32((uint32_t)v_shuffle64x2(v2, v2, 1, 2));
    v18 = v_fsub32x4(v2, *(uint128_u *)local_68);
    local_88 = v6;
    local_98 = v2;
    local_a8 = v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v15), v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v16, v16), v15), u128(0x3f0000003f000000, 0x3f0000003f000000))), v16, v_fneg32x4(v16)), v12), u128(0x8000000080000000, 0x8000000080000000));
    v19 = v_fmul32x4(v18, v18);
    v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
    v21 = as_f32(rsqrtss((uint32_t)v20));
    v22 = sub_1413537a0(&local_88, v3, &g_149aa4038, insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v20)), 0, 32) & insert128(v20, as_u32(f32_fma(f32_fma(-0.5f, v21 * v21 * as_f32((uint32_t)v20), 0.5f), v21, v21) * as_f32((uint32_t)v20)), 0, 32), v17, &local_98, &local_a8, local_a9);
    return v22;
}
