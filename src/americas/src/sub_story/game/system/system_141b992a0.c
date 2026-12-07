#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_141b992a0.h"
#include "americas/src/sub_story/game/physics/physics_1420ad210.h"
#include "americas/src/sub_story/game/system/system_144de8fd0.h"
#include "americas/src/sub_story/game/system/system_144de9000.h"
#include "americas/src/sub_story/game/network/network_145088850.h"
#include "americas/src/sub_story/game/scene/scene_1452b2b50.h"

void sub_141b992a0(struct s_144de9070_0 *a1, void *a2, void *a3, void *a4, uint64_t a5)
{
    uint64_t v1, v4;
    uint128_t v2, v8, v9, v10, v11, v12, v13, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28,
        v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47,
        v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64, v65, v66,
        v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78, v79, v80, v81, v82, v83, v84, v85,
        v86, v87;
    void *v3, *v5, *v14;
    uint32_t v6, v7, v15, v16;
    uint8_t local_1a8[32];
    uint8_t local_188[16];
    uint8_t local_178[64];
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;

    *(uint64_u *)&local_1a8[16] = 0x8000000080000000;
    *(uint64_u *)&local_1a8[24] = 0x8000000080000000;
    v1 = 4;
    v2 = u128(0x8000000080000000, 0x8000000080000000);
    v3 = a4 + 48;
    do {
        v4 = v1 << 2;
        v5 = a2 + v4;
        v6 = *(uint32_u *)(v5 - 8);
        v7 = *(uint32_u *)(v5 - 4);
        sub_145090a20(a1, local_178, v6);
        sub_144de8fd0(a1, &local_f8, v6);
        sub_144de8fd0(a1, &local_108, v7);
        v8 = *(uint32_u *)&local_178[12];
        v9 = *(uint128_t *)v3;
        v10 = local_f8;
        v11 = local_108;
        v12 = *(uint128_t *)local_178;
        v13 = *(uint32_u *)(v3 + 12);
        v14 = a3 + v4;
        v15 = *(uint32_u *)v14;
        v16 = *(uint32_u *)(v14 - 4);
        v17 = *(uint32_u *)(a5 + v4 - 4);
        *(uint128_t *)&local_178[48] = v_shuffle32x4(v8, v8, 0, 0, 0, 0);
        *(uint128_t *)&local_178[32] = v9;
        *(uint128_t *)&local_178[16] = v_shuffle32x4(v17, v17, 0, 0, 0, 0);
        sub_145090a20(a1, local_188, v15);
        sub_144de8fd0(a1, &local_118, v15);
        sub_144de8fd0(a1, &local_128, v16);
        v18 = local_118;
        v19 = *(uint128_t *)local_188;
        v20 = v_fsub32x4(local_128, v18);
        v21 = v_shuffle32x4(v19 ^ v2, v19, 0, 1, 2, 7);
        v22 = v_shuffle32x4(v21, v21, 1, 2, 4, 7);
        v23 = v_fneg32x4(v_shuffle32x4(v21, v21, 2, 0, 5, 7));
        v24 = v_fmuladd32x4(v23, v_shuffle32x4(v20, v20, 1, 2, 4, 7), v_fmul32x4(v22, v_shuffle32x4(v20, v20, 2, 0, 5, 7)));
        v25 = v_fadd32x4(v24, v24);
        v26 = *(uint32_u *)&local_188[12];
        v27 = v_shuffle32x4(v26, v26, 0, 0, 0, 0);
        v28 = v_fadd32x4(v_fmuladd32x4(v27, v25, v20), v_fmuladd32x4(v23, v_shuffle32x4(v25, v25, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v25, v25, 2, 0, 5, 7), v22)));
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v28, 0)) & 7) == 0) {
            v29 = u128(0x3f80000000000000, 0x0);
            goto continue_b5;
        }
        v30 = v_fsub32x4(v11, v10);
        v31 = *(uint128_t *)&local_178[48];
        v32 = v_shuffle32x4(v12 ^ v2, v12, 0, 1, 2, 7);
        v33 = v_shuffle32x4(v32, v32, 1, 2, 4, 7);
        v34 = v_fneg32x4(v_shuffle32x4(v32, v32, 2, 0, 5, 7));
        v35 = v_fmuladd32x4(v34, v_shuffle32x4(v30, v30, 1, 2, 4, 7), v_fmul32x4(v33, v_shuffle32x4(v30, v30, 2, 0, 5, 7)));
        v36 = v_fadd32x4(v35, v35);
        v37 = v_fadd32x4(v_fmuladd32x4(v34, v_shuffle32x4(v36, v36, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v36, v36, 2, 0, 5, 7), v33)), v_fmuladd32x4(v31, v36, v30));
        v38 = v_shuffle32x4(v_fmul32x4(v37, v37), 0, 0, 1, 2, 7);
        v39 = v_fadd32x4(v_shuffle32x4(v38, v38, 0, 2, 4, 6), v_shuffle32x4(v38, v38, 1, 3, 5, 7));
        v40 = v_fadd32x4(v_shuffle32x4(v39, v39, 0, 2, 4, 6), v_shuffle32x4(v39, v39, 1, 3, 5, 7));
        v41 = rsqrtps(v40);
        v42 = *(uint128_t *)&local_178[32];
        v43 = v_fmul32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v40) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v41, v41), v40), u128(0x3f0000003f000000, 0x3f0000003f000000)), v41, v41), v37), *(uint128_u *)&local_178[16]);
        v44 = v_shuffle32x4(v42, v42, 1, 2, 4, 7);
        v45 = v_fneg32x4(v_shuffle32x4(v42, v42, 2, 0, 5, 7));
        v46 = v_fmuladd32x4(v45, v_shuffle32x4(v43, v43, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v43, v43, 2, 0, 5, 7), v44));
        v47 = v_fadd32x4(v46, v46);
        v48 = v_fadd32x4(v_fmuladd32x4(v47, v_shuffle32x4(v13, v13, 0, 0, 0, 0), v43), v_fmuladd32x4(v45, v_shuffle32x4(v47, v47, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v47, v47, 2, 0, 5, 7), v44)));
        v49 = v_shuffle32x4(v12, v12, 1, 2, 4, 7);
        v50 = v_fneg32x4(v_shuffle32x4(v12, v12, 2, 0, 5, 7));
        v51 = v_fmuladd32x4(v50, v_shuffle32x4(v48, v48, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v48, v48, 2, 0, 5, 7), v49));
        v52 = v_fadd32x4(v51, v51);
        v53 = v_fadd32x4(v_fmuladd32x4(v52, v31, v_fadd32x4(v_fsub32x4(v10, v18), v48)), v_fmuladd32x4(v50, v_shuffle32x4(v52, v52, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v52, v52, 2, 0, 5, 7), v49)));
        v54 = v_fmuladd32x4(v23, v_shuffle32x4(v53, v53, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v53, v53, 2, 0, 5, 7), v22));
        v55 = v_fadd32x4(v54, v54);
        v2 = *(uint128_t *)&local_1a8[16];
        v56 = v_fadd32x4(v_fmuladd32x4(v55, v27, v53), v_fmuladd32x4(v23, v_shuffle32x4(v55, v55, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v55, v55, 2, 0, 5, 7), v22)));
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v56, 0)) & 7) == 0) {
            v29 = u128(0x3f80000000000000, 0x0);
            goto continue_b5;
        }
        v57 = v_shuffle32x4(v_fmul32x4(v28, v28), 0, 0, 1, 2, 7);
        v58 = v_fadd32x4(v_shuffle32x4(v57, v57, 0, 2, 4, 6), v_shuffle32x4(v57, v57, 1, 3, 5, 7));
        v59 = v_fadd32x4(v_shuffle32x4(v58, v58, 0, 2, 4, 6), v_shuffle32x4(v58, v58, 1, 3, 5, 7));
        v60 = rsqrtps(v59);
        v61 = v_shuffle32x4(v_fmul32x4(v56, v56), 0, 0, 1, 2, 7);
        v62 = v_fadd32x4(v_shuffle32x4(v61, v61, 0, 2, 4, 6), v_shuffle32x4(v61, v61, 1, 3, 5, 7));
        v63 = v_fmul32x4(v28, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v60, v60), v59), u128(0x3f0000003f000000, 0x3f0000003f000000)), v60, v60));
        v64 = v_fadd32x4(v_shuffle32x4(v62, v62, 0, 2, 4, 6), v_shuffle32x4(v62, v62, 1, 3, 5, 7));
        v65 = rsqrtps(v64);
        v66 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v65, v65), v64), u128(0x3f0000003f000000, 0x3f0000003f000000)), v65, v65), v56);
        v67 = v_shuffle32x4(v_fmul32x4(v66, v63), 0, 0, 1, 2, 7);
        v68 = v_fadd32x4(v_shuffle32x4(v67, v67, 0, 2, 4, 6), v_shuffle32x4(v67, v67, 1, 3, 5, 7));
        v69 = v_fadd32x4(v_shuffle32x4(v68, v68, 0, 2, 4, 6), v_shuffle32x4(v68, v68, 1, 3, 5, 7));
        if ((v_fcmp_uge32x4(v_fadd32x4(v69, u128(0xbf800000bf800000, 0xbf800000bf800000)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x2b8cbccc2b8cbccc, 0x2b8cbccc2b8cbccc)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
            v29 = u128(0x3f80000000000000, 0x0);
        } else {
            v70 = v28 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
            v71 = v_shuffle32x4(v70, v70, 1, 1, 5, 5);
            v72 = (uint32_t)v70;
            v73 = v_shuffle32x4(v72, v72, 0, 0, 0, 0);
            v74 = v_shuffle32x4(v70, v70, 2, 2, 6, 6);
            v75 = v_select32x4(v_fcmp_olt32x4(v_fadd32x4(v69, u128(0x3f8000003f800000, 0x3f8000003f800000)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x2b8cbccc2b8cbccc, 0x2b8cbccc2b8cbccc)), v_select32x4(v_fcmp_olt32x4(v73, v71), v_select32x4(v_fcmp_olt32x4(v73, v74), 0x3f800000, u128(0x3f800000, 0x0)), v_select32x4(v_fcmp_olt32x4(v71, v74), 0x3f80000000000000, u128(0x3f800000, 0x0))), v66);
            v76 = v_shuffle32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v63, v63, 2, 0, 5, 7)), v_shuffle32x4(v75, v75, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v75, v75, 2, 0, 5, 7), v_shuffle32x4(v63, v63, 1, 2, 4, 7))), v_fadd32x4(0x3f800000, v69), 0, 1, 2, 4);
            v77 = v_fmul32x4(v76, v76);
            v78 = v_fadd32x4(v_shuffle32x4(v77, v77, 0, 2, 4, 6), v_shuffle32x4(v77, v77, 1, 3, 5, 7));
            v79 = v_fadd32x4(v_shuffle32x4(v78, v78, 0, 2, 4, 6), v_shuffle32x4(v78, v78, 1, 3, 5, 7));
            v80 = rsqrtps(v79);
            v29 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v80, v80), v79), u128(0x3f0000003f000000, 0x3f0000003f000000)), v80, v80), v76);
            v2 = *(uint128_t *)&local_1a8[16];
        }
    continue_b5:
        sub_141b99880(a1, local_1a8, v15);
        v81 = *(uint32_u *)&local_1a8[12];
        v82 = *(uint32_u *)local_1a8;
        v83 = v29 ^ v2;
        v84 = *(uint32_u *)&local_1a8[4];
        v85 = *(uint32_u *)&local_1a8[8];
        v86 = v_shuffle32x4(v83, v29, 0, 5, 2, 7);
        v87 = v_shuffle32x4(v83, v29, 4, 1, 2, 7);
        local_138 = v_fmuladd32x4(v_shuffle32x4(v85, v85, 0, 0, 0, 0), v_shuffle32x4(v87, v87, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v84, v84, 0, 0, 0, 0), v_shuffle64x2(v29, v83, 1, 2), v_fmuladd32x4(v_shuffle32x4(v82, v82, 0, 0, 0, 0), v_shuffle32x4(v86, v86, 3, 2, 5, 4), v_fmul32x4(v29, v_shuffle32x4(v81, v81, 0, 0, 0, 0)))));
        sub_1452b2b50(a1, v15, &local_138);
        v1 = v1 - 1;
        v3 = v3 - 16;
    } while (v1 > 1);
    return;
}

void sub_141b99880(struct s_144de9660_0 *a1, void *a2, uint32_t a3)
{
    uint128_t local_48;

    sub_144de95f0(a1, a3, &local_48);
    *(uint128_t *)a2 = local_48;
    return;
}
