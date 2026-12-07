#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142ca8fd0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_1427894e0.h"
#include "americas/src/sub_story/game/peds/peds_142c8da60.h"

int8_t sub_142ca8fd0(struct s_142ca8fd0_0 *a1)
{
    struct s_1427894e0_0 *v1;
    uint64_t v2, v77;
    uint128_t v3, v6, v7, v8, v9, v10, v13, v14, v15, v16, v17, v18, v19, v21, v22, v23, v24, v25, v26,
        v27, v29, v30, v31, v32, v33, v34, v35, v37, v38, v39, v40, v41, v42, v43, v45, v46, v47, v48,
        v49, v50, v51, v53, v54, v55, v56, v57, v58, v59, v61, v62, v63, v64, v65, v66, v67, v69, v70,
        v71, v72, v73, v74, v75;
    uint8_t v4;
    uint32_t v5, v12, v76;
    float v11, v20, v28, v36, v44, v52, v60, v68;
    uint128_t local_48;

    v1 = (struct s_1427894e0_0 *)a1->f0xb0_64;
    v2 = sub_142c98330(v1);
    if ((uint8_t)v2 == 0) {
        return 1;
    }
    sub_1427894e0(v1, &local_48, 0);
    v3 = local_48;
    v4 = 1;
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v3, 0)) & 7) == 0) {
        return v4;
    }
    v5 = *(uint32_u *)&g_14abbef40;
    v6 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
    v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
    v9 = rsqrtps(v8);
    v10 = v_fcmp_olt32x4(0, v8) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v9, v9), v8), u128(0x3f0000003f000000, 0x3f0000003f000000)), v9, v9), v3);
    if (v5 - a1->f0x1fd0_32 > 499) {
        v11 = -2.0f;
        v12 = 0xffffffff;
    } else {
        v13 = v_shuffle32x4(v_fsub32x4(*(uint128_t *)((void *)a1 + 8080), *(uint128_u *)((void *)a1 + 8064)), 0, 0, 1, 6, 3);
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v13, 0)) & 7) == 0) {
            v11 = -2.0f;
            v12 = 0xffffffff;
        } else {
            v14 = v_shuffle32x4(v_fmul32x4(v13, v13), 0, 0, 1, 2, 7);
            v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
            v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
            v17 = rsqrtps(v16);
            v18 = v_shuffle32x4(v_fmul32x4(v_fcmp_olt32x4(0, v16) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v17, v17), v16), u128(0x3f0000003f000000, 0x3f0000003f000000)), v17, v17), v13), v10), 0, 0, 1, 2, 7);
            v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
            v20 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7)));
            v11 = f32_max_x86(v20, -2.0f);
            v12 = -(int32_t)!(v20 > -2.0f);
        }
    }
    if (v5 - a1->f0x2060_32 <= 499) {
        v21 = v_shuffle32x4(v_fsub32x4(*(uint128_t *)((void *)a1 + 8224), *(uint128_u *)((void *)a1 + 8208)), 0, 0, 1, 6, 3);
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v21, 0)) & 7) != 0) {
            v22 = v_shuffle32x4(v_fmul32x4(v21, v21), 0, 0, 1, 2, 7);
            v23 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
            v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
            v25 = rsqrtps(v24);
            v26 = v_shuffle32x4(v_fmul32x4(v_fcmp_olt32x4(0, v24) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v25, v25), v24), u128(0x3f0000003f000000, 0x3f0000003f000000)), v25, v25), v21), v10), 0, 0, 1, 2, 7);
            v27 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
            v28 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7)));
            v12 = v28 > v11 ? 1 : v12;
            v11 = f32_max_x86(v28, v11);
        }
    }
    if (v5 - a1->f0x20f0_32 <= 499) {
        v29 = v_shuffle32x4(v_fsub32x4(*(uint128_t *)((void *)a1 + 8368), *(uint128_u *)((void *)a1 + 8352)), 0, 0, 1, 6, 3);
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v29, 0)) & 7) != 0) {
            v30 = v_shuffle32x4(v_fmul32x4(v29, v29), 0, 0, 1, 2, 7);
            v31 = v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7));
            v32 = v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7));
            v33 = rsqrtps(v32);
            v34 = v_shuffle32x4(v_fmul32x4(v_fcmp_olt32x4(0, v32) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v33, v33), v32), u128(0x3f0000003f000000, 0x3f0000003f000000)), v33, v33), v29), v10), 0, 0, 1, 2, 7);
            v35 = v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7));
            v36 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7)));
            v12 = v36 > v11 ? 2 : v12;
            v11 = f32_max_x86(v36, v11);
        }
    }
    if (v5 - a1->f0x2180_32 <= 499) {
        v37 = v_shuffle32x4(v_fsub32x4(*(uint128_t *)((void *)a1 + 8512), *(uint128_u *)((void *)a1 + 8496)), 0, 0, 1, 6, 3);
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v37, 0)) & 7) != 0) {
            v38 = v_shuffle32x4(v_fmul32x4(v37, v37), 0, 0, 1, 2, 7);
            v39 = v_fadd32x4(v_shuffle32x4(v38, v38, 0, 2, 4, 6), v_shuffle32x4(v38, v38, 1, 3, 5, 7));
            v40 = v_fadd32x4(v_shuffle32x4(v39, v39, 0, 2, 4, 6), v_shuffle32x4(v39, v39, 1, 3, 5, 7));
            v41 = rsqrtps(v40);
            v42 = v_shuffle32x4(v_fmul32x4(v_fcmp_olt32x4(0, v40) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v41, v41), v40), u128(0x3f0000003f000000, 0x3f0000003f000000)), v41, v41), v37), v10), 0, 0, 1, 2, 7);
            v43 = v_fadd32x4(v_shuffle32x4(v42, v42, 0, 2, 4, 6), v_shuffle32x4(v42, v42, 1, 3, 5, 7));
            v44 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v43, v43, 0, 2, 4, 6), v_shuffle32x4(v43, v43, 1, 3, 5, 7)));
            v12 = v44 > v11 ? 3 : v12;
            v11 = f32_max_x86(v44, v11);
        }
    }
    if (v5 - a1->f0x2210_32 <= 499) {
        v45 = v_shuffle32x4(v_fsub32x4(*(uint128_t *)((void *)a1 + 8656), *(uint128_u *)((void *)a1 + 8640)), 0, 0, 1, 6, 3);
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v45, 0)) & 7) != 0) {
            v46 = v_shuffle32x4(v_fmul32x4(v45, v45), 0, 0, 1, 2, 7);
            v47 = v_fadd32x4(v_shuffle32x4(v46, v46, 0, 2, 4, 6), v_shuffle32x4(v46, v46, 1, 3, 5, 7));
            v48 = v_fadd32x4(v_shuffle32x4(v47, v47, 0, 2, 4, 6), v_shuffle32x4(v47, v47, 1, 3, 5, 7));
            v49 = rsqrtps(v48);
            v50 = v_shuffle32x4(v_fmul32x4(v_fcmp_olt32x4(0, v48) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v49, v49), v48), u128(0x3f0000003f000000, 0x3f0000003f000000)), v49, v49), v45), v10), 0, 0, 1, 2, 7);
            v51 = v_fadd32x4(v_shuffle32x4(v50, v50, 0, 2, 4, 6), v_shuffle32x4(v50, v50, 1, 3, 5, 7));
            v52 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v51, v51, 0, 2, 4, 6), v_shuffle32x4(v51, v51, 1, 3, 5, 7)));
            v12 = v52 > v11 ? 4 : v12;
            v11 = f32_max_x86(v52, v11);
        }
    }
    if (v5 - a1->f0x22a0_32 <= 499) {
        v53 = v_shuffle32x4(v_fsub32x4(*(uint128_t *)((void *)a1 + 8800), *(uint128_u *)((void *)a1 + 8784)), 0, 0, 1, 6, 3);
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v53, 0)) & 7) != 0) {
            v54 = v_shuffle32x4(v_fmul32x4(v53, v53), 0, 0, 1, 2, 7);
            v55 = v_fadd32x4(v_shuffle32x4(v54, v54, 0, 2, 4, 6), v_shuffle32x4(v54, v54, 1, 3, 5, 7));
            v56 = v_fadd32x4(v_shuffle32x4(v55, v55, 0, 2, 4, 6), v_shuffle32x4(v55, v55, 1, 3, 5, 7));
            v57 = rsqrtps(v56);
            v58 = v_shuffle32x4(v_fmul32x4(v_fcmp_olt32x4(0, v56) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v57, v57), v56), u128(0x3f0000003f000000, 0x3f0000003f000000)), v57, v57), v53), v10), 0, 0, 1, 2, 7);
            v59 = v_fadd32x4(v_shuffle32x4(v58, v58, 0, 2, 4, 6), v_shuffle32x4(v58, v58, 1, 3, 5, 7));
            v60 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v59, v59, 0, 2, 4, 6), v_shuffle32x4(v59, v59, 1, 3, 5, 7)));
            v12 = v60 > v11 ? 5 : v12;
            v11 = f32_max_x86(v60, v11);
        }
    }
    if (v5 - a1->f0x2330_32 <= 499) {
        v61 = v_shuffle32x4(v_fsub32x4(*(uint128_t *)((void *)a1 + 8944), *(uint128_u *)((void *)a1 + 8928)), 0, 0, 1, 6, 3);
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v61, 0)) & 7) != 0) {
            v62 = v_shuffle32x4(v_fmul32x4(v61, v61), 0, 0, 1, 2, 7);
            v63 = v_fadd32x4(v_shuffle32x4(v62, v62, 0, 2, 4, 6), v_shuffle32x4(v62, v62, 1, 3, 5, 7));
            v64 = v_fadd32x4(v_shuffle32x4(v63, v63, 0, 2, 4, 6), v_shuffle32x4(v63, v63, 1, 3, 5, 7));
            v65 = rsqrtps(v64);
            v66 = v_shuffle32x4(v_fmul32x4(v_fcmp_olt32x4(0, v64) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v65, v65), v64), u128(0x3f0000003f000000, 0x3f0000003f000000)), v65, v65), v61), v10), 0, 0, 1, 2, 7);
            v67 = v_fadd32x4(v_shuffle32x4(v66, v66, 0, 2, 4, 6), v_shuffle32x4(v66, v66, 1, 3, 5, 7));
            v68 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v67, v67, 0, 2, 4, 6), v_shuffle32x4(v67, v67, 1, 3, 5, 7)));
            v12 = v68 > v11 ? 6 : v12;
            v11 = f32_max_x86(v68, v11);
        }
    }
    if (v5 - a1->f0x23c0_32 <= 499) {
        v69 = v_shuffle32x4(v_fsub32x4(*(uint128_t *)((void *)a1 + 9088), *(uint128_u *)((void *)a1 + 9072)), 0, 0, 1, 6, 3);
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v69, 0)) & 7) != 0) {
            v70 = v_shuffle32x4(v_fmul32x4(v69, v69), 0, 0, 1, 2, 7);
            v71 = v_fadd32x4(v_shuffle32x4(v70, v70, 0, 2, 4, 6), v_shuffle32x4(v70, v70, 1, 3, 5, 7));
            v72 = v_fadd32x4(v_shuffle32x4(v71, v71, 0, 2, 4, 6), v_shuffle32x4(v71, v71, 1, 3, 5, 7));
            v73 = rsqrtps(v72);
            v74 = v_shuffle32x4(v_fmul32x4(v_fcmp_olt32x4(0, v72) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v73, v73), v72), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v73, v73), v69), v10), 0, 0, 1, 2, 7);
            v75 = v_fadd32x4(v_shuffle32x4(v74, v74, 0, 2, 4, 6), v_shuffle32x4(v74, v74, 1, 3, 5, 7));
            if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v75, v75, 0, 2, 4, 6), v_shuffle32x4(v75, v75, 1, 3, 5, 7))) > v11) {
                v76 = 7;
                v77 = (uint64_t)v76 * 144;
                return *(uint8_t *)((void *)a1 + 8032 + v77 + 128) < 64;
            }
        }
    }
    if (v12 != -1) {
        v76 = v12;
        v77 = (uint64_t)v76 * 144;
        v4 = *(uint8_t *)((void *)a1 + 8032 + v77 + 128) < 64;
    }
    return v4;
}
