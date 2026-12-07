#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_145455250.h"
#include "americas/src/sub_story/game/physics/physics_1406b03a0.h"
#include "americas/src/sub_story/game/physics/physics_1412e3d00.h"
#include "americas/src/sub_story/game/physics/physics_1447dae30.h"
#include "americas/src/sub_story/game/renderer/renderer_145f28a70.h"

uint64_t class_14667d930::vf13(uint64_t a2, struct s_1447dbe40_3 *a3, void *a4, uint64_t a5)
{
    uint64_t v1, v3, v4, v6, v8;
    void *v2, *v5;
    int64_t v7;

    v1 = a5;
    v2 = (void *)(uint64_t)this->vt;
    v3 = this->f0x60_64;
    v4 = *(uint64_u *)(((char *)(v2)) + 136);
    if (v4 != (uint64_t)sub_145f28a70) {
        v5 = (void *)((fn_t)v4)(this);
        v2 = (void *)(uint64_t)this->vt;
    } else {
        v5 = (void *)this->f0x8_64;
    }
    v6 = *(uint64_u *)(((char *)(v2)) + 16);
    if (__builtin_expect(!!(v6 != (uint64_t)sub_1406b05c0), 0)) {
        v7 = ((uint32_t (*)(FD_ANYARGS))((fn_t)v6))();
    } else {
        v7 = this->f0x10_16;
    }
    ((void (*)(FD_ANYARGS))sub_145455300)(v7, v5, a3, a4, v1, a2, v3,   &v8);
    return v8;
}

void sub_145455300(int32_t a1, void *a2, struct s_145455300_2 *a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    void *v1, *v2, *v3, *v11, *v14, *v18, *v27, *v29, *v31;
    uint32_t v4, v13;
    uint8_t v5;
    float v6, v7, v8, v16, v17, v22, v24, v39, v47, v51, v55, v72, v73, v74, v75, v76, v77, v78, v79,
        v100, v101, v102, v126, v146, v147;
    int32_t v9, v155;
    uint64_t v10, v12, v15, v23, v25, v26;
    int16_t v19, v20, v21;
    uint128_t v28, v30, v32, v33, v34, v35, v36, v37, v38, v40, v41, v42, v43, v44, v45, v46, v48, v49,
        v50, v52, v53, v54, v56, v57, v58, v59, v60, v61, v62, v63, v64, v65, v66, v67, v68, v69, v70,
        v71, v80, v81, v82, v83, v84, v85, v86, v87, v88, v89, v90, v91, v92, v93, v94, v95, v96, v97,
        v98, v99, v103, v104, v105, v106, v107, v108, v109, v110, v111, v112, v113, v114, v115, v116,
        v117, v118, v119, v120, v121, v122, v123, v124, v125, v127, v128, v129, v130, v131, v132, v133,
        v134, v135, v136, v137, v138, v139, v140, v141, v142, v143, v144, v145, v148, v149, v150, v151,
        v152, v153, v154;
    uint8_t local_198[16];

    v1 = (void *)a6;
    v2 = (void *)a5;
    v3 = (void *)a7;
    v4 = a3->f0x20_32;
    if (v4 == -1) {
        v5 = 1;
    } else {
        v5 = (v4 == 0) & a3->f0x24_8;
    }
    if (__builtin_expect(!!(a1 <= 0), 1)) {
        return;
    }
    v7 = a3->f0x14_f32;
    v6 = a3->f0x18_f32;
    v8 = a3->f0xc_f32;
    v9 = a3->f0x0_32;
    v10 = (uint32_t)a1;
    v11 = ((char *)(v3)) + 8;
    v12 = (v10 << 2) + (v10 << 5);
    v13 = 0;
    for (;;) {
        v14 = v11;
        v15 = 0;
        v16 = 0.0f;
        do {
            v17 = *(float_u *)v14;
            v18 = ((char *)(a2)) + v15;
            v19 = *(uint16_u *)(((char *)(v18)) + 28);
            v20 = *(uint16_u *)(((char *)(v18)) + 30);
            v21 = *(uint16_u *)(((char *)(v18)) + 32);
            v22 = *(float_u *)(((char *)(v18)) + 16);
            v23 = (uint32_t)v20 << 4;
            v24 = f32_max_x86(*(float_u *)(((char *)(v18)) + 20), 1.0000009e-18f);
            v25 = (uint32_t)v19 << 4;
            v26 = (uint32_t)v21 << 4;
            v27 = ((char *)(v2)) + v23;
            v28 = *(uint128_t *)v27;
            v29 = ((char *)(v2)) + v26;
            v30 = *(uint128_t *)v29;
            v31 = ((char *)(v2)) + v25;
            v32 = *(uint128_t *)v31;
            v33 = v_fsub32x4(v30, v28);
            v34 = v_fsub32x4(v32, v28);
            v35 = v_shuffle32x4(v_fmul32x4(v34, v34), 0, 0, 1, 2, 7);
            v36 = v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7));
            v37 = v_fadd32x4(v_shuffle32x4(v36, v36, 0, 2, 4, 6), v_shuffle32x4(v36, v36, 1, 3, 5, 7));
            v38 = rsqrtps(v37);
            v39 = as_f32((uint32_t)v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v37) & (uint32_t)v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v38, v38), v37), u128(0x3f0000003f000000, 0x3f0000003f000000)), v38, v38), v37));
            v40 = v_shuffle32x4((uint128_t)as_u32(v39), (uint128_t)as_u32(v39), 0, 0, 0, 0);
            v41 = rcpps(v40);
            v42 = v_fmul32x4(v34, v_fmuladd32x4(v_fmuladd32x4(v41, v40, u128(0xbf800000bf800000, 0xbf800000bf800000)), v41, v_fneg32x4(v41)));
            v43 = v_shuffle32x4(v_fmul32x4(v33, v33), 0, 0, 1, 2, 7);
            v44 = v_fadd32x4(v_shuffle32x4(v43, v43, 0, 2, 4, 6), v_shuffle32x4(v43, v43, 1, 3, 5, 7));
            v45 = v_fadd32x4(v_shuffle32x4(v44, v44, 0, 2, 4, 6), v_shuffle32x4(v44, v44, 1, 3, 5, 7));
            v46 = rsqrtps(v45);
            v47 = as_f32((uint32_t)v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v45) & (uint32_t)v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v46, v46), v45), u128(0x3f0000003f000000, 0x3f0000003f000000)), v46, v46), v45));
            v48 = v_shuffle32x4((uint128_t)as_u32(v47), (uint128_t)as_u32(v47), 0, 0, 0, 0);
            v49 = rcpps(v48);
            v50 = v_fmul32x4(v33, v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v49, v48, u128(0xbf800000bf800000, 0xbf800000bf800000))), v49, v49));
            v51 = *(float_u *)(((char *)(v1)) + ((uint64_t)v19 << 2));
            v52 = v_shuffle32x4(v_fmul32x4(v50, v42), 0, 0, 1, 2, 7);
            v53 = v_fadd32x4(v_shuffle32x4(v52, v52, 0, 2, 4, 6), v_shuffle32x4(v52, v52, 1, 3, 5, 7));
            v54 = v_fadd32x4(v_shuffle32x4(v53, v53, 0, 2, 4, 6), v_shuffle32x4(v53, v53, 1, 3, 5, 7));
            v55 = *(float_u *)(((char *)(v1)) + ((uint64_t)v21 << 2));
            v56 = acosf(v_select32x4(insert128(v54, (uint32_t)-(int32_t)(as_f32((uint32_t)v54) < -1.0f), 0, 32), u128(0xbf800000bf800000, 0xbf800000bf800000), insert128(0x3f800000, as_u32(f32_min_x86(1.0f, as_f32((uint32_t)v54))), 0, 32)));
            v57 = v56 ^ u128(0x8000000080000000, 0x8000000080000000);
            if (!(f32_max_x86(as_f32((uint32_t)v57), as_f32((uint32_t)v56)) > v22)) goto continue_b7;
            v58 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v42, v42, 2, 0, 5, 7)), v_shuffle32x4(v50, v50, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v50, v50, 2, 0, 5, 7), v_shuffle32x4(v42, v42, 1, 2, 4, 7)));
            if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v58, 0)) & 7) != 0) {
                v59 = v_shuffle32x4(v_fmul32x4(v58, v58), 0, 0, 1, 2, 7);
            } else {
                v60 = v_shuffle32x4(v42, v42, 1, 1, 3, 3);
                if (__builtin_expect(!!(f32_lessgreater(as_f32((uint32_t)v42), 0.0f) || f32_unordered(as_f32((uint32_t)v42), 0.0f)), 0)) {
                    v61 = insert128(v60, as_u32(as_f32((uint32_t)v60) + as_f32((uint32_t)v_shuffle64x2(v42, v42, 1, 2))), 0, 32) ^ u128(0x8000000080000000, 0x8000000080000000);
                    v62 = insert128(v61, as_u32(as_f32((uint32_t)v61) / as_f32((uint32_t)v42)), 0, 32);
                    v63 = v_shuffle32x4(v_shuffle32x4(v62, 0x3f800000, 0, 4, 2, 3), 0x3f800000, 0, 1, 4, 3);
                    v64 = v_fmul32x4(v63, v63);
                    v58 = v_shuffle32x4(v63, v62, 0, 1, 2, 4);
                } else {
                    v65 = v_shuffle64x2(v42, v42, 1, 2);
                    if (__builtin_expect(!!(!f32_lessgreater(as_f32((uint32_t)v60), 0.0f) && !f32_unordered(as_f32((uint32_t)v60), 0.0f)), 1)) {
                        v66 = (uint32_t)v_select32x4(insert128(v65, (uint32_t)-(int32_t)(as_f32((uint32_t)v65) < 0.0f), 0, 32), u128(0xbf800000bf800000, 0xbf800000bf800000), ~insert128(v65, (uint32_t)-(int32_t)(as_f32((uint32_t)v65) == 0.0f), 0, 32) & 0x3f800000);
                        v67 = v_fmul32x4(v_shuffle32x4(v66, v66, 0, 0, 0, 0), u128(0x3f800000, 0x0));
                        goto L_b20;
                    }
                    v68 = v65 ^ u128(0x8000000080000000, 0x8000000080000000);
                    v58 = v_shuffle32x4(u128(0x3f800000, 0x0), insert128(v68, as_u32(as_f32((uint32_t)v68) / as_f32((uint32_t)v60)), 0, 32), 0, 4, 2, 3);
                    v64 = v_fmul32x4(v58, v58);
                }
                v59 = v_shuffle32x4(v64, 0, 0, 1, 2, 7);
            }
            v69 = v_fadd32x4(v_shuffle32x4(v59, v59, 0, 2, 4, 6), v_shuffle32x4(v59, v59, 1, 3, 5, 7));
            v70 = v_fadd32x4(v_shuffle32x4(v69, v69, 0, 2, 4, 6), v_shuffle32x4(v69, v69, 1, 3, 5, 7));
            v71 = rsqrtps(v70);
            v67 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v71, v71), v70), u128(0x3f0000003f000000, 0x3f0000003f000000)), v71, v71), v58);
        L_b20:
            v72 = v22 + as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < as_f32((uint32_t)v56)), v57, v56));
            *(float_u *)local_198 = v24 * v6;
            v73 = v51 / (v39 * v39);
            v74 = *(float_u *)(((char *)(v18)) + 24);
            v75 = v55 / (v47 * v47);
            if (__builtin_expect(!!(!(v74 > 0.0f)), 0)) {
                v76 = v73 + v75;
                v77 = f32_fma(-*(float_u *)local_198, v17, -v72);
            } else {
                if (__builtin_expect(!!(v5 == 0), 0)) {
                    v78 = *(float_u *)(((char *)(v14)) - 8);
                    v79 = *(float_u *)(((char *)(v14)) - 4);
                } else {
                    v80 = *(uint128_t *)(((char *)(a4)) + v23);
                    v81 = v_fsub32x4(*(uint128_t *)(((char *)(a4)) + v25), v80);
                    v82 = v_fsub32x4(*(uint128_t *)(((char *)(a4)) + v26), v80);
                    v83 = v_shuffle32x4(v_fmul32x4(v81, v81), 0, 0, 1, 2, 7);
                    v84 = v_fadd32x4(v_shuffle32x4(v83, v83, 0, 2, 4, 6), v_shuffle32x4(v83, v83, 1, 3, 5, 7));
                    v85 = v_fadd32x4(v_shuffle32x4(v84, v84, 0, 2, 4, 6), v_shuffle32x4(v84, v84, 1, 3, 5, 7));
                    v86 = rsqrtps(v85);
                    v87 = (uint32_t)v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v85) & (uint32_t)v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v86, v86), v85), u128(0x3f0000003f000000, 0x3f0000003f000000)), v86, v86), v85);
                    v88 = v_shuffle32x4(v87, v87, 0, 0, 0, 0);
                    v89 = rcpps(v88);
                    v90 = v_shuffle32x4(v_fmul32x4(v82, v82), 0, 0, 1, 2, 7);
                    v91 = v_fadd32x4(v_shuffle32x4(v90, v90, 0, 2, 4, 6), v_shuffle32x4(v90, v90, 1, 3, 5, 7));
                    v92 = v_fadd32x4(v_shuffle32x4(v91, v91, 0, 2, 4, 6), v_shuffle32x4(v91, v91, 1, 3, 5, 7));
                    v93 = rsqrtps(v92);
                    v94 = (uint32_t)v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v92) & (uint32_t)v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v93, v93), v92), u128(0x3f0000003f000000, 0x3f0000003f000000)), v93, v93), v92);
                    v95 = v_shuffle32x4(v94, v94, 0, 0, 0, 0);
                    v96 = rcpps(v95);
                    v97 = v_shuffle32x4(v_fmul32x4(v_fmul32x4(v_fmul32x4(v82, v81), v_fmuladd32x4(v_fmuladd32x4(v89, v88, u128(0xbf800000bf800000, 0xbf800000bf800000)), v89, v_fneg32x4(v89))), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v96, v95, u128(0xbf800000bf800000, 0xbf800000bf800000))), v96, v96)), 0, 0, 1, 2, 7);
                    v98 = v_fadd32x4(v_shuffle32x4(v97, v97, 0, 2, 4, 6), v_shuffle32x4(v97, v97, 1, 3, 5, 7));
                    v99 = v_fadd32x4(v_shuffle32x4(v98, v98, 0, 2, 4, 6), v_shuffle32x4(v98, v98, 1, 3, 5, 7));
                    v78 = as_f32((uint32_t)as_u128(acosf(v_select32x4(insert128(v99, (uint32_t)-(int32_t)(as_f32((uint32_t)v99) < -1.0f), 0, 32), u128(0xbf800000bf800000, 0xbf800000bf800000), insert128(0x3f800000, as_u32(f32_min_x86(1.0f, as_f32((uint32_t)v99))), 0, 32)))));
                    *(float_u *)(((char *)(v14)) - 8) = v78;
                    v79 = v74 * (v24 * v7);
                    *(float_u *)(((char *)(v14)) - 4) = v79;
                }
                v76 = (v79 + 1.0f) * (v73 + v75);
                v77 = f32_fma(v79 * as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v72 < 0.0f), u128(0xbf800000bf800000, 0xbf800000bf800000), ~(uint128_t)(uint32_t)-(int32_t)(v72 == 0.0f) & 0x3f800000)), v78 - as_f32((uint32_t)v56), -f32_fma(v17, *(float_u *)local_198, v72));
            }
            v100 = v76 + *(float_u *)local_198;
            *(uint64_u *)local_198 = 0x3f0000003f000000;
            *(uint64_u *)&local_198[8] = 0x3f0000003f000000;
            v101 = v77 / v100;
            v102 = v73 * v101;
            v103 = (uint128_t)as_u32(v102 * 0.63661975f);
            v104 = v_shuffle32x4(v103, v103, 0, 0, 0, 0);
            v105 = v_ftosi_rtz32x4(v_fadd32x4(v104, (v104 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
            v106 = v_sitof32x4(v105);
            v107 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v106, v_fmuladd32x4(v106, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4((uint128_t)as_u32(v102), (uint128_t)as_u32(v102), 0, 0, 0, 0)));
            v108 = v_fmul32x4(v107, v107);
            v109 = v_fmuladd32x4(v_fmul32x4(v108, v107), v_fmuladd32x4(v108, v_fmuladd32x4(v108, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v107);
            v110 = v_fmuladd32x4(v108, v_fmuladd32x4(v108, v_fmuladd32x4(v108, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v111 = v105 & u128(0x100000001, 0x100000001);
            v112 = v_select32x4(v_eq32x4(v111, 0), v109, v110);
            v113 = v_select32x4(v_sub32x4(0, v111), v109, v110);
            v114 = v_eq32x4(v105 & u128(0x200000002, 0x200000002), 0);
            v115 = v_select32x4(v114, v112, v112 ^ u128(0x8000000080000000, 0x8000000080000000));
            v116 = (uint32_t)v34;
            v117 = v_select32x4(v_eq32x4(v_sub32x4(v105, v_eq32x4(v114, v114)) & u128(0x200000002, 0x200000002), 0), v113, v113 ^ u128(0x8000000080000000, 0x8000000080000000));
            v118 = v_fmul32x4(v115, v67);
            v119 = v_fmuladd32x4(v_fneg32x4(v67), v115, u128(0x8000000080000000, 0x8000000080000000));
            v120 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v117);
            v121 = v_shuffle32x4(v118, v119, 0, 5, 2, 3);
            v122 = (uint32_t)v67;
            v123 = v_fmul32x4(v_shuffle32x4(v122, v122, 0, 0, 0, 0), v67);
            v124 = v_fmul32x4(v_shuffle32x4(v67, v67, 1, 1, 5, 5), v67);
            v125 = v_fmul32x4(v_shuffle32x4(v67, v67, 2, 2, 6, 6), v67);
            v126 = as_f32(as_u32(v75) ^ 0x80000000) * v101;
            v127 = (uint128_t)as_u32(v126 * 0.63661975f);
            v128 = v_shuffle32x4(v127, v127, 0, 0, 0, 0);
            v129 = v_ftosi_rtz32x4(v_fadd32x4(v128, (v128 & u128(0x8000000080000000, 0x8000000080000000)) | *(uint128_u *)local_198));
            v130 = v_sitof32x4(v129);
            v131 = v_fmuladd32x4(v130, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v130, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4((uint128_t)as_u32(v126), (uint128_t)as_u32(v126), 0, 0, 0, 0)));
            v132 = v_fmul32x4(v131, v131);
            v133 = v_fmuladd32x4(v_fmul32x4(v132, v131), v_fmuladd32x4(v132, v_fmuladd32x4(v132, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v131);
            v134 = v129 & u128(0x100000001, 0x100000001);
            v135 = v_fmuladd32x4(v132, v_fmuladd32x4(v132, v_fmuladd32x4(v132, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v136 = v_select32x4(v_eq32x4(v134, 0), v133, v135);
            v137 = v_select32x4(v_sub32x4(0, v134), v133, v135);
            *(uint128_t *)v31 = v_fmuladd32x4(v_fmuladd32x4(v125, v120, v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v119, v118, 0, 0, 5, 4), v118, 2, 0, 6, 4), v117, 0, 1, 6, 3)), v_shuffle32x4(v34, v34, 2, 2, 6, 6), v_fmuladd32x4(v_fmuladd32x4(v124, v120, v_shuffle32x4(v_shuffle32x4(v119, v118, 2, 2, 4, 4), v117, 0, 5, 2, 3)), v_shuffle32x4(v34, v34, 1, 1, 5, 5), v_fmuladd32x4(v_fmuladd32x4(v123, v120, v_shuffle32x4(v_shuffle32x4(v121, v121, 0, 2, 5, 4), v117, 4, 1, 2, 3)), v_shuffle32x4(v116, v116, 0, 0, 0, 0), v28)));
            v138 = v_select32x4(v_eq32x4(v129 & u128(0x200000002, 0x200000002), 0), v136, v136 ^ u128(0x8000000080000000, 0x8000000080000000));
            v139 = v_select32x4(v_eq32x4(v_sub32x4(v129, u128(0xffffffffffffffff, 0xffffffffffffffff)) & u128(0x200000002, 0x200000002), 0), v137, v137 ^ u128(0x8000000080000000, 0x8000000080000000));
            v140 = v_fmul32x4(v138, v67);
            v141 = v_fmuladd32x4(v_fneg32x4(v138), v67, u128(0x8000000080000000, 0x8000000080000000));
            v142 = v_shuffle32x4(v140, v141, 0, 5, 2, 3);
            v143 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v139);
            v144 = (uint32_t)v33;
            v145 = v_fmuladd32x4(v_fmuladd32x4(v125, v143, v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v141, v140, 0, 0, 5, 4), v140, 2, 0, 6, 4), v139, 0, 1, 6, 3)), v_shuffle32x4(v33, v33, 2, 2, 6, 6), v_fmuladd32x4(v_fmuladd32x4(v143, v124, v_shuffle32x4(v_shuffle32x4(v141, v140, 2, 2, 4, 4), v139, 0, 5, 2, 3)), v_shuffle32x4(v33, v33, 1, 1, 5, 5), v_fmuladd32x4(v_fmuladd32x4(v143, v123, v_shuffle32x4(v_shuffle32x4(v142, v142, 0, 2, 5, 4), v139, 4, 1, 2, 3)), v_shuffle32x4(v144, v144, 0, 0, 0, 0), *(uint128_u *)v27)));
            *(uint128_t *)v29 = v145;
            if (v51 > 1e-5f) {
                v146 = *(float_u *)(((char *)(v1)) + ((uint64_t)v20 << 2));
                if (v146 > 1e-5f && v55 > 1e-5f) {
                    v147 = 1.0f / v51;
                    v148 = *(uint128_t *)v31;
                    v149 = v_fdiv32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4((uint128_t)as_u32(v55), (uint128_t)as_u32(v146), 0, 4, 2, 3));
                    v150 = (uint32_t)v149;
                    v151 = (uint128_t)as_u32(as_f32((uint32_t)v149) + v147 + as_f32((uint32_t)v_shuffle32x4(v149, v149, 1, 1, 3, 3)));
                    v152 = v_shuffle32x4(v151, v151, 0, 0, 0, 0);
                    v153 = rcpps(v152);
                    v154 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v153, v152, u128(0xbf800000bf800000, 0xbf800000bf800000)), v153, v_fneg32x4(v153)), v_fmuladd32x4(v_fsub32x4(v32, v148), v_shuffle32x4((uint128_t)as_u32(v147), (uint128_t)as_u32(v147), 0, 0, 0, 0), v_fmul32x4(v_fsub32x4(v30, v145), v_shuffle32x4(v150, v150, 0, 0, 0, 0))));
                    *(uint128_t *)v31 = v_fsub32x4(v148, v154);
                    *(uint128_t *)v27 = v_fsub32x4(*(uint128_t *)v27, v154);
                    *(uint128_t *)v29 = v_fsub32x4(*(uint128_t *)v29, v154);
                }
            }
            *(float_u *)v14 = v101 + v17;
            v16 = f32_fma(v101, v101, v16);
        continue_b7:
            v15 = v15 + 36;
            v14 = ((char *)(v14)) + 12;
        } while (v12 != v15);
        v155 = v13 + 1;
        if (v155 >= v9) break;
        if (!(v16 > v8)) break;
        v13 = v155;
    }
    return;
}
