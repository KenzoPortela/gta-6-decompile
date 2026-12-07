#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_145755b60.h"
#include "americas/src/sub_story/game/peds/peds_140218100.h"
#include "americas/src/sub_story/game/frontend/frontend_14138c4f0.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"

void sub_145755b60(struct s_14138c500_0 *a1, void *a2, void *a3)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v12, v14, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25,
        v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44;
    uint32_t v9;
    struct s_145755b60_33 *v10;
    void *v11, *v13, *v15;

    v1 = *(uint128_t *)a3;
    v2 = *(uint128_t *)a2;
    v3 = v_shuffle32x4(v2, v2, 2, 0, 5, 7);
    v4 = v_shuffle32x4(v2, v2, 1, 2, 4, 7);
    v5 = v_fmuladd32x4(v_fneg32x4(v4), v_shuffle32x4(v1, v1, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v1, v1, 1, 2, 4, 7), v3));
    v6 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
    v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
    if (as_f32((uint32_t)v8) > 0.010000001f) {
        v9 = *(uint32_u *)(sub_14138c4f0(a1) + 156);
        v10 = (struct s_145755b60_33 *)sub_144e63d10(v9);
        v11 = a2 + 48;
        v12 = *(uint128_t *)v11;
        v13 = a2 + 16;
        v14 = *(uint128_t *)v13;
        v15 = a2 + 32;
        v16 = *(uint128_t *)v15;
        v17 = *(uint32_u *)(v10->f0x928_64 + 40);
        v18 = v_shuffle32x4(v17, v17, 0, 0, 0, 0);
        v19 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
        v20 = v_fmuladd32x4(v_fneg32x4(v18), v16, v_fmuladd32x4(v14, 0, v_fmuladd32x4(*(uint128_t *)a2, 0, v12)));
        v21 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v19), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v19, v19);
        v22 = v_shuffle32x4(v20, v12, 0, 1, 2, 7);
        v23 = v_fround_rtz32x4(v_fmul32x4(v22, v21));
        v24 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v23));
        v25 = v_shuffle32x4(v5, v5, 1, 2, 4, 7);
        v26 = v_shuffle32x4(v_shuffle32x4(v20, v_fmuladd32x4(v_fneg32x4(v23), u128(0x4200000042000000, 0x4200000042000000), v22), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v24, v24, 0, 0, 0, 0), v12), 0, 1, 2, 7);
        v27 = v_shuffle32x4(v5, v5, 2, 0, 5, 7);
        v28 = v_fmuladd32x4(v_fneg32x4(v25), v3, v_fmul32x4(v27, v4));
        v29 = v_fmuladd32x4(v_fneg32x4(v27), v_shuffle32x4(v28, v28, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v28, v28, 2, 0, 5, 7), v25));
        v30 = rsqrtps(v8);
        v31 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v30, v30), v8), u128(0x3f0000003f000000, 0x3f0000003f000000)), v30, v30), v5);
        v32 = v_shuffle32x4(v_fmul32x4(v28, v28), 0, 0, 1, 2, 7);
        v33 = v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7));
        v34 = v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7));
        v35 = rsqrtps(v34);
        v36 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v35, v35), v34), u128(0x3f0000003f000000, 0x3f0000003f000000)), v35, v35), v28);
        v37 = v_shuffle32x4(v_fmul32x4(v29, v29), 0, 0, 1, 2, 7);
        v38 = v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7));
        v39 = v_fadd32x4(v_shuffle32x4(v38, v38, 0, 2, 4, 6), v_shuffle32x4(v38, v38, 1, 3, 5, 7));
        v40 = rsqrtps(v39);
        v41 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v40, v40), v39), u128(0x3f0000003f000000, 0x3f0000003f000000)), v40, v40), v29);
        v42 = v_shuffle32x4(v_fadd32x4(v_fmuladd32x4(v36, v18, v_fneg32x4(v_fmuladd32x4(v31, 0, v_fmul32x4(v41, 0)))), v26), v26, 0, 1, 2, 7);
        v43 = v_fround_rtz32x4(v_fmul32x4(v42, v21));
        v44 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v43));
        *(uint128_t *)v11 = v_shuffle32x4(v_shuffle32x4(v42, v_fmuladd32x4(v_fneg32x4(v43), u128(0x4200000042000000, 0x4200000042000000), v42), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v44, v44, 0, 0, 0, 0), v42), 0, 1, 2, 7);
        *(uint128_t *)a2 = v41;
        *(uint128_t *)v13 = v_shuffle32x4(v31, v14, 0, 1, 2, 7);
        *(uint128_t *)v15 = v_shuffle32x4(v36, v16, 0, 1, 2, 7);
    }
    return;
}
