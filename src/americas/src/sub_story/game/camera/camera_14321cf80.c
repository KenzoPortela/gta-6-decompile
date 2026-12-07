#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_14321cf80.h"
#include "americas/src/sub_story/game/physics/physics_140299fc0.h"
#include "americas/src/sub_story/game/camera/camera_14321cdc0.h"

uint64_t sub_14321cf80(struct s_14321cf80_0 *a1, void *a2, struct s_14321cf80_2 *a3, void *a4)
{
    uint32_t v1, v68, v182;
    uint128_t v2, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v19, v20, v21, v22,
        v23, v25, v26, v28, v29, v30, v31, v32, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44,
        v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v58, v59, v60, v61, v62, v63, v64,
        v65, v66, v67, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78, v79, v80, v81, v82, v83, v84,
        v85, v86, v87, v88, v89, v90, v91, v92, v93, v94, v95, v96, v97, v98, v99, v100, v101, v102, v103,
        v104, v105, v106, v107, v108, v109, v110, v111, v112, v113, v114, v115, v116, v117, v118, v119,
        v120, v121, v122, v123, v124, v125, v126, v129, v130, v131, v132, v133, v134, v135, v136, v137,
        v138, v139, v140, v141, v142, v143, v144, v145, v146, v147, v148, v149, v150, v151, v152, v153,
        v154, v155, v156, v157, v158, v159, v160, v161, v162, v163, v164, v165, v166, v167, v168, v169,
        v170, v171, v172, v173, v174, v175, v176, v177, v178, v179, v180, v181;
    float v3;
    void *v18, *v24, *v27, *v33;
    uint64_t v57, v128;
    bool v127;
    uint8_t v183;

    *(uint32_u *)a4 = 0xffffffff;
    v1 = a1->f0x0_32;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        if (__builtin_expect(!!(v1 != 1), 0)) {
            if (v1 != 2) {
                return 0;
            }
            v3 = a1->f0x14_f32;
            v2 = *(uint128_t *)&a1->f0x10_32;
            if (__builtin_expect(!!(as_f32((uint32_t)v2) >= v3), 1)) {
                v4 = (uint128_t)as_u32(v3 * 0.25f);
                v5 = v_shuffle32x4(v4, v4, -1, 4, -1, -1);
                v6 = v_shuffle32x4(v_shuffle32x4(v2, (uint128_t)as_u32(v3 * 0.5f), 0, 4, 2, 3), v2, 0, 1, 6, 4);
            } else {
                v7 = insert128(v2, as_u32(as_f32((uint32_t)v2) * 0.5f), 0, 32);
                v8 = insert128(v2, as_u32(as_f32((uint32_t)v2) * 0.25f), 0, 32);
                v5 = v_shuffle32x4(v8, v8, 0, -1, -1, 4);
                v6 = v_shuffle32x4(v_shuffle32x4(v2, v_shuffle32x4(v7, (uint128_t)as_u32(v3), 0, 4, 2, 3), 4, 5, 2, 3), v7, 0, 1, 2, 4);
            }
            v9 = *(uint128_t *)a3;
            v10 = *(uint128_t *)&a3->f0x20_32;
            v11 = *(uint128_t *)&a3->f0x10_32;
            v12 = a3->f0x18_32;
            v13 = a3->f0x28_32;
            v14 = v_shuffle32x4(v9, v10, 0, 4, 1, 5);
            v15 = v_shuffle32x4(v11, 0, 0, 4, 1, 5);
            v16 = v_fmul32x4(v6, u128(0x3f0000003f000000, 0x3f0000003f000000));
            v17 = a3->f0x30_32;
            v18 = a2 + 48;
            v19 = *(uint128_t *)v18;
            v20 = v_fadd32x4(v16, v5);
            v21 = a3->f0x34_32;
            v22 = v_shuffle32x4(v19, 0, 0, 4, 1, 5);
            v23 = a3->f0x38_32;
            v24 = a2 + 64;
            v25 = *(uint128_t *)v24;
            v26 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v_shuffle32x4(v9, v10, 2, 6, 3, 7), v_shuffle32x4(v11, 0, 2, 6, 3, 7), 0, 4, 1, 5)), v_shuffle32x4(v23, v23, 0, 0, 0, 0), v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v14, v15, 2, 6, 3, 7), v_shuffle32x4(v21, v21, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v14, v15, 0, 4, 1, 5), v_shuffle32x4(v17, v17, 0, 0, 0, 0)))));
            v27 = a2 + 32;
            v28 = *(uint128_t *)v27;
            v29 = *(uint128_t *)a2;
            v30 = v_fsub32x4(v5, v_fadd32x4(v16, v26));
            v31 = v_fsub32x4(v20, v26);
            v32 = v_shuffle32x4(v28, v25, 0, 4, 1, 5);
            v33 = a2 + 16;
            v34 = *(uint128_t *)v33;
            v35 = v_shuffle32x4(v_shuffle32x4(v28, v25, 2, 6, 3, 7), v_shuffle32x4(v19, 0, 2, 6, 3, 7), 0, 4, 1, 5);
            v36 = a3->f0x0_32;
            v37 = v_shuffle32x4(v32, v22, 0, 4, 1, 5);
            v38 = v_shuffle32x4(v32, v22, 2, 6, 3, 7);
            v39 = a3->f0x4_32;
            v40 = a3->f0x8_32;
            v41 = a3->f0x10_32;
            v42 = v_fmuladd32x4(v35, v_shuffle32x4(v40, v40, 0, 0, 0, 0), v_fmuladd32x4(v38, v_shuffle32x4(v39, v39, 0, 0, 0, 0), v_fmul32x4(v37, v_shuffle32x4(v36, v36, 0, 0, 0, 0))));
            v43 = a3->f0x14_32;
            v44 = a3->f0x20_32;
            v45 = v_fmuladd32x4(v35, v_shuffle32x4(v12, v12, 0, 0, 0, 0), v_fmuladd32x4(v38, v_shuffle32x4(v43, v43, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v41, v41, 0, 0, 0, 0), v37)));
            v46 = a3->f0x24_32;
            v47 = v42 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
            v48 = v_fmuladd32x4(v35, v_shuffle32x4(v13, v13, 0, 0, 0, 0), v_fmuladd32x4(v38, v_shuffle32x4(v46, v46, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v44, v44, 0, 0, 0, 0), v37)));
            v49 = v_fmul32x4(v_fadd32x4(v30, v31), u128(0x3f0000003f000000, 0x3f0000003f000000));
            v50 = (uint32_t)v49;
            v51 = v45 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
            v52 = v_fmuladd32x4(v48, v_shuffle32x4(v49, v49, 2, 2, 6, 6), v_fmuladd32x4(v45, v_shuffle32x4(v49, v49, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v50, v50, 0, 0, 0, 0), v42)));
            v53 = v_fmul32x4(v_fsub32x4(v31, v30), u128(0x3f0000003f000000, 0x3f0000003f000000));
            v54 = (uint32_t)v53;
            v55 = v48 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
            v56 = v_fmuladd32x4(v55, v_shuffle32x4(v53, v53, 2, 2, 6, 6), v_fmuladd32x4(v51, v_shuffle32x4(v53, v53, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v54, v54, 0, 0, 0, 0), v47)));
            if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v29, v_fadd32x4(v52, v56)) & v_fcmp_ole32x4(v_fsub32x4(v52, v56), v34)) & 7) != 0) {
                v57 = 0;
            } else {
                v58 = v_shuffle32x4(v45, 0, 0, 4, 1, 5);
                v59 = v_fmul32x4(v_fadd32x4(v29, v34), u128(0x3f0000003f000000, 0x3f0000003f000000));
                v60 = v_shuffle32x4(v42, v48, 0, 4, 1, 5);
                v61 = (uint32_t)v59;
                v62 = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v42, v48, 2, 6, 3, 7), v_shuffle32x4(v45, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v59, v59, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v60, v58, 2, 6, 3, 7), v_shuffle32x4(v59, v59, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v60, v58, 0, 4, 1, 5), v_shuffle32x4(v61, v61, 0, 0, 0, 0))));
                v63 = v_shuffle32x4(v51, 0, 0, 4, 1, 5);
                v64 = v_fmul32x4(v_fsub32x4(v34, v29), u128(0x3f0000003f000000, 0x3f0000003f000000));
                v65 = v_shuffle32x4(v47, v55, 0, 4, 1, 5);
                v66 = (uint32_t)v64;
                v67 = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v47, v55, 2, 6, 3, 7), v_shuffle32x4(v51, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v64, v64, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v65, v63, 2, 6, 3, 7), v_shuffle32x4(v64, v64, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v65, v63, 0, 4, 1, 5), v_shuffle32x4(v66, v66, 0, 0, 0, 0))));
                v68 = movemask32x4(v_fcmp_ole32x4(v30, v_fadd32x4(v67, v62)) & v_fcmp_ole32x4(v_fsub32x4(v62, v67), v31));
                if (__builtin_expect(!!((~(uint8_t)v68 & 7) != 0), 0)) {
                    v57 = 0;
                } else {
                    *(uint32_u *)a4 = 0;
                    v69 = *(uint128_t *)&a3->f0x10_32;
                    v70 = *(uint128_t *)a3;
                    v71 = *(uint128_t *)&a3->f0x20_32;
                    v72 = *(uint128_t *)v24;
                    v73 = *(uint128_t *)v18;
                    v74 = a3->f0x20_32;
                    v75 = v_shuffle32x4(v70, v71, 0, 4, 1, 5);
                    v76 = v_shuffle32x4(v69, 0, 0, 4, 1, 5);
                    v77 = a3->f0x30_32;
                    v78 = a3->f0x34_32;
                    v79 = *(uint128_t *)v27;
                    v80 = a3->f0x38_32;
                    v81 = v_shuffle32x4(v73, 0, 0, 4, 1, 5);
                    v82 = v_shuffle32x4(v79, v72, 0, 4, 1, 5);
                    v83 = a3->f0x4_32;
                    v84 = a3->f0x8_32;
                    v85 = a3->f0x10_32;
                    v86 = v_shuffle32x4(v_shuffle32x4(v79, v72, 2, 6, 3, 7), v_shuffle32x4(v73, 0, 2, 6, 3, 7), 0, 4, 1, 5);
                    v87 = a3->f0x0_32;
                    v88 = v_shuffle32x4(v82, v81, 0, 4, 1, 5);
                    v89 = v_shuffle32x4(v82, v81, 2, 6, 3, 7);
                    v90 = a3->f0x14_32;
                    v42 = v_fmuladd32x4(v86, v_shuffle32x4(v84, v84, 0, 0, 0, 0), v_fmuladd32x4(v89, v_shuffle32x4(v83, v83, 0, 0, 0, 0), v_fmul32x4(v88, v_shuffle32x4(v87, v87, 0, 0, 0, 0))));
                    v91 = a3->f0x18_32;
                    v92 = a3->f0x24_32;
                    v45 = v_fmuladd32x4(v86, v_shuffle32x4(v91, v91, 0, 0, 0, 0), v_fmuladd32x4(v89, v_shuffle32x4(v90, v90, 0, 0, 0, 0), v_fmul32x4(v88, v_shuffle32x4(v85, v85, 0, 0, 0, 0))));
                    v93 = a3->f0x28_32;
                    v48 = v_fmuladd32x4(v86, v_shuffle32x4(v93, v93, 0, 0, 0, 0), v_fmuladd32x4(v89, v_shuffle32x4(v92, v92, 0, 0, 0, 0), v_fmul32x4(v88, v_shuffle32x4(v74, v74, 0, 0, 0, 0))));
                    v26 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v_shuffle32x4(v70, v71, 2, 6, 3, 7), v_shuffle32x4(v69, 0, 2, 6, 3, 7), 0, 4, 1, 5)), v_shuffle32x4(v80, v80, 0, 0, 0, 0), v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v75, v76, 2, 6, 3, 7), v_shuffle32x4(v78, v78, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v75, v76, 0, 4, 1, 5), v_shuffle32x4(v77, v77, 0, 0, 0, 0)))));
                    v47 = v42 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
                    v51 = v45 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
                    v55 = v48 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
                    v57 = ((uint64_t)v68 & 0xffffffffffffff00) | 1;
                    v34 = *(uint128_t *)v33;
                    v29 = *(uint128_t *)a2;
                }
            }
            v94 = v_fadd32x4(v26, v20);
            v95 = v_fsub32x4(v16, v_fadd32x4(v26, v5));
            v96 = v_fmul32x4(v_fsub32x4(v95, v94), u128(0x3f0000003f000000, 0x3f0000003f000000));
            v97 = (uint32_t)v96;
            v98 = v_fmuladd32x4(v48, v_shuffle32x4(v96, v96, 2, 2, 6, 6), v_fmuladd32x4(v45, v_shuffle32x4(v96, v96, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v97, v97, 0, 0, 0, 0), v42)));
            v99 = v_fmul32x4(v_fadd32x4(v95, v94), u128(0x3f0000003f000000, 0x3f0000003f000000));
            v100 = (uint32_t)v99;
            v101 = v_fmuladd32x4(v55, v_shuffle32x4(v99, v99, 2, 2, 6, 6), v_fmuladd32x4(v51, v_shuffle32x4(v99, v99, 1, 1, 5, 5), v_fmul32x4(v47, v_shuffle32x4(v100, v100, 0, 0, 0, 0))));
            if (__builtin_expect(!!((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v29, v_fadd32x4(v98, v101)) & v_fcmp_ole32x4(v_fsub32x4(v98, v101), v34)) & 7) != 0), 0)) {
                return v57;
            }
            v102 = v_shuffle32x4(v45, 0, 0, 4, 1, 5);
            v103 = v_shuffle32x4(v42, v48, 0, 4, 1, 5);
            v104 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fadd32x4(v34, v29));
            v105 = (uint32_t)v104;
            v106 = v_shuffle32x4(v51, 0, 0, 4, 1, 5);
            v107 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fsub32x4(v34, v29));
            v108 = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v42, v48, 2, 6, 3, 7), v_shuffle32x4(v45, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v104, v104, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v103, v102, 2, 6, 3, 7), v_shuffle32x4(v104, v104, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v103, v102, 0, 4, 1, 5), v_shuffle32x4(v105, v105, 0, 0, 0, 0))));
            v109 = v_shuffle32x4(v47, v55, 0, 4, 1, 5);
            v110 = (uint32_t)v107;
            v111 = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v47, v55, 2, 6, 3, 7), v_shuffle32x4(v51, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v107, v107, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v109, v106, 2, 6, 3, 7), v_shuffle32x4(v107, v107, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v109, v106, 0, 4, 1, 5), v_shuffle32x4(v110, v110, 0, 0, 0, 0))));
            if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v94 ^ u128(0x8000000080000000, 0x8000000080000000), v_fadd32x4(v111, v108)) & v_fcmp_ole32x4(v_fsub32x4(v108, v111), v95)) & 7) != 0) {
                return v57;
            }
            *(uint32_u *)a4 = 1;
            return (v57 & 0xffffffffffffff00) | 1;
        }
        v112 = *(uint128_t *)(a2 + 64);
        v113 = *(uint128_t *)(a2 + 32);
        v114 = *(uint128_t *)(a2 + 48);
        v115 = a3->f0x30_32;
        v116 = *(uint128_t *)a2;
        v117 = *(uint128_t *)(a2 + 16);
        v118 = v_shuffle32x4(v113, v112, 0, 4, 1, 5);
        v119 = v_shuffle32x4(v114, 0, 0, 4, 1, 5);
        v120 = a3->f0x34_32;
        v121 = a3->f0x38_32;
        v122 = v_shuffle32x4(v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v113, v112, 2, 6, 3, 7), v_shuffle32x4(v114, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v121, v121, 0, 0, 0, 0), v_fmuladd32x4(v_shuffle32x4(v118, v119, 2, 6, 3, 7), v_shuffle32x4(v120, v120, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v115, v115, 0, 0, 0, 0), v_shuffle32x4(v118, v119, 0, 4, 1, 5)))), (uint128_t)a1->f0x10_32, 0, 1, 2, 4);
        v123 = v_fmul32x4(v122, v122);
        v124 = v_fmax_x86_32x4(0, v_fmuladd32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fsub32x4(v116, v117), v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fadd32x4(v117, v116), v122) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)));
        v125 = v_shuffle32x4(v_fmul32x4(v124, v124), 0, 0, 1, 2, 7);
        v126 = v_fadd32x4(v_shuffle32x4(v125, v125, 0, 2, 4, 6), v_shuffle32x4(v125, v125, 1, 3, 5, 7));
        v127 = (v_fcmp_ugt32x4(v_fadd32x4(v_shuffle32x4(v126, v126, 0, 2, 4, 6), v_shuffle32x4(v126, v126, 1, 3, 5, 7)), v_shuffle32x4(v123, v123, 3, 3, 7, 7)) & u128(0x8000000080000000, 0x8000000080000000)) == 0;
        v128 = v1;
    } else {
        v129 = *(uint128_t *)a3;
        v130 = *(uint128_t *)&a3->f0x20_32;
        v131 = *(uint128_t *)&a3->f0x10_32;
        v132 = *(uint128_t *)(a2 + 48);
        v133 = a3->f0x18_32;
        v134 = a3->f0x28_32;
        v135 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), *(uint128_u *)&a1->f0x10_32);
        v136 = v_shuffle32x4(v129, v130, 0, 4, 1, 5);
        v137 = v_shuffle32x4(v131, 0, 0, 4, 1, 5);
        v138 = v_shuffle32x4(v132, 0, 0, 4, 1, 5);
        v139 = a3->f0x30_32;
        v140 = *(uint128_t *)(a2 + 32);
        v141 = a3->f0x34_32;
        v142 = a3->f0x38_32;
        v143 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v_shuffle32x4(v129, v130, 2, 6, 3, 7), v_shuffle32x4(v131, 0, 2, 6, 3, 7), 0, 4, 1, 5)), v_shuffle32x4(v142, v142, 0, 0, 0, 0), v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v136, v137, 2, 6, 3, 7), v_shuffle32x4(v141, v141, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v136, v137, 0, 4, 1, 5), v_shuffle32x4(v139, v139, 0, 0, 0, 0)))));
        v144 = *(uint128_t *)(a2 + 64);
        v145 = *(uint128_t *)a2;
        v146 = v_fadd32x4(v143, v135);
        v147 = v_fsub32x4(v135, v143);
        v148 = *(uint128_t *)(a2 + 16);
        v149 = v_shuffle32x4(v140, v144, 0, 4, 1, 5);
        v150 = v_shuffle32x4(v_shuffle32x4(v140, v144, 2, 6, 3, 7), v_shuffle32x4(v132, 0, 2, 6, 3, 7), 0, 4, 1, 5);
        v151 = a3->f0x0_32;
        v152 = a3->f0x4_32;
        v153 = v_shuffle32x4(v149, v138, 0, 4, 1, 5);
        v154 = v_shuffle32x4(v149, v138, 2, 6, 3, 7);
        v155 = a3->f0x8_32;
        v156 = a3->f0x10_32;
        v157 = v_fmuladd32x4(v150, v_shuffle32x4(v155, v155, 0, 0, 0, 0), v_fmuladd32x4(v154, v_shuffle32x4(v152, v152, 0, 0, 0, 0), v_fmul32x4(v153, v_shuffle32x4(v151, v151, 0, 0, 0, 0))));
        v158 = a3->f0x14_32;
        v159 = a3->f0x20_32;
        v160 = v_fmuladd32x4(v150, v_shuffle32x4(v133, v133, 0, 0, 0, 0), v_fmuladd32x4(v154, v_shuffle32x4(v158, v158, 0, 0, 0, 0), v_fmul32x4(v153, v_shuffle32x4(v156, v156, 0, 0, 0, 0))));
        v161 = a3->f0x24_32;
        v162 = v_fmul32x4(v_fsub32x4(v147, v146), u128(0x3f0000003f000000, 0x3f0000003f000000));
        v163 = v_fmuladd32x4(v150, v_shuffle32x4(v134, v134, 0, 0, 0, 0), v_fmuladd32x4(v154, v_shuffle32x4(v161, v161, 0, 0, 0, 0), v_fmul32x4(v153, v_shuffle32x4(v159, v159, 0, 0, 0, 0))));
        v164 = (uint32_t)v162;
        v165 = v_fmuladd32x4(v163, v_shuffle32x4(v162, v162, 2, 2, 6, 6), v_fmuladd32x4(v160, v_shuffle32x4(v162, v162, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v164, v164, 0, 0, 0, 0), v157)));
        v166 = v_fmul32x4(v_fadd32x4(v147, v146), u128(0x3f0000003f000000, 0x3f0000003f000000));
        v167 = v163 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
        v168 = v160 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
        v169 = v157 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
        v170 = (uint32_t)v166;
        v171 = v_fmuladd32x4(v167, v_shuffle32x4(v166, v166, 2, 2, 6, 6), v_fmuladd32x4(v168, v_shuffle32x4(v166, v166, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v170, v170, 0, 0, 0, 0), v169)));
        if (__builtin_expect(!!((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v145, v_fadd32x4(v165, v171)) & v_fcmp_ole32x4(v_fsub32x4(v165, v171), v148)) & 7) != 0), 1)) {
            return 0;
        }
        v172 = v_shuffle32x4(v157, v163, 0, 4, 1, 5);
        v173 = v_shuffle32x4(v160, 0, 0, 4, 1, 5);
        v174 = v_shuffle32x4(v168, 0, 0, 4, 1, 5);
        v175 = v_fmul32x4(v_fadd32x4(v148, v145), u128(0x3f0000003f000000, 0x3f0000003f000000));
        v176 = v_fmul32x4(v_fsub32x4(v148, v145), u128(0x3f0000003f000000, 0x3f0000003f000000));
        v177 = v_shuffle32x4(v169, v167, 0, 4, 1, 5);
        v178 = (uint32_t)v175;
        v179 = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v157, v163, 2, 6, 3, 7), v_shuffle32x4(v160, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v175, v175, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v172, v173, 2, 6, 3, 7), v_shuffle32x4(v175, v175, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v178, v178, 0, 0, 0, 0), v_shuffle32x4(v172, v173, 0, 4, 1, 5))));
        v180 = (uint32_t)v176;
        v181 = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v169, v167, 2, 6, 3, 7), v_shuffle32x4(v168, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v176, v176, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v177, v174, 2, 6, 3, 7), v_shuffle32x4(v176, v176, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v177, v174, 0, 4, 1, 5), v_shuffle32x4(v180, v180, 0, 0, 0, 0))));
        v182 = movemask32x4(v_fcmp_ole32x4(v146 ^ u128(0x8000000080000000, 0x8000000080000000), v_fadd32x4(v181, v179)) & v_fcmp_ole32x4(v_fsub32x4(v179, v181), v147));
        v183 = ~(uint8_t)v182;
        v127 = (v183 & 7) == 0;
        v128 = ((uint64_t)v182 & 0xffffffffffffff00) | v183;
    }
    return (v128 & 0xffffffffffffff00) | (uint8_t)v127;
}
