#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1432b4540.h"
#include "americas/src/sub_story/game/control/control_140019db0.h"
#include "americas/src/sub_story/game/peds/peds_140229980.h"

void sub_1432b4540(int8_t a1, void *a2)
{
    uint128_t v1, v3, v5, v7, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23,
        v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42,
        v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v61, v62,
        v63, v64, v65, v66, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78, v79, v80, v81,
        v82, v83, v84, v85, v86, v87, v88, v89, v90, v91, v92, v93, v94, v95, v96, v97, v98, v99;
    void *v2, *v4, *v6, *v8;
    uint64_t v60;

    v1 = *(uint128_t *)a2;
    v2 = a2 + 16;
    v3 = *(uint128_t *)v2;
    v4 = a2 + 32;
    v5 = *(uint128_t *)v4;
    v6 = a2 + 48;
    v7 = *(uint128_t *)v6;
    v8 = a2 + 64;
    v9 = *(uint128_t *)v8;
    v10 = v_shuffle32x4(v5, v5, 2, 0, 5, 7);
    v11 = v_shuffle32x4(v7, v7, 1, 2, 4, 7);
    v12 = v_shuffle32x4(v9, v9, 2, 0, 5, 7);
    v13 = v_shuffle32x4(v9, v9, 1, 2, 4, 7);
    v14 = v_fmul32x4(v_fadd32x4(v3, v1), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v15 = v_fmul32x4(v_fsub32x4(v3, v1), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v16 = (uint32_t)v14;
    v17 = (uint32_t)v15;
    v18 = v_shuffle32x4(v7, v7, 2, 0, 5, 7);
    v19 = v_fmuladd32x4(v9, v_shuffle32x4(v14, v14, 2, 2, 6, 6), v_fmuladd32x4(v7, v_shuffle32x4(v14, v14, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v16, v16, 0, 0, 0, 0), v5)));
    v20 = v_shuffle32x4(v5, v5, 1, 2, 4, 7);
    v21 = v_fmuladd32x4(v_fneg32x4(v11), v10, v_fmul32x4(v20, v18));
    v22 = v_fmuladd32x4(v_fneg32x4(v13), v18, v_fmul32x4(v11, v12));
    v23 = v_fmuladd32x4(v_fneg32x4(v20), v12, v_fmul32x4(v10, v13));
    v24 = v_shuffle32x4(v_fmul32x4(v21, v9), 0, 0, 1, 2, 7);
    v25 = v_shuffle32x4(v23, 0, 0, 4, 1, 5);
    v26 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
    v27 = v_fmuladd32x4(v9, 0, v_fmuladd32x4(v7, 0, v_fmul32x4(v_shuffle32x4(v17, v17, 0, 0, 0, 0), v5)));
    v28 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
    v29 = rcpps(v28);
    v30 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v29, v28, u128(0xbf800000bf800000, 0xbf800000bf800000))), v29, v29);
    v31 = v_shuffle32x4(v22, v21, 0, 4, 1, 5);
    v32 = v_shuffle32x4(v_shuffle32x4(v22, v21, 2, 6, 3, 7), v_shuffle32x4(v23, 0, 2, 6, 3, 7), 0, 4, 1, 5);
    v33 = v_shuffle32x4(v31, v25, 0, 4, 1, 5);
    v34 = v_shuffle32x4(v31, v25, 2, 6, 3, 7);
    v35 = (uint32_t)v19;
    v36 = v_fmul32x4(v5, 0);
    v37 = v_fmuladd32x4(0, v9, v_fmuladd32x4(0, v7, v_fmuladd32x4(0, v5, v19)));
    v38 = v_shuffle32x4(v27, v27, 1, 2, 4, 7);
    v39 = v_fmuladd32x4(v9, 0, v_fmuladd32x4(v7, v_shuffle32x4(v15, v15, 1, 1, 5, 5), v36));
    v40 = v_fmuladd32x4(v9, v_shuffle32x4(v15, v15, 2, 2, 6, 6), v_fmuladd32x4(v7, 0, v36));
    v41 = v_shuffle32x4(v27, v27, 2, 0, 5, 7);
    v42 = v_shuffle32x4(v39, v39, 2, 0, 5, 7);
    v43 = v_shuffle32x4(v39, v39, 1, 2, 4, 7);
    v44 = v_shuffle32x4(v40, v40, 2, 0, 5, 7);
    v45 = v_shuffle32x4(v40, v40, 1, 2, 4, 7);
    v46 = v_fmuladd32x4(v_fneg32x4(v43), v41, v_fmul32x4(v38, v42));
    v47 = v_fmuladd32x4(v_fneg32x4(v45), v42, v_fmul32x4(v44, v43));
    v48 = v_fmuladd32x4(v_fneg32x4(v38), v44, v_fmul32x4(v45, v41));
    v49 = v_shuffle32x4(v_fmul32x4(v40, v46), 0, 0, 1, 2, 7);
    v50 = v_fadd32x4(v_shuffle32x4(v49, v49, 0, 2, 4, 6), v_shuffle32x4(v49, v49, 1, 3, 5, 7));
    v51 = v_shuffle32x4(v48, 0, 0, 4, 1, 5);
    v52 = v_fadd32x4(v_shuffle32x4(v50, v50, 0, 2, 4, 6), v_shuffle32x4(v50, v50, 1, 3, 5, 7));
    v53 = rcpps(v52);
    v54 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v53, v52, u128(0xbf800000bf800000, 0xbf800000bf800000))), v53, v53);
    v55 = v_shuffle32x4(v47, v46, 0, 4, 1, 5);
    v56 = v_shuffle32x4(v_shuffle32x4(v47, v46, 2, 6, 3, 7), v_shuffle32x4(v48, 0, 2, 6, 3, 7), 0, 4, 1, 5);
    v57 = v_shuffle32x4(v55, v51, 0, 4, 1, 5);
    v58 = v_shuffle32x4(v55, v51, 2, 6, 3, 7);
    v59 = (uint32_t)v37;
    v60 = (int64_t)a1 * 320 + ((int64_t)*(int32_u *)&g_14a210d10 * 5120 + (uint64_t)g_148552260);
    *(uint128_t *)(v60 + 128) = v_shuffle32x4(v_fmul32x4(v57, v54), 0, 0, 1, 2, 7);
    *(uint128_t *)(v60 + 144) = v_shuffle32x4(v_fmul32x4(v58, v54), 0, 0, 1, 2, 7);
    *(uint128_t *)(v60 + 160) = v_shuffle32x4(v_fmul32x4(v56, v54), 0, 0, 1, 2, 7);
    *(uint128_t *)(v60 + 176) = v_shuffle32x4(v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v56), v_shuffle32x4(v37, v37, 2, 2, 6, 6), v_fneg32x4(v_fmuladd32x4(v58, v_shuffle32x4(v37, v37, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v59, v59, 0, 0, 0, 0), v57)))), v54), 0, 0, 1, 2, 7) | u128(0x3f80000000000000, 0x0);
    *(uint128_t *)(v60 + 192) = v_shuffle32x4(v_fmul32x4(v33, v30), 0, 0, 1, 2, 7);
    *(uint128_t *)(v60 + 208) = v_shuffle32x4(v_fmul32x4(v34, v30), 0, 0, 1, 2, 7);
    *(uint128_t *)(v60 + 224) = v_shuffle32x4(v_fmul32x4(v32, v30), 0, 0, 1, 2, 7);
    *(uint128_t *)(v60 + 240) = v_shuffle32x4(v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v32), v_shuffle32x4(v19, v19, 2, 2, 6, 6), v_fneg32x4(v_fmuladd32x4(v34, v_shuffle32x4(v19, v19, 1, 1, 5, 5), v_fmul32x4(v33, v_shuffle32x4(v35, v35, 0, 0, 0, 0))))), v30), 0, 0, 1, 2, 7) | u128(0x3f80000000000000, 0x0);
    *(uint128_t *)(v60 + 32) = v_fmul32x4(v_fsub32x4(*(uint128_t *)v2, *(uint128_u *)a2), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v61 = *(uint128_t *)v8;
    v62 = *(uint128_t *)v6;
    v63 = v_shuffle32x4(v_fmul32x4(v61, v61), 0, 0, 1, 2, 7);
    v64 = v_fadd32x4(v_shuffle32x4(v63, v63, 0, 2, 4, 6), v_shuffle32x4(v63, v63, 1, 3, 5, 7));
    v65 = v_fadd32x4(v_shuffle32x4(v64, v64, 0, 2, 4, 6), v_shuffle32x4(v64, v64, 1, 3, 5, 7));
    v66 = rsqrtps(v65);
    v67 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v66, v66), v65), u128(0x3f0000003f000000, 0x3f0000003f000000)), v66, v66), v61);
    v68 = v_shuffle32x4(v67, v67, 2, 0, 5, 7);
    v69 = v_shuffle32x4(v67, v67, 1, 2, 4, 7);
    v70 = v_fmuladd32x4(v_fneg32x4(v69), v_shuffle32x4(v62, v62, 2, 0, 5, 7), v_fmul32x4(v68, v_shuffle32x4(v62, v62, 1, 2, 4, 7)));
    v71 = v_shuffle32x4(v_fmul32x4(v70, v70), 0, 0, 1, 2, 7);
    v72 = v_fadd32x4(v_shuffle32x4(v71, v71, 0, 2, 4, 6), v_shuffle32x4(v71, v71, 1, 3, 5, 7));
    v73 = v_fadd32x4(v_shuffle32x4(v72, v72, 0, 2, 4, 6), v_shuffle32x4(v72, v72, 1, 3, 5, 7));
    v74 = rsqrtps(v73);
    v75 = v_fmul32x4(v70, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v74, v74), v73), u128(0x3f0000003f000000, 0x3f0000003f000000)), v74, v74));
    v76 = v_shuffle32x4(v75, v75, 2, 2, 6, 6);
    v77 = v_fmuladd32x4(v_fneg32x4(v68), v_shuffle32x4(v75, v75, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v75, v75, 2, 0, 5, 7), v69));
    v78 = rcpps(v76);
    v79 = v_fmuladd32x4(v_fmuladd32x4(v76, v78, u128(0xbf800000bf800000, 0xbf800000bf800000)), v78, v_fneg32x4(v78));
    v80 = (uint32_t)v77;
    v81 = (uint32_t)v67;
    v82 = v_fmuladd32x4(v_fneg32x4(v75), v75, u128(0x3f8000003f800000, 0x3f8000003f800000));
    v83 = rsqrtps(v82);
    v84 = v76 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    v85 = v_fcmp_ugt32x4(v_fadd32x4(v84, u128(0xba83126fba83126f, 0xba83126fba83126f)), u128(0x3f8000003f800000, 0x3f8000003f800000)) | v_fcmp_ugt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fadd32x4(v84, u128(0x3a83126f3a83126f, 0x3a83126f3a83126f)));
    v86 = v_select32x4(v85, v_shuffle32x4(v_shuffle64x2(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v83, v83), v82), u128(0x3f0000003f000000, 0x3f0000003f000000)), v83, v83), v82) & v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v82), v67, 1, 3), v_shuffle64x2(v67, v75, 1, 2), 2, 0, 6, 4), v_fmul32x4(v79, v_shuffle32x4(v81, v81, 0, 0, 0, 0)));
    v87 = v_select32x4(v85, v_fmul32x4(v_shuffle32x4(v_shuffle64x2(v77, v75, 1, 3), v75, 0, 2, 5, 4), u128(0x3f800000, 0xbf8000003f800000)), v_fmul32x4(v79, v_shuffle32x4(v80, v80, 0, 0, 0, 0)));
    v88 = rcpps(v86);
    v89 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v86, v88, u128(0xbf800000bf800000, 0xbf800000bf800000))), v88, v88), v87);
    v90 = rcpps(v89);
    v91 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v89 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
    v92 = v86 ^ u128(0x8000000080000000, 0x8000000080000000);
    v93 = v_select32x4(v91, v_fmuladd32x4(v_fmuladd32x4(v89, v90, u128(0xbf800000bf800000, 0xbf800000bf800000)), v90, v_fneg32x4(v90)), v89);
    v94 = v_fmul32x4(v93, v93);
    v95 = v_fmul32x4(v94, v94);
    v96 = v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v95, v95), v93), v_fmuladd32x4(v94, v_fmuladd32x4(v94, v_fmuladd32x4(v94, v_fmuladd32x4(v94, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v94, v93), v_fmuladd32x4(v94, v_fmuladd32x4(v94, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(((v89 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb)) & v91, v93)));
    v97 = v_select32x4(v_fcmp_oeq32x4(v86, v92), v_select32x4(v_fcmp_olt32x4(0, v87), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v86, v92), v_fadd32x4(v96, v_select32x4(v_fcmp_olt32x4(v87, 0), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v96));
    *(uint128_t *)(v60 + 48) = v_shuffle32x4(v_select32x4(v85, v97, (uint128_t)(uint64_t)v_fmul32x4(v76, u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb))), v97, 4, 1, 2, 3);
    v98 = v_fmul32x4(v_fadd32x4(*(uint128_t *)v2, *(uint128_u *)a2), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v99 = (uint32_t)v98;
    *(uint128_t *)(v60 + 16) = v_fmuladd32x4(v_shuffle32x4(v98, v98, 2, 2, 6, 6), *(uint128_u *)v8, v_fmuladd32x4(v_shuffle32x4(v98, v98, 1, 1, 5, 5), *(uint128_u *)v6, v_fmul32x4(v_shuffle32x4(v99, v99, 0, 0, 0, 0), *(uint128_u *)v4)));
    return;
}
