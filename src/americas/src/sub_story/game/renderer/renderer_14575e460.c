#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14575e460.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/renderer/renderer_141392060.h"
#include "americas/src/sub_story/game/task/ai_1414455f0.h"

uint128_t sub_14575e460(struct s_14575e460_0 *a1, void *a2, void *a3, uint128_t a4, uint32_t a5)
{
    struct s_14575e460_32 *v1;
    float v2, v3, v4, v11, v12;
    uint128_t v5, v6, v7, v8, v9, v10, v13, v15;
    bool v14;
    uint64_t v16, v17;
    uint128_t local_88;

    v1 = (struct s_14575e460_32 *)a1->f0x8_64;
    v2 = f32_fma(as_f32(a5), 0.017453292f, a1->f0xec_f32);
    v3 = v1->f0x34_f32;
    v4 = v1->f0x38_f32;
    v5 = cosf(v2);
    v6 = as_u128(sinf(v2)) ^ u128(0x8000000080000000, 0x8000000080000000);
    sub_141446af0(a1->f0xd8_32, &local_88, a3);
    v7 = (uint32_t)a4;
    v8 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v_shuffle32x4(v6, v5, 0, 4, -1, -1), v6, 0, 1, -1, 4)), v_shuffle32x4(v7, v7, 0, 0, 0, 0), v_fsub32x4(local_88, *(uint128_u *)a2));
    v9 = v_shuffle32x4(v_fmul32x4(v8, v8), 0, 0, 1, 2, 7);
    v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
    v11 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7)));
    v12 = as_f32(rsqrtss(as_u32(v11)));
    v13 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v11), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v12 * v12 * v11, -0.5f, 0.5f), v12, v12) * v11), 0, 32);
    v14 = a1->f0xd8_32 == 3;
    if ((uint8_t)(v14 ? (uint32_t)(v4 >= as_f32((uint32_t)v13)) : (uint32_t)(as_f32((uint32_t)v13) >= v3)) != 1) {
        return a4;
    }
    if (v14) {
        v15 = insert128(v13, as_u32(as_f32((uint32_t)v13) - v4), 0, 32);
    } else {
        v15 = (uint128_t)as_u32(v3 - as_f32((uint32_t)v13));
    }
    v16 = *(uint64_u *)&g_146df5b88;
    v17 = (uint64_t)(uint32_t)v16 * 0x5cdcfaa7 + (v16 >> 32);
    *(uint64_u *)&g_146df5b88 = v17;
    a4 = insert128(v15, as_u32(f32_fma((float)(int32_t)((uint32_t)v17 & 0x7fff), as_f32((uint32_t)v15) * -3.051851e-5f, as_f32((uint32_t)v15) + as_f32((uint32_t)a4))), 0, 32);
    return a4;
}
