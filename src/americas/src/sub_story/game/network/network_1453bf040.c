#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1453bf040.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/renderer/renderer_1406feaa0.h"
#include "americas/src/sub_story/game/system/system_140773210.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1453a34f0.h"
#include "americas/src/sub_story/game/network/network_1453bf950.h"

void sub_1453bf040(struct s_1453bf040_0 *a1, struct s_1453bf040_1 *a2, struct s_1453bf950_1 *a3, struct s_1453bf040_3 *a4, uint64_t a5)
{
    struct s_1453bf040_32 *v1;
    uint128_t v2, v3, v4, v6, v7, v9, v10, v11, v12, v15, v16, v17, v18, v21, v22, v23, v25, v26, v27,
        v29, v30, v31, v33, v35, v36, v38, v40, v41, v42, v43, v45, v46, v50, v51, v52, v53, v59, v60,
        v62, v64, v66, v67, v69, v72, v73, v75, v79, v80, v81, v82, v83, v84, v85, v89, v90, v91, v92,
        v93, v94, v95, v96, v97, v98, v99, v100, v101, v102, v103, v104, v105, v106, v107, v108, v109,
        v110, v113, v115, v116, v120, v121, v122, v124, v125, v126, v127, v128, v129, v130, v131, v132,
        v133, v134, v135, v136, v137, v138, v139, v140, v141, v143, v144, v146, v147, v148, v149, v150;
    float v5, v8, v19, v20, v24, v28, v32, v34, v37, v39, v44, v47, v48, v49, v54, v61, v63, v65, v68,
        v70, v74, v76, v77, v78, v86, v88, v111, v112, v114, v117, v119, v123, v142, v145;
    int64_t v13, v14, v57, v58, v71;
    struct s_1453bf040_3 *v55;
    void *v56;
    bool v87, v118;

    v1 = (struct s_1453bf040_32 *)a5;
    v2 = a4->f0x0_64;
    v3 = v_fmul32x4((uint128_t)a2->f0x0_64, v2);
    v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    v5 = as_f32((uint32_t)v4) + a2->f0xc_f32;
    a4->f0x0_f32 = v5;
    v6 = v_fmul32x4((uint128_t)a2->f0x10_64, v2);
    v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    v8 = as_f32((uint32_t)v7) + a2->f0x1c_f32;
    v9 = *(uint128_t *)v1;
    a4->f0x4_f32 = v8;
    v10 = (uint64_t)v_shuffle32x4(insert128(v4, as_u32(v5), 0, 32), insert128(v7, as_u32(v8), 0, 32), 0, 4, 2, 3);
    v11 = v_shuffle64x2(v10, v10, 0, 0);
    *(uint128_t *)v1 = v_select32x4(v_shuffle32x4(v_fcmp_olt32x4(v11, v9), v_fcmp_olt32x4(v9, v11), 4, 5, 2, 3), v9, v11);
    v12 = a4->f0x0_64;
    for (;;) {
        v13 = *(uint64_u *)(a1->f0x0_64 + 72);
        if (__builtin_expect(!!(v13 != (uint64_t)class_146636e50__vf9), 0)) {
            if (__builtin_expect(!!(v13 == (uint64_t)class_1466345d0__vf9), 0)) {
                v14 = class_1466345d0__vf9((struct class_1466345d0 *)a1, a3, a4);
            } else {
                v14 = ((fn_t)v13)(a1, a3, a4);
            }
        } else {
            ((__regs_t (*)(FD_ANYARGS))class_146636e50__vf9)((struct class_146636e50 *)a1, a3, a4,   &v14);
        }
        if ((uint32_t)v14 != 1) {
            if ((uint32_t)v14 == 2) {
                v15 = a4->f0x0_64;
                v16 = a4->f0x8_64;
                v17 = v_fmul32x4((uint128_t)a2->f0x0_64, v15);
                v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
                v19 = as_f32((uint32_t)v18) + a2->f0xc_f32;
                a4->f0x0_f32 = v19;
                v20 = v19 - as_f32((uint32_t)v12);
                v21 = insert128(v18, as_u32(v20), 0, 32);
                v22 = v_fmul32x4((uint128_t)a2->f0x10_64, v15);
                v23 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
                v24 = as_f32((uint32_t)v23) + a2->f0x1c_f32;
                v25 = insert128(v23, as_u32(v24), 0, 32);
                a4->f0x4_f32 = v24;
                v26 = v_fmul32x4((uint128_t)a2->f0x0_64, v16);
                v27 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
                v28 = as_f32((uint32_t)v27) + a2->f0xc_f32;
                v29 = insert128(v27, as_u32(v28), 0, 32);
                a4->f0x8_f32 = v28;
                v30 = v_fmul32x4((uint128_t)a2->f0x10_64, v16);
                v31 = v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7));
                v32 = as_f32((uint32_t)v31) + a2->f0x1c_f32;
                v33 = insert128(v31, as_u32(v32), 0, 32);
                v34 = f32_fma(v19, 2.0f, -(as_f32((uint32_t)v12) + v28));
                a4->f0xc_f32 = v32;
                v35 = v1->f0x0_64;
                v36 = v1->f0x8_64;
                v37 = as_f32((uint32_t)v_select32x4(insert128(v12, (uint32_t)-(int32_t)(v34 == 0.0f), 0, 32), u128(0xbf800000bf800000, 0xbf800000bf800000), insert128(v18, as_u32(v20 / v34), 0, 32)));
                if (!(v37 > 0.0f) || !(1.0f > v37)) {
                    v38 = v_shuffle32x4(v29, v33, 0, 4, 2, 3);
                    v39 = as_f32((uint32_t)v_shuffle32x4(v12, v12, 1, 1, 3, 3));
                } else {
                    v39 = as_f32((uint32_t)v_shuffle32x4(v12, v12, 1, 1, 3, 3));
                    v40 = v_shuffle32x4((uint128_t)as_u32(v37), (uint128_t)as_u32(v37), 0, 0, 0, 0);
                    v41 = v_fmuladd32x4(v40, v_shuffle32x4(v21, insert128(v23, as_u32(v24 - v39), 0, 32), 0, 4, 2, 3), v12);
                    v42 = v_fmuladd32x4(v40, v_shuffle32x4(insert128(v27, as_u32(f32_fma(v37, v28 - v19, v19) - as_f32((uint32_t)v41)), 0, 32), insert128(v23, as_u32(f32_fma(v37, v32 - v24, v24 - as_f32((uint32_t)v_shuffle32x4(v41, v41, 1, 1, 3, 3)))), 0, 32), 0, 4, 2, 3), v41);
                    v35 = v_fmin_x86_32x4(v35, v42);
                    v36 = v_fmax_x86_32x4(v36, v42);
                    *(uint128_t *)v1 = insert128(v35, (uint64_t)v36, 64, 64);
                    v38 = a4->f0x8_64;
                    v25 = a4->f0x4_32;
                }
                v43 = v_fadd32x4(v12, v38);
                v44 = as_f32((uint32_t)v25) - v39;
                v45 = insert128(v25, as_u32(v44), 0, 32);
                v46 = v_shuffle32x4(v43, v43, 1, 1, 3, 3);
                v47 = f32_fma(as_f32((uint32_t)v25), 2.0f, -as_f32((uint32_t)v46));
                v48 = as_f32((uint32_t)v_select32x4(insert128(v46, (uint32_t)-(int32_t)(v47 == 0.0f), 0, 32), u128(0xbf800000bf800000, 0xbf800000bf800000), insert128(v25, as_u32(v44 / v47), 0, 32)));
                if (__builtin_expect(!!(v48 > 0.0f && 1.0f > v48), 0)) {
                    v49 = a4->f0x0_f32;
                    v50 = v_shuffle32x4((uint128_t)as_u32(v48), (uint128_t)as_u32(v48), 0, 0, 0, 0);
                    v51 = v_shuffle32x4((uint128_t)as_u32(v49), v25, 0, 4, 2, 3);
                    v52 = v_fmuladd32x4(v50, v_shuffle32x4((uint128_t)as_u32(v49 - as_f32((uint32_t)v12)), v45, 0, 4, 2, 3), v12);
                    v53 = v_fmuladd32x4(v50, v_fsub32x4(v_fmuladd32x4(v50, v_fsub32x4(v38, v51), v51), v52), v52);
                    v35 = v_fmin_x86_32x4(v35, v53);
                    v36 = v_fmax_x86_32x4(v36, v53);
                    *(uint128_t *)v1 = insert128(v35, (uint64_t)v36, 64, 64);
                    v38 = a4->f0x8_64;
                }
                v1->f0x0_64 = v_fmin_x86_32x4(v35, v38);
                v1->f0x8_f32 = f32_max_x86(as_f32((uint32_t)v36), as_f32((uint32_t)v38));
                v54 = f32_max_x86(as_f32((uint32_t)v_shuffle32x4(v36, v36, 1, 1, 3, 3)), as_f32((uint32_t)v_shuffle32x4(v38, v38, 1, 1, 3, 3)));
                v55 = (void *)a4 + 8;
                v56 = (void *)a4 + 12;
                goto L_b6;
            }
            if ((uint32_t)v14 == 0) {
                return;
            }
            if ((uint32_t)v14 != 3) continue;
            v57 = a4->f0x0_64;
            v58 = a4->f0x8_64;
            v59 = v_fmul32x4((uint128_t)a2->f0x0_64, (uint128_t)v57);
            v60 = v_fadd32x4(v_shuffle32x4(v59, v59, 0, 2, 4, 6), v_shuffle32x4(v59, v59, 1, 3, 5, 7));
            v61 = as_f32((uint32_t)v60) + a2->f0xc_f32;
            v62 = insert128(v60, as_u32(v61), 0, 32);
            a4->f0x0_f32 = v61;
            v63 = v61 - as_f32((uint32_t)v12);
            v64 = insert128(v60, as_u32(v63), 0, 32);
            v65 = f32_fma(as_f32((uint32_t)(v57 >> 32)), a2->f0x14_f32, f32_fma(as_f32((uint32_t)v57), a2->f0x10_f32, a2->f0x1c_f32));
            a4->f0x4_f32 = v65;
            v66 = v_fmul32x4((uint128_t)a2->f0x0_64, (uint128_t)v58);
            v67 = v_fadd32x4(v_shuffle32x4(v66, v66, 0, 2, 4, 6), v_shuffle32x4(v66, v66, 1, 3, 5, 7));
            v68 = as_f32((uint32_t)v67) + a2->f0xc_f32;
            v69 = insert128(v67, as_u32(v68), 0, 32);
            a4->f0x8_f32 = v68;
            v70 = f32_fma(as_f32((uint32_t)(v58 >> 32)), a2->f0x14_f32, f32_fma(as_f32((uint32_t)v58), a2->f0x10_f32, a2->f0x1c_f32));
            a4->f0xc_f32 = v70;
            v71 = a4->f0x10_64;
            v72 = v_fmul32x4((uint128_t)a2->f0x0_64, (uint128_t)v71);
            v73 = v_fadd32x4(v_shuffle32x4(v72, v72, 0, 2, 4, 6), v_shuffle32x4(v72, v72, 1, 3, 5, 7));
            v74 = as_f32((uint32_t)v73) + a2->f0xc_f32;
            v75 = insert128(v73, as_u32(v74), 0, 32);
            a4->f0x10_f32 = v74;
            v76 = f32_fma(v61 - v68, 3.0f, v74 - as_f32((uint32_t)v12));
            v77 = f32_fma(as_f32((uint32_t)(v71 >> 32)), a2->f0x14_f32, f32_fma(as_f32((uint32_t)v71), a2->f0x10_f32, a2->f0x1c_f32));
            v78 = as_f32((uint32_t)v12) + f32_fma(-v61, 2.0f, v68);
            v79 = insert128(v12, as_u32(v78), 0, 32);
            a4->f0x14_f32 = v77;
            v80 = v_shuffle32x4(v12, v12, 1, 1, 3, 3);
            if (__builtin_expect(!!(!(as_f32(as_u32(v76) & 0x7fffffff) > 0.001f)), 0)) {
                if (__builtin_expect(!!(!(as_f32(as_u32(v78) & 0x7fffffff) > 0.001f)), 1)) {
                    v81 = (uint128_t)as_u32(v65);
                    v82 = (uint128_t)as_u32(v70);
                    v83 = (uint128_t)as_u32(v77);
                    goto L_b34;
                }
                v84 = v64 ^ u128(0x8000000080000000, 0x8000000080000000);
                v85 = insert128(v84, as_u32(as_f32((uint32_t)v84) / (v78 + v78)), 0, 32);
            } else {
                v86 = f32_fma(v78, v78, -(v76 * v63));
                v87 = f32_unordered(v86, 0.0f);
                if (__builtin_expect(!!(v86 > 0.0f), 0)) {
                    v88 = f32_sqrt(v86);
                    v89 = (uint128_t)as_u32(1.0f / v76);
                    v90 = v_fmul32x4(v_shuffle32x4(insert128(v12, as_u32(v78 + v88), 0, 32) ^ u128(0x8000000080000000, 0x8000000080000000), insert128(v73, as_u32(v88 - v78), 0, 32), 0, 4, -1, -1), v_shuffle32x4(v89, v89, 0, 0, 0, 0));
                    goto L_b28;
                }
                if (__builtin_expect(!!(f32_lessgreater(v86, 0.0f) || v87), 0)) {
                    v81 = (uint128_t)as_u32(v65);
                    v82 = (uint128_t)as_u32(v70);
                    v83 = (uint128_t)as_u32(v77);
                    goto L_b34;
                }
                v91 = v79 ^ u128(0x8000000080000000, 0x8000000080000000);
                v85 = insert128(v91, as_u32(as_f32((uint32_t)v91) / v76), 0, 32);
            }
            v90 = v_shuffle32x4(u128(0xbf800000bf800000, 0xbf800000bf800000), v85, 0, 4, 2, 3);
        L_b28:
            v92 = v_shuffle32x4(v90, v90, 1, 1, 3, 3);
            if (__builtin_expect(!!(!(as_f32((uint32_t)v92) > 0.0f) || !(1.0f > as_f32((uint32_t)v92))), 0)) {
                v81 = (uint128_t)as_u32(v65);
                v82 = (uint128_t)as_u32(v70);
                v83 = (uint128_t)as_u32(v77);
            } else {
                v93 = v_shuffle32x4(v69, (uint128_t)as_u32(v70), 0, 4, 2, 3);
                v94 = v_shuffle32x4(v62, (uint128_t)as_u32(v65), 0, 4, 2, 3);
                v95 = v_fmuladd32x4(v92, v_fsub32x4(v93, v94), v94);
                v96 = v_fmuladd32x4(v92, v_shuffle32x4(v64, (uint128_t)as_u32(v65 - as_f32((uint32_t)v80)), 0, 4, 2, 3), v12);
                v97 = v_fmuladd32x4(v92, v_fsub32x4(v95, v96), v96);
                v98 = *(uint128_t *)v1;
                v99 = (uint64_t)v_fmuladd32x4(v92, v_fsub32x4(v_fmuladd32x4(v92, v_fsub32x4(v_fmuladd32x4(v92, v_fsub32x4(v_shuffle32x4(v75, (uint128_t)as_u32(v77), 0, 4, 2, 3), v93), v93), v95), v95), v97), v97);
                v100 = v_shuffle64x2(v99, v99, 0, 0);
                *(uint128_t *)v1 = v_select32x4(v_shuffle32x4(v_fcmp_olt32x4(v100, v98), v_fcmp_olt32x4(v98, v100), 4, 5, 2, 3), v98, v100);
                v81 = a4->f0x4_32;
                v82 = a4->f0xc_32;
                v83 = a4->f0x14_32;
            }
            if (__builtin_expect(!!(as_f32((uint32_t)v90) > 0.0f && 1.0f > as_f32((uint32_t)v90)), 0)) {
                v101 = (uint32_t)v90;
                v102 = v_shuffle32x4(v101, v101, 0, 0, 0, 0);
                v103 = v_shuffle32x4((uint128_t)a4->f0x0_32, v81, 0, 4, 2, 3);
                v104 = v_shuffle32x4((uint128_t)a4->f0x8_32, v82, 0, 4, 2, 3);
                v105 = v_fmuladd32x4(v102, v_fsub32x4(v103, v12), v12);
                v106 = v_fmuladd32x4(v102, v_fsub32x4(v104, v103), v103);
                v107 = v_fmuladd32x4(v102, v_fsub32x4(v106, v105), v105);
                v108 = *(uint128_t *)v1;
                v109 = (uint64_t)v_fmuladd32x4(v102, v_fsub32x4(v_fmuladd32x4(v102, v_fsub32x4(v_fmuladd32x4(v102, v_fsub32x4(v_shuffle32x4((uint128_t)a4->f0x10_32, v83, 0, 4, 2, 3), v104), v104), v106), v106), v107), v107);
                v110 = v_shuffle64x2(v109, v109, 0, 0);
                *(uint128_t *)v1 = v_select32x4(v_shuffle32x4(v_fcmp_olt32x4(v110, v108), v_fcmp_olt32x4(v108, v110), 4, 5, 2, 3), v108, v110);
                v81 = a4->f0x4_32;
                v82 = a4->f0xc_32;
                v83 = a4->f0x14_32;
            }
        L_b34:
            v111 = f32_fma(as_f32((uint32_t)v81) - as_f32((uint32_t)v82), 3.0f, as_f32((uint32_t)v83) - as_f32((uint32_t)v80));
            v112 = as_f32((uint32_t)v80) + f32_fma(-as_f32((uint32_t)v81), 2.0f, as_f32((uint32_t)v82));
            v113 = insert128(v80, as_u32(v112), 0, 32);
            v114 = as_f32((uint32_t)v81) - as_f32((uint32_t)v80);
            v115 = insert128(v81, as_u32(v114), 0, 32);
            if (!(as_f32(as_u32(v111) & 0x7fffffff) > 0.001f)) {
                if (!(as_f32(as_u32(v112) & 0x7fffffff) > 0.001f)) goto L_b46;
                v116 = v115 ^ u128(0x8000000080000000, 0x8000000080000000);
                v111 = v112 + v112;
            } else {
                v117 = f32_fma(v112, v112, -(v111 * v114));
                v118 = f32_unordered(v117, 0.0f);
                if (__builtin_expect(!!(v117 > 0.0f), 0)) {
                    v119 = f32_sqrt(v117);
                    v120 = (uint128_t)as_u32(1.0f / v111);
                    v121 = v_fmul32x4(v_shuffle32x4(insert128(v80, as_u32(v112 + v119), 0, 32) ^ u128(0x8000000080000000, 0x8000000080000000), insert128(v83, as_u32(v119 - v112), 0, 32), 0, 4, -1, -1), v_shuffle32x4(v120, v120, 0, 0, 0, 0));
                    goto L_b40;
                }
                if (f32_lessgreater(v117, 0.0f) || v118) goto L_b46;
                v116 = v113 ^ u128(0x8000000080000000, 0x8000000080000000);
            }
            v121 = v_shuffle32x4(u128(0xbf800000bf800000, 0xbf800000bf800000), insert128(v116, as_u32(as_f32((uint32_t)v116) / v111), 0, 32), 0, 4, 2, 3);
        L_b40:
            v122 = v_shuffle32x4(v121, v121, 1, 1, 3, 3);
            if (as_f32((uint32_t)v122) > 0.0f && 1.0f > as_f32((uint32_t)v122)) {
                v123 = a4->f0x0_f32;
                v124 = v_shuffle32x4((uint128_t)a4->f0x8_32, v82, 0, 4, 2, 3);
                v125 = v_shuffle32x4((uint128_t)as_u32(v123), v81, 0, 4, 2, 3);
                v126 = v_fmuladd32x4(v122, v_fsub32x4(v124, v125), v125);
                v127 = v_fmuladd32x4(v122, v_shuffle32x4((uint128_t)as_u32(v123 - as_f32((uint32_t)v12)), v115, 0, 4, 2, 3), v12);
                v128 = v_fmuladd32x4(v122, v_fsub32x4(v126, v127), v127);
                v129 = *(uint128_t *)v1;
                v130 = (uint64_t)v_fmuladd32x4(v122, v_fsub32x4(v_fmuladd32x4(v122, v_fsub32x4(v_fmuladd32x4(v122, v_fsub32x4(v_shuffle32x4((uint128_t)a4->f0x10_32, v83, 0, 4, 2, 3), v124), v124), v126), v126), v128), v128);
                v131 = v_shuffle64x2(v130, v130, 0, 0);
                *(uint128_t *)v1 = v_select32x4(v_shuffle32x4(v_fcmp_olt32x4(v131, v129), v_fcmp_olt32x4(v129, v131), 4, 5, 2, 3), v129, v131);
                v83 = a4->f0x14_32;
            }
            if (__builtin_expect(!!(as_f32((uint32_t)v121) > 0.0f && 1.0f > as_f32((uint32_t)v121)), 1)) {
                v132 = a4->f0x0_64;
                v133 = a4->f0x8_64;
                v134 = (uint32_t)v121;
                v135 = v_shuffle32x4(v134, v134, 0, 0, 0, 0);
                v136 = v_fmuladd32x4(v135, v_fsub32x4(v133, v132), v132);
                v137 = v_fmuladd32x4(v135, v_fsub32x4(v132, v12), v12);
                v138 = v_fmuladd32x4(v135, v_fsub32x4(v136, v137), v137);
                v139 = *(uint128_t *)v1;
                v140 = (uint64_t)v_fmuladd32x4(v135, v_fsub32x4(v_fmuladd32x4(v135, v_fsub32x4(v_fmuladd32x4(v135, v_fsub32x4(v_shuffle32x4((uint128_t)a4->f0x10_32, v83, 0, 4, 2, 3), v133), v133), v136), v136), v138), v138);
                v141 = v_shuffle64x2(v140, v140, 0, 0);
                *(uint128_t *)v1 = v_select32x4(v_shuffle32x4(v_fcmp_olt32x4(v141, v139), v_fcmp_olt32x4(v139, v141), 4, 5, 2, 3), v139, v141);
                v83 = a4->f0x14_32;
            }
        L_b46:
            v142 = a4->f0x10_f32;
            v143 = v1->f0x0_64;
            v144 = v_shuffle32x4((uint128_t)as_u32(v142), v83, 0, 4, 2, 3);
            v145 = as_f32((uint32_t)v83);
            v55 = (void *)a4 + 16;
            v56 = (void *)a4 + 20;
        } else {
            v146 = a4->f0x0_64;
            v147 = v_fmul32x4((uint128_t)a2->f0x0_64, v146);
            v148 = v_fadd32x4(v_shuffle32x4(v147, v147, 0, 2, 4, 6), v_shuffle32x4(v147, v147, 1, 3, 5, 7));
            v142 = as_f32((uint32_t)v148) + a2->f0xc_f32;
            a4->f0x0_f32 = v142;
            v149 = v_fmul32x4((uint128_t)a2->f0x10_64, v146);
            v150 = v_fadd32x4(v_shuffle32x4(v149, v149, 0, 2, 4, 6), v_shuffle32x4(v149, v149, 1, 3, 5, 7));
            v145 = as_f32((uint32_t)v150) + a2->f0x1c_f32;
            a4->f0x4_f32 = v145;
            v143 = v1->f0x0_64;
            v144 = v_shuffle32x4(insert128(v148, as_u32(v142), 0, 32), insert128(v150, as_u32(v145), 0, 32), 0, 4, 2, 3);
            v55 = a4;
            v56 = (void *)a4 + 4;
        }
        v1->f0x0_64 = v_fmin_x86_32x4(v143, v144);
        v1->f0x8_f32 = f32_max_x86(v1->f0x8_f32, v142);
        v54 = f32_max_x86(v1->f0xc_f32, v145);
    L_b6:
        v1->f0xc_f32 = v54;
        v12 = v_shuffle32x4((uint128_t)v55->f0x0_32, (uint128_t)*(uint32_u *)v56, 0, 4, 2, 3);
    }
}
