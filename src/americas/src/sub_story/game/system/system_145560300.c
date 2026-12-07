#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_145560300.h"
#include "americas/src/sub_story/game/vfx/vfx_14026f7a0.h"
#include "americas/src/sub_story/game/physics/physics_14518c6d0.h"

void sub_145560300(struct s_145560300_0 *a1, uint128_t a2)
{
    uint128_t v1, v2, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24, v25, v26;
    struct s_145560300_32 *v3;
    struct s_145560300_33 *v4;
    uint128_t local_78;
    uint128_t local_68;

    v1 = (uint32_t)a2;
    v2 = v_shuffle32x4(v1, v1, 0, 0, 0, 0);
    v3 = (struct s_145560300_32 *)a1->f0x10_64;
    v4 = (struct s_145560300_33 *)a1->f0x8_64;
    v5 = rcpps(v2);
    v6 = *(uint128_t *)((void *)v3 + 560);
    v7 = *(uint128_t *)((void *)v3 + 544);
    v8 = *(uint128_t *)((void *)v3 + 576);
    v9 = v_shuffle32x4(v7, v8, 0, 4, 1, 5);
    v10 = v_shuffle32x4(v6, 0, 0, 4, 1, 5);
    v11 = v3->f0x200_32;
    v12 = v3->f0x204_32;
    v13 = v3->f0x208_32;
    v14 = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v7, v8, 2, 6, 3, 7), v_shuffle32x4(v6, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v13, v13, 0, 0, 0, 0), v_fmuladd32x4(v_shuffle32x4(v9, v10, 2, 6, 3, 7), v_shuffle32x4(v12, v12, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v9, v10, 0, 4, 1, 5), v_shuffle32x4(v11, v11, 0, 0, 0, 0))));
    v15 = v_fmul32x4(v14, v_select32x4(v_fcmp_oeq32x4(v2, v2 ^ u128(0x8000000080000000, 0x8000000080000000)), u128(0x4cbebc204cbebc20, 0x4cbebc204cbebc20), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v2, v5, u128(0xbf800000bf800000, 0xbf800000bf800000))), v5, v5)));
    v16 = v_shuffle32x4(v_fmul32x4(v14, v14), 0, 0, 1, 2, 7);
    v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
    v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
    v19 = rsqrtps(v18);
    v20 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v19, v19), v18), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v19, v19), v14) & v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v18);
    v21 = v_shuffle32x4(v_fmul32x4(v20, v14), 0, 0, 1, 2, 7);
    v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
    v23 = v_fmuladd32x4(v20, *(uint128_u *)((void *)v4 + 320), v_fmuladd32x4(v14, *(uint128_u *)((void *)v4 + 336), v_fmul32x4(v_fmul32x4(v14, *(uint128_u *)((void *)v4 + 352)), v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7)))));
    v24 = v_select32x4(v_fcmp_olt32x4(v23 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v15 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)), v23, v15);
    v25 = (uint32_t)v24;
    v26 = v4->f0x78_32;
    local_78 = 0;
    local_68 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v8), v_shuffle32x4(v24, v24, 2, 2, 6, 6), v_fneg32x4(v_fmuladd32x4(v6, v_shuffle32x4(v24, v24, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v25, v25, 0, 0, 0, 0), v7)))), v_shuffle32x4(v26, v26, 0, 0, 0, 0));
    sub_145193bd0(a1, &local_68, &local_78, a2);
    return;
}
