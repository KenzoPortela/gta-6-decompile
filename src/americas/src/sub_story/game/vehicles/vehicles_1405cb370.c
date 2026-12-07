#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405cb370.h"
#include "americas/src/sub_story/game/peds/peds_140005a50.h"
#include "americas/src/sub_story/game/peds/peds_145315a90.h"

void sub_1405cb370(struct s_1405cb370_0 *a1, void *a2, struct s_1405cb440_2 *a3, struct s_1405cb440_3 *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint32_t a8)
{
    void *v1, *v2, *v3;
    uint32_t v4;
    uint128_t v5, v6;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint8_t local_68[88];

    v1 = (void *)a5;
    v2 = (void *)a6;
    v3 = (void *)a7;
    v4 = a8;
    *(uint128_t *)local_68 = *(uint128_t *)((void *)a1 + 64);
    *(uint128_t *)&local_68[16] = *(uint128_t *)((void *)a1 + 80);
    *(uint64_u *)&local_68[32] = a1->f0x90_64;
    *(uint128_t *)&local_68[48] = *(uint128_t *)((void *)a1 + 160);
    *(uint128_t *)&local_68[64] = *(uint128_t *)((void *)a1 + 176);
    *(uint64_u *)&local_68[80] = a1->f0xf0_64;
    v5 = *(uint128_t *)v2;
    v6 = *(uint128_t *)v3;
    local_78 = *(uint128_t *)v1;
    local_98 = v6;
    local_88 = v5;
    sub_1405cb440(local_68, a2, a3, a4, &local_78, &local_88, &local_98, v4);
    return;
}

void sub_1405cb440(struct s_1405cb440_0 *a1, void *a2, struct s_1405cb440_2 *a3, struct s_1405cb440_3 *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint32_t a8)
{
    float v1, v51;
    void *v2, *v5;
    uint128_t v3, v4, v6, v7, v8, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23,
        v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42,
        v43, v44, v45, v46, v47, v48, v49, v50, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62,
        v63, v64, v65, v66, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76;
    bool v9;
    uint128_t local_158;
    uint8_t local_148[16];
    uint128_t local_138;
    uint8_t local_128[48];
    uint8_t local_f8[48];

    v1 = as_f32(a8);
    v2 = (void *)a1->f0x50_64;
    v3 = *(uint128_t *)a6;
    v4 = *(uint128_t *)a7;
    local_158 = *(uint128_t *)((void *)a1 + 64);
    v5 = (void *)a5;
    *(uint128_t *)local_148 = *(uint128_u *)((void *)a1 + 36);
    v6 = a1->f0x20_32;
    v7 = v_shuffle32x4(v6, v6, 0, 0, 0, 0);
    v8 = v_fmuladd32x4(v7, v4, *(uint128_u *)v5);
    v9 = v2 == NULL;
    if (!v9) {
        v10 = *(uint128_t *)a2;
        v11 = *(uint128_t *)(a2 + 16);
        v12 = a3->f0x4_32;
        v13 = a3->f0x8_32;
        v14 = *(uint128_t *)(a2 + 32);
        v15 = v_shuffle32x4(v11, 0, 0, 4, 1, 5);
        v16 = a4->f0x8_32;
        v17 = v_shuffle32x4(v10, v14, 0, 4, 1, 5);
        v18 = v_shuffle32x4(v_shuffle32x4(v10, v14, 2, 6, 3, 7), v_shuffle32x4(v11, 0, 2, 6, 3, 7), 0, 4, 1, 5);
        v19 = v_shuffle32x4(v17, v15, 0, 4, 1, 5);
        v20 = v_shuffle32x4(v17, v15, 2, 6, 3, 7);
        v21 = a3->f0x0_32;
        v22 = (uint128_t)as_u32(1.0f / v1);
        v23 = v_shuffle32x4(v22, v22, 0, 0, 0, 0);
        v24 = a4->f0x0_32;
        v25 = v_fmuladd32x4(v18, v_shuffle32x4(v13, v13, 0, 0, 0, 0), v_fmuladd32x4(v20, v_shuffle32x4(v12, v12, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v21, v21, 0, 0, 0, 0), v19)));
        v26 = a4->f0x4_32;
        v27 = v_fmuladd32x4(v18, v_shuffle32x4(v16, v16, 0, 0, 0, 0), v_fmuladd32x4(v20, v_shuffle32x4(v26, v26, 0, 0, 0, 0), v_fmul32x4(v19, v_shuffle32x4(v24, v24, 0, 0, 0, 0))));
        v28 = v_shuffle32x4(v_fmul32x4(v25, v25), 0, 0, 1, 2, 7);
        v29 = v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7));
        v30 = v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7));
        v31 = rsqrtps(v30);
        v32 = v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v30) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v31, v31), v30), u128(0x3f0000003f000000, 0x3f0000003f000000)), v31, v31), v25);
        v33 = v_shuffle32x4(v_fmul32x4(v25, v32), 0, 0, 1, 2, 7);
        v34 = v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7));
        v35 = v_fmuladd32x4(v32, *(uint128_u *)(v2 + 112), v_fmuladd32x4(v25, *(uint128_u *)(v2 + 128), v_fmul32x4(v_fmul32x4(v25, *(uint128_u *)(v2 + 144)), v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7)))));
        v36 = v_fmul32x4(v25, v23);
        v37 = v_select32x4(v_fcmp_olt32x4(v35 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v36 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)), v35, v36);
        v38 = v_shuffle32x4(v_fmul32x4(v27, v27), 0, 0, 1, 2, 7);
        v39 = v_fadd32x4(v_shuffle32x4(v38, v38, 0, 2, 4, 6), v_shuffle32x4(v38, v38, 1, 3, 5, 7));
        v40 = v_fadd32x4(v_shuffle32x4(v39, v39, 0, 2, 4, 6), v_shuffle32x4(v39, v39, 1, 3, 5, 7));
        v41 = rsqrtps(v40);
        v42 = v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v40) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v41, v41), v40), u128(0x3f0000003f000000, 0x3f0000003f000000)), v41, v41), v27);
        v43 = v_shuffle32x4(v_fmul32x4(v27, v42), 0, 0, 1, 2, 7);
        v44 = v_fadd32x4(v_shuffle32x4(v43, v43, 0, 2, 4, 6), v_shuffle32x4(v43, v43, 1, 3, 5, 7));
        v45 = v_fmuladd32x4(v42, *(uint128_u *)(v2 + 160), v_fmuladd32x4(v27, *(uint128_u *)(v2 + 176), v_fmul32x4(v_fmul32x4(v27, *(uint128_u *)(v2 + 192)), v_fadd32x4(v_shuffle32x4(v44, v44, 0, 2, 4, 6), v_shuffle32x4(v44, v44, 1, 3, 5, 7)))));
        v46 = v_fmul32x4(v27, v23);
        v47 = (uint32_t)v37;
        v48 = v_fmul32x4(v_select32x4(v_fcmp_olt32x4(v45 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v46 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)), v45, v46), *(uint128_u *)((void *)a1 + 48) ^ u128(0x8000000080000000, 0x8000000080000000));
        v49 = (uint32_t)v48;
        v3 = v_fmuladd32x4(v14, v_shuffle32x4(v48, v48, 2, 2, 6, 6), v_fmuladd32x4(v11, v_shuffle32x4(v48, v48, 1, 1, 5, 5), v_fmuladd32x4(v10, v_shuffle32x4(v49, v49, 0, 0, 0, 0), v3)));
        v8 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v14), v_shuffle32x4(v37, v37, 2, 2, 6, 6), v_fneg32x4(v_fmuladd32x4(v11, v_shuffle32x4(v37, v37, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v47, v47, 0, 0, 0, 0), v10)))), v7, v8);
    }
    v50 = *(uint128_t *)(a2 + 32);
    *(v256_u *)local_128 = *(v256_u *)a2;
    *(uint128_t *)&local_128[32] = v50;
    local_138 = local_158;
    sub_145315a90(local_128, &local_138, local_f8);
    v51 = as_f32(a8);
    v52 = v_fmul32x4(v3, v_shuffle32x4((uint128_t)as_u32(v51), (uint128_t)as_u32(v51), 0, 0, 0, 0));
    v53 = (uint32_t)v52;
    v54 = v_shuffle32x4(v52, v52, 1, 1, 5, 5);
    v55 = (uint128_t)as_u32(v51 * *(float_u *)local_148);
    *(uint128_t *)a3 = v_fmuladd32x4(v8, v_shuffle32x4(v55, v55, 0, 0, 0, 0), *(uint128_u *)a3);
    *(uint128_t *)a4 = v_fmuladd32x4(v_shuffle32x4(v52, v52, 2, 2, 6, 6), *(uint128_u *)&local_f8[32], v_fmuladd32x4(v54, *(uint128_u *)&local_f8[16], v_fmuladd32x4(*(uint128_t *)local_f8, v_shuffle32x4(v53, v53, 0, 0, 0, 0), *(uint128_u *)a4)));
    if (!v9) {
        v56 = VCALL(v2, 16)(v2, &local_138, local_f8, v54);
        v57 = *(uint128_t *)a3;
        v58 = (uint32_t)v56;
        v59 = v_shuffle32x4(v58, v58, 0, 0, 0, 0);
        v60 = v_shuffle32x4(v_fmul32x4(v57, v57), 0, 0, 1, 2, 7);
        v61 = v_fadd32x4(v_shuffle32x4(v60, v60, 0, 2, 4, 6), v_shuffle32x4(v60, v60, 1, 3, 5, 7));
        v62 = v_fadd32x4(v_shuffle32x4(v61, v61, 0, 2, 4, 6), v_shuffle32x4(v61, v61, 1, 3, 5, 7));
        v63 = rsqrtps(v62);
        v64 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v62) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v63, v63), v62), u128(0x3f0000003f000000, 0x3f0000003f000000)), v63, v63), v62);
        v65 = rcpps(v64);
        v66 = v_fmul32x4(v_fmul32x4(v59, v57), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v64, v65, u128(0xbf800000bf800000, 0xbf800000bf800000))), v65, v65));
        *(uint128_t *)a3 = v_select32x4(v_fcmp_olt32x4(v59, v64), v66, v57);
        v67 = VCALL(v2, 17)(v2, v57, v64, v66);
        v68 = *(uint128_t *)a4;
        v69 = (uint32_t)v67;
        v70 = v_shuffle32x4(v69, v69, 0, 0, 0, 0);
        v71 = v_shuffle32x4(v_fmul32x4(v68, v68), 0, 0, 1, 2, 7);
        v72 = v_fadd32x4(v_shuffle32x4(v71, v71, 0, 2, 4, 6), v_shuffle32x4(v71, v71, 1, 3, 5, 7));
        v73 = v_fadd32x4(v_shuffle32x4(v72, v72, 0, 2, 4, 6), v_shuffle32x4(v72, v72, 1, 3, 5, 7));
        v74 = rsqrtps(v73);
        v75 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v73) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v74, v74), v73), u128(0x3f0000003f000000, 0x3f0000003f000000)), v74, v74), v73);
        v76 = rcpps(v75);
        *(uint128_t *)a4 = v_select32x4(v_fcmp_olt32x4(v70, v75), v_fmul32x4(v_fmul32x4(v70, v68), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v75, v76, u128(0xbf800000bf800000, 0xbf800000bf800000))), v76, v76)), v68);
    }
    return;
}
