#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1402749c0.h"
#include "unsorted/1420ad210.h"
#include "unsorted/144de8fd0.h"
#include "unsorted/144de9000.h"
#include "unsorted/145088850.h"

int8_t sub_1402749c0(void *a1, void *a2, struct s_144de9070_0 *a3, struct s_1402749c0_3 *a4)
{
    void *v1;
    int16_t v2, v4;
    uint64_t v3, v5;
    bool v6;
    uint128_t v7, v8, v9, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27,
        v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46,
        v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64, v65,
        v66, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78, v79, v80, v81, v82, v83, v84,
        v85, v86, v87, v88, v89, v90, v91, v92, v93, v94, v95, v96, v97;
    uint32_t v10, v98;
    uint8_t v11, v99;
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
    v10 = movemask32x4(v9);
    v11 = ~(uint8_t)v10;
    if ((v11 & 7) == 0) {
        return v11;
    }
    v12 = *(uint128_t *)a4;
    v13 = a4->f0xc_32;
    v14 = v_shuffle32x4(v13, v13, 0, 0, 0, 0);
    v15 = v_fadd32x4(v12, v12);
    v16 = v_shuffle32x4(v12, v12, 1, 2, 4, 7);
    v17 = v_shuffle32x4(v12, v12, 2, 0, 5, 7);
    v18 = v_shuffle32x4(v15, v15, 1, 2, 4, 7);
    v19 = v_shuffle32x4(v15, v15, 2, 0, 5, 7);
    v20 = v_fmuladd32x4(v_fneg32x4(v14), v19, v_fmul32x4(v16, v15));
    v21 = v_fmuladd32x4(v17, v15, v_fmul32x4(v18, v14));
    v22 = v_fmuladd32x4(v_fneg32x4(v19), v17, v_fneg32x4(v_fmuladd32x4(v16, v18, u128(0xbf800000bf800000, 0xbf800000bf800000))));
    if (((v2 == v4) | v6) == 0) {
        sub_144de8fd0(a3, local_d8, (uint32_t)v4);
        sub_145090a20(a3, local_e8, (uint32_t)v4);
        v23 = *(uint128_t *)local_e8;
        v24 = *(uint32_u *)&local_e8[12];
        v25 = v_shuffle32x4(v24, v24, 0, 0, 0, 0);
        v26 = v_fadd32x4(v23, v23);
        v27 = v_shuffle32x4(v23, v23, 1, 2, 4, 7);
        v28 = v_shuffle32x4(v23, v23, 2, 0, 5, 7);
        v29 = v_shuffle32x4(v26, v26, 1, 2, 4, 7);
        v30 = v_shuffle32x4(v26, v26, 2, 0, 5, 7);
        v31 = v_fmuladd32x4(v_fneg32x4(v25), v30, v_fmul32x4(v27, v26));
        v32 = v_fmuladd32x4(v28, v26, v_fmul32x4(v29, v25));
        v33 = v_fmuladd32x4(v_fneg32x4(v30), v28, v_fneg32x4(v_fmuladd32x4(v27, v29, u128(0xbf800000bf800000, 0xbf800000bf800000))));
        sub_144de8fd0(a3, local_f8, (uint32_t)v2);
        sub_145090a20(a3, local_108, (uint32_t)v2);
        v34 = *(uint128_t *)local_108;
        v35 = *(uint32_u *)&local_108[12];
        v36 = v_shuffle32x4(v35, v35, 0, 0, 0, 0);
        v37 = v_fadd32x4(v34, v34);
        v38 = v_shuffle32x4(v34, v34, 1, 2, 4, 7);
        v39 = v_shuffle32x4(v34, v34, 2, 0, 5, 7);
        v40 = v_shuffle32x4(v37, v37, 1, 2, 4, 7);
        v41 = v_shuffle32x4(v37, v37, 2, 0, 5, 7);
        v42 = v_fmuladd32x4(v39, v37, v_fmul32x4(v40, v36));
        v43 = v_fmuladd32x4(v_fneg32x4(v36), v41, v_fmul32x4(v38, v37));
        v44 = v_fmuladd32x4(v_fneg32x4(v41), v39, v_fneg32x4(v_fmuladd32x4(v38, v40, u128(0xbf800000bf800000, 0xbf800000bf800000))));
        v45 = v_shuffle32x4(v_shuffle32x4(v44, v42, 0, 5, 2, 3), v_shuffle32x4(v42, v43, 0, 5, 2, 3), 0, 4, 1, 5);
        v46 = v_shuffle32x4(v43, v44, 0, -1, 5, -1);
        v47 = v_shuffle32x4(v45, v46, 2, 6, 3, 7);
        v48 = v_shuffle32x4(v_shuffle32x4(v43, v44, 2, 6, 3, 7), v_shuffle32x4(v42, 0, 2, 6, 3, 7), 0, 4, 1, 5);
        v49 = v_shuffle32x4(v45, v46, 0, 4, 1, 5);
        v50 = (uint32_t)v33;
        v51 = (uint32_t)v31;
        v52 = v_fmuladd32x4(v48, v_shuffle32x4(v31, v31, 2, 2, 6, 6), v_fmuladd32x4(v47, v_shuffle32x4(v32, v32, 1, 1, 5, 5), v_fmul32x4(v49, v_shuffle32x4(v50, v50, 0, 0, 0, 0))));
        v53 = (uint32_t)v32;
        v54 = v_fmuladd32x4(v48, v_shuffle32x4(v32, v32, 2, 2, 6, 6), v_fmuladd32x4(v47, v_shuffle32x4(v33, v33, 1, 1, 5, 5), v_fmul32x4(v49, v_shuffle32x4(v51, v51, 0, 0, 0, 0))));
        v55 = v_fmuladd32x4(v48, v_shuffle32x4(v33, v33, 2, 2, 6, 6), v_fmuladd32x4(v47, v_shuffle32x4(v31, v31, 1, 1, 5, 5), v_fmul32x4(v49, v_shuffle32x4(v53, v53, 0, 0, 0, 0))));
        v56 = (uint32_t)v22;
        v57 = (uint32_t)v20;
        v58 = (uint32_t)v21;
        v5 = v3;
        v59 = v_fmuladd32x4(v55, v_shuffle32x4(v22, v22, 2, 2, 6, 6), v_fmuladd32x4(v54, v_shuffle32x4(v20, v20, 1, 1, 5, 5), v_fmul32x4(v52, v_shuffle32x4(v58, v58, 0, 0, 0, 0))));
        v60 = v_fmuladd32x4(v55, v_shuffle32x4(v20, v20, 2, 2, 6, 6), v_fmuladd32x4(v54, v_shuffle32x4(v21, v21, 1, 1, 5, 5), v_fmul32x4(v52, v_shuffle32x4(v56, v56, 0, 0, 0, 0))));
        v61 = v_fmuladd32x4(v55, v_shuffle32x4(v21, v21, 2, 2, 6, 6), v_fmuladd32x4(v54, v_shuffle32x4(v22, v22, 1, 1, 5, 5), v_fmul32x4(v52, v_shuffle32x4(v57, v57, 0, 0, 0, 0))));
    } else {
        v59 = v_shuffle32x4(v22, v_shuffle32x4(v21, v20, 0, 5, 2, 3), 4, 5, 2, 3);
        v60 = v_shuffle32x4(v20, v_shuffle32x4(v22, v21, 0, 5, 2, 3), 4, 5, 2, 3);
        v61 = v_shuffle32x4(v21, v_shuffle32x4(v20, v22, 0, 5, 2, 3), 4, 5, 2, 3);
    }
    sub_145090a50(a3, local_118, (uint32_t)v5);
    sub_144de8fd0(a3, local_128, (uint32_t)v5);
    sub_145090a20(a3, local_138, (uint32_t)v5);
    v62 = *(uint128_t *)local_138;
    v63 = *(uint32_u *)&local_138[12];
    v64 = v_shuffle32x4(v63, v63, 0, 0, 0, 0);
    v65 = v_fadd32x4(v62, v62);
    v66 = v_shuffle32x4(v62, v62, 1, 2, 4, 7);
    v67 = v_shuffle32x4(v62, v62, 2, 0, 5, 7);
    v68 = v_shuffle32x4(v65, v65, 1, 2, 4, 7);
    v69 = v_shuffle32x4(v65, v65, 2, 0, 5, 7);
    v70 = v_fmuladd32x4(v67, v65, v_fmul32x4(v68, v64));
    v71 = v_fmuladd32x4(v_fneg32x4(v64), v69, v_fmul32x4(v66, v65));
    v72 = v_fmuladd32x4(v_fneg32x4(v69), v67, v_fneg32x4(v_fmuladd32x4(v66, v68, u128(0xbf800000bf800000, 0xbf800000bf800000))));
    v73 = *(uint32_u *)local_118;
    v74 = v_fmul32x4(v_shuffle32x4(v71, v_shuffle32x4(v72, v70, 0, 5, 2, 3), 4, 5, 2, 3), v_shuffle32x4(v73, v73, 0, 0, 0, 0));
    v75 = *(uint32_u *)&local_118[4];
    v76 = v_fmul32x4(v_shuffle32x4(v70, v_shuffle32x4(v71, v72, 0, 5, 2, 3), 4, 5, 2, 3), v_shuffle32x4(v75, v75, 0, 0, 0, 0));
    v77 = *(uint32_u *)&local_118[8];
    v78 = v_fmul32x4(v_shuffle32x4(v72, v_shuffle32x4(v70, v71, 0, 5, 2, 3), 4, 5, 2, 3), v_shuffle32x4(v77, v77, 0, 0, 0, 0));
    v79 = (uint32_t)v60;
    v80 = (uint32_t)v61;
    v81 = v_fmuladd32x4(v78, v_shuffle32x4(v60, v60, 2, 2, 6, 6), v_fmuladd32x4(v76, v_shuffle32x4(v60, v60, 1, 1, 5, 5), v_fmul32x4(v74, v_shuffle32x4(v79, v79, 0, 0, 0, 0))));
    v82 = (uint32_t)v59;
    v83 = v_fmuladd32x4(v78, v_shuffle32x4(v61, v61, 2, 2, 6, 6), v_fmuladd32x4(v76, v_shuffle32x4(v61, v61, 1, 1, 5, 5), v_fmul32x4(v74, v_shuffle32x4(v80, v80, 0, 0, 0, 0))));
    v84 = v_shuffle32x4(v_fmul32x4(v81, v81), 0, 0, 1, 2, 7);
    v85 = v_fadd32x4(v_shuffle32x4(v84, v84, 0, 2, 4, 6), v_shuffle32x4(v84, v84, 1, 3, 5, 7));
    v86 = v_fmuladd32x4(v78, v_shuffle32x4(v59, v59, 2, 2, 6, 6), v_fmuladd32x4(v76, v_shuffle32x4(v59, v59, 1, 1, 5, 5), v_fmul32x4(v74, v_shuffle32x4(v82, v82, 0, 0, 0, 0))));
    v87 = v_fadd32x4(v_shuffle32x4(v85, v85, 0, 2, 4, 6), v_shuffle32x4(v85, v85, 1, 3, 5, 7));
    v88 = v_shuffle32x4(v_fmul32x4(v86, v86), 0, 0, 1, 2, 7);
    v89 = v_fadd32x4(v_shuffle32x4(v88, v88, 0, 2, 4, 6), v_shuffle32x4(v88, v88, 1, 3, 5, 7));
    v90 = v_fadd32x4(v_shuffle32x4(v89, v89, 0, 2, 4, 6), v_shuffle32x4(v89, v89, 1, 3, 5, 7));
    v91 = rsqrtps(v90);
    v92 = v_shuffle32x4(v_fmul32x4(v83, v83), 0, 0, 1, 2, 7);
    v93 = v_fadd32x4(v_shuffle32x4(v92, v92, 0, 2, 4, 6), v_shuffle32x4(v92, v92, 1, 3, 5, 7));
    v94 = v_fadd32x4(v_shuffle32x4(v93, v93, 0, 2, 4, 6), v_shuffle32x4(v93, v93, 1, 3, 5, 7));
    v95 = rsqrtps(v94);
    v96 = rsqrtps(v87);
    v97 = v_shuffle32x4(v_shuffle32x4(v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v87) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v96, v96), v87), u128(0x3f0000003f000000, 0x3f0000003f000000)), v96, v96), v87), v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v90) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v91, v91), v90), u128(0x3f0000003f000000, 0x3f0000003f000000)), v91, v91), v90), 0, 4, 1, 5), v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v94) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v95, v95), v94), u128(0x3f0000003f000000, 0x3f0000003f000000)), v95, v95), v94), 0, 4, 1, 5);
    v98 = movemask32x4(v_fcmp_oeq32x4(v97, 0));
    v99 = ~(uint8_t)v98;
    if ((v99 & 7) == 0) {
        v97 = u128(0x3f8000003f800000, 0x3f8000003f800000);
    }
    *(uint128_t *)a2 = v97;
    return v99;
}
