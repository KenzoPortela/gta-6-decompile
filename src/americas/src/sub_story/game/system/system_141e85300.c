#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_141e85300.h"
#include "americas/src/sub_story/game/task/ai_140ed5ec0.h"
#include "americas/src/sub_story/game/task/ai_145c5dfd0.h"

int8_t sub_141e85300(struct s_141e85300_0 *a1, struct s_141e85300_1 *a2, uint128_t a3, void *a4, uint32_t a5, uint64_t a6)
{
    uint64_t v1;
    float v2, v7, v17, v34, v63;
    struct s_141e85300_32 *v3, *v36;
    uint128_t v4, v5, v6, v8, v9, v10, v11, v12, v13, v14, v15, v16, v18, v19, v20, v21, v22, v23, v24,
        v25, v26, v27, v28, v29, v30, v31, v32, v33, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46,
        v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v64, v65, v66,
        v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78, v79, v80, v81, v82, v83, v84, v85,
        v86, v87, v88, v89, v90, v91, v92;
    uint8_t v35;

    v1 = a6;
    v2 = as_f32(a5);
    if ((a1->f0x21c_8 & 4) == 0) {
        v3 = (struct s_141e85300_32 *)a1->f0x10_64;
        if (v3->f0x2_8 != 1) {
            return 0;
        }
        v4 = *(uint128_t *)a2->f0x48_64;
        v5 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v4, v4, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v6 = v_fmuladd32x4(v_shuffle64x2(v5, v5, 1, 3), 0x4200000042000000, v4);
        if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v6, u128(0xb58637bdb58637bd, 0xb58637bdb58637bd)), u128(0x4880000046a8c000, 0x4880000048800000)) & v_fcmp_ole32x4(u128(0x4880000046a8c000, 0x4880000048800000), v_fadd32x4(v6, u128(0x358637bd358637bd, 0x358637bd358637bd)))) & 7) == 0) {
            return 0;
        }
        v7 = v3->f0x3c_f32;
        if (!(v2 >= v7 * v7)) {
            return 0;
        }
        v8 = *(uint128_t *)a4;
        v9 = *(uint128_u *)((void *)a1 + 464) ^ u128(0x8000000080000000, 0x8000000080000000);
        v10 = v_shuffle32x4(v_fmul32x4(v8, v8), 0, 0, 1, 2, 7);
        v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
        v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
        v13 = rsqrtps(v12);
        v14 = v_fcmp_olt32x4(0, v12) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v13, v13), v12), u128(0x3f0000003f000000, 0x3f0000003f000000)), v13, v13), v8);
        v15 = v_shuffle32x4(v_fmul32x4(v14, v9), 0, 0, 1, 2, 7);
        v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
        v17 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7)));
        if (!(v17 > -0.99800104f)) {
            if (!(0.57735026f > as_f32((uint32_t)v9 & 0x7fffffff))) {
                if (0.57735026f > as_f32((uint32_t)v_shuffle32x4(v9, v9, 1, 1, 3, 3) & 0x7fffffff)) {
                    v18 = 0x3f80000000000000;
                } else {
                    v18 = u128(0x3f800000, 0x0);
                }
            } else {
                v18 = 0x3f800000;
            }
            v19 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v9, v9, 2, 0, 5, 7)), v_shuffle32x4(v18, v18, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v18, v18, 2, 0, 5, 7), v_shuffle32x4(v9, v9, 1, 2, 4, 7)));
            v20 = v_shuffle32x4(v_fmul32x4(v19, v19), 0, 0, 1, 2, 7);
            v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
            v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
            v23 = rsqrtps(v22);
            *(uint128_t *)((void *)a1 + 448) = v_fcmp_olt32x4(0, v22) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v23, v23), v22), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v23, v23), v19);
            v24 = 0x40490fdb;
        } else {
            v25 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v9, v9, 2, 0, 5, 7)), v_shuffle32x4(v14, v14, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v14, v14, 2, 0, 5, 7), v_shuffle32x4(v9, v9, 1, 2, 4, 7)));
            v26 = v_shuffle32x4(v_fmul32x4(v25, v25), 0, 0, 1, 2, 7);
            v27 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
            v28 = v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7));
            v29 = rsqrtps(v28);
            v30 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v28) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v29, v29), v28), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v29, v29), v28);
            if (f32_lessgreater(as_f32((uint32_t)v30), 0.0f) || f32_unordered(as_f32((uint32_t)v30), 0.0f)) {
                v31 = (uint32_t)v30;
                v32 = v_shuffle32x4(v31, v31, 0, 0, 0, 0);
                v33 = rcpps(v32);
                *(uint128_t *)((void *)a1 + 448) = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v33, v32, u128(0xbf800000bf800000, 0xbf800000bf800000))), v33, v33), v25);
                if (v17 > 0.0f) {
                    if (!(as_f32((uint32_t)v30) > -1.0f)) {
                        v24 = 0xbfc90fdb;
                    } else if (!(1.0f > as_f32((uint32_t)v30))) {
                        v24 = 0x3fc90fdb;
                    } else {
                        v24 = asinf(v30);
                        v3 = (struct s_141e85300_32 *)__clobbered_rax;
                    }
                } else {
                    if (!(as_f32((uint32_t)v30) > -1.0f)) {
                        v34 = -1.5707964f;
                    } else if (!(1.0f > as_f32((uint32_t)v30))) {
                        v34 = 1.5707964f;
                    } else {
                        v34 = as_f32((uint32_t)as_u128(asinf(v30)));
                        v3 = (struct s_141e85300_32 *)__clobbered_rax;
                    }
                    v24 = insert128(0x40490fdb, as_u32(3.1415927f - v34), 0, 32);
                }
            } else {
                *(uint64_u *)((void *)a1 + 448) = 0x3f80000000000000;
                *(uint64_u *)((void *)a1 + 456) = 0;
                v24 = 0;
            }
        }
        v35 = 1;
        if (!(1e-6f > f32_max_x86(as_f32((uint32_t)(v24 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v24)))) {
            return v35;
        }
        *(uint64_u *)((void *)a1 + 448) = 0x3f80000000000000;
        *(uint64_u *)((void *)a1 + 456) = 0;
        return v35;
    }
    v36 = (struct s_141e85300_32 *)a1->f0x10_64;
    v37 = insert128((uint128_t)a1->f0x178_32, ((uint64_t)a1->f0x178_32 << 32) | a1->f0x15c_32, 64, 64);
    v38 = v_fmul32x4(v37, u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983));
    v39 = v_fadd32x4(v38, (v38 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000));
    v40 = v_ftosi_rtz32x4(v39);
    v41 = v_sitof32x4(v40);
    v42 = v_fmuladd32x4(v41, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v41, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_fmul32x4(v37, u128(0x3f0000003f000000, 0x3f0000003f000000))));
    v43 = v_fmul32x4(v42, v42);
    v44 = v_fmuladd32x4(v43, v_fmuladd32x4(v43, v_fmuladd32x4(v43, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v45 = v40 & u128(0x100000001, 0x100000001);
    v46 = v_fmuladd32x4(v_fmul32x4(v43, v42), v_fmuladd32x4(v43, v_fmuladd32x4(v43, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v42);
    v47 = v_select32x4(v_eq32x4(v45, 0), v46, v44);
    v48 = v_select32x4(v_sub32x4(0, v45), v46, v44);
    v49 = v_select32x4(v_eq32x4(v_sub32x4(v40, v_eq32x4(v39, v39)) & u128(0x200000002, 0x200000002), 0), v48, v48 ^ u128(0x8000000080000000, 0x8000000080000000));
    v50 = v_select32x4(v_eq32x4(v40 & u128(0x200000002, 0x200000002), 0), v47, v47 ^ u128(0x8000000080000000, 0x8000000080000000));
    v51 = (uint32_t)v49;
    v52 = (uint32_t)v50;
    v53 = v_shuffle32x4(v50, v49, 2, 2, 6, 6);
    v54 = v_shuffle32x4(v49, v50, 2, 2, 6, 6);
    v55 = v_fadd32x4(v_fmul32x4(v_shuffle32x4(v53, v53, 0, 2, 5, 7), v_fmul32x4(v_shuffle32x4(v50, v49, 1, 1, 5, 5), v_shuffle32x4(v51, v51, 0, 0, 0, 0))) ^ 0x80000000, v_fmul32x4(v_fmul32x4(v_shuffle32x4(v52, v52, 0, 0, 0, 0), v_shuffle32x4(v49, v50, 1, 1, 5, 5)), v_shuffle32x4(v54, v54, 0, 2, 5, 7)) ^ u128(0x8000000000000000, 0x0));
    v56 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_shuffle32x4(v55, v55, 3, 3, 7, 7), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v57 = v56 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    v58 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v57);
    v59 = rsqrtps(v58);
    v60 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v58) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v59, v59), v58), u128(0x3f0000003f000000, 0x3f0000003f000000)), v59, v59), v58);
    v61 = v_fmul32x4(v56, v56);
    v62 = v_fmuladd32x4(v_fmul32x4(v61, v61), v_fmuladd32x4(v57, v_fmuladd32x4(v57, v_fmuladd32x4(v57, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v57, v_fmuladd32x4(v57, v_fmuladd32x4(v57, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
    v63 = as_f32((uint32_t)v_select32x4(v56, v_fmuladd32x4(v_fneg32x4(v62), v60, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v62, v60)));
    if (!(v63 + v63 >= v36->f0x38_f32 * 0.017453292f)) {
        sub_145c5dfd0(a1, a2, (void *)a1 + 464, a3, (void *)a1 + 448, v1);
        v35 = 1;
    } else {
        v64 = v_shuffle32x4(v_fmul32x4(v55, v55), 0, 0, 1, 2, 7);
        v65 = v_fadd32x4(v_shuffle32x4(v64, v64, 0, 2, 4, 6), v_shuffle32x4(v64, v64, 1, 3, 5, 7));
        v66 = v_fadd32x4(v_shuffle32x4(v65, v65, 0, 2, 4, 6), v_shuffle32x4(v65, v65, 1, 3, 5, 7));
        v67 = rsqrtps(v66);
        v68 = v_select32x4(v_fcmp_olt32x4(u128(0x2b8cbccc2b8cbccc, 0x2b8cbccc2b8cbccc), v66), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v67, v67), v66), u128(0x3f0000003f000000, 0x3f0000003f000000)), v67, v67), v55), u128(0x3f80000000000000, 0x3f80000000000000));
        v69 = *(uint128_t *)((void *)a1 + 464);
        v70 = v_shuffle32x4(v_fmul32x4(v69, v69), 0, 0, 1, 2, 7);
        v71 = v_fadd32x4(v_shuffle32x4(v70, v70, 0, 2, 4, 6), v_shuffle32x4(v70, v70, 1, 3, 5, 7));
        v72 = v_fadd32x4(v_shuffle32x4(v71, v71, 0, 2, 4, 6), v_shuffle32x4(v71, v71, 1, 3, 5, 7));
        v73 = rsqrtps(v72);
        v74 = v_fcmp_olt32x4(0, v72) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v73, v73), v72), u128(0x3f0000003f000000, 0x3f0000003f000000)), v73, v73), v69);
        v75 = v_shuffle32x4(v74, v74, 1, 2, 4, 7);
        v76 = v_shuffle32x4(v74, v74, 2, 0, 5, 7);
        v77 = v_select32x4(v_fcmp_olt32x4(u128(0x3f7fffef3f7fffef, 0x3f7fffef3f7fffef), v_shuffle32x4(v74, v74, 2, 2, 6, 6) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)), 0x3f800000, v_fmuladd32x4(v76, u128(0x8000000080000000, 0xbf80000080000000), v_fmul32x4(v75, 0x3f800000)));
        v78 = v_fmuladd32x4(v_fneg32x4(v75), v_shuffle32x4(v77, v77, 2, 0, 5, 7), v_fmul32x4(v76, v_shuffle32x4(v77, v77, 1, 2, 4, 7)));
        v79 = v_shuffle32x4(v_fmul32x4(v78, v78), 0, 0, 1, 2, 7);
        v80 = v_fadd32x4(v_shuffle32x4(v79, v79, 0, 2, 4, 6), v_shuffle32x4(v79, v79, 1, 3, 5, 7));
        v81 = v_fadd32x4(v_shuffle32x4(v80, v80, 0, 2, 4, 6), v_shuffle32x4(v80, v80, 1, 3, 5, 7));
        v82 = rsqrtps(v81);
        v83 = v_fmul32x4(v78, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v82, v82), v81), u128(0x3f0000003f000000, 0x3f0000003f000000)), v82, v82));
        v84 = v_shuffle32x4(v83, v83, 2, 0, 5, 7);
        v85 = v_shuffle32x4(v83, v83, 1, 2, 4, 7);
        v86 = v_fmuladd32x4(v_fneg32x4(v85), v76, v_fmul32x4(v84, v75));
        v87 = v_shuffle32x4(v_fmul32x4(v86, v86), 0, 0, 1, 2, 7);
        v88 = v_fadd32x4(v_shuffle32x4(v87, v87, 0, 2, 4, 6), v_shuffle32x4(v87, v87, 1, 3, 5, 7));
        v89 = v_fadd32x4(v_shuffle32x4(v88, v88, 0, 2, 4, 6), v_shuffle32x4(v88, v88, 1, 3, 5, 7));
        v90 = rsqrtps(v89);
        v91 = v_fmul32x4(v86, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v90, v90), v89), u128(0x3f0000003f000000, 0x3f0000003f000000)), v90, v90));
        v92 = (uint32_t)v68;
        *(uint128_t *)((void *)a1 + 448) = v_fmuladd32x4(v83, v_shuffle32x4(v68, v68, 2, 2, 6, 6), v_fneg32x4(v_fmuladd32x4(v_fmuladd32x4(v84, v_shuffle32x4(v91, v91, 1, 2, 4, 7), v_fneg32x4(v_fmul32x4(v_shuffle32x4(v91, v91, 2, 0, 5, 7), v85))), v_shuffle32x4(v68, v68, 1, 1, 5, 5), v_fneg32x4(v_fmul32x4(v91, v_shuffle32x4(v92, v92, 0, 0, 0, 0))))));
        v35 = 1;
    }
    return v35;
}
