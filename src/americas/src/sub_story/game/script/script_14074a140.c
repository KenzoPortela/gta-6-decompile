#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_14074a140.h"
#include "americas/src/sub_story/game/peds/peds_140005a50.h"
#include "americas/src/sub_story/game/physics/physics_140299fc0.h"

void sub_14074a140(struct s_14074a140_0 *a1, void *a2, struct s_14074a140_2 *a3)
{
    void *v1, *v3, *v5;
    uint128_t v2, v4, v6, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23,
        v24, v25, v26, v27, v28, v29;
    struct s_14074a140_33 *v7;
    uint128_t local_68;
    uint128_t local_58;

    v1 = (void *)a1 + 112;
    v2 = *(uint128_t *)v1;
    v3 = (void *)a1 + 80;
    v4 = *(uint128_t *)v3;
    v5 = (void *)a1 + 96;
    v6 = *(uint128_t *)v5;
    v7 = *(ptr_u *)(a1->f0x8_64 + 32);
    v8 = v_shuffle32x4(v4, v2, 0, 4, 1, 5);
    v9 = v_shuffle32x4(v6, 0, 0, 4, 1, 5);
    v10 = a3->f0x0_32;
    v11 = a3->f0x4_32;
    v12 = a3->f0x8_32;
    v13 = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v4, v2, 2, 6, 3, 7), v_shuffle32x4(v6, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v12, v12, 0, 0, 0, 0), v_fmuladd32x4(v_shuffle32x4(v8, v9, 2, 6, 3, 7), v_shuffle32x4(v11, v11, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v8, v9, 0, 4, 1, 5), v_shuffle32x4(v10, v10, 0, 0, 0, 0))));
    v14 = v_shuffle32x4(v_fmul32x4(v13, v13), 0, 0, 1, 2, 7);
    v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
    v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
    v17 = rsqrtps(v16);
    v18 = v_select32x4(v_fcmp_olt32x4(0, v16), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v17, v17), v16), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v17, v17), v13), u128(0x3f80000000000000, 0x3f800000));
    local_68 = v18;
    VCALL(v7, 20)(v7, &local_68, &local_58, u128(0x3f80000000000000, 0x3f800000));
    v19 = v7->f0x2c_32;
    v20 = *(uint128_t *)((void *)a1 + 128);
    v21 = v_fmuladd32x4(v18, v_shuffle32x4(v19, v19, 0, 0, 0, 0), local_58);
    v22 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v23 = (uint32_t)v21;
    v24 = v_fmuladd32x4(v_shuffle32x4(v21, v21, 2, 2, 6, 6), *(uint128_u *)v1, v_fmuladd32x4(v_shuffle32x4(v21, v21, 1, 1, 5, 5), *(uint128_u *)v5, v_fmuladd32x4(v_shuffle32x4(v23, v23, 0, 0, 0, 0), *(uint128_u *)v3, v20)));
    v25 = v_shuffle32x4(v24, v20, 0, 1, 2, 7);
    v26 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v22), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v22, v22), v25));
    v27 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v26));
    v28 = v_shuffle32x4(v_shuffle32x4(v24, v_fmuladd32x4(v_fneg32x4(v26), u128(0x4200000042000000, 0x4200000042000000), v25), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v27, v27, 0, 0, 0, 0), v20), 0, 1, 2, 7);
    v29 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v28, v28, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    *(uint128_t *)a2 = v_fmuladd32x4(v_shuffle64x2(v29, v29, 1, 3), 0x4200000042000000, v28);
    return;
}
