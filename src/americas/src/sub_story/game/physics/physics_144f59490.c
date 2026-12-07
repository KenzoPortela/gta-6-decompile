#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_144f59490.h"
#include "americas/src/sub_story/game/stats/stats_140007d30.h"
#include "americas/src/sub_story/game/audio/audio_140040870.h"
#include "americas/src/sub_story/game/camera/camera_1400c11a0.h"
#include "americas/src/sub_story/game/camera/camera_1400c17e0.h"
#include "americas/src/sub_story/game/physics/physics_140299fc0.h"
#include "americas/src/sub_story/game/control/control_140be15c0.h"
#include "americas/src/sub_story/game/physics/physics_141052e30.h"
#include "americas/src/sub_story/game/physics/physics_1420ad210.h"
#include "americas/src/sub_story/game/network/network_144db6ef0.h"
#include "americas/src/sub_story/game/system/system_144de9000.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

void sub_144f59490(struct s_144f59490_0 *a1, struct s_144f59490_1 *a2, uint64_t a3, uint8_t a4, uint32_t a5, uint64_t a6, uint64_t a7, uint64_t a8)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint128_t xmm8;
    uint128_t xmm7;
    uint128_t xmm6;
    uint64_t v1, v2, v4, v10, v12, v13, v14, v15, v17, v18, v19, v20, v21, v23, v24, v25, v29, v36, v39,
        v50, v53, v55, v56, v57, v58, v60, v61, v65, v72, v75, v86, v89, v93, v94, v95, v96, v97, v98,
        v100, v101, v102, v105, v112, v115, v126, v131, v132, v134, v136, v137, v139, v141, v142, v143,
        v147, v148, v151, v152, v153, v157, v160, v161, v162, v163, v164, v165, v166, v167, v170, v171,
        v172, v173, v174, v176, v204, v205, v206;
    uint32_t v3, v22, v27, v30, v31, v59, v63, v66, v67, v99, v103, v106, v107, v168, v169, v175, v203;
    uint8_t v5, v6, v7, v11, v26, v150, v154, v156;
    int64_t v8;
    struct s_144f59490_32 *v9, *v32, *v68, *v108, *v138, *v144, *v149;
    int16_t v16, v54, v92;
    struct s_144f59490_33 *v28, *v64, *v104;
    struct s_144f59490_35 *v33;
    uint128_t v34, v35, v37, v38, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v51, v52, v70, v71,
        v73, v74, v76, v77, v78, v79, v80, v81, v82, v83, v84, v85, v87, v88, v110, v111, v113, v114,
        v116, v117, v118, v119, v120, v121, v122, v123, v124, v125, v127, v128, v207;
    void *v62, *v90, *v91, *v129, *v130, *v145, *v155, *v158, *v201, *v208;
    struct s_144f59490_34 *v69;
    struct s_144f59490_36 *v109;
    v256_t v133, v135, v140, v146, v177, v178, v179, v180, v181, v182, v183, v184, v185, v186, v187, v188,
        v189, v190, v191, v192, v193, v194, v195, v196, v197, v198, v199, v200;
    struct s_144f59490_1 *v159, *v202;
    uint8_t local_358[736];
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rbp;
    local_10 = r15;
    local_18 = r14;
    local_20 = r13;
    local_28 = r12;
    local_30 = rsi;
    local_38 = rdi;
    local_40 = rbx;
    local_58 = xmm8;
    local_68 = xmm7;
    local_78 = xmm6;
    v1 = (uint64_t)local_358 & 0xffffffffffffffe0;
    v2 = a2->f0x8_16;
    v3 = a1->f0xd4_32;
    v4 = v1 + 32;
    v5 = (a1->f0x94_32 == 0) | (a4 < 2);
    *(uint64_u *)v4 = a3;
    v6 = 1.0f > as_f32(a5);
    v7 = (a1->f0x84_32 != 0) & v5;
    v8 = (rdi & 0xffffffffffffff00) | v7;
    if (__builtin_expect(!!(v3 != -1), 0)) {
        v9 = *(ptr_u *)v4;
        v10 = v1 + 24;
        *(uint8_t *)v10 = v6;
        sub_144f5a1a0(v9, v3, (void *)a1 + 224);
        v11 = *(uint8_t *)v10;
    } else {
        v11 = v6;
    }
    v12 = v1 + 56;
    *(ptr_u *)v12 = a2;
    v13 = v1 + 48;
    *(uint64_u *)v13 = v2;
    v14 = v1 + 64;
    *(uint32_u *)v14 = v3;
    v15 = v1 + 24;
    *(uint8_t *)v15 = v11 & v7;
    if (v5 == 0) {
        v16 = a2->f0x220_16;
        v17 = (uint32_t)v16 << 6;
        __chkstk();
        v18 = v1 - v17;
        v19 = ((uint32_t)v16 + 15) & 0xfffffff0;
        __chkstk();
        v20 = v18 - v19;
        __chkstk();
        v21 = v20 - 64;
        v22 = a1->f0x94_32;
        v23 = a1->f0x98_64;
        v24 = a2->f0x1f8_64;
        *(ptr_u *)v21 = (void *)a2 + 512;
        *(ptr_u *)(v20 - 56) = (void *)a1 + 192;
        *(uint64_u *)(v20 - 48) = v24;
        *(uint64_u *)(v20 - 40) = v23;
        *(uint64_u *)(v20 - 32) = v18;
        *(uint64_u *)(v20 - 24) = v20;
        *(uint32_u *)(v20 - 16) = v22;
        memset(v20, 0, v16);
        *(uint8_t *)(v20 - 12) = 1;
        if (__builtin_expect(!!(a2->f0x222_8 != 1), 1)) {
            v2 = *(uint64_u *)v13;
            v25 = v21;
            v26 = *(uint8_t *)v15;
        } else {
            *(uint64_u *)(v1 + 40) = v21;
            v27 = a1->f0xc4_32;
            if (v27 == 0) {
                a2 = *(ptr_u *)v12;
                v2 = *(uint64_u *)v13;
                v25 = *(uint64_u *)(v1 + 40);
                v26 = *(uint8_t *)v15;
            } else {
                v28 = *(ptr_u *)(*(uint64_u *)v4 + 8);
                v29 = 0;
                v30 = v27;
                do {
                    v31 = *(uint32_u *)(a1->f0xc8_64 + (v29 << 2));
                    if ((uint32_t)sub_144db6ef0(v28->f0x1d4_32) <= v31) {
                        *(uint64_u *)v18 = 0x3f800000;
                        *(uint64_u *)((void *)v18 + 8) = 0;
                        *(uint64_u *)(v18 + 16) = 0x3f80000000000000;
                        *(uint64_u *)((void *)(v18 + 16) + 8) = 0;
                        *(uint64_u *)(v18 + 32) = 0;
                        *(uint64_u *)((void *)(v18 + 32) + 8) = 0x3f800000;
                        *(uint128_t *)(v18 + 48) = 0;
                    } else {
                        v32 = *(ptr_u *)v4;
                        sub_144f5a1a0(v32, v31, v18);
                        v28 = (struct s_144f59490_33 *)v32->f0x8_64;
                        v33 = (struct s_144f59490_35 *)sub_144f5a0b0(v28, v31);
                        v34 = *(uint128_t *)v18;
                        v35 = v33->f0x0_32;
                        v36 = v18 + 16;
                        v37 = *(uint128_t *)v36;
                        v38 = v33->f0x4_32;
                        v39 = v18 + 32;
                        v40 = *(uint128_t *)v39;
                        v41 = v33->f0x8_32;
                        v42 = v33->f0x18_32;
                        v43 = v33->f0x28_32;
                        v44 = v33->f0x38_32;
                        v45 = v33->f0x10_32;
                        v46 = v33->f0x14_32;
                        v47 = v33->f0x20_32;
                        v48 = v33->f0x24_32;
                        v49 = v33->f0x30_32;
                        v50 = v18 + 48;
                        v51 = v_fmuladd32x4(v34, v_shuffle32x4(v49, v49, 0, 0, 0, 0), *(uint128_u *)v50);
                        v52 = v33->f0x34_32;
                        *(uint128_t *)v18 = v_fmuladd32x4(v40, v_shuffle32x4(v41, v41, 0, 0, 0, 0), v_fmuladd32x4(v37, v_shuffle32x4(v38, v38, 0, 0, 0, 0), v_fmul32x4(v34, v_shuffle32x4(v35, v35, 0, 0, 0, 0))));
                        *(uint128_t *)v36 = v_fmuladd32x4(v40, v_shuffle32x4(v42, v42, 0, 0, 0, 0), v_fmuladd32x4(v37, v_shuffle32x4(v46, v46, 0, 0, 0, 0), v_fmul32x4(v34, v_shuffle32x4(v45, v45, 0, 0, 0, 0))));
                        *(uint128_t *)v39 = v_fmuladd32x4(v40, v_shuffle32x4(v43, v43, 0, 0, 0, 0), v_fmuladd32x4(v37, v_shuffle32x4(v48, v48, 0, 0, 0, 0), v_fmul32x4(v34, v_shuffle32x4(v47, v47, 0, 0, 0, 0))));
                        *(uint128_t *)v50 = v_fmuladd32x4(v40, v_shuffle32x4(v44, v44, 0, 0, 0, 0), v_fmuladd32x4(v37, v_shuffle32x4(v52, v52, 0, 0, 0, 0), v51));
                        v30 = a1->f0xc4_32;
                    }
                    v29 = v29 + 1;
                    v53 = v30;
                    v18 = v18 + 64;
                } while (v29 < v53);
                v8 = v31;
                a2 = *(ptr_u *)v12;
                v2 = *(uint64_u *)v13;
                v25 = *(uint64_u *)(v1 + 40);
                v26 = *(uint8_t *)v15;
            }
        }
    } else {
        v54 = a2->f0x1b0_16;
        v55 = (uint32_t)v54 << 6;
        __chkstk();
        v56 = v1 - v55;
        v57 = (uint32_t)((uint64_t)v54 + 15) & 0xfffffff0;
        __chkstk();
        v58 = v56 - v57;
        __chkstk();
        v21 = v58 - 64;
        v59 = a1->f0x74_32;
        v60 = a1->f0x78_64;
        v61 = a2->f0x188_64;
        v62 = (void *)a2 + 400;
        *(ptr_u *)v21 = v62;
        *(ptr_u *)(v58 - 56) = (void *)a1 + 160;
        *(uint64_u *)(v58 - 48) = v61;
        *(uint64_u *)(v58 - 40) = v60;
        *(uint64_u *)(v58 - 32) = v56;
        *(uint64_u *)(v58 - 24) = v58;
        *(uint32_u *)(v58 - 16) = v59;
        if (__builtin_expect(!!(v54 != 1), 0)) {
            memset(v58, 0, v54);
        } else {
            *(uint8_t *)v58 = 0;
        }
        *(uint8_t *)(v58 - 12) = 1;
        v26 = *(uint8_t *)v15;
        if (a2->f0x1b2_8 != 1) {
            v25 = v21;
        } else {
            *(uint64_u *)(v1 + 40) = v21;
            v63 = a1->f0xa4_32;
            if (v63 == 0) {
                a2 = *(ptr_u *)v12;
                v2 = *(uint64_u *)v13;
                v25 = *(uint64_u *)(v1 + 40);
                v26 = *(uint8_t *)v15;
            } else {
                v64 = *(ptr_u *)(*(uint64_u *)v4 + 8);
                v65 = 0;
                v66 = v63;
                do {
                    v67 = *(uint32_u *)(a1->f0xa8_64 + (v65 << 2));
                    if (__builtin_expect(!!((uint32_t)sub_144db6ef0(v64->f0x1d4_32) <= v67), 1)) {
                        *(uint64_u *)v56 = 0x3f800000;
                        *(uint64_u *)((void *)v56 + 8) = 0;
                        *(uint64_u *)(v56 + 16) = 0x3f80000000000000;
                        *(uint64_u *)((void *)(v56 + 16) + 8) = 0;
                        *(uint64_u *)(v56 + 32) = 0;
                        *(uint64_u *)((void *)(v56 + 32) + 8) = 0x3f800000;
                        *(uint128_t *)(v56 + 48) = 0;
                    } else {
                        v68 = *(ptr_u *)v4;
                        sub_144f5a1a0(v68, v67, v56);
                        v64 = (struct s_144f59490_33 *)v68->f0x8_64;
                        v69 = (struct s_144f59490_34 *)sub_144f5a0b0(v64, v67);
                        v70 = *(uint128_t *)v56;
                        v71 = v69->f0x0_32;
                        v72 = v56 + 16;
                        v73 = *(uint128_t *)v72;
                        v74 = v69->f0x4_32;
                        v75 = v56 + 32;
                        v76 = *(uint128_t *)v75;
                        v77 = v69->f0x8_32;
                        v78 = v69->f0x18_32;
                        v79 = v69->f0x28_32;
                        v80 = v69->f0x38_32;
                        v81 = v69->f0x10_32;
                        v82 = v69->f0x14_32;
                        v83 = v69->f0x20_32;
                        v84 = v69->f0x24_32;
                        v85 = v69->f0x30_32;
                        v86 = v56 + 48;
                        v87 = v_fmuladd32x4(v70, v_shuffle32x4(v85, v85, 0, 0, 0, 0), *(uint128_u *)v86);
                        v88 = v69->f0x34_32;
                        *(uint128_t *)v56 = v_fmuladd32x4(v76, v_shuffle32x4(v77, v77, 0, 0, 0, 0), v_fmuladd32x4(v73, v_shuffle32x4(v74, v74, 0, 0, 0, 0), v_fmul32x4(v70, v_shuffle32x4(v71, v71, 0, 0, 0, 0))));
                        *(uint128_t *)v72 = v_fmuladd32x4(v76, v_shuffle32x4(v78, v78, 0, 0, 0, 0), v_fmuladd32x4(v73, v_shuffle32x4(v82, v82, 0, 0, 0, 0), v_fmul32x4(v70, v_shuffle32x4(v81, v81, 0, 0, 0, 0))));
                        *(uint128_t *)v75 = v_fmuladd32x4(v76, v_shuffle32x4(v79, v79, 0, 0, 0, 0), v_fmuladd32x4(v73, v_shuffle32x4(v84, v84, 0, 0, 0, 0), v_fmul32x4(v70, v_shuffle32x4(v83, v83, 0, 0, 0, 0))));
                        *(uint128_t *)v86 = v_fmuladd32x4(v76, v_shuffle32x4(v80, v80, 0, 0, 0, 0), v_fmuladd32x4(v73, v_shuffle32x4(v88, v88, 0, 0, 0, 0), v87));
                        v66 = a1->f0xa4_32;
                    }
                    v65 = v65 + 1;
                    v89 = v66;
                    v56 = v56 + 64;
                } while (v65 < v89);
                v8 = v67;
                a2 = *(ptr_u *)v12;
                v2 = *(uint64_u *)v13;
                v25 = *(uint64_u *)(v1 + 40);
                v26 = *(uint8_t *)v15;
            }
        }
    }
    v90 = (void *)a7;
    v91 = (void *)a6;
    if (__builtin_expect(!!(v26 != 0), 0)) {
        v92 = a2->f0x1e8_16;
        v93 = v1 + 40;
        *(uint64_u *)v93 = v25;
        v94 = (uint32_t)v92 << 6;
        __chkstk();
        v95 = v21 - v94;
        v96 = ((uint32_t)v92 + 15) & 0xfffffff0;
        __chkstk();
        v97 = v95 - v96;
        __chkstk();
        v98 = v97 - 64;
        v99 = a1->f0x84_32;
        v100 = a1->f0x88_64;
        v101 = a2->f0x1c0_64;
        *(ptr_u *)v98 = (void *)a2 + 456;
        *(ptr_u *)(v97 - 56) = (void *)a1 + 176;
        *(uint64_u *)(v97 - 48) = v101;
        *(uint64_u *)(v97 - 40) = v100;
        *(uint64_u *)(v97 - 32) = v95;
        *(uint64_u *)(v97 - 24) = v97;
        *(uint32_u *)(v97 - 16) = v99;
        v102 = v97 - 96;
        memset(v97, 0, v92);
        *(uint8_t *)(v97 - 12) = 1;
        *(uint64_u *)v15 = v98;
        if (__builtin_expect(!!(a2->f0x1ea_8 == 1), 0)) {
            v103 = a1->f0xb4_32;
            if (v103 != 0) {
                v104 = *(ptr_u *)(*(uint64_u *)v4 + 8);
                v105 = 0;
                v106 = v103;
                do {
                    v107 = *(uint32_u *)(a1->f0xb8_64 + (v105 << 2));
                    if (__builtin_expect(!!((uint32_t)sub_144db6ef0(v104->f0x1d4_32) <= v107), 0)) {
                        *(uint64_u *)v95 = 0x3f800000;
                        *(uint64_u *)((void *)v95 + 8) = 0;
                        *(uint64_u *)(v95 + 16) = 0x3f80000000000000;
                        *(uint64_u *)((void *)(v95 + 16) + 8) = 0;
                        *(uint64_u *)(v95 + 32) = 0;
                        *(uint64_u *)((void *)(v95 + 32) + 8) = 0x3f800000;
                        *(uint128_t *)(v95 + 48) = 0;
                    } else {
                        v108 = *(ptr_u *)v4;
                        sub_144f5a1a0(v108, v107, v95);
                        v104 = (struct s_144f59490_33 *)v108->f0x8_64;
                        v109 = (struct s_144f59490_36 *)sub_144f5a0b0(v104, v107);
                        v110 = *(uint128_t *)v95;
                        v111 = v109->f0x0_32;
                        v112 = v95 + 16;
                        v113 = *(uint128_t *)v112;
                        v114 = v109->f0x4_32;
                        v115 = v95 + 32;
                        v116 = *(uint128_t *)v115;
                        v117 = v109->f0x8_32;
                        v118 = v109->f0x18_32;
                        v119 = v109->f0x28_32;
                        v120 = v109->f0x38_32;
                        v121 = v109->f0x10_32;
                        v122 = v109->f0x14_32;
                        v123 = v109->f0x20_32;
                        v124 = v109->f0x24_32;
                        v125 = v109->f0x30_32;
                        v126 = v95 + 48;
                        v127 = v_fmuladd32x4(v110, v_shuffle32x4(v125, v125, 0, 0, 0, 0), *(uint128_u *)v126);
                        v128 = v109->f0x34_32;
                        *(uint128_t *)v95 = v_fmuladd32x4(v116, v_shuffle32x4(v117, v117, 0, 0, 0, 0), v_fmuladd32x4(v113, v_shuffle32x4(v114, v114, 0, 0, 0, 0), v_fmul32x4(v110, v_shuffle32x4(v111, v111, 0, 0, 0, 0))));
                        *(uint128_t *)v112 = v_fmuladd32x4(v116, v_shuffle32x4(v118, v118, 0, 0, 0, 0), v_fmuladd32x4(v113, v_shuffle32x4(v122, v122, 0, 0, 0, 0), v_fmul32x4(v110, v_shuffle32x4(v121, v121, 0, 0, 0, 0))));
                        *(uint128_t *)v115 = v_fmuladd32x4(v116, v_shuffle32x4(v119, v119, 0, 0, 0, 0), v_fmuladd32x4(v113, v_shuffle32x4(v124, v124, 0, 0, 0, 0), v_fmul32x4(v110, v_shuffle32x4(v123, v123, 0, 0, 0, 0))));
                        *(uint128_t *)v126 = v_fmuladd32x4(v116, v_shuffle32x4(v120, v120, 0, 0, 0, 0), v_fmuladd32x4(v113, v_shuffle32x4(v128, v128, 0, 0, 0, 0), v127));
                        v106 = a1->f0xb4_32;
                    }
                    v105 = v105 + 1;
                    v95 = v95 + 64;
                } while (v105 < v106);
                v8 = v107;
            }
        }
        v129 = (void *)a6;
        v130 = *(ptr_u *)*(uint64_u *)v12;
        if (__builtin_expect(!!(*(uint32_u *)v14 != -1), 0)) {
            v131 = *(uint64_u *)v15;
            v132 = v1 + 672;
            v133 = *(v256_u *)v131;
            v134 = v1 + 544;
            *(v256_u *)(v1 + 568) = *(v256_u *)(v131 + 24);
            *(v256_t *)v134 = v133;
            v135 = *(v256_u *)((void *)a1 + 256);
            *(v256_t *)v132 = *(v256_u *)((void *)a1 + 224);
            *(v256_t *)(v1 + 704) = v135;
            *(uint64_u *)(v97 - 80) = v132;
            v136 = *(uint64_u *)v93;
            v90 = (void *)a7;
            v137 = *(uint64_u *)v13;
            *(uint64_u *)(v97 - 72) = v134;
            *(uint64_u *)(v97 - 88) = v136;
            *(ptr_u *)v102 = v90;
            v138 = *(ptr_u *)v4;
            sub_1400c17e0(v138, v137, v130, v129, __unset(stack_28), __unset(stack_30), __unset(stack_38), __unset(stack_40));
        } else {
            v139 = *(uint64_u *)v15;
            v140 = *(v256_u *)v139;
            v141 = v1 + 480;
            *(v256_u *)(v1 + 504) = *(v256_u *)(v139 + 24);
            *(v256_t *)v141 = v140;
            v142 = *(uint64_u *)v93;
            v90 = (void *)a7;
            v143 = *(uint64_u *)v13;
            *(uint64_u *)(v97 - 80) = v141;
            *(uint64_u *)(v97 - 88) = v142;
            v144 = *(ptr_u *)v4;
            *(ptr_u *)v102 = v90;
            sub_144f5aa90(v144, v143, v130, v129, __unset(stack_28), __unset(stack_30), __unset(stack_38));
        }
    } else {
        v145 = (void *)a2->f0x0_64;
        if (__builtin_expect(!!(*(uint32_u *)v14 != -1), 0)) {
            v146 = *(v256_u *)((void *)a1 + 224);
            v147 = v1 + 608;
            *(v256_t *)(v1 + 640) = *(v256_u *)((void *)a1 + 256);
            *(v256_t *)v147 = v146;
            v148 = *(uint64_u *)v4;
            *(uint64_u *)(v21 - 16) = v147;
            *(uint64_u *)(v21 - 24) = v25;
            *(ptr_u *)(v21 - 32) = v90;
            sub_1400c11a0(v148, (uint32_t)v2, v145, v91, __unset(stack_28), __unset(stack_30), __unset(stack_38));
        } else {
            v149 = *(ptr_u *)v4;
            *(uint64_u *)(v21 - 8) = v25;
            *(ptr_u *)(v21 - 16) = v90;
            sub_144f5a290(v149, (uint32_t)v2, v145, v91, __unset(stack_28), __unset(stack_30));
        }
    }
    v150 = a1->f0x48_8;
    if (v150 == 255) {
        v151 = 0;
        v152 = 0;
    } else {
        v153 = a1->f0x40_64 + (uint64_t)v150 * 40;
        v151 = (*(uint32_u *)(v153 + 20) * (uint64_t)*(uint32_u *)(v153 + 4) + 31) >> 5;
        v152 = *(uint64_u *)(v153 + 8);
    }
    v154 = a1->f0x49_8;
    if (v154 == 255) {
        v155 = NULL;
    } else {
        v155 = *(ptr_u *)(a1->f0x40_64 + (uint64_t)v154 * 40 + 8);
    }
    v156 = a1->f0x4a_8;
    if (v156 == 255) {
        v157 = 0;
    } else {
        v157 = *(uint64_u *)(a1->f0x40_64 + (uint64_t)v156 * 40 + 8);
    }
    if (__builtin_expect(!!((uint32_t)v151 == 0), 0)) {
        v158 = (void *)a8;
    } else {
        *(uint64_u *)v4 = v151;
        v159 = *(ptr_u *)v12;
        *(uint64_u *)v15 = v152;
        *(uint64_u *)v14 = v157;
        v160 = v159->f0x158_64;
        v161 = v159->f0x168_64;
        v162 = v159->f0x178_64;
        v163 = v1 + 40;
        *(uint64_u *)v163 = v159->f0x148_64;
        v164 = v1 + 88;
        *(uint64_u *)v164 = v160;
        v165 = v1 + 80;
        *(uint64_u *)v165 = v161;
        v166 = v1 + 72;
        *(uint64_u *)v166 = v162;
        v167 = ((uint64_t)v8 & 0xffffffffffff0000) | 1;
        v168 = 0;
        for (;;) {
            v169 = (uint16_t)(v167 - 1);
            v170 = v169 << 4;
            v171 = v1 + 384;
            sub_144f5a0f0(v171, v90, *(uint64_u *)v163 + v170);
            v172 = v1 + 288;
            sub_144f5a0f0(v172, v90, *(uint64_u *)v164 + v170);
            v173 = v1 + 192;
            sub_144f5a0f0(v173, v90, *(uint64_u *)v165 + v170);
            v174 = v1 + 96;
            sub_144f5a0f0(v174, v90, v170 + *(uint64_u *)v166);
            v158 = (void *)a8;
            v175 = *(uint64_u *)v4;
            v176 = v169 << 5;
            v177 = v_fsub32x8(*(v256_t *)(v1 + 320), *(v256_u *)(v1 + 416));
            v178 = v_fsub32x8(*(v256_t *)(v1 + 160), *(v256_u *)(v1 + 256));
            v179 = v_fsub32x8(*(v256_t *)(v1 + 352), *(v256_u *)(v1 + 448));
            v180 = v_fsub32x8(*(v256_t *)v174, *(v256_u *)v173);
            v181 = v_fsub32x8(*(v256_t *)(v1 + 128), *(v256_u *)(v1 + 224));
            v182 = v_fsub32x8(*(v256_t *)v172, *(v256_u *)v171);
            v183 = v_fmuladd32x8(v_fneg32x8(v179), v181, v_fmul32x8(v178, v177));
            v184 = v_fmuladd32x8(v_fneg32x8(v182), v178, v_fmul32x8(v180, v179));
            v185 = v_fmuladd32x8(v_fneg32x8(v177), v180, v_fmul32x8(v181, v182));
            v186 = v_fmuladd32x8(v185, v185, v_fmuladd32x8(v184, v184, v_fmul32x8(v183, v183)));
            v187 = concat256_128(rsqrtps(extract128_256(v186, 128)), rsqrtps(trunc128_256(v186)));
            v188 = v_fmuladd32x8(v_fmuladd32x8(v256(0xbf000000bf000000, 0xbf000000bf000000, 0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x8(v_fmul32x8(v187, v187), v186), v256(0x3f0000003f000000, 0x3f0000003f000000, 0x3f0000003f000000, 0x3f0000003f000000)), v187, v187);
            v189 = v_fcmp_oeq32x8(v256(0, 0, 0, 0), v186);
            v190 = v_select32x8(v189, *(v256_u *)(v155 + v176), v_fmul32x8(v188, v184));
            v191 = v_select32x8(v189, *(v256_u *)(*(uint64_u *)v14 + v176), v_fmul32x8(v188, v185));
            v192 = v_select32x8(v189, *(v256_u *)(*(uint64_u *)v15 + v176), v_fmul32x8(v188, v183));
            v193 = v_shuffle32x8(v192, v191, 0, 8, 1, 9, 4, 12, 5, 13);
            v194 = v_shuffle32x8(v190, v256(0, 0, 0, 0), 0, 8, 1, 9, 4, 12, 5, 13);
            v195 = v_shuffle32x8(v192, v191, 2, 10, 3, 11, 6, 14, 7, 15);
            v196 = v_shuffle32x8(v190, v256(0, 0, 0, 0), 2, 10, 3, 11, 6, 14, 7, 15);
            v197 = v_shuffle32x8(v193, v194, 0, 8, 1, 9, 4, 12, 5, 13);
            v198 = v_shuffle32x8(v195, v196, 0, 8, 1, 9, 4, 12, 5, 13);
            v199 = v_shuffle32x8(v193, v194, 2, 10, 3, 11, 6, 14, 7, 15);
            v200 = v_shuffle32x8(v195, v196, 2, 10, 3, 11, 6, 14, 7, 15);
            v201 = v158 + ((uint64_t)(v168 << 3) << 4);
            *(v256_u *)v201 = concat256_128(trunc128_256(v199), trunc128_256(v197));
            *(v256_u *)(v201 + 32) = concat256_128(trunc128_256(v200), trunc128_256(v198));
            *(v256_u *)(v201 + 64) = v_shuffle128x2(v197, v199, 1, 3);
            *(v256_u *)(v201 + 96) = v_shuffle128x2(v198, v200, 1, 3);
            if (v175 > (uint16_t)v167) {
                v168 = (uint16_t)v167;
                v167 = (uint32_t)v167 + 1;
            } else {
                break;
            }
        }
    }
    v202 = *(ptr_u *)v12;
    v203 = *(uint64_u *)v13;
    if (v203 != 0) {
        v204 = v203 << 4;
        v205 = 0;
        v206 = 2;
        do {
            v207 = (uint128_t)as_u32(f32_fma(3.0518044e-5f, (float)(int32_t)(uint32_t)*(uint16_u *)(v202->f0x138_64 + v206), -1.0f));
            v208 = v90 + v205;
            *(uint128_t *)v208 = v_fmuladd32x4(*(uint128_t *)(v158 + v205), v_shuffle32x4(v207, v207, 0, 0, 0, 0), *(uint128_u *)v208);
            v205 = v205 + 16;
            v206 = v206 + 22;
        } while (v204 != v205);
    }
    return;
}

uint64_t sub_144f5a0b0(struct s_144f5a0c0_0 *a1, int32_t a2)
{
    return sub_144f5a0c0(a1, (uint32_t)a2);
}

uint64_t sub_144f5a0c0(struct s_144f5a0c0_0 *a1, uint64_t a2)
{
    int32_t v1;
    uint32_t v2;
    void *v3;

    v1 = a1->f0x1d0_32;
    v2 = (uint32_t)a2 - v1;
    if (__builtin_expect(!!((int32_t)a2 >= v1), 0)) {
        a2 = v2;
        v3 = (void *)a1 + 416;
    } else {
        v3 = (void *)(a1->f0x18_64 + 48);
    }
    return ((int64_t)(int32_t)a2 << 6) + *(uint64_u *)v3;
}

void sub_144f5a0f0(void *a1, void *a2, struct s_144f5a0f0_2 *a3)
{
    v256_t v1, v2, v3, v4, v5, v6;

    v1 = concat256_128(*(uint128_u *)(a2 + ((uint32_t)a3->f0x8_16 << 4)), *(uint128_t *)(a2 + ((uint32_t)a3->f0x0_16 << 4)));
    v2 = concat256_128(*(uint128_u *)(a2 + ((uint32_t)a3->f0xc_16 << 4)), *(uint128_t *)(a2 + ((uint32_t)a3->f0x4_16 << 4)));
    v3 = v_shuffle32x8(v1, v2, 0, 8, 1, 9, 4, 12, 5, 13);
    v4 = concat256_128(*(uint128_u *)(a2 + ((uint32_t)a3->f0xa_16 << 4)), *(uint128_t *)(a2 + ((uint32_t)a3->f0x2_16 << 4)));
    v5 = concat256_128(*(uint128_u *)(a2 + ((uint32_t)a3->f0xe_16 << 4)), *(uint128_t *)(a2 + ((uint32_t)a3->f0x6_16 << 4)));
    v6 = v_shuffle32x8(v4, v5, 0, 8, 1, 9, 4, 12, 5, 13);
    *(v256_t *)a1 = v_shuffle32x8(v3, v6, 0, 8, 1, 9, 4, 12, 5, 13);
    *(v256_t *)(a1 + 32) = v_shuffle32x8(v3, v6, 2, 10, 3, 11, 6, 14, 7, 15);
    *(v256_t *)(a1 + 64) = v_shuffle32x8(v_shuffle32x8(v1, v2, 2, 10, 3, 11, 6, 14, 7, 15), v_shuffle32x8(v4, v5, 2, 10, 3, 11, 6, 14, 7, 15), 0, 8, 1, 9, 4, 12, 5, 13);
    return;
}

void sub_144f5a1a0(struct s_144de9070_0 *a1, int32_t a2, void *a3)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14;
    uint8_t local_68[44];

    sub_144de9000(a1, (uint32_t)a2, local_68);
    v1 = *(uint128_t *)local_68;
    v2 = *(uint32_u *)&local_68[12];
    v3 = v_shuffle32x4(v2, v2, 0, 0, 0, 0);
    v4 = v_fadd32x4(v1, v1);
    v5 = v_shuffle32x4(v1, v1, 1, 2, 4, 7);
    *(uint128_t *)(a3 + 48) = *(uint128_t *)&local_68[16];
    v6 = v_shuffle32x4(v1, v1, 2, 0, 5, 7);
    v7 = *(uint32_u *)&local_68[32];
    v8 = v_shuffle32x4(v4, v4, 1, 2, 4, 7);
    v9 = v_shuffle32x4(v4, v4, 2, 0, 5, 7);
    v10 = v_fmuladd32x4(v6, v4, v_fmul32x4(v8, v3));
    v11 = v_fmuladd32x4(v_fneg32x4(v3), v9, v_fmul32x4(v5, v4));
    v12 = v_fmuladd32x4(v_fneg32x4(v9), v6, v_fneg32x4(v_fmuladd32x4(v5, v8, u128(0xbf800000bf800000, 0xbf800000bf800000))));
    v13 = *(uint32_u *)&local_68[36];
    v14 = *(uint32_u *)&local_68[40];
    *(uint128_t *)a3 = v_fmul32x4(v_shuffle32x4(v7, v7, 0, 0, 0, 0), v_shuffle32x4(v11, v_shuffle32x4(v12, v10, 0, 5, 2, 3), 4, 5, 2, 3));
    *(uint128_t *)(a3 + 16) = v_fmul32x4(v_shuffle32x4(v13, v13, 0, 0, 0, 0), v_shuffle32x4(v10, v_shuffle32x4(v11, v12, 0, 5, 2, 3), 4, 5, 2, 3));
    *(uint128_t *)(a3 + 32) = v_fmul32x4(v_shuffle32x4(v14, v14, 0, 0, 0, 0), v_shuffle32x4(v12, v_shuffle32x4(v10, v11, 0, 5, 2, 3), 4, 5, 2, 3));
    return;
}

void sub_144f5a290(struct s_144f5a7f0_0 *a1, uint32_t a2, void *a3, void *a4, uint64_t a5, uint64_t a6)
{
    void *v1, *v52, *v53, *v56, *v62, *v66;
    struct s_144f5a290_32 *v2;
    uint64_t v3, v4, v5, v6, v9, v10, v12, v13, v14, v16, v25, v27, v30, v32, v35, v37, v40, v42, v45,
        v47, v50;
    struct s_144f5a290_33 *v7;
    uint8_t v8, v17, v18, v26, v31, v36, v41, v46, v51, v57, v58, v59;
    uint16_t v11;
    v256_t v15;
    uint128_t v19, v20, v21, v22, v23, v24, v28, v29, v33, v34, v38, v39, v43, v44, v48, v49, v54, v55,
        v60, v61, v63, v64, v65, v67, v68, v69;
    uint8_t local_a8[80];

    v1 = (void *)a5;
    if (__builtin_expect(!!(a2 != 0), 0)) {
        v2 = (struct s_144f5a290_32 *)a6;
        v3 = (uint64_t)a2 << 4;
        v4 = 0;
        v5 = 0;
        v6 = 0;
        for (;;) {
            v7 = (struct s_144f5a290_33 *)v2->f0x0_64;
            v8 = v7->f0x22_8;
            if (__builtin_expect(!!(v8 != 1), 0)) {
                if (__builtin_expect(!!(v8 != 0), 0)) {
                    v9 = v2->f0x18_64;
                    v10 = v2->f0x10_64;
                    *(ptr_u *)&local_a8[64] = v1;
                    sub_144f5a7f0(a1, v10 + v4, v9 + v5, local_a8);
                    v1 = *(ptr_u *)&local_a8[64];
                } else {
                    v11 = *(uint16_u *)(v7->f0x8_64 + v6);
                    if (*(uint8_t *)(v2->f0x28_64 + v11) == 0) {
                        v12 = v2->f0x18_64;
                        *(ptr_u *)&local_a8[64] = v1;
                        v13 = v2->f0x10_64;
                        *(ptr_u *)&local_a8[72] = a1;
                        sub_144f5a7f0(a1, v13 + v4, v12 + v5, ((uint32_t)v11 << 6) + v2->f0x20_64);
                        a1 = *(ptr_u *)&local_a8[72];
                        v1 = *(ptr_u *)&local_a8[64];
                        *(uint8_t *)(v2->f0x28_64 + v11) = 1;
                    }
                    v14 = v2->f0x20_64 + ((uint32_t)v11 << 6);
                    v15 = *(v256_u *)v14;
                    *(v256_u *)&local_a8[32] = *(v256_u *)(v14 + 32);
                    *(v256_u *)local_a8 = v15;
                }
            } else {
                *(v256_u *)&local_a8[32] = v256(0, 0, 0, 0);
                *(v256_u *)local_a8 = v256(0, 0, 0, 0);
                v16 = v2->f0x10_64 + v4;
                v17 = *(uint8_t *)(v16 + 32);
                v18 = v17 != 0;
                if (__builtin_expect(!!(v17 == 0), 0)) {
                    v19 = 0;
                    v20 = 0;
                    v21 = 0;
                    v22 = 0;
                } else {
                    v23 = (uint128_t)as_u32((float)(int32_t)(uint32_t)v17 * 0.003921569f);
                    v24 = v_shuffle32x4(v23, v23, 0, 0, 0, 0);
                    v25 = v2->f0x20_64 + ((uint32_t)*(uint16_u *)(v2->f0x18_64 + v5) << 6);
                    v19 = v_fmul32x4(v24, *(uint128_u *)(v25 + 48));
                    v20 = v_fmul32x4(v24, *(uint128_u *)(v25 + 32));
                    v21 = v_fmul32x4(v24, *(uint128_u *)(v25 + 16));
                    v22 = v_fmul32x4(v24, *(uint128_u *)v25);
                    *(uint128_t *)local_a8 = v22;
                    *(uint128_t *)&local_a8[16] = v21;
                    *(uint128_t *)&local_a8[32] = v20;
                    *(uint128_t *)&local_a8[48] = v19;
                }
                v26 = *(uint8_t *)(v16 + 33);
                if (__builtin_expect(!!(v26 != 0), 0)) {
                    v27 = (uint32_t)*(uint16_u *)(v2->f0x18_64 + v5 + 2) << 6;
                    v28 = (uint128_t)as_u32((float)(int32_t)(uint32_t)v26 * 0.003921569f);
                    v29 = v_shuffle32x4(v28, v28, 0, 0, 0, 0);
                    v30 = v2->f0x20_64 + v27;
                    v19 = v_fmuladd32x4(v29, *(uint128_u *)(v30 + 48), v19);
                    v20 = v_fmuladd32x4(v29, *(uint128_u *)(v30 + 32), v20);
                    v21 = v_fmuladd32x4(v29, *(uint128_u *)(v30 + 16), v21);
                    v22 = v_fmuladd32x4(v29, *(uint128_u *)v30, v22);
                    *(uint128_t *)local_a8 = v22;
                    *(uint128_t *)&local_a8[16] = v21;
                    *(uint128_t *)&local_a8[32] = v20;
                    *(uint128_t *)&local_a8[48] = v19;
                    v18 = 1;
                }
                v31 = *(uint8_t *)(v16 + 34);
                if (v31 != 0) {
                    v32 = (uint32_t)*(uint16_u *)(v2->f0x18_64 + v5 + 4) << 6;
                    v33 = (uint128_t)as_u32((float)(int32_t)(uint32_t)v31 * 0.003921569f);
                    v34 = v_shuffle32x4(v33, v33, 0, 0, 0, 0);
                    v35 = v2->f0x20_64 + v32;
                    v19 = v_fmuladd32x4(v34, *(uint128_u *)(v35 + 48), v19);
                    v20 = v_fmuladd32x4(v34, *(uint128_u *)(v35 + 32), v20);
                    v21 = v_fmuladd32x4(v34, *(uint128_u *)(v35 + 16), v21);
                    v22 = v_fmuladd32x4(v34, *(uint128_u *)v35, v22);
                    *(uint128_t *)local_a8 = v22;
                    *(uint128_t *)&local_a8[16] = v21;
                    *(uint128_t *)&local_a8[32] = v20;
                    *(uint128_t *)&local_a8[48] = v19;
                    v18 = 1;
                }
                v36 = *(uint8_t *)(v16 + 35);
                if (v36 != 0) {
                    v37 = (uint32_t)*(uint16_u *)(v2->f0x18_64 + v5 + 6) << 6;
                    v38 = (uint128_t)as_u32((float)(int32_t)(uint32_t)v36 * 0.003921569f);
                    v39 = v_shuffle32x4(v38, v38, 0, 0, 0, 0);
                    v40 = v2->f0x20_64 + v37;
                    v19 = v_fmuladd32x4(v39, *(uint128_u *)(v40 + 48), v19);
                    v20 = v_fmuladd32x4(v39, *(uint128_u *)(v40 + 32), v20);
                    v21 = v_fmuladd32x4(v39, *(uint128_u *)(v40 + 16), v21);
                    v22 = v_fmuladd32x4(v39, *(uint128_u *)v40, v22);
                    *(uint128_t *)local_a8 = v22;
                    *(uint128_t *)&local_a8[16] = v21;
                    *(uint128_t *)&local_a8[32] = v20;
                    *(uint128_t *)&local_a8[48] = v19;
                    v18 = 1;
                }
                v41 = *(uint8_t *)(v16 + 36);
                if (v41 != 0) {
                    v42 = (uint32_t)*(uint16_u *)(v2->f0x18_64 + v5 + 8) << 6;
                    v43 = (uint128_t)as_u32((float)(int32_t)(uint32_t)v41 * 0.003921569f);
                    v44 = v_shuffle32x4(v43, v43, 0, 0, 0, 0);
                    v45 = v2->f0x20_64 + v42;
                    v19 = v_fmuladd32x4(v44, *(uint128_u *)(v45 + 48), v19);
                    v20 = v_fmuladd32x4(v44, *(uint128_u *)(v45 + 32), v20);
                    v21 = v_fmuladd32x4(v44, *(uint128_u *)(v45 + 16), v21);
                    v22 = v_fmuladd32x4(v44, *(uint128_u *)v45, v22);
                    *(uint128_t *)local_a8 = v22;
                    *(uint128_t *)&local_a8[16] = v21;
                    *(uint128_t *)&local_a8[32] = v20;
                    *(uint128_t *)&local_a8[48] = v19;
                    v18 = 1;
                }
                v46 = *(uint8_t *)(v16 + 37);
                if (v46 != 0) {
                    v47 = (uint32_t)*(uint16_u *)(v2->f0x18_64 + v5 + 10) << 6;
                    v48 = (uint128_t)as_u32((float)(int32_t)(uint32_t)v46 * 0.003921569f);
                    v49 = v_shuffle32x4(v48, v48, 0, 0, 0, 0);
                    v50 = v2->f0x20_64 + v47;
                    v19 = v_fmuladd32x4(v49, *(uint128_u *)(v50 + 48), v19);
                    v20 = v_fmuladd32x4(v49, *(uint128_u *)(v50 + 32), v20);
                    v21 = v_fmuladd32x4(v49, *(uint128_u *)(v50 + 16), v21);
                    v22 = v_fmuladd32x4(v49, *(uint128_u *)v50, v22);
                    *(uint128_t *)local_a8 = v22;
                    *(uint128_t *)&local_a8[16] = v21;
                    *(uint128_t *)&local_a8[32] = v20;
                    *(uint128_t *)&local_a8[48] = v19;
                    v18 = 1;
                }
                v51 = *(uint8_t *)(v16 + 38);
                if (__builtin_expect(!!(v51 != 0), 1)) {
                    v52 = (void *)v2->f0x18_64;
                    v53 = (void *)v2->f0x20_64;
                    v54 = (uint128_t)as_u32((float)(int32_t)(uint32_t)v51 * 0.003921569f);
                    v55 = v_shuffle32x4(v54, v54, 0, 0, 0, 0);
                    v56 = v53 + ((uint32_t)*(uint16_u *)(v52 + v5 + 12) << 6);
                    v19 = v_fmuladd32x4(v55, *(uint128_u *)(v56 + 48), v19);
                    v20 = v_fmuladd32x4(v55, *(uint128_u *)(v56 + 32), v20);
                    v21 = v_fmuladd32x4(v55, *(uint128_u *)(v56 + 16), v21);
                    v22 = v_fmuladd32x4(v55, *(uint128_u *)v56, v22);
                    *(uint128_t *)local_a8 = v22;
                    *(uint128_t *)&local_a8[16] = v21;
                    *(uint128_t *)&local_a8[32] = v20;
                    *(uint128_t *)&local_a8[48] = v19;
                    v57 = *(uint8_t *)(v16 + 39);
                    if (v57 == 0) goto continue_b6;
                    v58 = v57;
                } else {
                    v59 = *(uint8_t *)(v16 + 39);
                    if (v59 == 0) {
                        if (v18 != 0) goto continue_b6;
                        *(uint64_u *)local_a8 = 0x3f800000;
                        *(uint64_u *)&local_a8[8] = 0;
                        *(uint64_u *)&local_a8[24] = 0;
                        *(uint64_u *)&local_a8[16] = 0x3f80000000000000;
                        *(uint64_u *)&local_a8[32] = 0;
                        *(uint64_u *)&local_a8[40] = 0x3f800000;
                        *(uint128_t *)&local_a8[48] = 0;
                        goto continue_b6;
                    }
                    v58 = v59;
                    v52 = (void *)v2->f0x18_64;
                    v53 = (void *)v2->f0x20_64;
                }
                v60 = (uint128_t)as_u32((float)(int32_t)(uint32_t)v58 * 0.003921569f);
                v61 = v_shuffle32x4(v60, v60, 0, 0, 0, 0);
                v62 = v53 + ((uint32_t)*(uint16_u *)(v52 + v5 + 14) << 6);
                v63 = v_fmuladd32x4(v61, *(uint128_u *)(v62 + 48), v19);
                v64 = v_fmuladd32x4(v61, *(uint128_u *)(v62 + 32), v20);
                v65 = v_fmuladd32x4(v61, *(uint128_u *)(v62 + 16), v21);
                *(uint128_t *)local_a8 = v_fmuladd32x4(v61, *(uint128_u *)v62, v22);
                *(uint128_t *)&local_a8[16] = v65;
                *(uint128_t *)&local_a8[32] = v64;
                *(uint128_t *)&local_a8[48] = v63;
            }
        continue_b6:
            v66 = a4 + v5;
            *(uint128_t *)v66 = *(uint128_t *)(a3 + v5);
            v67 = *(uint32_u *)v66;
            v68 = *(uint32_u *)(v66 + 4);
            v69 = *(uint32_u *)(v66 + 8);
            *(uint128_t *)v66 = v_fmuladd32x4(v_shuffle32x4(v69, v69, 0, 0, 0, 0), *(uint128_u *)&local_a8[32], v_fmuladd32x4(v_shuffle32x4(v68, v68, 0, 0, 0, 0), *(uint128_u *)&local_a8[16], v_fmuladd32x4(v_shuffle32x4(v67, v67, 0, 0, 0, 0), *(uint128_t *)local_a8, *(uint128_u *)&local_a8[48])));
            v5 = v5 + 16;
            if (__builtin_expect(!!(v3 == v5), 0)) {
                memcpy(v1, a4, v3); return;
            }
            v4 = v4 + 40;
            v6 = v6 + 2;
        }
    }
    v3 = 0;
    memcpy(v1, a4, v3); return;
}

void sub_144f5a7f0(struct s_144f5a7f0_0 *a1, void *a2, void *a3, void *a4)
{
    void *v1;
    uint64_t v2, v8;
    uint8_t v3, v9, v11;
    uint128_t v4, v5, v6, v7, v12, v13, v14, v15, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27,
        v28, v29, v30, v31, v32, v33;
    uint16_t v10;
    struct s_144f5a7f0_33 *v16;
    uint8_t local_108[64];

    v1 = a4 + 32;
    *(v256_u *)v1 = v256(0, 0, 0, 0);
    *(v256_u *)a4 = v256(0, 0, 0, 0);
    v2 = 0;
    v3 = 0;
    v4 = 0;
    v5 = 0;
    v6 = 0;
    v7 = 0;
    for (;;) {
        v8 = (uint64_t)a2 + v2 + 32;
        v9 = *(uint8_t *)v8;
        if (__builtin_expect(!!(v9 == 0), 0)) {
            if (v2 != 7) {
                v2 = v2 + 1;
                continue;
            }
            if ((v3 & 1) != 0) break;
            *(uint64_u *)a4 = 0x3f800000;
            *(uint64_u *)(a4 + 8) = 0;
            *(uint64_u *)(a4 + 16) = 0x3f80000000000000;
            *(uint64_u *)(a4 + 24) = 0;
            *(uint64_u *)v1 = 0;
            *(uint64_u *)(v1 + 8) = 0x3f800000;
            *(uint128_t *)(a4 + 48) = 0;
            break;
        }
        v10 = *(uint16_u *)(a3 + (v2 << 1));
        if ((uint32_t)sub_144db6ef0(*(uint32_u *)(a1->f0x8_64 + 468)) <= v10) {
            v11 = v9;
            v12 = 0x3f800000;
            v13 = 0;
            v14 = u128(0x3f800000, 0x0);
            v15 = 0x3f80000000000000;
        } else {
            sub_144f5a1a0(a1, v10, local_108);
            v16 = (struct s_144f5a7f0_33 *)sub_144f5a0b0(a1->f0x8_64, v10);
            v17 = *(uint128_t *)local_108;
            v18 = v16->f0x0_32;
            v19 = *(uint128_t *)&local_108[16];
            v20 = v16->f0x4_32;
            v21 = *(uint128_t *)&local_108[32];
            v22 = v16->f0x8_32;
            v23 = v16->f0x18_32;
            v24 = v16->f0x24_32;
            v25 = v16->f0x28_32;
            v26 = v16->f0x10_32;
            v27 = v16->f0x14_32;
            v28 = v16->f0x20_32;
            v29 = v16->f0x30_32;
            v30 = v16->f0x34_32;
            v31 = v16->f0x38_32;
            v11 = *(uint8_t *)v8;
            v4 = *(uint128_t *)a4;
            v12 = v_fmuladd32x4(v21, v_shuffle32x4(v22, v22, 0, 0, 0, 0), v_fmuladd32x4(v19, v_shuffle32x4(v20, v20, 0, 0, 0, 0), v_fmul32x4(v17, v_shuffle32x4(v18, v18, 0, 0, 0, 0))));
            v5 = *(uint128_t *)(a4 + 48);
            v13 = v_fmuladd32x4(v21, v_shuffle32x4(v31, v31, 0, 0, 0, 0), v_fmuladd32x4(v19, v_shuffle32x4(v30, v30, 0, 0, 0, 0), v_fmuladd32x4(v17, v_shuffle32x4(v29, v29, 0, 0, 0, 0), *(uint128_u *)&local_108[48])));
            v6 = *(uint128_t *)v1;
            v14 = v_fmuladd32x4(v21, v_shuffle32x4(v25, v25, 0, 0, 0, 0), v_fmuladd32x4(v19, v_shuffle32x4(v24, v24, 0, 0, 0, 0), v_fmul32x4(v17, v_shuffle32x4(v28, v28, 0, 0, 0, 0))));
            v7 = *(uint128_t *)(a4 + 16);
            v15 = v_fmuladd32x4(v21, v_shuffle32x4(v23, v23, 0, 0, 0, 0), v_fmuladd32x4(v19, v_shuffle32x4(v27, v27, 0, 0, 0, 0), v_fmul32x4(v17, v_shuffle32x4(v26, v26, 0, 0, 0, 0))));
        }
        v32 = (uint128_t)as_u32(0.003921569f * (float)(int32_t)(uint32_t)v11);
        v33 = v_shuffle32x4(v32, v32, 0, 0, 0, 0);
        v4 = v_fmuladd32x4(v33, v12, v4);
        v5 = v_fmuladd32x4(v33, v13, v5);
        v6 = v_fmuladd32x4(v33, v14, v6);
        v7 = v_fmuladd32x4(v33, v15, v7);
        *(uint128_t *)a4 = v4;
        *(uint128_t *)(a4 + 16) = v7;
        *(uint128_t *)v1 = v6;
        *(uint128_t *)(a4 + 48) = v5;
        if (v2 == 7) break;
        v2 = v2 + 1;
        v3 = 1;
    }
    return;
}

void sub_144f5aa90(struct s_144f5a7f0_0 *a1, uint32_t a2, void *a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    struct s_144f5aa90_32 *v1;
    struct s_144f5aa90_33 *v2;
    void *v3, *v12, *v13, *v52, *v53, *v56, *v60, *v64, *v69, *v70, *v71, *v73, *v75, *v77, *v86, *v91,
        *v96, *v101, *v106, *v111, *v118, *v122, *v126;
    uint64_t v4, v5, v6, v10, v22, v24, v27, v29, v32, v34, v37, v39, v42, v44, v47, v88, v93, v98, v103,
        v108;
    struct s_144f5aa90_34 *v7;
    uint8_t v8, v14, v15, v23, v28, v33, v38, v43, v48, v49, v50, v57, v72, v78, v79, v87, v92, v97, v102,
        v107, v112, v113, v115, v119;
    uint16_t v9, v74;
    v256_t v11, v76;
    uint128_t v16, v17, v18, v19, v20, v21, v25, v26, v30, v31, v35, v36, v40, v41, v45, v46, v51, v54,
        v55, v58, v59, v61, v62, v63, v65, v66, v67, v80, v81, v82, v83, v84, v85, v89, v90, v94, v95,
        v99, v100, v104, v105, v109, v110, v114, v116, v117, v120, v121, v123, v124, v125, v127, v128,
        v129;
    struct s_144f5aa90_35 *v68;
    uint64_t local_100;
    uint64_t local_f8;
    uint64_t local_f0;
    uint8_t local_e8[64];
    uint8_t local_a8[80];

    if (a2 == 0) {
        return;
    }
    v1 = (struct s_144f5aa90_32 *)a7;
    v2 = (struct s_144f5aa90_33 *)a6;
    v3 = (void *)a5;
    *(uint64_u *)&local_a8[72] = (uint64_t)a2 << 4;
    v4 = 0;
    v5 = 0;
    v6 = 0;
    do {
        v7 = (struct s_144f5aa90_34 *)v2->f0x0_64;
        v8 = v7->f0x22_8;
        if (__builtin_expect(!!(v8 != 1), 0)) {
            local_100 = (uint64_t)a1;
            local_f0 = (uint64_t)a3;
            local_f8 = (uint64_t)a4;
            if (v8 != 0) {
                a1 = (struct s_144f5a7f0_0 *)local_100;
                sub_144f5a7f0(a1, v2->f0x10_64 + v4, v2->f0x18_64 + v5, local_e8);
                a3 = (void *)local_f0;
                a4 = (void *)local_f8;
            } else {
                v9 = *(uint16_u *)(v7->f0x8_64 + v6);
                if (*(uint8_t *)(v2->f0x28_64 + v9) == 0) {
                    sub_144f5a7f0(local_100, v2->f0x10_64 + v4, v2->f0x18_64 + v5, ((uint32_t)v9 << 6) + v2->f0x20_64);
                    *(uint8_t *)(v2->f0x28_64 + v9) = 1;
                }
                a4 = (void *)local_f8;
                a3 = (void *)local_f0;
                a1 = (struct s_144f5a7f0_0 *)local_100;
                v10 = v2->f0x20_64 + ((uint32_t)v9 << 6);
                v11 = *(v256_u *)v10;
                *(v256_u *)&local_e8[32] = *(v256_u *)(v10 + 32);
                *(v256_u *)local_e8 = v11;
            }
        } else {
            *(v256_u *)&local_e8[32] = v256(0, 0, 0, 0);
            *(v256_u *)local_e8 = v256(0, 0, 0, 0);
            v12 = (void *)v2->f0x10_64;
            v13 = v12 + v4;
            v14 = *(uint8_t *)(v13 + 32);
            v15 = v14 != 0;
            if (__builtin_expect(!!(v14 == 0), 0)) {
                v16 = 0;
                v17 = 0;
                v18 = 0;
                v19 = 0;
            } else {
                v20 = (uint128_t)as_u32((float)(int32_t)(uint32_t)v14 * 0.003921569f);
                v21 = v_shuffle32x4(v20, v20, 0, 0, 0, 0);
                v22 = v2->f0x20_64 + ((uint32_t)*(uint16_u *)(v2->f0x18_64 + v5) << 6);
                v16 = v_fmul32x4(v21, *(uint128_u *)(v22 + 48));
                v17 = v_fmul32x4(v21, *(uint128_u *)(v22 + 32));
                v18 = v_fmul32x4(v21, *(uint128_u *)(v22 + 16));
                v19 = v_fmul32x4(v21, *(uint128_u *)v22);
                *(uint128_t *)local_e8 = v19;
                *(uint128_t *)&local_e8[16] = v18;
                *(uint128_t *)&local_e8[32] = v17;
                *(uint128_t *)&local_e8[48] = v16;
            }
            v23 = *(uint8_t *)(v13 + 33);
            if (v23 != 0) {
                v24 = (uint32_t)*(uint16_u *)(v2->f0x18_64 + v5 + 2) << 6;
                v25 = (uint128_t)as_u32((float)(int32_t)(uint32_t)v23 * 0.003921569f);
                v26 = v_shuffle32x4(v25, v25, 0, 0, 0, 0);
                v27 = v2->f0x20_64 + v24;
                v16 = v_fmuladd32x4(v26, *(uint128_u *)(v27 + 48), v16);
                v17 = v_fmuladd32x4(v26, *(uint128_u *)(v27 + 32), v17);
                v18 = v_fmuladd32x4(v26, *(uint128_u *)(v27 + 16), v18);
                v19 = v_fmuladd32x4(v26, *(uint128_u *)v27, v19);
                *(uint128_t *)local_e8 = v19;
                *(uint128_t *)&local_e8[16] = v18;
                *(uint128_t *)&local_e8[32] = v17;
                *(uint128_t *)&local_e8[48] = v16;
                v15 = 1;
            }
            v28 = *(uint8_t *)(v13 + 34);
            if (v28 != 0) {
                v29 = (uint32_t)*(uint16_u *)(v2->f0x18_64 + v5 + 4) << 6;
                v30 = (uint128_t)as_u32((float)(int32_t)(uint32_t)v28 * 0.003921569f);
                v31 = v_shuffle32x4(v30, v30, 0, 0, 0, 0);
                v32 = v2->f0x20_64 + v29;
                v16 = v_fmuladd32x4(v31, *(uint128_u *)(v32 + 48), v16);
                v17 = v_fmuladd32x4(v31, *(uint128_u *)(v32 + 32), v17);
                v18 = v_fmuladd32x4(v31, *(uint128_u *)(v32 + 16), v18);
                v19 = v_fmuladd32x4(v31, *(uint128_u *)v32, v19);
                *(uint128_t *)local_e8 = v19;
                *(uint128_t *)&local_e8[16] = v18;
                *(uint128_t *)&local_e8[32] = v17;
                *(uint128_t *)&local_e8[48] = v16;
                v15 = 1;
            }
            v33 = *(uint8_t *)(v13 + 35);
            if (v33 != 0) {
                v34 = (uint32_t)*(uint16_u *)(v2->f0x18_64 + v5 + 6) << 6;
                v35 = (uint128_t)as_u32((float)(int32_t)(uint32_t)v33 * 0.003921569f);
                v36 = v_shuffle32x4(v35, v35, 0, 0, 0, 0);
                v37 = v2->f0x20_64 + v34;
                v16 = v_fmuladd32x4(v36, *(uint128_u *)(v37 + 48), v16);
                v17 = v_fmuladd32x4(v36, *(uint128_u *)(v37 + 32), v17);
                v18 = v_fmuladd32x4(v36, *(uint128_u *)(v37 + 16), v18);
                v19 = v_fmuladd32x4(v36, *(uint128_u *)v37, v19);
                *(uint128_t *)local_e8 = v19;
                *(uint128_t *)&local_e8[16] = v18;
                *(uint128_t *)&local_e8[32] = v17;
                *(uint128_t *)&local_e8[48] = v16;
                v15 = 1;
            }
            v38 = *(uint8_t *)(v13 + 36);
            if (v38 != 0) {
                v39 = (uint32_t)*(uint16_u *)(v2->f0x18_64 + v5 + 8) << 6;
                v40 = (uint128_t)as_u32((float)(int32_t)(uint32_t)v38 * 0.003921569f);
                v41 = v_shuffle32x4(v40, v40, 0, 0, 0, 0);
                v42 = v2->f0x20_64 + v39;
                v16 = v_fmuladd32x4(v41, *(uint128_u *)(v42 + 48), v16);
                v17 = v_fmuladd32x4(v41, *(uint128_u *)(v42 + 32), v17);
                v18 = v_fmuladd32x4(v41, *(uint128_u *)(v42 + 16), v18);
                v19 = v_fmuladd32x4(v41, *(uint128_u *)v42, v19);
                *(uint128_t *)local_e8 = v19;
                *(uint128_t *)&local_e8[16] = v18;
                *(uint128_t *)&local_e8[32] = v17;
                *(uint128_t *)&local_e8[48] = v16;
                v15 = 1;
            }
            v43 = *(uint8_t *)(v13 + 37);
            if (v43 != 0) {
                v44 = (uint32_t)*(uint16_u *)(v2->f0x18_64 + v5 + 10) << 6;
                v45 = (uint128_t)as_u32((float)(int32_t)(uint32_t)v43 * 0.003921569f);
                v46 = v_shuffle32x4(v45, v45, 0, 0, 0, 0);
                v47 = v2->f0x20_64 + v44;
                v16 = v_fmuladd32x4(v46, *(uint128_u *)(v47 + 48), v16);
                v17 = v_fmuladd32x4(v46, *(uint128_u *)(v47 + 32), v17);
                v18 = v_fmuladd32x4(v46, *(uint128_u *)(v47 + 16), v18);
                v19 = v_fmuladd32x4(v46, *(uint128_u *)v47, v19);
                *(uint128_t *)local_e8 = v19;
                *(uint128_t *)&local_e8[16] = v18;
                *(uint128_t *)&local_e8[32] = v17;
                *(uint128_t *)&local_e8[48] = v16;
                v15 = 1;
            }
            v48 = *(uint8_t *)(v13 + 38);
            if (__builtin_expect(!!(v48 == 0), 0)) {
                v49 = *(uint8_t *)(v13 + 39);
                v50 = v49;
                if (v49 == 0) {
                    if (v15 != 0) goto L_b21;
                    *(uint64_u *)local_e8 = 0x3f800000;
                    *(uint64_u *)&local_e8[8] = 0;
                    *(uint64_u *)&local_e8[24] = 0;
                    *(uint64_u *)&local_e8[16] = 0x3f80000000000000;
                    *(uint64_u *)&local_e8[32] = 0;
                    *(uint64_u *)&local_e8[40] = 0x3f800000;
                    v51 = 0;
                    *(uint128_t *)&local_e8[48] = v51;
                    goto L_b21;
                }
                v52 = (void *)v2->f0x18_64;
                v53 = (void *)v2->f0x20_64;
            } else {
                v52 = (void *)v2->f0x18_64;
                v53 = (void *)v2->f0x20_64;
                v54 = (uint128_t)as_u32((float)(int32_t)(uint32_t)v48 * 0.003921569f);
                v55 = v_shuffle32x4(v54, v54, 0, 0, 0, 0);
                v56 = v53 + ((uint32_t)*(uint16_u *)(v52 + v5 + 12) << 6);
                v16 = v_fmuladd32x4(v55, *(uint128_u *)(v56 + 48), v16);
                v17 = v_fmuladd32x4(v55, *(uint128_u *)(v56 + 32), v17);
                v18 = v_fmuladd32x4(v55, *(uint128_u *)(v56 + 16), v18);
                v19 = v_fmuladd32x4(v55, *(uint128_u *)v56, v19);
                *(uint128_t *)local_e8 = v19;
                *(uint128_t *)&local_e8[16] = v18;
                *(uint128_t *)&local_e8[32] = v17;
                *(uint128_t *)&local_e8[48] = v16;
                v57 = *(uint8_t *)(v13 + 39);
                if (v57 == 0) goto L_b21;
                v50 = v57;
            }
            v58 = (uint128_t)as_u32((float)(int32_t)(uint32_t)v50 * 0.003921569f);
            v59 = v_shuffle32x4(v58, v58, 0, 0, 0, 0);
            v60 = v53 + ((uint32_t)*(uint16_u *)(v52 + v5 + 14) << 6);
            v61 = v_fmuladd32x4(v59, *(uint128_u *)(v60 + 48), v16);
            v62 = v_fmuladd32x4(v59, *(uint128_u *)(v60 + 32), v17);
            v63 = v_fmuladd32x4(v59, *(uint128_u *)(v60 + 16), v18);
            *(uint128_t *)local_e8 = v_fmuladd32x4(v59, *(uint128_u *)v60, v19);
            *(uint128_t *)&local_e8[32] = v62;
            *(uint128_t *)&local_e8[16] = v63;
            *(uint128_t *)&local_e8[48] = v61;
        }
    L_b21:
        v64 = a4 + v5;
        *(uint128_t *)v64 = *(uint128_t *)(a3 + v5);
        v65 = *(uint32_u *)v64;
        v66 = *(uint32_u *)(v64 + 4);
        v67 = *(uint32_u *)(v64 + 8);
        *(uint128_t *)v64 = v_fmuladd32x4(v_shuffle32x4(v67, v67, 0, 0, 0, 0), *(uint128_u *)&local_e8[32], v_fmuladd32x4(v_shuffle32x4(v66, v66, 0, 0, 0, 0), *(uint128_u *)&local_e8[16], v_fmuladd32x4(v_shuffle32x4(v65, v65, 0, 0, 0, 0), *(uint128_t *)local_e8, *(uint128_u *)&local_e8[48])));
        v68 = (struct s_144f5aa90_35 *)v1->f0x0_64;
        v69 = (void *)v1->f0x10_64;
        v70 = (void *)v1->f0x18_64;
        v71 = (void *)v1->f0x20_64;
        v72 = v68->f0x22_8;
        if (__builtin_expect(!!(v72 != 1), 0)) {
            local_100 = (uint64_t)a1;
            local_f0 = (uint64_t)a3;
            local_f8 = (uint64_t)a4;
            if (__builtin_expect(!!(v72 != 0), 0)) {
                a1 = (struct s_144f5a7f0_0 *)local_100;
                sub_144f5a7f0(a1, v69 + v4, v70 + v5, local_a8);
                a3 = (void *)local_f0;
                a4 = (void *)local_f8;
            } else {
                v73 = (void *)v1->f0x28_64;
                v74 = *(uint16_u *)(v68->f0x8_64 + v6);
                *(ptr_u *)&local_a8[64] = v73;
                if (__builtin_expect(!!(*(uint8_t *)(v73 + v74) == 0), 1)) {
                    sub_144f5a7f0(local_100, v69 + v4, v70 + v5, v71 + ((uint32_t)v74 << 6));
                    *(uint8_t *)(*(uint64_u *)&local_a8[64] + v74) = 1;
                }
                a4 = (void *)local_f8;
                a3 = (void *)local_f0;
                a1 = (struct s_144f5a7f0_0 *)local_100;
                v75 = v71 + ((uint32_t)v74 << 6);
                v76 = *(v256_u *)v75;
                *(v256_u *)&local_a8[32] = *(v256_u *)(v75 + 32);
                *(v256_u *)local_a8 = v76;
            }
        } else {
            *(v256_u *)&local_a8[32] = v256(0, 0, 0, 0);
            *(v256_u *)local_a8 = v256(0, 0, 0, 0);
            v77 = v69 + v4;
            v78 = *(uint8_t *)(v77 + 32);
            v79 = v78 != 0;
            if (__builtin_expect(!!(v78 == 0), 0)) {
                v80 = 0;
                v81 = 0;
                v82 = 0;
                v83 = 0;
            } else {
                v84 = (uint128_t)as_u32((float)(int32_t)(uint32_t)v78 * 0.003921569f);
                v85 = v_shuffle32x4(v84, v84, 0, 0, 0, 0);
                v86 = v71 + ((uint32_t)*(uint16_u *)(v70 + v5) << 6);
                v80 = v_fmul32x4(v85, *(uint128_u *)(v86 + 48));
                v81 = v_fmul32x4(v85, *(uint128_u *)(v86 + 32));
                v82 = v_fmul32x4(v85, *(uint128_u *)(v86 + 16));
                v83 = v_fmul32x4(v85, *(uint128_u *)v86);
                *(uint128_t *)local_a8 = v83;
                *(uint128_t *)&local_a8[16] = v82;
                *(uint128_t *)&local_a8[32] = v81;
                *(uint128_t *)&local_a8[48] = v80;
            }
            v87 = *(uint8_t *)(v77 + 33);
            if (v87 != 0) {
                v88 = (uint32_t)*(uint16_u *)(v70 + v5 + 2) << 6;
                v89 = (uint128_t)as_u32((float)(int32_t)(uint32_t)v87 * 0.003921569f);
                v90 = v_shuffle32x4(v89, v89, 0, 0, 0, 0);
                v91 = v71 + v88;
                v80 = v_fmuladd32x4(v90, *(uint128_u *)(v91 + 48), v80);
                v81 = v_fmuladd32x4(v90, *(uint128_u *)(v91 + 32), v81);
                v82 = v_fmuladd32x4(v90, *(uint128_u *)(v91 + 16), v82);
                v83 = v_fmuladd32x4(v90, *(uint128_u *)v91, v83);
                *(uint128_t *)local_a8 = v83;
                *(uint128_t *)&local_a8[16] = v82;
                *(uint128_t *)&local_a8[32] = v81;
                *(uint128_t *)&local_a8[48] = v80;
                v79 = 1;
            }
            v92 = *(uint8_t *)(v77 + 34);
            if (v92 != 0) {
                v93 = (uint32_t)*(uint16_u *)(v70 + v5 + 4) << 6;
                v94 = (uint128_t)as_u32((float)(int32_t)(uint32_t)v92 * 0.003921569f);
                v95 = v_shuffle32x4(v94, v94, 0, 0, 0, 0);
                v96 = v71 + v93;
                v80 = v_fmuladd32x4(v95, *(uint128_u *)(v96 + 48), v80);
                v81 = v_fmuladd32x4(v95, *(uint128_u *)(v96 + 32), v81);
                v82 = v_fmuladd32x4(v95, *(uint128_u *)(v96 + 16), v82);
                v83 = v_fmuladd32x4(v95, *(uint128_u *)v96, v83);
                *(uint128_t *)local_a8 = v83;
                *(uint128_t *)&local_a8[16] = v82;
                *(uint128_t *)&local_a8[32] = v81;
                *(uint128_t *)&local_a8[48] = v80;
                v79 = 1;
            }
            v97 = *(uint8_t *)(v77 + 35);
            if (v97 != 0) {
                v98 = (uint32_t)*(uint16_u *)(v70 + v5 + 6) << 6;
                v99 = (uint128_t)as_u32((float)(int32_t)(uint32_t)v97 * 0.003921569f);
                v100 = v_shuffle32x4(v99, v99, 0, 0, 0, 0);
                v101 = v71 + v98;
                v80 = v_fmuladd32x4(v100, *(uint128_u *)(v101 + 48), v80);
                v81 = v_fmuladd32x4(v100, *(uint128_u *)(v101 + 32), v81);
                v82 = v_fmuladd32x4(v100, *(uint128_u *)(v101 + 16), v82);
                v83 = v_fmuladd32x4(v100, *(uint128_u *)v101, v83);
                *(uint128_t *)local_a8 = v83;
                *(uint128_t *)&local_a8[16] = v82;
                *(uint128_t *)&local_a8[32] = v81;
                *(uint128_t *)&local_a8[48] = v80;
                v79 = 1;
            }
            v102 = *(uint8_t *)(v77 + 36);
            if (v102 != 0) {
                v103 = (uint32_t)*(uint16_u *)(v70 + v5 + 8) << 6;
                v104 = (uint128_t)as_u32((float)(int32_t)(uint32_t)v102 * 0.003921569f);
                v105 = v_shuffle32x4(v104, v104, 0, 0, 0, 0);
                v106 = v71 + v103;
                v80 = v_fmuladd32x4(v105, *(uint128_u *)(v106 + 48), v80);
                v81 = v_fmuladd32x4(v105, *(uint128_u *)(v106 + 32), v81);
                v82 = v_fmuladd32x4(v105, *(uint128_u *)(v106 + 16), v82);
                v83 = v_fmuladd32x4(v105, *(uint128_u *)v106, v83);
                *(uint128_t *)local_a8 = v83;
                *(uint128_t *)&local_a8[16] = v82;
                *(uint128_t *)&local_a8[32] = v81;
                *(uint128_t *)&local_a8[48] = v80;
                v79 = 1;
            }
            v107 = *(uint8_t *)(v77 + 37);
            if (v107 != 0) {
                v108 = (uint32_t)*(uint16_u *)(v70 + v5 + 10) << 6;
                v109 = (uint128_t)as_u32((float)(int32_t)(uint32_t)v107 * 0.003921569f);
                v110 = v_shuffle32x4(v109, v109, 0, 0, 0, 0);
                v111 = v71 + v108;
                v80 = v_fmuladd32x4(v110, *(uint128_u *)(v111 + 48), v80);
                v81 = v_fmuladd32x4(v110, *(uint128_u *)(v111 + 32), v81);
                v82 = v_fmuladd32x4(v110, *(uint128_u *)(v111 + 16), v82);
                v83 = v_fmuladd32x4(v110, *(uint128_u *)v111, v83);
                *(uint128_t *)local_a8 = v83;
                *(uint128_t *)&local_a8[16] = v82;
                *(uint128_t *)&local_a8[32] = v81;
                *(uint128_t *)&local_a8[48] = v80;
                v79 = 1;
            }
            v112 = *(uint8_t *)(v77 + 38);
            if (v112 == 0) {
                v113 = *(uint8_t *)(v77 + 39);
                if (__builtin_expect(!!(v113 == 0), 1)) {
                    if (v79 != 0) goto continue_b3;
                    *(uint64_u *)local_a8 = 0x3f800000;
                    *(uint64_u *)&local_a8[8] = 0;
                    *(uint64_u *)&local_a8[24] = 0;
                    *(uint64_u *)&local_a8[16] = 0x3f80000000000000;
                    *(uint64_u *)&local_a8[32] = 0;
                    *(uint64_u *)&local_a8[40] = 0x3f800000;
                    v114 = 0;
                    *(uint128_t *)&local_a8[48] = v114;
                    goto continue_b3;
                }
                v115 = v113;
            } else {
                v116 = (uint128_t)as_u32((float)(int32_t)(uint32_t)v112 * 0.003921569f);
                v117 = v_shuffle32x4(v116, v116, 0, 0, 0, 0);
                v118 = v71 + ((uint32_t)*(uint16_u *)(v70 + v5 + 12) << 6);
                v80 = v_fmuladd32x4(v117, *(uint128_u *)(v118 + 48), v80);
                v81 = v_fmuladd32x4(v117, *(uint128_u *)(v118 + 32), v81);
                v82 = v_fmuladd32x4(v117, *(uint128_u *)(v118 + 16), v82);
                v83 = v_fmuladd32x4(v117, *(uint128_u *)v118, v83);
                *(uint128_t *)local_a8 = v83;
                *(uint128_t *)&local_a8[16] = v82;
                *(uint128_t *)&local_a8[32] = v81;
                *(uint128_t *)&local_a8[48] = v80;
                v119 = *(uint8_t *)(v77 + 39);
                if (v119 == 0) goto continue_b3;
                v115 = v119;
            }
            v120 = (uint128_t)as_u32((float)(int32_t)(uint32_t)v115 * 0.003921569f);
            v121 = v_shuffle32x4(v120, v120, 0, 0, 0, 0);
            v122 = v71 + ((uint32_t)*(uint16_u *)(v70 + v5 + 14) << 6);
            v123 = v_fmuladd32x4(v121, *(uint128_u *)(v122 + 48), v80);
            v124 = v_fmuladd32x4(v121, *(uint128_u *)(v122 + 32), v81);
            v125 = v_fmuladd32x4(v121, *(uint128_u *)(v122 + 16), v82);
            *(uint128_t *)local_a8 = v_fmuladd32x4(v121, *(uint128_u *)v122, v83);
            *(uint128_t *)&local_a8[16] = v125;
            *(uint128_t *)&local_a8[32] = v124;
            *(uint128_t *)&local_a8[48] = v123;
        }
    continue_b3:
        v126 = v3 + v5;
        *(uint128_t *)v126 = *(uint128_t *)(a3 + v5);
        v127 = *(uint32_u *)v126;
        v128 = *(uint32_u *)(v126 + 4);
        v129 = *(uint32_u *)(v126 + 8);
        *(uint128_t *)v126 = v_fmuladd32x4(v_shuffle32x4(v129, v129, 0, 0, 0, 0), *(uint128_u *)&local_a8[32], v_fmuladd32x4(v_shuffle32x4(v128, v128, 0, 0, 0, 0), *(uint128_u *)&local_a8[16], v_fmuladd32x4(v_shuffle32x4(v127, v127, 0, 0, 0, 0), *(uint128_t *)local_a8, *(uint128_u *)&local_a8[48])));
        v5 = v5 + 16;
        v4 = v4 + 40;
        v6 = v6 + 2;
    } while (*(uint64_u *)&local_a8[72] != v5);
    return;
}
