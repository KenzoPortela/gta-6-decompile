#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1456d1890.h"
#include "americas/src/sub_story/game/physics/physics_140299fc0.h"

void sub_1456d1890(struct s_1456d1890_0 *a1, void *a2, void *a3, void *a4, uint8_t a5)
{
    uint128_t v1, v3, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41,
        v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60,
        v61, v62, v63, v64, v65, v66, v67, v68, v69, v70, v71, v72, v73, v74;
    void *v2, *v4, *v25;
    uint128_t local_138;
    uint8_t local_128[80];

    if (__builtin_expect(!!(a5 != 0), 0)) {
        v1 = *(uint128_t *)a2;
        v2 = a2 + 32;
        v3 = *(uint128_t *)v2;
        v4 = a2 + 16;
        v5 = *(uint128_t *)v4;
        v6 = v_shuffle32x4(v1, v3, 0, 4, 1, 5);
        v7 = v_shuffle32x4(v5, 0, 0, 4, 1, 5);
        v8 = v_shuffle32x4(v_shuffle32x4(v1, v3, 2, 6, 3, 7), v_shuffle32x4(v5, 0, 2, 6, 3, 7), 0, 4, 1, 5);
        v9 = v_shuffle32x4(v6, v7, 0, 4, 1, 5);
        v10 = v_shuffle32x4(v6, v7, 2, 6, 3, 7);
        v11 = v_fmul32x4(0, v9);
        v12 = v_fmuladd32x4(v8, 0, v_fmuladd32x4(v10, 0, v9));
        v13 = v_fmuladd32x4(v8, 0, v_fadd32x4(v11, v10));
        v14 = v_fadd32x4(v_fmuladd32x4(0, v10, v11), v8);
        v15 = v_shuffle32x4(v_fmul32x4(v14, v14), 0, 0, 1, 2, 7);
        v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
        v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
        v18 = rsqrtps(v17);
        v19 = v_fcmp_olt32x4(0, v17);
        *(uint128_t *)&local_128[64] = v19;
        v20 = v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v18, v18), v17), u128(0x3f0000003f000000, 0x3f0000003f000000)), v18, v18);
        v21 = v_select32x4(v19, v_fmul32x4(v20, v14), u128(0x3f80000000000000, 0x3f800000));
        local_138 = v21;
        VCALL(a1, 20)(a1, &local_138, local_128, v6);
        v22 = a1->f0x2c_32;
        v23 = v_fmuladd32x4(v21, v_shuffle32x4(v22, v22, 0, 0, 0, 0), *(uint128_u *)local_128);
        v24 = (uint32_t)v23;
        v25 = a2 + 48;
        v26 = v_fmuladd32x4(v_shuffle32x4(v23, v23, 2, 2, 6, 6), *(uint128_u *)v2, v_fmuladd32x4(v_shuffle32x4(v23, v23, 1, 1, 5, 5), *(uint128_u *)v4, v_fmuladd32x4(*(uint128_t *)a2, v_shuffle32x4(v24, v24, 0, 0, 0, 0), *(uint128_u *)v25)));
        v27 = v_shuffle32x4(v_fmul32x4(v13, v13), 0, 0, 1, 2, 7);
        v28 = v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7));
        v29 = v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7));
        v30 = rsqrtps(v29);
        v31 = v_fcmp_olt32x4(0, v29);
        *(uint128_t *)&local_128[48] = v31;
        v32 = v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v30, v30), v29), u128(0x3f0000003f000000, 0x3f0000003f000000)), v30, v30);
        v33 = v_select32x4(v31, v_fmul32x4(v32, v13), u128(0x3f80000000000000, 0x3f800000));
        local_138 = v33;
        VCALL(a1, 20)(a1, &local_138, local_128);
        v34 = a1->f0x2c_32;
        v35 = v_fmuladd32x4(v33, v_shuffle32x4(v34, v34, 0, 0, 0, 0), *(uint128_u *)local_128);
        v36 = (uint32_t)v35;
        v37 = v_fmuladd32x4(v_shuffle32x4(v35, v35, 2, 2, 6, 6), *(uint128_u *)v2, v_fmuladd32x4(v_shuffle32x4(v35, v35, 1, 1, 5, 5), *(uint128_u *)v4, v_fmuladd32x4(*(uint128_t *)a2, v_shuffle32x4(v36, v36, 0, 0, 0, 0), *(uint128_u *)v25)));
        v38 = v_shuffle32x4(v_fmul32x4(v12, v12), 0, 0, 1, 2, 7);
        v39 = v_fadd32x4(v_shuffle32x4(v38, v38, 0, 2, 4, 6), v_shuffle32x4(v38, v38, 1, 3, 5, 7));
        v40 = v_fadd32x4(v_shuffle32x4(v39, v39, 0, 2, 4, 6), v_shuffle32x4(v39, v39, 1, 3, 5, 7));
        v41 = rsqrtps(v40);
        v42 = v_fcmp_olt32x4(0, v40);
        *(uint128_t *)&local_128[32] = v42;
        v43 = v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v41, v41), v40), u128(0x3f0000003f000000, 0x3f0000003f000000)), v41, v41);
        v44 = v_select32x4(v42, v_fmul32x4(v43, v12), u128(0x3f80000000000000, 0x3f800000));
        local_138 = v44;
        VCALL(a1, 20)(a1, &local_138, local_128, u128(0xbf000000bf000000, 0xbf000000bf000000));
        v45 = a1->f0x2c_32;
        v46 = v_fmuladd32x4(v44, v_shuffle32x4(v45, v45, 0, 0, 0, 0), *(uint128_u *)local_128);
        v47 = (uint32_t)v46;
        v48 = v_shuffle32x4(v46, v46, 1, 1, 5, 5);
        v49 = *(uint128_t *)&local_128[64];
        *(uint128_t *)a4 = v_shuffle32x4(v_shuffle32x4(v_fmuladd32x4(v_shuffle32x4(v46, v46, 2, 2, 6, 6), *(uint128_u *)v2, v_fmuladd32x4(v48, *(uint128_u *)v4, v_fmuladd32x4(*(uint128_t *)a2, v_shuffle32x4(v47, v47, 0, 0, 0, 0), *(uint128_u *)v25))), v26, 0, 6, -1, -1), v_shuffle32x4(v37, v37, 1, 1, 3, 3), 0, 4, 1, 5);
        v50 = v_select32x4(v49, v_fmul32x4(v20, v14 ^ u128(0x8000000080000000, 0x8000000080000000)), u128(0x3f80000000000000, 0x3f800000));
        local_138 = v50;
        VCALL(a1, 20)(a1, &local_138, local_128, v48);
        v51 = a1->f0x2c_32;
        v52 = v_fmuladd32x4(v50, v_shuffle32x4(v51, v51, 0, 0, 0, 0), *(uint128_u *)local_128);
        v53 = (uint32_t)v52;
        v54 = v_fmuladd32x4(v_shuffle32x4(v52, v52, 2, 2, 6, 6), *(uint128_u *)v2, v_fmuladd32x4(v_shuffle32x4(v52, v52, 1, 1, 5, 5), *(uint128_u *)v4, v_fmuladd32x4(*(uint128_t *)a2, v_shuffle32x4(v53, v53, 0, 0, 0, 0), *(uint128_u *)v25)));
        v55 = v_select32x4(*(uint128_t *)&local_128[48], v_fmul32x4(v32, v13 ^ u128(0x8000000080000000, 0x8000000080000000)), u128(0x3f80000000000000, 0x3f800000));
        local_138 = v55;
        VCALL(a1, 20)(a1, &local_138, local_128);
        v56 = a1->f0x2c_32;
        v57 = v_fmuladd32x4(v55, v_shuffle32x4(v56, v56, 0, 0, 0, 0), *(uint128_u *)local_128);
        v58 = (uint32_t)v57;
        v59 = v_shuffle32x4(v57, v57, 1, 1, 5, 5);
        v60 = v_fmuladd32x4(v_shuffle32x4(v57, v57, 2, 2, 6, 6), *(uint128_u *)v2, v_fmuladd32x4(v59, *(uint128_u *)v4, v_fmuladd32x4(*(uint128_t *)a2, v_shuffle32x4(v58, v58, 0, 0, 0, 0), *(uint128_u *)v25)));
        v61 = v_select32x4(*(uint128_t *)&local_128[32], v_fmul32x4(v43, v12 ^ u128(0x8000000080000000, 0x8000000080000000)), u128(0x3f80000000000000, 0x3f800000));
        local_138 = v61;
        VCALL(a1, 20)(a1, &local_138, local_128, v59);
        v62 = a1->f0x2c_32;
        v63 = v_fmuladd32x4(v61, v_shuffle32x4(v62, v62, 0, 0, 0, 0), *(uint128_u *)local_128);
        v64 = (uint32_t)v63;
        *(uint128_t *)a3 = v_shuffle32x4(v_shuffle32x4(v_fmuladd32x4(v_shuffle32x4(v63, v63, 2, 2, 6, 6), *(uint128_u *)v2, v_fmuladd32x4(v_shuffle32x4(v63, v63, 1, 1, 5, 5), *(uint128_u *)v4, v_fmuladd32x4(*(uint128_t *)a2, v_shuffle32x4(v64, v64, 0, 0, 0, 0), *(uint128_u *)v25))), v54, 0, 6, -1, -1), v_shuffle32x4(v60, v60, 1, 1, 3, 3), 0, 4, 1, 5);
    } else {
        v65 = *(uint128_t *)((void *)a1 + 32);
        v66 = *(uint128_t *)(a2 + 16);
        v67 = *(uint128_t *)(a2 + 32);
        v68 = v_fmul32x4(v_fadd32x4(v65, *(uint128_u *)((void *)a1 + 48)), u128(0x3f0000003f000000, 0x3f0000003f000000));
        v69 = *(uint128_t *)a2;
        v70 = v_fsub32x4(v65, v68);
        v71 = (uint32_t)v70;
        v72 = (uint32_t)v68;
        v73 = v_fmuladd32x4(v67 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_shuffle32x4(v70, v70, 2, 2, 6, 6), v_fmuladd32x4(v69 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_shuffle32x4(v71, v71, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v70, v70, 1, 1, 5, 5), v66 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))));
        v74 = v_fmuladd32x4(v67, v_shuffle32x4(v68, v68, 2, 2, 6, 6), v_fmuladd32x4(v66, v_shuffle32x4(v68, v68, 1, 1, 5, 5), v_fmuladd32x4(v69, v_shuffle32x4(v72, v72, 0, 0, 0, 0), *(uint128_u *)(a2 + 48))));
        *(uint128_t *)a3 = v_fsub32x4(v74, v73);
        *(uint128_t *)a4 = v_fadd32x4(v74, v73);
    }
    return;
}
