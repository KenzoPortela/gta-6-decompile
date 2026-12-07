#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1458601a0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/audio/audio_14076dd40.h"
#include "americas/src/sub_story/game/text/text_1418a2810.h"
#include "americas/src/sub_story/game/network/network_141b2e3d0.h"
#include "americas/src/sub_story/game/network/network_141b4c0c0.h"
#include "americas/src/sub_story/game/text/text_141bef8b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1448fc570.h"
#include "americas/src/sub_story/game/peds/peds_144f7ac60.h"

void sub_1458601a0(struct class_146698380 *a1, struct class_14669a4c0 *a2)
{
    void *v1, *v3, *v14, *v21, *v66, *v67, *v192;
    uint128_t v2, v4, v6, v7, v8, v9, v10, v11, v12, v13, v15, v16, v17, v28, v29, v30, v34, v35, v36,
        v38, v39, v40, v42, v43, v44, v46, v47, v48, v51, v52, v53, v56, v57, v58, v60, v61, v62, v65,
        v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78, v79, v80, v81, v82, v83, v84, v85, v86,
        v87, v88, v89, v90, v91, v92, v93, v94, v95, v96, v97, v98, v99, v100, v101, v102, v103, v104,
        v105, v106, v107, v108, v109, v110, v111, v112, v113, v114, v115, v116, v117, v118, v119, v120,
        v121, v122, v123, v124, v125, v126, v127, v128, v129, v130, v131, v132, v141, v142, v143, v144,
        v145, v146, v147, v148, v149, v150, v151, v152, v153, v154, v155, v156, v157, v158, v159, v160,
        v161, v162, v163, v164, v165, v166, v167, v168, v169, v170, v171, v172, v173, v174, v175, v176,
        v177, v178, v179, v180, v181, v182, v183, v184, v185, v186, v187, v188, v189, v190, v193, v194;
    struct s_1458601a0_32 *v5;
    float v18, v19, v24, v25, v31, v32, v33, v37, v41, v49, v50, v54, v55, v59, v133, v134, v135, v136,
        v137, v138, v139, v140;
    uint32_t v20, v23, v27, v45, v63, v64;
    uint64_t v22, v191;
    struct s_1458601a0_35 *v26;
    uint128_t local_178;
    uint128_t local_168;
    uint128_t local_158;
    uint8_t local_148[64];
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;

    v1 = (void *)a1 + 400;
    v2 = *(uint128_t *)v1;
    v3 = (void *)a1 + 352;
    v4 = *(uint128_t *)v3;
    v5 = (struct s_1458601a0_32 *)a1->f0x20_64;
    v6 = v_fsub32x4(v2, *(uint128_u *)((void *)a1 + 368));
    v7 = v_shuffle32x4(v_fmul32x4(v6, v4), 0, 0, 1, 2, 7);
    v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
    v9 = v_fmuladd32x4(v_fneg32x4(v4), v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7)), v6);
    v10 = v_shuffle32x4(v_fmul32x4(v9, v9), 0, 0, 1, 2, 7);
    v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
    v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
    v13 = rsqrtps(v12);
    v14 = (void *)a1 + 320;
    v15 = v_shuffle32x4(v_fmul32x4(v_fcmp_olt32x4(0, v12) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v13, v13), v12), u128(0x3f0000003f000000, 0x3f0000003f000000)), v13, v13), v9), *(uint128_u *)v14), 0, 0, 1, 2, 7);
    v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
    v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
    local_168 = u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    if (__builtin_expect(!!(as_f32((uint32_t)(v17 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))) > v5->f0x264_f32), 0)) {
        if (__builtin_expect(!!(a1->f0x1f4_32 != -1), 0)) {
            v18 = v5->f0x268_f32;
            v19 = v18 * *(float_u *)(sub_141b2ec10(*(uint64_u *)(a2->f0x3b30_64 + 8)) + 468);
            if (v19 == 0.0f) {
                v20 = *(uint32_u *)(g_14669df40 + ((uint64_t)a1->f0x1f4_32 << 2));
                goto L_b24;
            }
        }
        v20 = !(as_f32((uint32_t)v17) > 0.0f);
    L_b24:
        v21 = (void *)&g_14669df30;
        v22 = v20;
        v2 = *(uint128_t *)v1;
    } else {
        v23 = v5->f0x2a1_8 != 0 ? 1 : (uint32_t)v5->f0x2a2_8;
        if (__builtin_expect(!!(a1->f0x1f4_32 != -1), 0)) {
            v24 = a1->f0x1cc_f32;
            v25 = v5->f0x268_f32;
            v26 = (struct s_1458601a0_35 *)sub_141b2ec10(*(uint64_u *)(a2->f0x3b30_64 + 8));
            v2 = *(uint128_t *)v1;
            if (!(v25 * v26->f0x1d4_f32 > v24)) {
                v27 = a1->f0x1f4_32;
                if (__builtin_expect(!!(v27 != 0), 0)) {
                    v28 = v_fsub32x4(v2, *(uint128_u *)((void *)a1 + 816));
                    v29 = v_shuffle32x4(v_fmul32x4(v28, v28), 0, 0, 1, 2, 7);
                    v30 = v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7));
                    v31 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7)));
                    v32 = f32_max_x86(v31, 0.0f);
                    v20 = -(int32_t)!(v31 > 0.0f);
                    if (v27 == 1) {
                        v33 = v32;
                        goto L_b36;
                    }
                } else {
                    v32 = 0.0f;
                    v20 = 0xffffffff;
                }
                v34 = v_fsub32x4(v2, *(uint128_u *)((void *)a1 + 1936));
                v35 = v_shuffle32x4(v_fmul32x4(v34, v34), 0, 0, 1, 2, 7);
                v36 = v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7));
                v37 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v36, v36, 0, 2, 4, 6), v_shuffle32x4(v36, v36, 1, 3, 5, 7)));
                v33 = f32_max_x86(v37, v32);
                v20 = !(v37 > v32) ? v20 : 1;
                if (__builtin_expect(!!(v27 != 2), 0)) {
                L_b36:
                    v38 = v_fsub32x4(v2, *(uint128_u *)((void *)a1 + 3056));
                    v39 = v_shuffle32x4(v_fmul32x4(v38, v38), 0, 0, 1, 2, 7);
                    v40 = v_fadd32x4(v_shuffle32x4(v39, v39, 0, 2, 4, 6), v_shuffle32x4(v39, v39, 1, 3, 5, 7));
                    v41 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v40, v40, 0, 2, 4, 6), v_shuffle32x4(v40, v40, 1, 3, 5, 7)));
                    v20 = !(v41 > v33) ? v20 : 2;
                    if (v27 == 3) goto L_b32;
                    v33 = f32_max_x86(v41, v33);
                }
                v42 = v_fsub32x4(v2, *(uint128_u *)((void *)a1 + 4176));
                v43 = v_shuffle32x4(v_fmul32x4(v42, v42), 0, 0, 1, 2, 7);
                v44 = v_fadd32x4(v_shuffle32x4(v43, v43, 0, 2, 4, 6), v_shuffle32x4(v43, v43, 1, 3, 5, 7));
                v20 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v44, v44, 0, 2, 4, 6), v_shuffle32x4(v44, v44, 1, 3, 5, 7))) > v33 ? 3 : v20;
            L_b32:
                if (v23 != 0) goto L_b5;
                v45 = 0xffffffff;
                goto L_b7;
            }
        }
        v46 = v_fsub32x4(v2, *(uint128_u *)((void *)a1 + 816));
        v47 = v_shuffle32x4(v_fmul32x4(v46, v46), 0, 0, 1, 2, 7);
        v48 = v_fadd32x4(v_shuffle32x4(v47, v47, 0, 2, 4, 6), v_shuffle32x4(v47, v47, 1, 3, 5, 7));
        v49 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v48, v48, 0, 2, 4, 6), v_shuffle32x4(v48, v48, 1, 3, 5, 7)));
        v50 = f32_max_x86(v49, 0.0f);
        v51 = v_fsub32x4(v2, *(uint128_u *)((void *)a1 + 1936));
        v52 = v_shuffle32x4(v_fmul32x4(v51, v51), 0, 0, 1, 2, 7);
        v53 = v_fadd32x4(v_shuffle32x4(v52, v52, 0, 2, 4, 6), v_shuffle32x4(v52, v52, 1, 3, 5, 7));
        v54 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v53, v53, 0, 2, 4, 6), v_shuffle32x4(v53, v53, 1, 3, 5, 7)));
        v55 = f32_max_x86(v54, v50);
        v56 = v_fsub32x4(v2, *(uint128_u *)((void *)a1 + 3056));
        v57 = v_shuffle32x4(v_fmul32x4(v56, v56), 0, 0, 1, 2, 7);
        v58 = v_fadd32x4(v_shuffle32x4(v57, v57, 0, 2, 4, 6), v_shuffle32x4(v57, v57, 1, 3, 5, 7));
        v59 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v58, v58, 0, 2, 4, 6), v_shuffle32x4(v58, v58, 1, 3, 5, 7)));
        v60 = v_fsub32x4(v2, *(uint128_u *)((void *)a1 + 4176));
        v61 = v_shuffle32x4(v_fmul32x4(v60, v60), 0, 0, 1, 2, 7);
        v62 = v_fadd32x4(v_shuffle32x4(v61, v61, 0, 2, 4, 6), v_shuffle32x4(v61, v61, 1, 3, 5, 7));
        v20 = !(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v62, v62, 0, 2, 4, 6), v_shuffle32x4(v62, v62, 1, 3, 5, 7))) > f32_max_x86(v59, v55)) ? (!(v59 > v55) ? (v54 > v50 ? 1 : (int32_t)-(int32_t)!(v49 > 0.0f)) : 2) : 3;
        if (v23 == 0) {
            v45 = 0xffffffff;
            goto L_b7;
        }
        v63 = a1->f0x1f4_32;
        v64 = a1->f0x1f8_32;
        if (v63 != 0) {
            if (v64 != 0) {
                v20 = 0;
                goto L_b5;
            }
        }
        if (__builtin_expect(!!(v63 != 1), 0)) {
            if (v64 != 1) {
                v20 = 1;
                goto L_b5;
            }
        }
        if (__builtin_expect(!!(v63 != 2), 0)) {
            if (__builtin_expect(!!(v64 != 2), 0)) {
                v20 = 2;
                goto L_b5;
            }
        }
        if (v63 != 3) {
            if (v64 != 3) {
                v20 = 3;
                goto L_b5;
            }
        }
        v20 = 0xffffffff;
    L_b5:
        v21 = (void *)&g_14669df20;
        v22 = v20;
    }
    v45 = *(uint32_u *)(v21 + (v22 << 2));
L_b7:
    v65 = *(uint128_t *)v14;
    v66 = (void *)a1 + (uint64_t)v20 * 1120;
    v67 = v66 + 672;
    v68 = v_shuffle32x4(v_fmul32x4(v65, v65), 0, 0, 1, 2, 7);
    v69 = v_fadd32x4(v_shuffle32x4(v68, v68, 0, 2, 4, 6), v_shuffle32x4(v68, v68, 1, 3, 5, 7));
    v70 = v_fadd32x4(v_shuffle32x4(v69, v69, 0, 2, 4, 6), v_shuffle32x4(v69, v69, 1, 3, 5, 7));
    v71 = rsqrtps(v70);
    v72 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v70) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v71, v71), v70), u128(0x3f0000003f000000, 0x3f0000003f000000)), v71, v71), v70);
    v73 = rcpps(v72);
    v74 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v72, v73, u128(0xbf800000bf800000, 0xbf800000bf800000))), v73, v73);
    v75 = v_select32x4(v_fcmp_oeq32x4(v72, v72 ^ u128(0x8000000080000000, 0x8000000080000000)), u128(0x4cbebc204cbebc20, 0x4cbebc204cbebc20), v74);
    v76 = v_fmul32x4(v75, *(uint128_u *)((void *)a1 + 336));
    v77 = v_fmul32x4(v75, *(uint128_u *)v3);
    a2->vt->vf17(a2, local_148, v74, u128(0x4cbebc204cbebc20, 0x4cbebc204cbebc20));
    v78 = *(uint128_t *)&local_148[16];
    v79 = *(uint128_t *)&local_148[32];
    v80 = *(uint128_t *)local_148;
    v81 = v_fmul32x4(v75, v65);
    v82 = (uint32_t)v76;
    v83 = *(uint128_t *)&local_148[48];
    v84 = (uint32_t)v81;
    v85 = v_fmul32x4(v2, v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v78, v_shuffle32x4(v79, v78, 3, 0, 7, 4), 3, 3, 4, 6)));
    v86 = (uint32_t)v77;
    v87 = v_fmuladd32x4(v79, v_shuffle32x4(v76, v76, 2, 2, 6, 6), v_fmuladd32x4(v78, v_shuffle32x4(v76, v76, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v82, v82, 0, 0, 0, 0), v80)));
    v88 = (uint32_t)v85;
    v89 = v_fmuladd32x4(v79, v_shuffle32x4(v81, v81, 2, 2, 6, 6), v_fmuladd32x4(v78, v_shuffle32x4(v81, v81, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v84, v84, 0, 0, 0, 0), v80)));
    v90 = v_fmuladd32x4(v79, v_shuffle32x4(v77, v77, 2, 2, 6, 6), v_fmuladd32x4(v78, v_shuffle32x4(v77, v77, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v86, v86, 0, 0, 0, 0), v80)));
    v91 = v_fmuladd32x4(v79, v_shuffle32x4(v85, v85, 2, 2, 6, 6), v_fmuladd32x4(v78, v_shuffle32x4(v85, v85, 1, 1, 5, 5), v_fmuladd32x4(v80, v_shuffle32x4(v88, v88, 0, 0, 0, 0), v83)));
    v92 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v93 = v_fadd32x4(v72, u128(0xbf800000bf800000, 0xbf800000bf800000));
    v94 = v_shuffle32x4(v87, v93, 0, 1, 2, 4);
    v95 = v_shuffle32x4(v90, v93, 0, 1, 2, 6);
    v96 = v_shuffle32x4(v91, v83, 0, 1, 2, 7);
    v97 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v92), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v92, v92);
    v98 = v_fround_rtz32x4(v_fmul32x4(v97, v96));
    v99 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v98));
    v100 = v_shuffle32x4(v_shuffle32x4(v91, v_fmuladd32x4(v_fneg32x4(v98), u128(0x4200000042000000, 0x4200000042000000), v96), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v99, v99, 0, 0, 0, 0), v83), 0, 1, 2, 7);
    v101 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v100, v100, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    local_178 = v_fmuladd32x4(v_shuffle64x2(v101, v101, 1, 3), 0x4200000042000000, v100);
    sub_144f7ac60(local_148);
    v102 = *(uint32_u *)local_148;
    v103 = *(uint32_u *)&local_148[4];
    v104 = *(uint32_u *)&local_148[8];
    v105 = v_fmuladd32x4(v95, v_shuffle32x4(v104, v104, 0, 0, 0, 0), v_fmuladd32x4(v94, v_shuffle32x4(v103, v103, 0, 0, 0, 0), v_fmul32x4(v89, v_shuffle32x4(v102, v102, 0, 0, 0, 0))));
    sub_144f7ac60(&local_e8);
    v106 = local_e8;
    v107 = v_shuffle32x4(v_fmul32x4(v105, v106), 0, 0, 1, 2, 7);
    v108 = v_fadd32x4(v_shuffle32x4(v107, v107, 0, 2, 4, 6), v_shuffle32x4(v107, v107, 1, 3, 5, 7));
    v109 = v_fadd32x4(v_shuffle32x4(v108, v108, 0, 2, 4, 6), v_shuffle32x4(v108, v108, 1, 3, 5, 7));
    v110 = v_fadd32x4(v109, u128(0x358637bd358637bd, 0x358637bd358637bd));
    v111 = v_fcmp_ugt32x4(v110, u128(0x3f8000003f800000, 0x3f8000003f800000));
    if ((v111 & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
        v112 = local_168;
        v113 = v112 & v109;
        v114 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v113);
        v115 = rsqrtps(v114);
        v116 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v114) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v115, v115), v114), u128(0x3f0000003f000000, 0x3f0000003f000000)), v115, v115), v114);
        v117 = v_fmul32x4(v109, v109);
        v118 = v_fmuladd32x4(v_fmuladd32x4(v113, v_fmuladd32x4(v113, v_fmuladd32x4(v113, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmul32x4(v117, v117), v_fmuladd32x4(v113, v_fmuladd32x4(v113, v_fmuladd32x4(v113, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
        v119 = v_fcmp_olt32x4(v105 & v112, u128(0x3f13cd3a3f13cd3a, 0x3f13cd3a3f13cd3a));
        v120 = (uint32_t)v119;
        v121 = v_select32x4(v_fcmp_ole32x4(u128(0x3f7fffef3f7fffef, 0x3f7fffef3f7fffef), v113), v_select32x4(v_shuffle32x4(v120, v120, 0, 0, 0, 0), 0x3f800000, v_select32x4(v_shuffle32x4(v119, v119, 1, 1, 5, 5), 0x3f80000000000000, u128(0x3f800000, 0x0))), v106);
        v122 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v121, v121, 1, 2, 4, 7)), v_shuffle32x4(v105, v105, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v121, v121, 2, 0, 5, 7), v_shuffle32x4(v105, v105, 1, 2, 4, 7)));
        v123 = v_shuffle32x4(v_fmul32x4(v122, v122), 0, 0, 1, 2, 7);
        v124 = v_fadd32x4(v_shuffle32x4(v123, v123, 0, 2, 4, 6), v_shuffle32x4(v123, v123, 1, 3, 5, 7));
        v125 = v_fadd32x4(v_shuffle32x4(v124, v124, 0, 2, 4, 6), v_shuffle32x4(v124, v124, 1, 3, 5, 7));
        v126 = rsqrtps(v125);
        v127 = insert128(0x3f800000, (uint32_t)-(int32_t)!(1.0f <= as_f32((uint32_t)v110)), 0, 32) & v_select32x4(insert128(v109, (uint32_t)-(int32_t)(as_f32((uint32_t)v109) + -1e-6f <= -1.0f), 0, 32), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb), v_select32x4(v109, v_fmuladd32x4(v_fneg32x4(v116), v118, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v118, v116)));
        v128 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v126, v126), v125), u128(0x3f0000003f000000, 0x3f0000003f000000)), v126, v126), v122);
        v129 = v_shuffle32x4(v128, v128, 1, 1, 3, 3);
        v130 = v_shuffle64x2(v128, v128, 1, 2);
        v131 = cosf(v127);
        v132 = sinf(v127);
        v133 = 1.0f - as_f32((uint32_t)v131);
        v134 = as_f32((uint32_t)v128) * v133;
        v135 = as_f32((uint32_t)v130) * as_f32((uint32_t)v132);
        v136 = as_f32((uint32_t)v129) * v134;
        v137 = as_f32((uint32_t)v130) * v134;
        v138 = as_f32((uint32_t)v130) * (as_f32((uint32_t)v129) * v133);
        v139 = as_f32((uint32_t)v129) * as_f32((uint32_t)v132);
        v140 = as_f32((uint32_t)v128) * as_f32((uint32_t)v132);
        v141 = (uint32_t)v89;
        v106 = v_shuffle32x4(v_shuffle32x4(insert128(v128, as_u32(f32_fma(v133, as_f32((uint32_t)v128) * as_f32((uint32_t)v128), as_f32((uint32_t)v131))), 0, 32), insert128(v129, as_u32(v136 + v135), 0, 32), 0, 4, 2, 3), insert128(v130, as_u32(v137 - v139), 0, 32), 0, 1, 4, 3);
        v111 = v_shuffle32x4(v_shuffle32x4(insert128(v129, as_u32(v136 - v135), 0, 32), insert128(v129, as_u32(f32_fma(v133, as_f32((uint32_t)v129) * as_f32((uint32_t)v129), as_f32((uint32_t)v131))), 0, 32), 0, 4, 2, 3), insert128(v130, as_u32(v138 + v140), 0, 32), 0, 1, 4, 3);
        v142 = (uint32_t)v87;
        v143 = (uint32_t)v90;
        v144 = v_shuffle32x4(v_shuffle32x4(insert128(v130, as_u32(v137 + v139), 0, 32), insert128(v130, as_u32(v138 - v140), 0, 32), 0, 4, 2, 3), insert128(v130, as_u32(f32_fma(v133, as_f32((uint32_t)v130) * as_f32((uint32_t)v130), as_f32((uint32_t)v131))), 0, 32), 0, 1, 4, 3);
        v95 = v_fmuladd32x4(v144, v_shuffle32x4(v90, v90, 2, 2, 6, 6), v_fmuladd32x4(v111, v_shuffle32x4(v90, v90, 1, 1, 5, 5), v_fmul32x4(v106, v_shuffle32x4(v143, v143, 0, 0, 0, 0))));
        v89 = v_fmuladd32x4(v144, v_shuffle32x4(v89, v89, 2, 2, 6, 6), v_fmuladd32x4(v111, v_shuffle32x4(v89, v89, 1, 1, 5, 5), v_fmul32x4(v106, v_shuffle32x4(v141, v141, 0, 0, 0, 0))));
        v94 = v_fmuladd32x4(v144, v_shuffle32x4(v87, v87, 2, 2, 6, 6), v_fmuladd32x4(v111, v_shuffle32x4(v87, v87, 1, 1, 5, 5), v_fmul32x4(v106, v_shuffle32x4(v142, v142, 0, 0, 0, 0))));
    }
    v145 = *(uint128_t *)((void *)a1 + 416);
    a2->vt->vf17(a2, local_148, v106, v111);
    v146 = *(uint128_t *)&local_148[16];
    v147 = *(uint128_t *)&local_148[32];
    v148 = *(uint128_t *)&local_148[48];
    v149 = v_fmul32x4(v145, v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v146, v_shuffle32x4(v147, v146, 3, 0, 7, 4), 3, 3, 4, 6)));
    v150 = (uint32_t)v149;
    v151 = v_shuffle32x4(v149, v149, 2, 2, 6, 6);
    v152 = v_fmuladd32x4(v147, v151, v_fmuladd32x4(v146, v_shuffle32x4(v149, v149, 1, 1, 5, 5), v_fmuladd32x4(v_shuffle32x4(v150, v150, 0, 0, 0, 0), *(uint128_u *)local_148, v148)));
    v153 = v_shuffle32x4(v152, v148, 0, 1, 2, 7);
    v154 = v_fround_rtz32x4(v_fmul32x4(v97, v153));
    v155 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v154));
    v156 = v_shuffle32x4(v_shuffle32x4(v152, v_fmuladd32x4(v_fneg32x4(v154), u128(0x4200000042000000, 0x4200000042000000), v153), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v155, v155, 0, 0, 0, 0), v148), 0, 1, 2, 7);
    v157 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v156, v156, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v158 = v_shuffle32x4(v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v157, v157, 1, 3), v156), local_178, 4, 5, 2, 7);
    a2->vt->vf17(a2, local_148, v148, v151);
    v159 = *(uint128_t *)&local_148[48];
    local_158 = v159;
    v160 = v_shuffle32x4(v_fsub32x4(v159, v158), local_158, 0, 1, 2, 7);
    v161 = *(uint128_t *)local_148;
    v162 = *(uint128_t *)&local_148[16];
    v163 = *(uint128_t *)&local_148[32];
    v164 = v_fround_rtz32x4(v_fmul32x4(v97, v160));
    v165 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v164));
    v166 = v_shuffle32x4(v_shuffle32x4(v160, v_fmuladd32x4(v_fneg32x4(v164), u128(0x4200000042000000, 0x4200000042000000), v160), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v165, v165, 0, 0, 0, 0), v160), 0, 1, 2, 7);
    v167 = v_shuffle32x4(v162, 0, 0, 4, 1, 5);
    v168 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v166, v166, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v169 = v_fmuladd32x4(u128(0x8000000080000000, 0xc2000000c2000000), v_shuffle64x2(v168, v168, 1, 3), v_fneg32x4(v166));
    v170 = v_shuffle32x4(v161, v163, 0, 4, 1, 5);
    v171 = v_shuffle32x4(v170, v167, 0, 4, 1, 5);
    v172 = v_shuffle32x4(v170, v167, 2, 6, 3, 7);
    v173 = (uint32_t)v89;
    v174 = v_shuffle32x4(v_shuffle32x4(v161, v163, 2, 6, 3, 7), v_shuffle32x4(v162, 0, 2, 6, 3, 7), 0, 4, 1, 5);
    v175 = (uint32_t)v94;
    v176 = v_shuffle32x4(v_fmul32x4(v161, v169), 0, 0, 1, 2, 7);
    v177 = v_shuffle32x4(v_fmul32x4(v162, v169), 0, 0, 1, 2, 7);
    v178 = v_shuffle32x4(v_fmul32x4(v163, v169), 0, 0, 1, 2, 7);
    v179 = v_fadd32x4(v_shuffle32x4(v178, v177, 0, 2, 4, 6), v_shuffle32x4(v178, v177, 1, 3, 5, 7));
    v180 = v_fadd32x4(v_shuffle32x4(v176, v177, 0, 2, 4, 6), v_shuffle32x4(v176, v177, 1, 3, 5, 7));
    v181 = v_fmuladd32x4(v174, v_shuffle32x4(v89, v89, 2, 2, 6, 6), v_fmuladd32x4(v172, v_shuffle32x4(v89, v89, 1, 1, 5, 5), v_fmul32x4(v171, v_shuffle32x4(v173, v173, 0, 0, 0, 0))));
    v182 = (uint32_t)v95;
    v183 = v_fmuladd32x4(v174, v_shuffle32x4(v94, v94, 2, 2, 6, 6), v_fmuladd32x4(v172, v_shuffle32x4(v94, v94, 1, 1, 5, 5), v_fmul32x4(v171, v_shuffle32x4(v175, v175, 0, 0, 0, 0))));
    v184 = v_fmuladd32x4(v174, v_shuffle32x4(v95, v95, 2, 2, 6, 6), v_fmuladd32x4(v172, v_shuffle32x4(v95, v95, 1, 1, 5, 5), v_fmul32x4(v171, v_shuffle32x4(v182, v182, 0, 0, 0, 0))));
    a2->vt->vf17(a2, local_148, v179, v174);
    v185 = *(uint128_u *)&local_148[16];
    v186 = v_fadd32x4(v_shuffle32x4(v185, v185, 3, 3, 3, 3), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v187 = rcpps(v186);
    v188 = v_fmul32x4(v_fadd32x4(v_shuffle32x4(v180, v179, 0, 2, 4, 6), v_shuffle32x4(v180, v179, 1, 3, 5, 7)), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v187, v186, u128(0xbf800000bf800000, 0xbf800000bf800000))), v187, v187));
    v189 = v_fadd32x4(*(uint128_t *)(v66 + 784), *(uint128_u *)(v66 + 880));
    v190 = (uint32_t)v189;
    local_f8 = v_fmuladd32x4(v184, v_shuffle32x4(v189, v189, 2, 2, 6, 6), v_fmuladd32x4(v183, v_shuffle32x4(v189, v189, 1, 1, 5, 5), v_fmuladd32x4(v181, v_shuffle32x4(v190, v190, 0, 0, 0, 0), v188)));
    sub_145860e30(v67, &local_f8, a2);
    a1->f0x1f4_32 = v20;
    a1->f0x1cc_32 = 0;
    if (v45 == -1 || v5->f0x2a1_8 == 0) {
        v191 = 0xffffffff;
    } else {
        v191 = v45;
        v192 = (void *)a1 + 672 + v191 * 1120;
        v193 = v_fadd32x4(*(uint128_t *)(v192 + 112), *(uint128_u *)(v192 + 208));
        v194 = (uint32_t)v193;
        local_108 = v_fmuladd32x4(v_shuffle32x4(v193, v193, 2, 2, 6, 6), v184, v_fmuladd32x4(v_shuffle32x4(v193, v193, 1, 1, 5, 5), v183, v_fmuladd32x4(v_shuffle32x4(v194, v194, 0, 0, 0, 0), v181, v188)));
        sub_145860e30(v192, &local_108, a2);
    }
    a1->f0x1f8_32 = v191;
    a1->f0x1dc_32 = a1->f0x1dc_32 + 1;
    return;
}

void sub_145860e30(struct s_145860e30_0 *a1, void *a2, struct class_14669a4c0 *a3)
{
    void *v1, *v3, *v5, *v9, *v15;
    uint128_t v2, v4, v6, v7, v8, v10, v11, v12, v13, v14, v16, v18, v19, v20, v21, v22, v23, v25, v26,
        v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45,
        v46, v47, v48, v49, v50, v51;
    float v17, v24, v52, v53, v55;
    uint32_t v54;
    struct s_145860e30_35 *v56;

    v1 = (void *)a1 + 64;
    v2 = *(uint128_t *)v1;
    v3 = (void *)a1 + 16;
    v4 = *(uint128_t *)v3;
    v5 = (void *)a1 + 32;
    v6 = *(uint128_t *)v5;
    v7 = *(uint128_t *)((void *)a1 + 192);
    v8 = v_fsub32x4(*(uint128_t *)a2, v2);
    v9 = (void *)a1 + 48;
    v10 = v_shuffle32x4(v_fmul32x4(v4, v8), 0, 0, 1, 2, 7);
    v11 = v_shuffle32x4(v_fmul32x4(v6, v8), 0, 0, 1, 2, 7);
    v12 = v_fadd32x4(v_shuffle32x4(v10, v11, 0, 2, 4, 6), v_shuffle32x4(v10, v11, 1, 3, 5, 7));
    v13 = v_shuffle32x4(v_fmul32x4(v8, *(uint128_u *)v9), 0, 0, 1, 2, 7);
    v14 = v_fadd32x4(v_shuffle32x4(v13, v11, 0, 2, 4, 6), v_shuffle32x4(v13, v11, 1, 3, 5, 7));
    v15 = (void *)a1 + 80;
    *(uint128_t *)v15 = v_fadd32x4(v_shuffle32x4(v12, v14, 0, 2, 4, 6), v_shuffle32x4(v12, v14, 1, 3, 5, 7));
    v16 = v_fsub32x4(v7, v2);
    a1->f0x58_32 = 0;
    v17 = *(float_u *)(a1->f0x458_64 + 56);
    v18 = v_shuffle32x4(v_fmul32x4(v16, v4), 0, 0, 1, 2, 7);
    v19 = v_shuffle32x4(v_fmul32x4(v16, v6), 0, 0, 1, 2, 7);
    v20 = v_fadd32x4(v_shuffle32x4(v18, v19, 0, 2, 4, 6), v_shuffle32x4(v18, v19, 1, 3, 5, 7));
    v21 = v_fadd32x4(v_shuffle32x4(0, v19, 0, 2, 4, 6), v_shuffle32x4(0, v19, 1, 3, 5, 7));
    v22 = v_fadd32x4(v_shuffle32x4(v20, v21, 0, 2, 4, 6), v_shuffle32x4(v20, v21, 1, 3, 5, 7));
    v23 = v_fsub32x4(*(uint128_t *)v15, v22);
    v24 = v17 * *(float_u *)(sub_141b2ec10(*(uint64_u *)(a3->f0x3b30_64 + 8)) + 472);
    v25 = v_shuffle32x4(v_fmul32x4(v23, v23), 0, 0, 1, 2, 7);
    v26 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
    v27 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
    v28 = (uint128_t)as_u32(v24 * v24);
    v29 = rsqrtps(v27);
    v30 = v_fmul32x4(v23, v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v29, v29), v27), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v29, v29));
    v31 = v_fadd32x4(v_select32x4(v_fcmp_olt32x4(v_shuffle32x4(v28, v28, 0, 0, 0, 0), v27), v_fmul32x4(v30, v_shuffle32x4((uint128_t)as_u32(v24), (uint128_t)as_u32(v24), 0, 0, 0, 0)), v_select32x4(v_fcmp_olt32x4(v27, 0), v_fmul32x4(v30, 0), v23)), v22);
    *(uint128_t *)v15 = v31;
    v32 = (uint32_t)v31;
    v33 = *(uint128_t *)v3;
    v34 = *(uint128_t *)v1;
    v35 = *(uint128_t *)v5;
    v36 = *(uint128_t *)v9;
    v37 = *(uint128_t *)((void *)a1 + 144);
    v38 = v_fsub32x4(v37, v34);
    v39 = v_fsub32x4(v_fmuladd32x4(v36, v_shuffle32x4(v31, v31, 2, 2, 6, 6), v_fmuladd32x4(v35, v_shuffle32x4(v31, v31, 1, 1, 5, 5), v_fmuladd32x4(v33, v_shuffle32x4(v32, v32, 0, 0, 0, 0), v34))), v_fadd32x4(v34, v37));
    v40 = v_shuffle32x4(v_fmul32x4(v38, v33), 0, 0, 1, 2, 7);
    v41 = v_shuffle32x4(v_fmul32x4(v38, v35), 0, 0, 1, 2, 7);
    v42 = v_shuffle32x4(v_fmul32x4(v38, v36), 0, 0, 1, 2, 7);
    v43 = v_fadd32x4(v_shuffle32x4(v42, v41, 0, 2, 4, 6), v_shuffle32x4(v42, v41, 1, 3, 5, 7));
    v44 = v_fadd32x4(v_shuffle32x4(v40, v41, 0, 2, 4, 6), v_shuffle32x4(v40, v41, 1, 3, 5, 7));
    v45 = v_shuffle32x4(v_fmul32x4(v39, v33), 0, 0, 1, 2, 7);
    v46 = v_shuffle32x4(v_fmul32x4(v39, v35), 0, 0, 1, 2, 7);
    v47 = v_fadd32x4(v_shuffle32x4(v45, v46, 0, 2, 4, 6), v_shuffle32x4(v45, v46, 1, 3, 5, 7));
    v48 = v_fadd32x4(v_shuffle32x4(0, v46, 0, 2, 4, 6), v_shuffle32x4(0, v46, 1, 3, 5, 7));
    v49 = v_fadd32x4(v_shuffle32x4(v47, v48, 0, 2, 4, 6), v_shuffle32x4(v47, v48, 1, 3, 5, 7));
    *(uint128_t *)((void *)a1 + 96) = v_fadd32x4(v_shuffle32x4(v44, v43, 0, 2, 4, 6), v_shuffle32x4(v44, v43, 1, 3, 5, 7));
    v50 = v_shuffle32x4(v_fmul32x4(v49, v49), 0, 0, 1, 2, 7);
    v51 = v_fadd32x4(v_shuffle32x4(v50, v50, 0, 2, 4, 6), v_shuffle32x4(v50, v50, 1, 3, 5, 7));
    v52 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v51, v51, 0, 2, 4, 6), v_shuffle32x4(v51, v51, 1, 3, 5, 7)));
    v53 = as_f32(rsqrtss(as_u32(v52)));
    v54 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v52), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v53 * v53 * v52, -0.5f, 0.5f), v53, v53) * v52), 0, 32);
    a1->f0xec_32 = v54;
    a1->f0xf0_32 = v54;
    v55 = *(float_u *)(a1->f0x458_64 + 52);
    v56 = (struct s_145860e30_35 *)sub_141b2ec10(*(uint64_u *)(a3->f0x3b30_64 + 8));
    a1->f0xe4_f32 = f32_max_x86(*(float_u *)(a1->f0x458_64 + 48) * a1->f0xec_f32, v55 * v56->f0x1d4_f32);
    a1->f0xe0_32 = 0;
    a1->f0x8_32 = 1;
    a1->f0x444_8 = a1->f0x444_8 & 0xfc;
    return;
}
