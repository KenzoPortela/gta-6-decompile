#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1417c6d60.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140006000.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/physics/physics_1401ce7c0.h"
#include "americas/src/sub_story/game/animation/animation_14036e8c0.h"
#include "americas/src/sub_story/game/animation/animation_1403dfe10.h"
#include "americas/src/sub_story/game/control/control_140bda890.h"
#include "americas/src/sub_story/game/system/system_144e3f350.h"
#include "americas/src/sub_story/game/animation/animation_144f92480.h"
#include "americas/src/sub_story/game/animation/animation_14521d280.h"
#include "americas/src/sub_story/game/animation/animation_14521d290.h"
#include "americas/src/sub_story/game/animation/animation_14521d3d0.h"

void sub_1417c6d60(void *a1, struct s_1417c6d60_1 *a2)
{
    uint32_t v1;
    uint128_t v2, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24,
        v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43,
        v44, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63,
        v64, v65, v66, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78, v79, v80, v81, v82,
        v83, v84, v85, v86, v87, v88, v89, v90, v91, v92, v93, v94, v95, v96, v97, v98;
    float v3, v5, v6;
    uint64_t v4;
    void *v45;
    uint32_t local_15c;
    uint128_t local_158;
    uint8_t local_148[32];
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;

    v1 = a2->f0x7c_32;
    if (__builtin_expect(!!(v1 != 2), 0)) {
        if (v1 == 0) {
            v2 = 0;
            v3 = 0.0f;
        } else {
            v4 = 0;
            v2 = 0;
            v5 = 0.0f;
            do {
                v6 = *(float_u *)(a2->f0x90_64 + (v4 << 2));
                sub_1417c7610(local_148, a2, (uint32_t)v4);
                v7 = *(uint128_t *)local_148;
                v8 = v_shuffle32x4(v_fmul32x4(v7, v7), 0, 0, 1, 2, 7);
                v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
                v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
                v11 = rsqrtps(v10);
                v12 = v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v10, v_fmul32x4(v11, v11)), u128(0x3f0000003f000000, 0x3f0000003f000000)), v11, v11);
                local_128 = v_fmul32x4(v12, v7);
                sub_1417c7770(&local_158, ((struct s_140001550_33 *)(&local_128)));
                v13 = local_158;
                v4 = v4 + 1;
                v14 = (v_shuffle32x4(v13, v13, 3, 3, 7, 7) & u128(0x8000000080000000, 0x8000000080000000)) ^ v13;
                v15 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_shuffle32x4(v14, v14, 3, 3, 7, 7), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                v16 = v15 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
                v17 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v16);
                v18 = v_fmul32x4(v15, v15);
                v19 = v_fmuladd32x4(v_fmul32x4(v18, v18), v_fmuladd32x4(v16, v_fmuladd32x4(v16, v_fmuladd32x4(v16, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v16, v_fmuladd32x4(v16, v_fmuladd32x4(v16, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
                v20 = rsqrtps(v17);
                v21 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v17) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v20, v20), v17), u128(0x3f0000003f000000, 0x3f0000003f000000)), v20, v20), v17);
                v22 = v_shuffle32x4(v_fmul32x4(v14, v14), 0, 0, 1, 2, 7);
                v23 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
                v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
                v25 = rsqrtps(v24);
                v26 = (uint128_t)as_u32(v6 + v6);
                v2 = v_fmuladd32x4(v_fcmp_olt32x4(u128(0x2b8cbccc2b8cbccc, 0x2b8cbccc2b8cbccc), v24) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v25, v25), v24), u128(0x3f0000003f000000, 0x3f0000003f000000)), v25, v25), v14), v_fmul32x4(v_shuffle32x4(v26, v26, 0, 0, 0, 0), v_select32x4(v15, v_fmuladd32x4(v_fneg32x4(v19), v21, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v21, v19))), v2);
                v3 = f32_fma(v6, as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v10)) & as_u32(as_f32((uint32_t)v12) * as_f32((uint32_t)v10))), v5);
                v5 = v3;
            } while (v4 < a2->f0x7c_32);
        }
        v27 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
        v28 = v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7));
        v29 = v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7));
        v30 = rsqrtps(v29);
        v31 = v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v30, v30), v29), u128(0x3f0000003f000000, 0x3f0000003f000000)), v30, v30);
        v32 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v29) & v_fmul32x4(v31, v29);
        v33 = v_fmul32x4(v32, u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983));
        v34 = (v33 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
        v35 = v_ftosi_rtz32x4(v_fadd32x4(v33, v34));
        v36 = v_sitof32x4(v35);
        v37 = v_fmuladd32x4(v36, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v36, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_fmul32x4(v32, u128(0x3f0000003f000000, 0x3f0000003f000000))));
        v38 = v_fmul32x4(v37, v37);
        v39 = v_fmuladd32x4(v38, v_fmuladd32x4(v38, v_fmuladd32x4(v38, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v40 = v_fmuladd32x4(v_fmul32x4(v38, v37), v_fmuladd32x4(v38, v_fmuladd32x4(v38, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v37);
        v41 = v35 & u128(0x100000001, 0x100000001);
        v42 = v_select32x4(v_eq32x4(v41, 0), v40, v39);
        v43 = v_select32x4(v_sub32x4(0, v41), v40, v39);
        v44 = v_shuffle32x4(v_fmul32x4(v_select32x4(v_eq32x4(v35 & u128(0x200000002, 0x200000002), 0), v42, v42 ^ u128(0x8000000080000000, 0x8000000080000000)), v_fcmp_olt32x4(0, v29) & v_fmul32x4(v2, v31)), v_select32x4(v_eq32x4(v_sub32x4(v35, v_eq32x4(v34, v34)) & u128(0x200000002, 0x200000002), 0), v43, v43 ^ u128(0x8000000080000000, 0x8000000080000000)), 0, 1, 2, 7);
    } else {
        v45 = (void *)a2->f0x90_64;
        v46 = *(uint32_u *)(((char *)(v45)) + 4);
        local_15c = *(uint32_u *)v45;
        *(uint128_t *)&local_148[16] = v_shuffle32x4(v46, v46, 0, 0, 0, 0);
        sub_1417c7610(local_148, a2, 0);
        sub_1417c7610(&local_158, a2, 1);
        v47 = *(uint128_t *)local_148;
        v48 = v_shuffle32x4(v_fmul32x4(v47, v47), 0, 0, 1, 2, 7);
        v49 = v_fadd32x4(v_shuffle32x4(v48, v48, 0, 2, 4, 6), v_shuffle32x4(v48, v48, 1, 3, 5, 7));
        v50 = v_fadd32x4(v_shuffle32x4(v49, v49, 0, 2, 4, 6), v_shuffle32x4(v49, v49, 1, 3, 5, 7));
        v51 = rsqrtps(v50);
        v52 = v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v50, v_fmul32x4(v51, v51)), u128(0x3f0000003f000000, 0x3f0000003f000000)), v51, v51);
        local_108 = v_fmul32x4(v52, v47);
        sub_1417c7770(&local_e8, ((struct s_140001550_33 *)(&local_108)));
        v53 = local_158;
        v54 = v_shuffle32x4(v_fmul32x4(v53, v53), 0, 0, 1, 2, 7);
        v55 = v_fadd32x4(v_shuffle32x4(v54, v54, 0, 2, 4, 6), v_shuffle32x4(v54, v54, 1, 3, 5, 7));
        v56 = v_fadd32x4(v_shuffle32x4(v55, v55, 0, 2, 4, 6), v_shuffle32x4(v55, v55, 1, 3, 5, 7));
        v57 = rsqrtps(v56);
        v58 = v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v56, v_fmul32x4(v57, v57)), u128(0x3f0000003f000000, 0x3f0000003f000000)), v57, v57);
        local_118 = v_fmul32x4(v58, v53);
        sub_1417c7770(&local_f8, ((struct s_140001550_33 *)(&local_118)));
        v59 = local_f8;
        v60 = local_e8;
        v61 = v_fmul32x4(v60, v59);
        v62 = v_fadd32x4(v_shuffle32x4(v61, v61, 0, 2, 4, 6), v_shuffle32x4(v61, v61, 1, 3, 5, 7));
        v63 = v_select32x4(v_fcmp_olt32x4(v_fadd32x4(v_shuffle32x4(v62, v62, 0, 2, 4, 6), v_shuffle32x4(v62, v62, 1, 3, 5, 7)), 0), v59 ^ u128(0x8000000080000000, 0x8000000080000000), v59);
        v64 = v_fmul32x4(v63, v60);
        v65 = v_fadd32x4(v_shuffle32x4(v64, v64, 0, 2, 4, 6), v_shuffle32x4(v64, v64, 1, 3, 5, 7));
        v66 = v_fadd32x4(v_shuffle32x4(v65, v65, 0, 2, 4, 6), v_shuffle32x4(v65, v65, 1, 3, 5, 7));
        v67 = v_fmax_x86_32x4(0, v_fmuladd32x4(v_fneg32x4(v66), v66, u128(0x3f8000003f800000, 0x3f8000003f800000)));
        v68 = rsqrtps(v67);
        v69 = rcpps(v66);
        v70 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v68, v68), v67), u128(0x3f0000003f000000, 0x3f0000003f000000)), v68, v68), v67) & v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v67);
        v71 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v66, v69, u128(0xbf800000bf800000, 0xbf800000bf800000))), v69, v69), v70);
        v72 = rcpps(v71);
        v73 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v71 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
        v74 = v_select32x4(v73, v_fmuladd32x4(v_fmuladd32x4(v71, v72, u128(0xbf800000bf800000, 0xbf800000bf800000)), v72, v_fneg32x4(v72)), v71);
        v75 = v_fmul32x4(v74, v74);
        v76 = v_fmul32x4(v75, v75);
        v77 = v70 ^ u128(0x8000000080000000, 0x8000000080000000);
        v78 = v_fmuladd32x4(v_fmul32x4(v74, v_fmul32x4(v76, v76)), v_fmuladd32x4(v75, v_fmuladd32x4(v75, v_fmuladd32x4(v75, v_fmuladd32x4(v75, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v75, v74), v_fmuladd32x4(v75, v_fmuladd32x4(v75, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(v74, v73 & ((v71 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb)))));
        v79 = v66 ^ u128(0x8000000080000000, 0x8000000080000000);
        v80 = *(uint128_t *)&local_148[16];
        v81 = (uint128_t)as_u32(1.0f - as_f32((uint32_t)v80));
        v82 = v_fmul32x4(v_select32x4(v_fcmp_oeq32x4(v66, v79), v_select32x4(v_fcmp_olt32x4(v77, v70), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v66, v79), v_fadd32x4(v78, v_select32x4(v_fcmp_olt32x4(v70, v77), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v78)), v_shuffle32x4(v_shuffle32x4(v81, v81, 0, 0, 0, 0), v80, 0, 4, 1, 5));
        v83 = v_fround_rne32x4(v_fmul32x4(v82, u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983)));
        v84 = v_fmuladd32x4(v83, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), v82);
        v85 = v_fmul32x4(v84, v84);
        v86 = v_fmuladd32x4(v85, v_fmuladd32x4(v85, v_fmuladd32x4(v85, v_fmuladd32x4(v85, u128(0x3638ef1d3638ef1d, 0x3638ef1d3638ef1d), u128(0xb9500d01b9500d01, 0xb9500d01b9500d01)), u128(0x3c0888893c088889, 0x3c0888893c088889)), u128(0xbe2aaaabbe2aaaab, 0xbe2aaaabbe2aaaab)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v87 = rcpps(v70);
        v88 = v_fmul32x4(v_select32x4(v_eq32x4(v_ftosi_rtz32x4(v83) & u128(0x100000001, 0x100000001), 0), v_fmul32x4(v84, v86), v_fmuladd32x4(v_fneg32x4(v84), v86, u128(0x8000000080000000, 0x8000000080000000))), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v70, v87, u128(0xbf800000bf800000, 0xbf800000bf800000))), v87, v87));
        v89 = (uint32_t)v88;
        v90 = v_fmuladd32x4(v63, v_shuffle32x4(v88, v88, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v89, v89, 0, 0, 0, 0), v60));
        v91 = v_fmul32x4(v90, v90);
        v92 = v_fadd32x4(v_shuffle32x4(v91, v91, 0, 2, 4, 6), v_shuffle32x4(v91, v91, 1, 3, 5, 7));
        v93 = v_fadd32x4(v_shuffle32x4(v92, v92, 0, 2, 4, 6), v_shuffle32x4(v92, v92, 1, 3, 5, 7));
        v94 = rsqrtps(v93);
        v44 = v_select32x4(v_fcmp_oeq32x4(v77, v70), v60, v_fmul32x4(v90, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v94, v94), v93), u128(0x3f0000003f000000, 0x3f0000003f000000)), v94, v94)));
        v3 = f32_fma(as_f32((uint32_t)v80), as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v56)) & as_u32(as_f32((uint32_t)v58) * as_f32((uint32_t)v56))), as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v50)) & as_u32(as_f32((uint32_t)v52) * as_f32((uint32_t)v50))) * as_f32(local_15c));
    }
    v95 = v_shuffle32x4(v44, v44, 1, 2, 4, 7);
    v96 = v_shuffle32x4(v44, v44, 2, 0, 5, 7);
    v97 = v_fmuladd32x4(v96, u128(0x8000000080000000, 0x80000000bf800000), v_fmul32x4(v95, u128(0x3f800000, 0x0)));
    v98 = v_fadd32x4(v97, v97);
    *(uint128_t *)a1 = v_fmul32x4(v_fadd32x4(v_fmuladd32x4(v98, v_shuffle32x4(v44, v44, 3, 3, 7, 7), 0x3f80000000000000), v_fmuladd32x4(v_fneg32x4(v96), v_shuffle32x4(v98, v98, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v98, v98, 2, 0, 5, 7), v95))), v_shuffle32x4((uint128_t)as_u32(v3), (uint128_t)as_u32(v3), 0, 0, 0, 0));
    return;
}

void sub_1417c7610(void *a1, struct s_1417c7610_1 *a2, uint32_t a3)
{
    uint64_t v1;
    void *v2, *v3, *v4;
    struct s_1417c7610_32 *v5;
    uint8_t local_188[40];
    uint8_t local_160[72];
    uint64_t local_118;
    uint8_t local_108[16];
    uint8_t local_c8[152];

    sub_144f92480(((struct s_140075a70_38 *)(local_160)));
    local_118 = 0;
    sub_14521d290(((struct s_140075a70_38 *)(local_160)), &local_118, 12);
    sub_1403706f0(((struct s_140075a70_38 *)(local_160)), 0x7e58c0a0, 0, 2);
    sub_14521d3d0(((struct s_140034e90_1 *)(local_108)), ((struct s_140075a70_38 *)(local_160)), local_c8, 144, 1);
    ((struct class_14655f6c0 *)((struct class_14655f6c0 *)local_188))->ctor(local_108, 1);
    if (a2->f0x7c_32 <= a3) {
        v1 = 0xffffffff;
    } else {
        v1 = *(uint16_u *)(a2->f0x80_64 + ((int64_t)(int32_t)a3 << 1));
    }
    v2 = (void *)a2->f0x18_64;
    v3 = (void *)VCALL(v2, 37)(v2, v1);
    v4 = *(ptr_u *)v3;
    VTCALL(v4, 6)(v3, local_188, v4, 0.0, 0, 0);
    v5 = ((struct s_140006000_32 *)(*(ptr_u *)&local_108[8]));
    *(uint128_t *)a1 = 0;
    sub_1401cfec0(((void *)(*(uint64_u *)local_108)), ((void *)(v5->f0x0_64)), v5->f0x30_32, 0x7e58c0a0, 0, ((uint64_t)(a1)));
    ((struct class_14655f6c0 *)((struct class_14655f6c0 *)local_188))->dtor();
    sub_144e3f350(((struct s_140034e90_1 *)(local_108)));
    sub_14521d280(((struct s_140b0ad20_0 *)(local_160)));
    return;
}

void sub_1417c7770(void *a1, struct s_1417c7770_1 *a2)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20,
        v21, v22, v23, v24, v25, v26, v27, v28, v29, v30;

    v1 = *(uint128_t *)a2;
    v2 = v_shuffle32x4(v1, v1, 1, 2, 4, 7);
    v3 = v_shuffle32x4(v1, v1, 2, 0, 5, 7);
    v4 = v_fmuladd32x4(v3, u128(0x8000000080000000, 0xbf80000080000000), v_fmul32x4(v2, 0x3f800000));
    v5 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
    v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    v8 = rsqrtps(v7);
    v9 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v8, v8), v7), u128(0x3f0000003f000000, 0x3f0000003f000000)), v8, v8), v4);
    v10 = v_fmuladd32x4(v_fneg32x4(v2), v_shuffle32x4(v9, v9, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v9, v9, 1, 2, 4, 7), v3));
    v11 = v_shuffle32x4(v10, v_shuffle32x4(v9, v1, 0, 5, 2, 3), 4, 5, 2, 3);
    v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 2, 0, 5, 6), v_shuffle32x4(v11, v11, 1, 2, 4, 5));
    v13 = v_fadd32x4(v12, v_shuffle32x4(v11, v11, 0, 1, 6, 4));
    v14 = (uint32_t)v_fcmp_olt32x4(0, v13);
    v15 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v11, v12), v13, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v16 = rsqrtps(v15);
    v17 = v_shuffle32x4(v_shuffle32x4(v9, v1, 4, 5, 2, 3), v10, 0, 5, 2, 3);
    v18 = v_shuffle32x4(v_shuffle32x4(v1, v10, 4, 5, 2, 3), v9, 2, 0, 5, 4);
    v19 = (uint32_t)v9;
    v20 = v_shuffle32x4(v19, v19, 0, 0, 0, 0);
    v21 = v_shuffle32x4(v10, v10, 2, 2, 6, 6);
    v22 = v_shuffle32x4(v17, v17, 1, 2, 4, 4);
    v23 = v_fadd32x4(v18, v22);
    v24 = v_fsub32x4(v18, v22);
    v25 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v16, v16), v15), u128(0x3f0000003f000000, 0x3f0000003f000000)), v16, v16), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v26 = v_shuffle32x4(v23, v24, 4, 1, 2, 3);
    v27 = v_shuffle32x4(v23, v24, 0, 5, 2, 3);
    v28 = (uint32_t)v25;
    v29 = a2->f0x4_32;
    v30 = v_shuffle32x4(v29, v29, 0, 0, 0, 0);
    *(uint128_t *)a1 = v_select32x4(v_shuffle32x4(v14, v14, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v25, v25, 3, 3, 7, 7), v_shuffle32x4(v24, v15, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v20, v21) & v_fcmp_olt32x4(v30, v21), v_fmul32x4(v_shuffle32x4(v25, v25, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v23, v24, 1, 0, 6, 6), v15, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v20, v30), v_fmul32x4(v_shuffle32x4(v_shuffle64x2(v27, v27, 1, 2), v15, 0, 5, 2, 3), v_shuffle32x4(v25, v25, 1, 1, 5, 5)), v_fmul32x4(v_shuffle32x4(v28, v28, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v26, v26, 0, 2, 5, 4), v15, 4, 1, 2, 3)))));
    return;
}
