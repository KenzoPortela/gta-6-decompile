#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_143484df0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"

uint64_t sub_143484df0(struct s_143484df0_0 *a1)
{
    struct s_143484df0_32 *v1;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v9, v10;
    float v11, v12, v13;
    uint8_t local_48[16];
    uint128_t local_38;

    sub_144e40a00(sub_1450bb780(*(uint32_u *)(a1->f0x10_64 + 156)), local_48);
    v1 = (struct s_143484df0_32 *)a1->f0x10_64;
    v2 = *(uint128_t *)local_48;
    local_38 = *(uint128_t *)((void *)v1 + 112);
    sub_144dc3790(&local_38, local_48);
    v3 = *(uint32_u *)&g_14abbef4c;
    v4 = *(uint32_u *)&local_48[8];
    v5 = *(uint128_t *)((void *)a1 + 544);
    v6 = v_fsub32x4(v_shuffle32x4(v_shuffle32x4(v4, v4, 0, 0, 0, 0), v_fmuladd32x4(v2, v_shuffle32x4(v3, v3, 0, 0, 0, 0), *(uint128_u *)local_48), 4, 5, 2, 3), v5);
    v7 = v_fsub32x4(*(uint128_t *)((void *)a1 + 560), v5);
    v8 = v_fmul32x4(v6, v6);
    v9 = v_fmul32x4(v7, v7);
    v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
    v11 = as_f32(rsqrtss((uint32_t)v10));
    v12 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7)));
    v13 = as_f32(rsqrtss(as_u32(v12)));
    return ((uint64_t)v1 & 0xffffffffffffff00) | (uint8_t)!(as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v10)), 0, 32) & insert128(v10, as_u32(f32_fma(f32_fma(-0.5f, v11 * v11 * as_f32((uint32_t)v10), 0.5f), v11, v11) * as_f32((uint32_t)v10)), 0, 32))) - as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v12) & as_u32(f32_fma(f32_fma(-0.5f, v13 * v13 * v12, 0.5f), v13, v13) * v12)) > 0.2f);
}
