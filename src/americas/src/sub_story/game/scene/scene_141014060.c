#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_141014060.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"

void sub_141014060(void *a1, struct s_141014060_1 *a2, void *a3)
{
    uint128_t v1, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24;
    void *v2;

    v1 = *(uint128_t *)a3;
    v2 = a1 + 16;
    v3 = *(uint128_t *)v2;
    v4 = *(uint128_t *)a2;
    v5 = v_shuffle32x4(v_fsub32x4(v3, v1), v_sub16x8(v3, v1), 0, 1, 2, 7);
    v6 = *(uint128_t *)a1;
    v7 = a2->f0xc_32;
    v8 = v_shuffle32x4(v7, v7, 0, 0, 0, 0);
    v9 = a2->f0x0_32;
    v10 = a2->f0x4_32;
    v11 = a2->f0x8_32;
    v12 = v6 ^ u128(0x8000000080000000, 0x8000000080000000);
    v13 = v_shuffle32x4(v12, v6, 4, 1, 2, 7);
    v14 = v_shuffle32x4(v12, v6, 0, 5, 2, 7);
    v15 = v_shuffle32x4(v4, v4, 1, 2, 4, 7);
    v16 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v5, v5, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v17 = v_fmuladd32x4(v_shuffle64x2(v16, v16, 1, 3), 0x4200000042000000, v5);
    v18 = v_fneg32x4(v_shuffle32x4(v4, v4, 2, 0, 5, 7));
    v19 = v_fmuladd32x4(v18, v_shuffle32x4(v17, v17, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v17, v17, 2, 0, 5, 7), v15));
    v20 = v_fadd32x4(v19, v19);
    v21 = v_shuffle32x4(v_fadd32x4(v_fmuladd32x4(v20, v8, v_fadd32x4(v17, v1)), v_fmuladd32x4(v18, v_shuffle32x4(v20, v20, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v20, v20, 2, 0, 5, 7), v15))), v1, 0, 1, 2, 7);
    v22 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v23 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v22), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v22, v22), v21));
    v24 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v23));
    *(uint128_t *)v2 = v_shuffle32x4(v_shuffle32x4(v21, v_fmuladd32x4(v_fneg32x4(v23), u128(0x4200000042000000, 0x4200000042000000), v21), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v24, v24, 0, 0, 0, 0), v21), 0, 1, 2, 7);
    *(uint128_t *)a1 = v_fmuladd32x4(v_shuffle32x4(v13, v13, 1, 0, 7, 6), v_shuffle32x4(v11, v11, 0, 0, 0, 0), v_fmuladd32x4(v_shuffle64x2(v6, v12, 1, 2), v_shuffle32x4(v10, v10, 0, 0, 0, 0), v_fmuladd32x4(v_shuffle32x4(v14, v14, 3, 2, 5, 4), v_shuffle32x4(v9, v9, 0, 0, 0, 0), v_fmul32x4(v8, v6))));
    return;
}
