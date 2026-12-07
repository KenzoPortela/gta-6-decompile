#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145810230.h"
#include "americas/src/sub_story/game/network/network_141a49660.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"

uint128_t sub_145810230(struct s_145810230_0 *a1, float a2, uint128_t a3)
{
    uint128_t v1, v2, v3, v4, v5, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18;
    float v6, v7, v19;
    uint128_t local_78;

    sub_144e40a00(sub_1450bb780(a1->f0x9c_32), &local_78);
    v1 = local_78;
    v2 = v_fmul32x4(v1, v1);
    v3 = (uint32_t)v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7));
    v4 = v_shuffle32x4(v3, v3, 0, 0, 0, 0);
    v5 = rsqrtps(v4);
    v6 = as_f32((uint32_t)v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v4) & (uint32_t)v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v5, v5), v4), u128(0x3f0000003f000000, 0x3f0000003f000000)), v5, v5), v4));
    if (!(v6 > 1e-6f)) {
        v7 = 0.0f;
    } else {
        v8 = *(uint128_t *)((void *)a1 + 80);
        v9 = v_shuffle32x4(v_fmul32x4(v8, v8), 0, 0, 1, 2, 7);
        v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
        v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
        v12 = rsqrtps(v11);
        v13 = v_shuffle32x4((uint128_t)as_u32(v6), (uint128_t)as_u32(v6), 0, 0, 0, 0);
        v14 = rcpps(v13);
        v15 = v_shuffle32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v14, v13, u128(0xbf800000bf800000, 0xbf800000bf800000)), v14, v_fneg32x4(v14)), v_fmul32x4(v_fmul32x4(v8, v1), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v12, v12), v11), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000))), v12, v_fneg32x4(v12)))), 0, 0, 1, 2, 7);
        v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
        v7 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7))) * v6;
    }
    if (a2 > as_f32(as_u32(v7) & 0x7fffffff)) {
        v17 = 0;
    } else {
        v18 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < as_f32((uint32_t)a3)), a3, u128(0x3d4ccccd3d4ccccd, 0x3d4ccccd3d4ccccd));
        v19 = as_f32((uint32_t)v18) * as_f32(as_u32(v7) ^ 0x80000000);
        v17 = v_select32x4(insert128(v18, (uint32_t)-(int32_t)(v19 < -1.0f), 0, 32), u128(0xbf800000bf800000, 0xbf800000bf800000), insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v19)), 0, 32));
    }
    return v17;
}
