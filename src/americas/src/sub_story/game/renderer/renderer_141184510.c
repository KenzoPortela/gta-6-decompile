#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141184510.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f2aa50.h"

float sub_141184510(void *a1, struct s_141184540_1 *a2, void *a3)
{
    uint128_t v1;
    uint128_t local_18;

    local_18 = *(uint128_t *)a1;
    v1 = sub_141184540(&local_18, a2);
    return f32_fma(*(float_u *)a3, as_f32((uint32_t)v1), 1.0f);
}

float sub_141184540(void *a1, struct s_141184540_1 *a2)
{
    float v1, v2, v11;
    uint128_t v3, v4, v5, v6, v7, v8, v9, v10;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    v1 = a2->f0xc_f32;
    v2 = a2->f0x10_f32;
    local_68 = *(uint128_t *)a1;
    sub_144dc3790(&local_68, &local_48);
    sub_144f2b0e0(&local_58);
    v3 = v_fsub32x4(local_58, local_48);
    v4 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
    v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    v7 = rsqrtps(v6);
    v8 = (uint128_t)as_u32(v2 - v1);
    v9 = v_shuffle32x4(v8, v8, 0, 0, 0, 0);
    v10 = rcpps(v9);
    v11 = f32_min_x86(f32_max_x86((as_f32((uint32_t)(v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v6) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v7, v7), v6), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v7, v7), v6))) - v1) * as_f32((uint32_t)v_fcmp_une32x4(v9, v9 ^ u128(0x8000000080000000, 0x8000000080000000)) & (uint32_t)v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v9, v10, u128(0xbf800000bf800000, 0xbf800000bf800000))), v10, v10)), 0.0f), 1.0f);
    return v11 * v11;
}
