#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1448521b0.h"
#include "americas/src/sub_story/game/peds/peds_14031cc90.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14484f6f0.h"
#include "americas/src/sub_story/game/scene/scene_144d9fbe0.h"
#include "americas/src/sub_story/game/scene/scene_145109ec0.h"

void sub_1448521b0(void *a1, void *a2, float a3)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v10, v12, v13, v14, v16, v17, v18, v19, v21, v22, v23, v24,
        v26, v27;
    float v9, v11, v15, v20, v25;
    uint128_t local_98;

    v1 = v_shuffle32x4(v_fsub32x4(*(uint128_t *)a1, *(uint128_u *)a2), 0, 0, 1, 6, 3);
    v2 = v_shuffle32x4(v_fmul32x4(v1, v1), 0, 0, 1, 2, 7);
    v3 = v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7));
    v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    v5 = rsqrtps(v4);
    v6 = v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v4), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v5, v5), v4), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v5, v5), v1), 0x3f800000);
    sub_14510d440(&local_98, 0);
    v7 = v_shuffle32x4(v_fmul32x4(v6, local_98), 0, 0, 1, 2, 7);
    v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
    v9 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7)));
    v10 = insert128(0xbf000000, (uint32_t)-(int32_t)(-0.5f < v9), 0, 32) & insert128(0x3f2aaaab, as_u32(f32_fma(v9, 0.6666667f, 0.33333334f)), 0, 32);
    v11 = -a3;
    v12 = sub_144d9ff70(&g_149eddba8, insert128(v10, as_u32(f32_fma(v11, as_f32((uint32_t)v10), 1.0f)), 0, 32));
    *(float_u *)&g_149edccfc = as_f32((uint32_t)v12) * *(float_u *)&g_149edccfc;
    sub_14510d440(&local_98, 1);
    v13 = v_shuffle32x4(v_fmul32x4(v6, local_98), 0, 0, 1, 2, 7);
    v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
    v15 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7)));
    v16 = insert128(0xbf000000, (uint32_t)-(int32_t)(-0.5f < v15), 0, 32) & insert128(0x3f2aaaab, as_u32(f32_fma(v15, 0.6666667f, 0.33333334f)), 0, 32);
    v17 = sub_144d9ff70(&g_149eddba8, insert128(v16, as_u32(f32_fma(v11, as_f32((uint32_t)v16), 1.0f)), 0, 32));
    *(float_u *)&g_149edcd00 = as_f32((uint32_t)v17) * *(float_u *)&g_149edcd00;
    sub_14510d440(&local_98, 2);
    v18 = v_shuffle32x4(v_fmul32x4(v6, local_98), 0, 0, 1, 2, 7);
    v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
    v20 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7)));
    v21 = insert128(0xbf000000, (uint32_t)-(int32_t)(-0.5f < v20), 0, 32) & insert128(0x3f2aaaab, as_u32(f32_fma(v20, 0.6666667f, 0.33333334f)), 0, 32);
    v22 = sub_144d9ff70(&g_149eddba8, insert128(v21, as_u32(f32_fma(v11, as_f32((uint32_t)v21), 1.0f)), 0, 32));
    *(float_u *)&g_149edcd04 = as_f32((uint32_t)v22) * *(float_u *)&g_149edcd04;
    sub_14510d440(&local_98, 3);
    v23 = v_shuffle32x4(v_fmul32x4(v6, local_98), 0, 0, 1, 2, 7);
    v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
    v25 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7)));
    v26 = insert128(0x3f2aaaab, as_u32(f32_fma(v25, 0.6666667f, 0.33333334f)), 0, 32) & insert128(0xbf000000, (uint32_t)-(int32_t)(-0.5f < v25), 0, 32);
    v27 = sub_144d9ff70(&g_149eddba8, insert128(v26, as_u32(f32_fma(v11, as_f32((uint32_t)v26), 1.0f)), 0, 32));
    *(float_u *)&g_149edcd08 = as_f32((uint32_t)v27) * *(float_u *)&g_149edcd08;
    return;
}
