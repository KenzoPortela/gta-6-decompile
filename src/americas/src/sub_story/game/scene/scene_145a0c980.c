#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_145a0c980.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_144efd450.h"
#include "americas/src/sub_story/game/camera/camera_145a0cdd0.h"

void sub_145a0c980(struct s_145a0c980_0 *a1, void *a2, void *a3)
{
    uint64_t v1;
    uint128_t v2, v5;
    void *v3, *v4, *v6, *v7;
    uint128_t local_28;
    uint128_t local_18;

    local_18 = 0;
    local_28 = u128(0x3f80000000000000, 0x0);
    if ((uint8_t)sub_145a0ca20(a1->f0x9c_32, a2, a3, &local_18, &local_28) == 0) {
        return;
    }
    v1 = sub_144efd450(a1->f0x9c_32);
    if (v1 == 0 || *(uint8_t *)(v1 + 332) == 0) {
        return;
    }
    v2 = local_18;
    v3 = (void *)(v1 + 80);
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v2, *(uint128_u *)v3)) & 7) != 0) {
        *(uint128_t *)v3 = v2;
        v4 = (void *)(v1 + 340);
        *(uint8_t *)v4 = *(uint8_t *)v4 | 2;
    }
    v5 = local_28;
    v6 = (void *)(v1 + 96);
    if ((v_fcmp_une32x4(v5, *(uint128_u *)v6) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
        *(uint128_t *)v6 = v5;
        v7 = (void *)(v1 + 340);
        *(uint8_t *)v7 = *(uint8_t *)v7 | 2;
    }
    return;
}

int8_t sub_145a0ca20(uint32_t a1, void *a2, void *a3, void *a4, uint64_t a5)
{
    uint64_t v1;
    uint128_t v2, v3, v4, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40,
        v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59,
        v60, v61, v62, v63, v64, v65, v66;
    void *v5;
    uint8_t local_c8[64];

    *(v256_u *)local_c8 = v256(0, 0, 0, 0);
    *(v256_u *)&local_c8[32] = v256(0, 0, 0, 0);
    *(uint32_u *)local_c8 = 0x3f800000;
    *(uint32_u *)&local_c8[20] = 0x3f800000;
    *(uint32_u *)&local_c8[40] = 0x3f800000;
    v1 = sub_145a0cdd0(a1, local_c8);
    if ((uint8_t)v1 != 0) {
        v2 = *(uint128_t *)&local_c8[16];
        v3 = *(uint128_t *)local_c8;
        v4 = *(uint128_t *)&local_c8[32];
        v5 = (void *)a5;
        v6 = v_shuffle32x4(v3, v3, 1, 2, 4, 7);
        v7 = v_shuffle32x4(v2, v2, 2, 0, 5, 7);
        v8 = v_shuffle32x4(v3, v3, 2, 0, 5, 7);
        v9 = v_shuffle32x4(v2, v2, 1, 2, 4, 7);
        v10 = v_shuffle32x4(v4, v4, 2, 0, 5, 7);
        v11 = v_shuffle32x4(v4, v4, 1, 2, 4, 7);
        v12 = v_fmuladd32x4(v_fneg32x4(v9), v8, v_fmul32x4(v6, v7));
        v13 = v_fmuladd32x4(v_fneg32x4(v11), v7, v_fmul32x4(v9, v10));
        v14 = v_fmuladd32x4(v_fneg32x4(v6), v10, v_fmul32x4(v11, v8));
        v15 = v_shuffle32x4(v_fmul32x4(v12, v4), 0, 0, 1, 2, 7);
        v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
        v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
        v18 = rcpps(v17);
        v19 = v_shuffle32x4(v14, 0, 0, 4, 1, 5);
        v20 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v18, v17, u128(0xbf800000bf800000, 0xbf800000bf800000)), v18, v_fneg32x4(v18)), v_fsub32x4(*(uint128_t *)&local_c8[48], *(uint128_u *)a2));
        v21 = v_shuffle32x4(v13, v12, 0, 4, 1, 5);
        v22 = (uint32_t)v20;
        v23 = v_shuffle32x4(v_shuffle32x4(v3, v4, 2, 6, 3, 7), v_shuffle32x4(v2, 0, 2, 6, 3, 7), 0, 4, 1, 5);
        v24 = v_shuffle32x4(v2, 0, 0, 4, 1, 5);
        *(uint128_t *)a4 = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v13, v12, 2, 6, 3, 7), v_shuffle32x4(v14, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v20, v20, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v21, v19, 2, 6, 3, 7), v_shuffle32x4(v20, v20, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v22, v22, 0, 0, 0, 0), v_shuffle32x4(v21, v19, 0, 4, 1, 5))));
        v25 = v_shuffle32x4(v3, v4, 0, 4, 1, 5);
        v26 = v_shuffle32x4(v25, v24, 0, 4, 1, 5);
        v27 = v_shuffle32x4(v25, v24, 2, 6, 3, 7);
        v28 = v_fmuladd32x4(v23, v23, v_fmuladd32x4(v27, v27, v_fmul32x4(v26, v26)));
        v29 = rsqrtps(v28);
        v30 = v_shuffle32x4(v_fmul32x4(v28, v28), 0, 0, 1, 2, 7);
        v31 = v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7));
        v32 = v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v29, v29), v28), u128(0x3f0000003f000000, 0x3f0000003f000000)), v29, v29);
        v33 = (uint32_t)v32;
        v34 = v_fmul32x4(v_shuffle32x4(v32, v32, 1, 1, 5, 5), v2);
        v35 = v_fmul32x4(v_shuffle32x4(v33, v33, 0, 0, 0, 0), v3);
        v36 = v_fmul32x4(v_shuffle32x4(v32, v32, 2, 2, 6, 6), v4);
        v37 = v_shuffle32x4(v36, v_shuffle32x4(v35, v34, 0, 5, 2, 3), 4, 5, 2, 3);
        v38 = v_fadd32x4(v_shuffle32x4(v37, v37, 2, 0, 5, 6), v_shuffle32x4(v37, v37, 1, 2, 4, 5));
        v39 = v_shuffle32x4(v_shuffle32x4(v35, v34, 4, 5, 2, 3), v36, 0, 5, 2, 3);
        v40 = v_shuffle32x4(v39, v39, 1, 2, 4, 4);
        v41 = v_fadd32x4(v38, v_shuffle32x4(v37, v37, 0, 1, 6, 4));
        v42 = *(uint128_t *)a3;
        v43 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v37, v38), v41, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v44 = (uint32_t)v_fcmp_olt32x4(0, v41);
        v45 = rsqrtps(v43);
        v46 = v_shuffle32x4(v34, v34, 1, 1, 5, 5);
        v47 = v_shuffle32x4(v36, v36, 2, 2, 6, 6);
        v48 = v_shuffle32x4(v_shuffle32x4(v34, v36, 4, 5, 2, 3), v35, 2, 0, 5, 4);
        v49 = (uint32_t)v35;
        v50 = v_shuffle32x4(v49, v49, 0, 0, 0, 0);
        v51 = v_fadd32x4(v48, v40);
        v52 = v_fsub32x4(v48, v40);
        v53 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v45, v45), v43), u128(0x3f0000003f000000, 0x3f0000003f000000)), v45, v45), u128(0x3f0000003f000000, 0x3f0000003f000000));
        v54 = v_shuffle32x4(v51, v52, 4, 1, 2, 3);
        v55 = v_shuffle32x4(v51, v52, 0, 5, 2, 3);
        v56 = (uint32_t)v53;
        v57 = v_select32x4(v_shuffle32x4(v44, v44, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v53, v53, 3, 3, 7, 7), v_shuffle32x4(v52, v43, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v50, v47) & v_fcmp_olt32x4(v46, v47), v_fmul32x4(v_shuffle32x4(v53, v53, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v51, v52, 1, 0, 6, 6), v43, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v50, v46), v_fmul32x4(v_shuffle32x4(v53, v53, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v55, v55, 1, 2), v43, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v56, v56, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v54, v54, 0, 2, 5, 4), v43, 4, 1, 2, 3)))));
        v58 = v_fmul32x4(v57, v57);
        v59 = v_fadd32x4(v_shuffle32x4(v58, v58, 0, 2, 4, 6), v_shuffle32x4(v58, v58, 1, 3, 5, 7));
        v60 = v_fadd32x4(v_shuffle32x4(v59, v59, 0, 2, 4, 6), v_shuffle32x4(v59, v59, 1, 3, 5, 7));
        v61 = rsqrtps(v60);
        v62 = v_fcmp_oeq32x4(v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7)), 0) | v_fmul32x4(v57, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v61, v61), v60), u128(0x3f0000003f000000, 0x3f0000003f000000)), v61, v61));
        v63 = (uint32_t)v62;
        v64 = v42 ^ u128(0x8000000080000000, 0x8000000080000000);
        v65 = v_shuffle32x4(v64, v42, 0, 5, 2, 7);
        v66 = v_shuffle32x4(v64, v42, 4, 1, 2, 7);
        *(uint128_t *)v5 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v62, v62, 2, 2, 6, 6)), v_shuffle32x4(v66, v66, 1, 0, 7, 6), v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v62, v62, 1, 1, 5, 5), v_shuffle64x2(v42, v64, 1, 2), v_fmuladd32x4(v_shuffle32x4(v63, v63, 0, 0, 0, 0), v_shuffle32x4(v65, v65, 3, 2, 5, 4), v_fneg32x4(v_fmul32x4(v_shuffle32x4(v62, v62, 3, 3, 7, 7), v42))))));
    }
    return v1;
}
