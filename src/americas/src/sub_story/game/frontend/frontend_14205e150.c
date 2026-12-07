#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_14205e150.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"

int8_t sub_14205e150(struct s_144e63d60_0 *a1, uint32_t a2, struct class_1462e6510 *a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    void *v1, *v2, *v3, *v4;
    uint128_t v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22;
    uint128_t local_98;

    v1 = (void *)sub_144e63cf0(a1, a2);
    if (v1 != NULL) {
        v2 = (void *)a7;
        v3 = (void *)a6;
        v4 = (void *)a5;
        VCALL(v1, 16)(v1, &local_98);
        v5 = *(uint128_t *)v4;
        v6 = rcpps(u128(0x4000000040000000, 0x4000000040000000));
        v7 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v6), u128(0x4000000040000000, 0x4000000040000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v6, v6), local_98);
        v8 = *(uint128_t *)a4;
        v9 = v_fsub32x4(v5, v8);
        v10 = *(uint128_t *)((void *)a3 + 96);
        v11 = v_shuffle32x4(v_fmul32x4(v9, v9), 0, 0, 1, 2, 7);
        v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
        v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
        v14 = rsqrtps(v13);
        v15 = v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v14, v14), v13), u128(0x3f0000003f000000, 0x3f0000003f000000)), v14, v14);
        v16 = v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v13), v_fmul32x4(v15, v9), 0x3f80000000000000);
        v17 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v16, v16, 2, 0, 5, 7)), v_shuffle32x4(v10, v10, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v10, v10, 2, 0, 5, 7), v_shuffle32x4(v16, v16, 1, 2, 4, 7)));
        v18 = v_shuffle32x4(v_fmul32x4(v17, v17), 0, 0, 1, 2, 7);
        v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
        v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
        v21 = rsqrtps(v20);
        *(uint128_t *)v3 = v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v20), v_fmul32x4(v17, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v21, v21), v20), u128(0x3f0000003f000000, 0x3f0000003f000000)), v21, v21)), 0x3f800000);
        *(uint128_t *)(v3 + 16) = v16;
        *(uint128_t *)(v3 + 32) = v10;
        *(uint128_t *)(v3 + 48) = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fadd32x4(v5, v8));
        v22 = v_shuffle64x2(v7, v7, 1, 2);
        *(uint128_t *)v2 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v7, insert128(v22, as_u32(f32_fma(0.5f, as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v13)) & as_u32(as_f32((uint32_t)v15) * as_f32((uint32_t)v13))), as_f32((uint32_t)v22))), 0, 32), 0, 4, 2, 3), 0x3f000000, 0, 1, 4, 3), v7, 0, 1, 2, 4);
    }
    return v1 != NULL;
}
