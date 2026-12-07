#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1409776a0.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"

void sub_1409776a0(struct s_1409776a0_0 *a1, struct s_1409776a0_1 *a2, void *a3, float a4)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20,
        v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v37, v38, v39, v40, v41, v42,
        v43, v44, v45, v46, v47, v48, v51, v54, v56, v57, v58, v59, v60, v61, v62, v63, v64, v65, v66,
        v67, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78, v79, v80, v81, v82, v83, v84, v85, v86,
        v87, v88, v89, v90, v91, v92, v93, v94, v95, v96, v97, v98, v99, v100, v101, v102, v103, v104,
        v105, v106, v107, v108, v109, v110, v111, v112, v113, v114, v115, v116, v117, v118, v119, v120,
        v121, v122, v123, v124, v125, v126, v127, v128, v129, v130, v131, v132, v133, v134, v135, v136,
        v140, v145, v148;
    float v34, v35, v36, v49, v50, v52, v53, v55, v137, v138, v139, v141, v142, v144, v147;
    void *v68;
    bool v143;
    uint32_t v146;
    uint8_t local_e8[16];

    *(float_u *)local_e8 = a4;
    v1 = *(uint128_t *)a2;
    v2 = a2->f0xc_32;
    v3 = v_shuffle32x4(v2, v2, 0, 0, 0, 0);
    v4 = *(uint128_t *)a3;
    v5 = v_fadd32x4(v1, v1);
    v6 = v_shuffle32x4(v1, v1, 1, 2, 4, 7);
    v7 = v_shuffle32x4(v1, v1, 2, 0, 5, 7);
    v8 = v_shuffle32x4(v5, v5, 1, 2, 4, 7);
    v9 = v_shuffle32x4(v5, v5, 2, 0, 5, 7);
    v10 = v_fmuladd32x4(v_fneg32x4(v3), v9, v_fmul32x4(v6, v5));
    v11 = v_fmuladd32x4(v7, v5, v_fmul32x4(v8, v3));
    v12 = v_fmuladd32x4(v_fneg32x4(v9), v7, v_fneg32x4(v_fmuladd32x4(v6, v8, u128(0xbf800000bf800000, 0xbf800000bf800000))));
    v13 = v_shuffle32x4(v11, v_shuffle32x4(v10, v12, 0, 5, 2, 3), 4, 5, 2, 3);
    v14 = v_shuffle32x4(v10, v_shuffle32x4(v12, v11, 0, 5, 2, 3), 4, 5, 2, 3);
    if (a1->f0x98_8 == 1) {
        v15 = v_shuffle32x4(v_fmul32x4(v4, v14), 0, 0, 1, 2, 7);
        v16 = v_shuffle32x4(v_fmul32x4(v4, v13), 0, 0, 1, 2, 7);
        v17 = v_fadd32x4(v_shuffle32x4(v15, v16, 0, 2, 4, 6), v_shuffle32x4(v15, v16, 1, 3, 5, 7));
        v18 = v_shuffle32x4(v_fmul32x4(v4, v_shuffle32x4(v12, v_shuffle32x4(v11, v10, 0, 5, 2, 3), 4, 5, 2, 3)), 0, 0, 1, 2, 7);
        v19 = v_fadd32x4(v_shuffle32x4(v18, v16, 0, 2, 4, 6), v_shuffle32x4(v18, v16, 1, 3, 5, 7));
        v4 = v_fadd32x4(v_shuffle32x4(v17, v19, 0, 2, 4, 6), v_shuffle32x4(v17, v19, 1, 3, 5, 7));
    }
    v20 = v_fmul32x4(v14, v14);
    v21 = v_fcmp_olt32x4(v12, 0);
    v22 = v_shuffle32x4(v21, v21, 2, 2, 6, 6);
    v23 = (uint32_t)v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
    v24 = v_shuffle32x4(v23, v23, 0, 0, 0, 0);
    v25 = rsqrtps(v24);
    v26 = v_shuffle64x2(v10, v10, 1, 2);
    v27 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v24) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v25, v25), v24), u128(0x3f0000003f000000, 0x3f0000003f000000)), v25, v25), v24);
    v28 = v_select32x4(v22, v27 ^ u128(0x8000000080000000, 0x8000000080000000), v27);
    v29 = rcpps(v28);
    v30 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v28, v29, u128(0xbf800000bf800000, 0xbf800000bf800000))), v29, v29), v_shuffle32x4(v10, v10, 2, 2, 6, 6));
    v31 = rcpps(v30);
    v32 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v30 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
    v33 = v_select32x4(v32, v_fmuladd32x4(v_fmuladd32x4(v30, v31, u128(0xbf800000bf800000, 0xbf800000bf800000)), v31, v_fneg32x4(v31)), v30);
    v34 = as_f32((uint32_t)v33) * as_f32((uint32_t)v33);
    v35 = v34 * v34;
    v36 = f32_fma(f32_fma(v34, f32_fma(v34, f32_fma(v34, f32_fma(v34, 0.0028662258f, -0.016165737f), 0.042909615f), -0.07528964f), 0.10656264f), v35 * v35 * as_f32((uint32_t)v33), f32_fma(f32_fma(v34, f32_fma(v34, -0.142089f, 0.19993551f), -0.33333147f), v34 * as_f32((uint32_t)v33), as_f32((uint32_t)v32 & (((uint32_t)v30 & 0x80000000) | 0x3fc90fdb)) + as_f32((uint32_t)v33)));
    v37 = v_select32x4(insert128(v26, (uint32_t)-(int32_t)(as_f32((uint32_t)v26) < 0.0f), 0, 32), 0xc0490fdb, 0x40490fdb);
    v38 = v_fmul32x4(v13, v13);
    v39 = (uint32_t)v_fadd32x4(v_shuffle32x4(v38, v38, 0, 2, 4, 6), v_shuffle32x4(v38, v38, 1, 3, 5, 7));
    v40 = v_shuffle32x4(v39, v39, 0, 0, 0, 0);
    v41 = rsqrtps(v40);
    v42 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v41, v41), v40), u128(0x3f0000003f000000, 0x3f0000003f000000)), v41, v41), v40) & v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v40);
    v43 = v_select32x4(v22, v42 ^ u128(0x8000000080000000, 0x8000000080000000), v42);
    v44 = rcpps(v43);
    v45 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v43, v44, u128(0xbf800000bf800000, 0xbf800000bf800000))), v44, v44), v_shuffle32x4(v11, v11, 2, 2, 6, 6));
    v46 = rcpps(v45);
    v47 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v45 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
    v48 = v_select32x4(v47, v_fmuladd32x4(v_fmuladd32x4(v45, v46, u128(0xbf800000bf800000, 0xbf800000bf800000)), v46, v_fneg32x4(v46)), v45);
    v49 = as_f32((uint32_t)v48) * as_f32((uint32_t)v48);
    v50 = v49 * v49;
    v51 = v_shuffle64x2(v11, v11, 1, 2);
    v52 = *(float_u *)local_e8;
    v53 = f32_fma(f32_fma(v49, f32_fma(v49, f32_fma(v49, f32_fma(v49, 0.0028662258f, -0.016165737f), 0.042909615f), -0.07528964f), 0.10656264f), v50 * v50 * as_f32((uint32_t)v48), f32_fma(f32_fma(v49, f32_fma(v49, -0.142089f, 0.19993551f), -0.33333147f), v49 * as_f32((uint32_t)v48), as_f32((uint32_t)v47 & (((uint32_t)v45 & 0x80000000) | 0x3fc90fdb)) + as_f32((uint32_t)v48)));
    v54 = (uint128_t)(uint32_t)-(int32_t)(0.0f < v52) & insert128(0x3f800000, as_u32(1.0f / v52), 0, 32);
    v55 = a1->f0x90_f32;
    a1->f0x10_32 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f == as_f32((uint32_t)v27)), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < as_f32((uint32_t)v26)), 0x3fc90fdb, 0xbfc90fdb), v_select32x4(insert128(v28, (uint32_t)-(int32_t)(as_f32((uint32_t)v28) < 0.0f), 0, 32), insert128(v37, as_u32(as_f32((uint32_t)v37) + v36), 0, 32), insert128(v33, as_u32(v36), 0, 32)));
    a1->f0x14_32 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f == as_f32((uint32_t)v42)), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < as_f32((uint32_t)v51)), 0x3fc90fdb, 0xbfc90fdb), v_select32x4(insert128(v43, (uint32_t)-(int32_t)(as_f32((uint32_t)v43) < 0.0f), 0, 32), insert128(v48, as_u32(v53 + as_f32((uint32_t)v_select32x4(insert128(v51, (uint32_t)-(int32_t)(as_f32((uint32_t)v51) < 0.0f), 0, 32), 0xc0490fdb, 0x40490fdb))), 0, 32), insert128(v48, as_u32(v53), 0, 32)));
    v56 = (uint128_t)as_u32(v55 * 33.33f);
    v57 = v_fmul32x4(v_shuffle32x4(v56, v56, 0, 0, 0, 0), v4);
    a1->f0x18_32 = (uint32_t)as_u128(atan2f(v_shuffle32x4(v11, v11, 1, 1, 3, 3), v_shuffle32x4(v12, v12, 1, 1, 3, 3)));
    v58 = *(uint128_t *)((void *)a1 + 64);
    v59 = *(uint128_t *)&a1->f0x10_32;
    v60 = v_eq8x16(pshufb(v58, 1) & 0x1020401, 0);
    v61 = v_sext8to32x4((uint32_t)v60);
    v62 = v_fmul32x4(v57, ~v_sext8to64x2((uint16_t)v60) & u128(0x3f8000003f800000, 0x3f8000003f800000));
    v63 = v_shuffle32x4(v59, v_fmul32x4(~v61 & 0x3f800000, v59), 4, 5, 2, 3);
    v64 = v_shuffle32x4(v_shuffle32x4(v57, v_fmul32x4(v57, ~v_shuffle32x4(v61, v61, 3, 3, 3, 3) & 0x3f800000), 4, 5, 2, 3), v_fmul32x4(v57, ~v_shuffle32x4(v61, v61, 2, 2, 3, 3) & u128(0x3f8000003f800000, 0x3f8000003f800000)), 0, 5, 2, 3);
    if (((uint8_t)(v58 >> 8) & 2) == 0) {
        v65 = 0;
    } else {
        v65 = u128(0x3f8000003f800000, 0x3f8000003f800000);
    }
    v66 = v_shuffle32x4(v64, v62, 0, 1, 6, 3);
    *(uint128_t *)local_e8 = v54;
    if (((uint8_t)(v58 >> 8) & 4) == 0) {
        v67 = 0;
    } else {
        v67 = u128(0x3f8000003f800000, 0x3f8000003f800000);
    }
    v68 = (void *)a1 + 112;
    v69 = *(uint128_t *)v68;
    v70 = v_shuffle32x4(v_shuffle32x4(v63, v_fmul32x4(v65, v59), 0, 5, 2, 3), v_fmul32x4(v67, v59), 0, 1, 6, 3);
    v71 = v_fmul32x4(v69, u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983));
    v72 = v_ftosi_rtz32x4(v_fadd32x4(v71, (v71 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
    v73 = v_sitof32x4(v72);
    v74 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v73, v_fmuladd32x4(v73, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_fmul32x4(v69, u128(0x3f0000003f000000, 0x3f0000003f000000))));
    v75 = v_fmul32x4(v74, v74);
    v76 = v_fmuladd32x4(v_fmul32x4(v75, v74), v_fmuladd32x4(v75, v_fmuladd32x4(v75, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v74);
    v77 = v_fmuladd32x4(v75, v_fmuladd32x4(v75, v_fmuladd32x4(v75, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v78 = v72 & u128(0x100000001, 0x100000001);
    v79 = v_select32x4(v_eq32x4(v78, 0), v76, v77);
    v80 = v_select32x4(v_sub32x4(0, v78), v76, v77);
    v81 = v79 ^ u128(0x8000000080000000, 0x8000000080000000);
    v82 = v_select32x4(v_eq32x4(v72 & u128(0x200000002, 0x200000002), 0), v79, v81);
    v83 = v_select32x4(v_eq32x4(v_sub32x4(v72, v_eq32x4(v81, v81)) & u128(0x200000002, 0x200000002), 0), v80, v80 ^ u128(0x8000000080000000, 0x8000000080000000));
    v84 = v_fmul32x4(v70, u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983));
    v85 = v_ftosi_rtz32x4(v_fadd32x4((v84 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000), v84));
    v86 = v_sitof32x4(v85);
    v87 = v85 & u128(0x100000001, 0x100000001);
    v88 = v_fmuladd32x4(v86, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v86, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_fmul32x4(v70, u128(0x3f0000003f000000, 0x3f0000003f000000))));
    v89 = v_fmul32x4(v88, v88);
    v90 = v_fmuladd32x4(v_fmul32x4(v89, v88), v_fmuladd32x4(v89, v_fmuladd32x4(v89, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v88);
    v91 = v_fmuladd32x4(v89, v_fmuladd32x4(v89, v_fmuladd32x4(v89, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v92 = v_select32x4(v_eq32x4(v87, 0), v90, v91);
    v93 = v_select32x4(v_sub32x4(0, v87), v90, v91);
    v94 = (uint32_t)v83;
    v95 = (uint32_t)v82;
    v96 = v_shuffle32x4(v82, v83, 2, 2, 6, 6);
    v97 = v_shuffle32x4(v83, v82, 2, 2, 6, 6);
    v98 = v_fadd32x4(v_fmul32x4(v_shuffle32x4(v96, v96, 0, 2, 5, 7), v_fmul32x4(v_shuffle32x4(v82, v83, 1, 1, 5, 5), v_shuffle32x4(v94, v94, 0, 0, 0, 0))) ^ 0x80000000, v_fmul32x4(v_fmul32x4(v_shuffle32x4(v83, v82, 1, 1, 5, 5), v_shuffle32x4(v95, v95, 0, 0, 0, 0)), v_shuffle32x4(v97, v97, 0, 2, 5, 7)) ^ u128(0x80000000, 0x0));
    v99 = v_shuffle32x4(v98 ^ u128(0x8000000080000000, 0x8000000080000000), v98, 0, 1, 2, 7);
    v100 = v_select32x4(v_eq32x4(v85 & u128(0x200000002, 0x200000002), 0), v92, v92 ^ u128(0x8000000080000000, 0x8000000080000000));
    v101 = v_select32x4(v_eq32x4(v_sub32x4(v85, u128(0xffffffffffffffff, 0xffffffffffffffff)) & u128(0x200000002, 0x200000002), 0), v93, v93 ^ u128(0x8000000080000000, 0x8000000080000000));
    v102 = (uint32_t)v100;
    v103 = (uint32_t)v101;
    v104 = v_shuffle32x4(v100, v101, 2, 2, 6, 6);
    v105 = v_shuffle32x4(v101, v100, 2, 2, 6, 6);
    v106 = v_fadd32x4(v_fmul32x4(v_shuffle32x4(v104, v104, 0, 2, 5, 7), v_fmul32x4(v_shuffle32x4(v100, v101, 1, 1, 5, 5), v_shuffle32x4(v103, v103, 0, 0, 0, 0))) ^ 0x80000000, v_fmul32x4(v_fmul32x4(v_shuffle32x4(v101, v100, 1, 1, 5, 5), v_shuffle32x4(v102, v102, 0, 0, 0, 0)), v_shuffle32x4(v105, v105, 0, 2, 5, 7)) ^ u128(0x80000000, 0x0));
    v107 = v99 ^ u128(0x8000000080000000, 0x8000000080000000);
    v108 = v_shuffle32x4(v107, v99, 0, 5, 2, 7);
    v109 = (uint32_t)v106;
    v110 = v_shuffle32x4(v107, v99, 4, 1, 2, 7);
    v111 = v_fmuladd32x4(v_shuffle32x4(v106, v106, 2, 2, 6, 6), v_shuffle32x4(v110, v110, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v106, v106, 1, 1, 5, 5), v_shuffle64x2(v99, v107, 1, 2), v_fmuladd32x4(v_shuffle32x4(v109, v109, 0, 0, 0, 0), v_shuffle32x4(v108, v108, 3, 2, 5, 4), v_fmul32x4(v_shuffle32x4(v106, v106, 3, 3, 7, 7), v99))));
    v112 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_shuffle32x4(v111, v111, 3, 3, 7, 7), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v113 = v112 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    v114 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v113);
    v115 = rsqrtps(v114);
    v116 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v114) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v115, v115), v114), u128(0x3f0000003f000000, 0x3f0000003f000000)), v115, v115), v114);
    v117 = v_fmul32x4(v112, v112);
    v118 = v_fmuladd32x4(v_fmul32x4(v117, v117), v_fmuladd32x4(v113, v_fmuladd32x4(v113, v_fmuladd32x4(v113, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v113, v_fmuladd32x4(v113, v_fmuladd32x4(v113, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
    v119 = v_shuffle32x4(v_fmul32x4(v66, v66), 0, 0, 1, 2, 7);
    v120 = v_fadd32x4(v_shuffle32x4(v119, v119, 0, 2, 4, 6), v_shuffle32x4(v119, v119, 1, 3, 5, 7));
    v121 = v_select32x4(v112, v_fmuladd32x4(v_fneg32x4(v118), v116, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v116, v118));
    v122 = v_fadd32x4(v121, v121);
    v123 = v_fadd32x4(v_shuffle32x4(v120, v120, 0, 2, 4, 6), v_shuffle32x4(v120, v120, 1, 3, 5, 7));
    v124 = rsqrtps(v123);
    v125 = *(uint128_t *)local_e8;
    v126 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v123) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v124, v124), v123), u128(0x3f0000003f000000, 0x3f0000003f000000)), v124, v124), v123);
    v127 = v_fcmp_olt32x4(v122, 0);
    v128 = v_shuffle32x4(v_fmul32x4(v111, v111), 0, 0, 1, 2, 7);
    v129 = v_fadd32x4(v_shuffle32x4(v128, v128, 0, 2, 4, 6), v_shuffle32x4(v128, v128, 1, 3, 5, 7));
    v130 = v_fadd32x4(v_shuffle32x4(v129, v129, 0, 2, 4, 6), v_shuffle32x4(v129, v129, 1, 3, 5, 7));
    v131 = rsqrtps(v130);
    v132 = (uint32_t)v125;
    v133 = v_shuffle32x4(v132, v132, 0, 0, 0, 0);
    v134 = v_fmul32x4(v_fmuladd32x4(v_fround_rtz32x4(v_fmuladd32x4(v_fsub32x4(v122, v_select32x4(v127, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), u128(0x3e22f9833e22f983, 0x3e22f9833e22f983), v_select32x4(v127, u128(0xbf800000bf800000, 0xbf800000bf800000), u128(0x3f8000003f800000, 0x3f8000003f800000)))), u128(0xc0c90fdbc0c90fdb, 0xc0c90fdbc0c90fdb), v122), v_fmul32x4(v133, v_fcmp_olt32x4(u128(0x2b8cbccc2b8cbccc, 0x2b8cbccc2b8cbccc), v130) & v_fmul32x4(v111, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v131, v131), v130), u128(0x3f0000003f000000, 0x3f0000003f000000)), v131, v131))));
    v135 = v_shuffle32x4(v_fmul32x4(v134, v134), 0, 0, 1, 2, 7);
    v136 = v_fadd32x4(v_shuffle32x4(v135, v135, 0, 2, 4, 6), v_shuffle32x4(v135, v135, 1, 3, 5, 7));
    v137 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v136, v136, 0, 2, 4, 6), v_shuffle32x4(v136, v136, 1, 3, 5, 7)));
    v138 = as_f32(rsqrtss(as_u32(v137)));
    v139 = a1->f0x8c_f32;
    v140 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v137), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v138 * v138 * v137, -0.5f, 0.5f), v138, v138) * v137), 0, 32);
    v141 = f32_max_x86(as_f32((uint32_t)(v140 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v140));
    v142 = as_f32((uint32_t)v126) - v139;
    v143 = a1->f0x99_8 == 0;
    if (!v143) {
        v142 = f32_max_x86(as_f32(as_u32(v142) ^ 0x80000000), v142);
    }
    v144 = v141 - a1->f0x80_f32;
    if (((uint8_t)((uint32_t)v_fcmp_oeq32x4(0, v126) | (uint32_t)v_fcmp_oeq32x4(0, (uint128_t)as_u32(v139))) & 1) != 0) {
        v145 = 0;
    } else {
        v145 = insert128(v125, as_u32(as_f32((uint32_t)v125) * v142), 0, 32);
    }
    v146 = a1->f0x94_32;
    v147 = as_f32((uint32_t)v125) * v144;
    if (v146 != 0) {
        a1->f0x20_32 = v126;
        a1->f0x28_f32 = v141;
        *(uint128_t *)a1 = v134;
        if (v146 != 1) {
            a1->f0x24_32 = v145;
            a1->f0x2c_f32 = v147;
            if (v146 >= 3) {
                v148 = v_shuffle32x4(insert128(v145, as_u32(as_f32((uint32_t)v145) - a1->f0x84_f32), 0, 32), insert128(v125, as_u32(v147 - a1->f0x88_f32), 0, 32), 0, 4, 2, 3);
                if (!v143) {
                    v148 = v_fmax_x86_32x4(v148 ^ u128(0x8000000080000000, 0x8000000080000000), v148);
                }
                a1->f0x30_64 = v_fmul32x4(v148, v133);
            }
        }
    }
    *(uint128_t *)((void *)a1 + 96) = v66;
    a1->f0x8c_32 = v126;
    a1->f0x80_f32 = v141;
    a1->f0x84_32 = v145;
    a1->f0x88_f32 = v147;
    *(uint128_t *)v68 = v70;
    a1->f0x94_32 = v146 + 1;
    return;
}
