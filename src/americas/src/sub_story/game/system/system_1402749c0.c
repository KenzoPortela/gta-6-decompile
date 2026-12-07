#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1402749c0.h"
#include "americas/src/sub_story/game/physics/physics_1420ad210.h"
#include "americas/src/sub_story/game/system/system_144de8fd0.h"
#include "americas/src/sub_story/game/system/system_144de9000.h"
#include "americas/src/sub_story/game/network/network_145088850.h"

void sub_1402749c0(void *a1, void *a2, struct s_144de9070_0 *a3, struct s_1402749c0_3 *a4)
{
    void *v1;
    int16_t v2, v4;
    uint64_t v3, v5;
    bool v6;
    uint128_t v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25,
        v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44,
        v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63,
        v64, v65, v66, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78, v79, v80, v81, v82,
        v83, v84, v85, v86, v87, v88, v89, v90, v91, v92, v93, v94, v95;
    uint8_t local_138[16];
    uint8_t local_128[16];
    uint8_t local_118[12];
    uint8_t local_108[16];
    uint8_t local_f8[16];
    uint8_t local_e8[16];
    uint8_t local_d8[16];
    uint8_t local_c8[16];

    v1 = a1 + (int64_t)(int16_t)a4->f0x48_16 * 112;
    v2 = *(uint16_u *)(v1 + 18);
    v3 = (uint32_t)v2;
    v4 = *(uint16_u *)(v1 + 16);
    v5 = (uint32_t)v4;
    v6 = v2 == -1;
    sub_145090a50(a3, local_c8, (uint32_t)(v6 ? (int32_t)v4 : (int32_t)v2));
    v7 = *(uint32_u *)local_c8;
    v8 = v_shuffle32x4(v7, v7, 0, 0, 0, 0);
    v9 = v_fcmp_oeq32x4(v8, *(uint128_u *)local_c8);
    *(uint128_t *)a2 = v8;
    if ((~(uint8_t)movemask32x4(v9) & 7) == 0) {
        return;
    }
    v10 = *(uint128_t *)a4;
    v11 = a4->f0xc_32;
    v12 = v_shuffle32x4(v11, v11, 0, 0, 0, 0);
    v13 = v_fadd32x4(v10, v10);
    v14 = v_shuffle32x4(v10, v10, 1, 2, 4, 7);
    v15 = v_shuffle32x4(v10, v10, 2, 0, 5, 7);
    v16 = v_shuffle32x4(v13, v13, 1, 2, 4, 7);
    v17 = v_shuffle32x4(v13, v13, 2, 0, 5, 7);
    v18 = v_fmuladd32x4(v_fneg32x4(v12), v17, v_fmul32x4(v14, v13));
    v19 = v_fmuladd32x4(v15, v13, v_fmul32x4(v16, v12));
    v20 = v_fmuladd32x4(v_fneg32x4(v17), v15, v_fneg32x4(v_fmuladd32x4(v14, v16, u128(0xbf800000bf800000, 0xbf800000bf800000))));
    if (((v2 == v4) | v6) == 0) {
        sub_144de8fd0(a3, local_d8, (uint32_t)v4);
        sub_145090a20(a3, local_e8, (uint32_t)v4);
        v21 = *(uint128_t *)local_e8;
        v22 = *(uint32_u *)&local_e8[12];
        v23 = v_shuffle32x4(v22, v22, 0, 0, 0, 0);
        v24 = v_fadd32x4(v21, v21);
        v25 = v_shuffle32x4(v21, v21, 1, 2, 4, 7);
        v26 = v_shuffle32x4(v21, v21, 2, 0, 5, 7);
        v27 = v_shuffle32x4(v24, v24, 1, 2, 4, 7);
        v28 = v_shuffle32x4(v24, v24, 2, 0, 5, 7);
        v29 = v_fmuladd32x4(v_fneg32x4(v23), v28, v_fmul32x4(v25, v24));
        v30 = v_fmuladd32x4(v26, v24, v_fmul32x4(v27, v23));
        v31 = v_fmuladd32x4(v_fneg32x4(v28), v26, v_fneg32x4(v_fmuladd32x4(v25, v27, u128(0xbf800000bf800000, 0xbf800000bf800000))));
        sub_144de8fd0(a3, local_f8, (uint32_t)v2);
        sub_145090a20(a3, local_108, (uint32_t)v2);
        v32 = *(uint128_t *)local_108;
        v33 = *(uint32_u *)&local_108[12];
        v34 = v_shuffle32x4(v33, v33, 0, 0, 0, 0);
        v35 = v_fadd32x4(v32, v32);
        v36 = v_shuffle32x4(v32, v32, 1, 2, 4, 7);
        v37 = v_shuffle32x4(v32, v32, 2, 0, 5, 7);
        v38 = v_shuffle32x4(v35, v35, 1, 2, 4, 7);
        v39 = v_shuffle32x4(v35, v35, 2, 0, 5, 7);
        v40 = v_fmuladd32x4(v37, v35, v_fmul32x4(v38, v34));
        v41 = v_fmuladd32x4(v_fneg32x4(v34), v39, v_fmul32x4(v36, v35));
        v42 = v_fmuladd32x4(v_fneg32x4(v39), v37, v_fneg32x4(v_fmuladd32x4(v36, v38, u128(0xbf800000bf800000, 0xbf800000bf800000))));
        v43 = v_shuffle32x4(v_shuffle32x4(v42, v40, 0, 5, 2, 3), v_shuffle32x4(v40, v41, 0, 5, 2, 3), 0, 4, 1, 5);
        v44 = v_shuffle32x4(v41, v42, 0, -1, 5, -1);
        v45 = v_shuffle32x4(v43, v44, 2, 6, 3, 7);
        v46 = v_shuffle32x4(v_shuffle32x4(v41, v42, 2, 6, 3, 7), v_shuffle32x4(v40, 0, 2, 6, 3, 7), 0, 4, 1, 5);
        v47 = v_shuffle32x4(v43, v44, 0, 4, 1, 5);
        v48 = (uint32_t)v31;
        v49 = (uint32_t)v29;
        v50 = v_fmuladd32x4(v46, v_shuffle32x4(v29, v29, 2, 2, 6, 6), v_fmuladd32x4(v45, v_shuffle32x4(v30, v30, 1, 1, 5, 5), v_fmul32x4(v47, v_shuffle32x4(v48, v48, 0, 0, 0, 0))));
        v51 = (uint32_t)v30;
        v52 = v_fmuladd32x4(v46, v_shuffle32x4(v30, v30, 2, 2, 6, 6), v_fmuladd32x4(v45, v_shuffle32x4(v31, v31, 1, 1, 5, 5), v_fmul32x4(v47, v_shuffle32x4(v49, v49, 0, 0, 0, 0))));
        v53 = v_fmuladd32x4(v46, v_shuffle32x4(v31, v31, 2, 2, 6, 6), v_fmuladd32x4(v45, v_shuffle32x4(v29, v29, 1, 1, 5, 5), v_fmul32x4(v47, v_shuffle32x4(v51, v51, 0, 0, 0, 0))));
        v54 = (uint32_t)v20;
        v55 = (uint32_t)v18;
        v56 = (uint32_t)v19;
        v5 = v3;
        v57 = v_fmuladd32x4(v53, v_shuffle32x4(v20, v20, 2, 2, 6, 6), v_fmuladd32x4(v52, v_shuffle32x4(v18, v18, 1, 1, 5, 5), v_fmul32x4(v50, v_shuffle32x4(v56, v56, 0, 0, 0, 0))));
        v58 = v_fmuladd32x4(v53, v_shuffle32x4(v18, v18, 2, 2, 6, 6), v_fmuladd32x4(v52, v_shuffle32x4(v19, v19, 1, 1, 5, 5), v_fmul32x4(v50, v_shuffle32x4(v54, v54, 0, 0, 0, 0))));
        v59 = v_fmuladd32x4(v53, v_shuffle32x4(v19, v19, 2, 2, 6, 6), v_fmuladd32x4(v52, v_shuffle32x4(v20, v20, 1, 1, 5, 5), v_fmul32x4(v50, v_shuffle32x4(v55, v55, 0, 0, 0, 0))));
    } else {
        v57 = v_shuffle32x4(v20, v_shuffle32x4(v19, v18, 0, 5, 2, 3), 4, 5, 2, 3);
        v58 = v_shuffle32x4(v18, v_shuffle32x4(v20, v19, 0, 5, 2, 3), 4, 5, 2, 3);
        v59 = v_shuffle32x4(v19, v_shuffle32x4(v18, v20, 0, 5, 2, 3), 4, 5, 2, 3);
    }
    sub_145090a50(a3, local_118, (uint32_t)v5);
    sub_144de8fd0(a3, local_128, (uint32_t)v5);
    sub_145090a20(a3, local_138, (uint32_t)v5);
    v60 = *(uint128_t *)local_138;
    v61 = *(uint32_u *)&local_138[12];
    v62 = v_shuffle32x4(v61, v61, 0, 0, 0, 0);
    v63 = v_fadd32x4(v60, v60);
    v64 = v_shuffle32x4(v60, v60, 1, 2, 4, 7);
    v65 = v_shuffle32x4(v60, v60, 2, 0, 5, 7);
    v66 = v_shuffle32x4(v63, v63, 1, 2, 4, 7);
    v67 = v_shuffle32x4(v63, v63, 2, 0, 5, 7);
    v68 = v_fmuladd32x4(v65, v63, v_fmul32x4(v66, v62));
    v69 = v_fmuladd32x4(v_fneg32x4(v62), v67, v_fmul32x4(v64, v63));
    v70 = v_fmuladd32x4(v_fneg32x4(v67), v65, v_fneg32x4(v_fmuladd32x4(v64, v66, u128(0xbf800000bf800000, 0xbf800000bf800000))));
    v71 = *(uint32_u *)local_118;
    v72 = v_fmul32x4(v_shuffle32x4(v69, v_shuffle32x4(v70, v68, 0, 5, 2, 3), 4, 5, 2, 3), v_shuffle32x4(v71, v71, 0, 0, 0, 0));
    v73 = *(uint32_u *)&local_118[4];
    v74 = v_fmul32x4(v_shuffle32x4(v68, v_shuffle32x4(v69, v70, 0, 5, 2, 3), 4, 5, 2, 3), v_shuffle32x4(v73, v73, 0, 0, 0, 0));
    v75 = *(uint32_u *)&local_118[8];
    v76 = v_fmul32x4(v_shuffle32x4(v70, v_shuffle32x4(v68, v69, 0, 5, 2, 3), 4, 5, 2, 3), v_shuffle32x4(v75, v75, 0, 0, 0, 0));
    v77 = (uint32_t)v58;
    v78 = (uint32_t)v59;
    v79 = v_fmuladd32x4(v76, v_shuffle32x4(v58, v58, 2, 2, 6, 6), v_fmuladd32x4(v74, v_shuffle32x4(v58, v58, 1, 1, 5, 5), v_fmul32x4(v72, v_shuffle32x4(v77, v77, 0, 0, 0, 0))));
    v80 = (uint32_t)v57;
    v81 = v_fmuladd32x4(v76, v_shuffle32x4(v59, v59, 2, 2, 6, 6), v_fmuladd32x4(v74, v_shuffle32x4(v59, v59, 1, 1, 5, 5), v_fmul32x4(v72, v_shuffle32x4(v78, v78, 0, 0, 0, 0))));
    v82 = v_shuffle32x4(v_fmul32x4(v79, v79), 0, 0, 1, 2, 7);
    v83 = v_fadd32x4(v_shuffle32x4(v82, v82, 0, 2, 4, 6), v_shuffle32x4(v82, v82, 1, 3, 5, 7));
    v84 = v_fmuladd32x4(v76, v_shuffle32x4(v57, v57, 2, 2, 6, 6), v_fmuladd32x4(v74, v_shuffle32x4(v57, v57, 1, 1, 5, 5), v_fmul32x4(v72, v_shuffle32x4(v80, v80, 0, 0, 0, 0))));
    v85 = v_fadd32x4(v_shuffle32x4(v83, v83, 0, 2, 4, 6), v_shuffle32x4(v83, v83, 1, 3, 5, 7));
    v86 = v_shuffle32x4(v_fmul32x4(v84, v84), 0, 0, 1, 2, 7);
    v87 = v_fadd32x4(v_shuffle32x4(v86, v86, 0, 2, 4, 6), v_shuffle32x4(v86, v86, 1, 3, 5, 7));
    v88 = v_fadd32x4(v_shuffle32x4(v87, v87, 0, 2, 4, 6), v_shuffle32x4(v87, v87, 1, 3, 5, 7));
    v89 = rsqrtps(v88);
    v90 = v_shuffle32x4(v_fmul32x4(v81, v81), 0, 0, 1, 2, 7);
    v91 = v_fadd32x4(v_shuffle32x4(v90, v90, 0, 2, 4, 6), v_shuffle32x4(v90, v90, 1, 3, 5, 7));
    v92 = v_fadd32x4(v_shuffle32x4(v91, v91, 0, 2, 4, 6), v_shuffle32x4(v91, v91, 1, 3, 5, 7));
    v93 = rsqrtps(v92);
    v94 = rsqrtps(v85);
    v95 = v_shuffle32x4(v_shuffle32x4(v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v85) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v94, v94), v85), u128(0x3f0000003f000000, 0x3f0000003f000000)), v94, v94), v85), v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v88) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v89, v89), v88), u128(0x3f0000003f000000, 0x3f0000003f000000)), v89, v89), v88), 0, 4, 1, 5), v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v92) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v93, v93), v92), u128(0x3f0000003f000000, 0x3f0000003f000000)), v93, v93), v92), 0, 4, 1, 5);
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v95, 0)) & 7) == 0) {
        v95 = u128(0x3f8000003f800000, 0x3f8000003f800000);
    }
    *(uint128_t *)a2 = v95;
    return;
}
