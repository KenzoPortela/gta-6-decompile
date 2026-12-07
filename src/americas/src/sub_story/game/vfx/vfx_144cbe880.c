#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_144cbe880.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/scene/scene_141333ba0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14179e2d0.h"
#include "americas/src/sub_story/game/peds/peds_144f64580.h"
#include "americas/src/sub_story/game/control/control_145281cc0.h"
#include "americas/src/sub_story/game/task/ai_1453d8fb0.h"

int32_t sub_144cbe880(struct class_1467212b0 *a1, struct s_144f64640_0 *a2, struct s_144cbe880_2 *a3, uint16_t a4, uint8_t a5, uint32_t a6)
{
    uint8_t v1;
    struct s_144cbe880_32 *v2;
    float v3;
    uint128_t v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22,
        v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41,
        v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v54, v55, v56, v57, v58, v59, v60, v61,
        v62, v63, v64, v65, v66, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78, v79, v80,
        v81, v82, v83, v84, v85, v86, v87, v88, v89, v90, v91, v92, v93, v94, v95, v96, v97, v98;
    uint64_t v53;
    uint8_t local_108[48];

    v1 = a5;
    v2 = (struct s_144cbe880_32 *)sub_1453d8fb0(a1->f0x8_64, a4);
    a3->f0x58_32 = 0;
    v3 = a1->f0x1c0_f32;
    a3->f0x5c_32 = (uint32_t)~(int32_t)-(int32_t)(v3 < 0.0f) & as_u32(f32_min_x86(1.0f, v3));
    a3->f0x68_32 = 1;
    v4 = *(uint128_t *)((void *)a1 + 400);
    v5 = v_shuffle32x4(v4 ^ u128(0x8000000080000000, 0x8000000080000000), v4, 0, 1, 2, 7);
    v6 = v_fmul32x4(v5, u128(0x3f80000000000000, 0x0));
    v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
    v9 = rcpps(v8);
    v10 = v_fmax_x86_32x4(0, v_fmuladd32x4(v_fneg32x4(v8), v8, u128(0x3f8000003f800000, 0x3f8000003f800000)));
    v11 = rsqrtps(v10);
    v12 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v10) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v11, v11), v10), u128(0x3f0000003f000000, 0x3f0000003f000000)), v11, v11), v10);
    v13 = v_fmul32x4(v12, v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v8, v9, u128(0xbf800000bf800000, 0xbf800000bf800000))), v9, v9));
    v14 = rcpps(v13);
    v15 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v13 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
    v16 = v_select32x4(v15, v_fmuladd32x4(v_fmuladd32x4(v13, v14, u128(0xbf800000bf800000, 0xbf800000bf800000)), v14, v_fneg32x4(v14)), v13);
    v17 = v_fmul32x4(v16, v16);
    v18 = v8 ^ u128(0x8000000080000000, 0x8000000080000000);
    v19 = v_fmul32x4(v17, v17);
    v20 = v12 ^ u128(0x8000000080000000, 0x8000000080000000);
    v21 = v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v19, v19), v16), v_fmuladd32x4(v17, v_fmuladd32x4(v17, v_fmuladd32x4(v17, v_fmuladd32x4(v17, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v17, v16), v_fmuladd32x4(v17, v_fmuladd32x4(v17, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(v15 & ((v13 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb)), v16)));
    v22 = a6;
    v23 = v_shuffle32x4(v22, v22, 0, 0, 0, 0);
    v24 = (uint128_t)as_u32(1.0f - as_f32((uint32_t)v23));
    v25 = v_fmul32x4(v_select32x4(v_fcmp_oeq32x4(v8, v18), v_select32x4(v_fcmp_olt32x4(v20, v12), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v8, v18), v_fadd32x4(v21, v_select32x4(v_fcmp_olt32x4(v12, v20), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v21)), v_shuffle32x4(v_shuffle32x4(v24, v24, 0, 0, 0, 0), v23, 0, 4, 1, 5));
    v26 = v_fround_rne32x4(v_fmul32x4(v25, u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983)));
    v27 = v_fmuladd32x4(v26, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), v25);
    v28 = v_fmul32x4(v27, v27);
    v29 = v_fmuladd32x4(v28, v_fmuladd32x4(v28, v_fmuladd32x4(v28, v_fmuladd32x4(v28, u128(0x3638ef1d3638ef1d, 0x3638ef1d3638ef1d), u128(0xb9500d01b9500d01, 0xb9500d01b9500d01)), u128(0x3c0888893c088889, 0x3c0888893c088889)), u128(0xbe2aaaabbe2aaaab, 0xbe2aaaabbe2aaaab)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v30 = rcpps(v12);
    v31 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v12, v30, u128(0xbf800000bf800000, 0xbf800000bf800000))), v30, v30), v_select32x4(v_eq32x4(v_ftosi_rtz32x4(v26) & u128(0x100000001, 0x100000001), 0), v_fmul32x4(v29, v27), v_fmuladd32x4(v_fneg32x4(v27), v29, u128(0x8000000080000000, 0x8000000080000000))));
    v32 = (uint32_t)v31;
    v33 = v_fmuladd32x4(v5, v_shuffle32x4(v31, v31, 1, 1, 5, 5), v_fmul32x4(u128(0x3f80000000000000, 0x0), v_shuffle32x4(v32, v32, 0, 0, 0, 0)));
    v34 = v_fmul32x4(v33, v33);
    v35 = v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7));
    v36 = v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7));
    v37 = rsqrtps(v36);
    v38 = -(uint32_t)v1;
    v39 = v_select32x4(v_shuffle32x4(v38, v38, 0, 0, 0, 0), v_select32x4(v_fcmp_oeq32x4(v12, v20), u128(0x3f80000000000000, 0x0), v_fmul32x4(v33, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v37, v37), v36), u128(0x3f0000003f000000, 0x3f0000003f000000)), v37, v37))), v4);
    v40 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_shuffle32x4(v39, v39, 3, 3, 7, 7), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v41 = v40 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    v42 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v41);
    v43 = v_fmul32x4(v40, v40);
    v44 = v_fmuladd32x4(v_fmul32x4(v43, v43), v_fmuladd32x4(v41, v_fmuladd32x4(v41, v_fmuladd32x4(v41, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v41, v_fmuladd32x4(v41, v_fmuladd32x4(v41, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
    v45 = rsqrtps(v42);
    v46 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v42) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v45, v45), v42), u128(0x3f0000003f000000, 0x3f0000003f000000)), v45, v45), v42);
    v47 = v_shuffle32x4(v_fmul32x4(v39, v39), 0, 0, 1, 2, 7);
    v48 = v_fadd32x4(v_shuffle32x4(v47, v47, 0, 2, 4, 6), v_shuffle32x4(v47, v47, 1, 3, 5, 7));
    v49 = v_select32x4(v40, v_fmuladd32x4(v_fneg32x4(v44), v46, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v46, v44));
    v50 = v_fadd32x4(v_shuffle32x4(v48, v48, 0, 2, 4, 6), v_shuffle32x4(v48, v48, 1, 3, 5, 7));
    v51 = rsqrtps(v50);
    v52 = v_fcmp_olt32x4(u128(0x2b8cbccc2b8cbccc, 0x2b8cbccc2b8cbccc), v50) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v51, v51), v50), u128(0x3f0000003f000000, 0x3f0000003f000000)), v51, v51), v39);
    v53 = sub_145281cc0(a2, v2->f0x18_32, local_108);
    v54 = *(uint128_t *)&local_108[16];
    v55 = *(uint128_t *)local_108;
    v56 = *(uint128_t *)&local_108[32];
    v57 = v_shuffle32x4(v55, v56, 0, 4, 1, 5);
    v58 = v_shuffle32x4(v54, 0, 0, 4, 1, 5);
    v59 = (uint32_t)v52;
    v60 = v_fmul32x4(v49, u128(0x3f22f9833f22f983, 0x3f22f9833f22f983));
    v61 = (v60 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
    v62 = v_ftosi_rtz32x4(v_fadd32x4(v60, v61));
    v63 = v_sitof32x4(v62);
    v64 = v_fmuladd32x4(v63, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v63, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v49));
    v65 = v_fmul32x4(v64, v64);
    v66 = v_fmuladd32x4(v65, v_fmuladd32x4(v65, v_fmuladd32x4(v65, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v67 = v62 & u128(0x100000001, 0x100000001);
    v68 = v_fmuladd32x4(v_fmul32x4(v65, v64), v_fmuladd32x4(v65, v_fmuladd32x4(v65, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v64);
    v69 = v_select32x4(v_eq32x4(v67, 0), v68, v66);
    v70 = v_select32x4(v_sub32x4(0, v67), v68, v66);
    v71 = v_select32x4(v_eq32x4(v_sub32x4(v62, v_eq32x4(v61, v61)) & u128(0x200000002, 0x200000002), 0), v70, v70 ^ u128(0x8000000080000000, 0x8000000080000000));
    v72 = v_shuffle32x4(v_fmul32x4(v_select32x4(v_eq32x4(v62 & u128(0x200000002, 0x200000002), 0), v69, v69 ^ u128(0x8000000080000000, 0x8000000080000000)), v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v55, v56, 2, 6, 3, 7), v_shuffle32x4(v54, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v52, v52, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v57, v58, 2, 6, 3, 7), v_shuffle32x4(v52, v52, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v57, v58, 0, 4, 1, 5), v_shuffle32x4(v59, v59, 0, 0, 0, 0))))), v71, 0, 1, 2, 7);
    v73 = v_shuffle32x4(v71, v71, 3, 3, 7, 7);
    v74 = v_fadd32x4(v72, v72);
    v75 = v_shuffle32x4(v72, v72, 1, 2, 4, 7);
    v76 = v_shuffle32x4(v72, v72, 2, 0, 5, 7);
    v77 = v_shuffle32x4(v74, v74, 1, 2, 4, 7);
    v78 = v_shuffle32x4(v74, v74, 2, 0, 5, 7);
    v79 = v_fmuladd32x4(v_fneg32x4(v73), v78, v_fmul32x4(v75, v74));
    v80 = v_fmuladd32x4(v76, v74, v_fmul32x4(v77, v73));
    v81 = v_fmuladd32x4(v_fneg32x4(v78), v76, v_fneg32x4(v_fmuladd32x4(v75, v77, u128(0xbf800000bf800000, 0xbf800000bf800000))));
    v82 = v_shuffle32x4(v79, v79, 1, 2, 4, 4);
    v83 = v_fadd32x4(v_shuffle32x4(v81, v81, 2, 0, 5, 6), v_shuffle32x4(v81, v81, 1, 2, 4, 5));
    v84 = v_shuffle32x4(v80, v_shuffle32x4(v81, v80, 0, 5, 2, 3), 2, 0, 5, 4);
    v85 = v_fadd32x4(v83, v_shuffle32x4(v81, v81, 0, 1, 6, 4));
    v86 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v81, v83), v85, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v87 = (uint32_t)v_fcmp_olt32x4(0, v85);
    v88 = rsqrtps(v86);
    v89 = v_fadd32x4(v84, v82);
    v90 = v_fsub32x4(v84, v82);
    v91 = v_shuffle32x4(v89, v90, 0, 5, 2, 3);
    v92 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v88, v88), v86), u128(0x3f0000003f000000, 0x3f0000003f000000)), v88, v88));
    v93 = v_shuffle32x4(v89, v90, 4, 1, 2, 3);
    v94 = (uint32_t)v92;
    v95 = (uint32_t)v81;
    v96 = v_shuffle32x4(v95, v95, 0, 0, 0, 0);
    v97 = v_shuffle32x4(v81, v81, 1, 1, 5, 5);
    v98 = v_shuffle32x4(v81, v81, 2, 2, 6, 6);
    *(uint128_t *)((void *)a3 + 32) = v_select32x4(v_shuffle32x4(v87, v87, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v92, v92, 3, 3, 7, 7), v_shuffle32x4(v90, v86, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v96, v98) & v_fcmp_olt32x4(v97, v98), v_fmul32x4(v_shuffle32x4(v92, v92, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v89, v90, 1, 0, 6, 6), v86, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v96, v97), v_fmul32x4(v_shuffle32x4(v_shuffle64x2(v91, v91, 1, 2), v86, 0, 5, 2, 3), v_shuffle32x4(v92, v92, 1, 1, 5, 5)), v_fmul32x4(v_shuffle32x4(v94, v94, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v93, v93, 0, 2, 5, 4), v86, 4, 1, 2, 3)))));
    *(uint128_t *)((void *)a3 + 48) = 0;
    return v53;
}
