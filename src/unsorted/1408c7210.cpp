#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1408c7210.h"
#include "unsorted/140004380.h"
#include "unsorted/140005030.h"
#include "unsorted/140005a50.h"
#include "unsorted/140007b80.h"
#include "unsorted/140007d30.h"
#include "unsorted/140014c20.h"
#include "unsorted/14001ae10.h"
#include "unsorted/14001bfc0.h"
#include "unsorted/14001cc30.h"
#include "unsorted/14002cc50.h"
#include "unsorted/140034db0.h"
#include "unsorted/1400716e0.h"
#include "unsorted/14007a980.h"
#include "unsorted/1400c7b50.h"
#include "unsorted/1400c7ff0.h"
#include "unsorted/140101200.h"
#include "unsorted/1401167b0.h"
#include "unsorted/140118050.h"
#include "unsorted/14014b910.h"
#include "unsorted/1401a1530.h"
#include "unsorted/14037bcb0.h"
#include "unsorted/1403b4de0.h"
#include "unsorted/1404c2f00.h"
#include "unsorted/14069ccb0.h"
#include "unsorted/14139c410.h"
#include "unsorted/1415caa50.h"
#include "unsorted/141a081a0.h"
#include "unsorted/14478fba0.h"
#include "unsorted/1449039b0.h"
#include "unsorted/144da1090.h"
#include "unsorted/144da5740.h"
#include "unsorted/144df0d70.h"
#include "unsorted/144df2390.h"
#include "unsorted/144df2420.h"
#include "unsorted/144f626a0.h"
#include "unsorted/144f62e80.h"
#include "unsorted/144ff9810.h"
#include "unsorted/14505b0d0.h"
#include "unsorted/14526cbc0.h"
#include "unsorted/14536bbd0.h"
#include "unsorted/14540eb20.h"
#include "unsorted/145647140.h"

uint64_t sub_1408c7210(struct class_146697fb0 *a1, struct s_144f62a80_2 *a2)
{
    void *v1, *v5, *v8, *v9, *v11, *v45, *v58, *v109, *v110, *v115, *v120, *v183, *v184;
    uint128_t v2, v3, v15, v16, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31,
        v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v48, v49, v50, v51, v52, v53,
        v54, v56, v57, v60, v62, v64, v65, v66, v67, v68, v69, v72, v74, v75, v76, v77, v78, v79, v80,
        v81, v83, v84, v85, v86, v87, v88, v89, v90, v91, v92, v104, v105, v106, v114, v118, v123, v125,
        v126, v127, v128, v129, v130, v131, v132, v133, v134, v135, v136, v137, v138, v139, v140, v143,
        v144, v153, v154, v161, v163, v164, v165, v166, v167, v176, v177, v178, v179, v180;
    uint64_t v4, v10, v17, v46, v63, v73, v82, v107, v112, v113, v119, v124, v146, v147, v148, v149, v156,
        v157, v158, v168, v169, v170, v171, v181;
    struct s_1408c8140_0 *v6;
    struct s_144f62a80_2 *v7;
    v256_t v12;
    uint32_t v13, v61, v71, v116, v121, v145, v155, v162, v175;
    struct s_1408c7210_35 *v14;
    float v47, v55, v93, v94, v95, v96, v98, v99, v100, v101, v103;
    struct s_1408c7210_44 *v59;
    struct s_1408c7210_45 *v70;
    bool v97, v102;
    int8_t v108, v142, v150, v152, v160, v172, v174, v182;
    struct s_144ff9810_0 *v111;
    struct s_1408c7210_39 *v117;
    struct s_1408c7210_40 *v122;
    struct s_1408c7210_51 *v141;
    struct s_1408c7210_41 *v151;
    struct s_1408c7210_46 *v159;
    struct s_1408c7210_36 *v173;
    uint32_t local_7998;
    uint8_t local_7988[32];
    uint8_t local_7968[16];
    uint8_t local_7958[16];
    uint8_t local_7940[17];
    uint128_t local_7928;
    uint8_t local_7910[17];
    uint128_t local_78f8;
    uint128_t local_78e8;
    uint128_t local_78d8;
    uint128_t local_78c8;
    uint128_t local_78b8;
    uint128_t local_78a8;
    uint128_t local_7898;
    uint128_t local_7888;
    uint128_t local_7878;
    uint128_t local_7868;
    uint128_t local_7858;
    uint128_t local_7848;
    uint128_t local_7838;
    uint128_t local_7828;
    uint128_t local_7818;
    uint8_t local_7800[12];
    uint8_t local_77f0[12];
    uint8_t local_77e0[12];
    uint8_t local_77d0[17];
    uint8_t local_77b8[64];
    uint8_t local_7778[15192];
    uint8_t local_3c18[15192];

    __chkstk();
    v1 = (void *)a1->f0x140_64;
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = 0x40a00000;
        v3 = 0x40000000;
    } else {
        v2 = *(uint32_u *)(((char *)(v1)) + ((uint64_t)a1->f0x134_32 << 2) + 328);
        v3 = *(uint32_u *)(((char *)(v1)) + ((uint64_t)a1->f0x130_32 << 2) + 304);
    }
    v4 = *(uint8_t *)&g_14a952378;
    *(uint64_u *)&local_7778[15184] = 0;
    v5 = *(ptr_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152);
    sub_144f626a0(((struct s_144f626a0_0 *)(local_7778)), ((struct class_146696f80 *)(*(uint64_u *)(((char *)(v5)) + ((uint64_t)*(uint8_t *)(((char *)(v5)) + v4 + 192) << 3) + 16) + 32)), a2, 0);
    v6 = ((struct class_146696f80 *)(*(ptr_u *)&local_7778[15184]));
    *(uint64_u *)&local_3c18[15184] = 0;
    v7 = (struct s_144f62a80_2 *)sub_14037bcb0(((void *)(*(uint64_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152))));
    v8 = *(ptr_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152);
    sub_144f626a0(((struct s_144f626a0_0 *)(local_3c18)), ((struct class_146696f80 *)(*(uint64_u *)(((char *)(v8)) + ((uint64_t)*(uint8_t *)(((char *)(v8)) + *(uint8_t *)&g_14a952378 + 192) << 3) + 16) + 32)), v7, 0);
    v9 = *(ptr_u *)&local_3c18[15184];
    if ((uint8_t)sub_14069fd50(((void *)(*(uint64_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152)))) != 0) {
        if (*(uint8_t *)(a1->f0x20_64 + 28) == 1) {
            sub_1408c8140(v6, v9, (__clobbered_r8 & 0xffffffffffffff00) | 1);
        }
    }
    v10 = (a1->f0x150_8 & 8) == 0 ? (uint64_t)local_7778 : (uint64_t)local_3c18;
    ((struct class_1462feb60 *)((struct class_1462feb60 *)local_77d0))->ctor(((struct s_1408c82b0_2 *)(v10)));
    v11 = *(ptr_u *)&local_77d0[8];
    sub_14505efe0(((struct class_14669edf0 *)(local_77d0)), ((struct s_144dfbe50_1 *)(local_77b8)), (uint32_t)(VCALL(v11, 50)(v11, *(uint8_t *)&local_77d0[16])   - 1));
    sub_14505ef20(((struct s_14001cf40_32 *)(local_77b8)), ((struct s_14001cf40_32 *)(local_77e0)));
    v12 = *(v256_u *)(((char *)((void *)a1)) + 144);
    v13 = *(uint32_u *)&local_77e0[8];
    v14 = ((struct s_14001bfc0_32 *)(*(ptr_u *)local_77e0));
    *(v256_u *)&local_77b8[32] = *(v256_u *)(((char *)((void *)a1)) + 176);
    *(v256_u *)local_77b8 = v12;
    if (v13 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v14->f0x8_64)))) {
        v15 = u128(0x3f80000000000000, 0x0);
        v16 = 0;
    } else {
        v17 = VCALL(v14, 30)(v14, v13);
        VCALL(v14, 33)(v14, (uint32_t)v17, local_7988);
        v15 = *(uint128_t *)local_7988;
        v16 = *(uint128_t *)&local_7988[16];
    }
    v18 = v_fadd32x4(v15, v15);
    v19 = v_shuffle32x4(v15, v15, 1, 2, 4, 7);
    v20 = v_shuffle32x4(v15, v15, 3, 3, 7, 7);
    v21 = v_shuffle32x4(v15, v15, 2, 0, 5, 7);
    v22 = *(uint32_u *)&local_77b8[48];
    v23 = *(uint32_u *)&local_77b8[40];
    v24 = v_shuffle32x4(v18, v18, 1, 2, 4, 7);
    v25 = v_shuffle32x4(v18, v18, 2, 0, 5, 7);
    v26 = v_fmuladd32x4(v21, v18, v_fmul32x4(v24, v20));
    v27 = *(uint32_u *)&local_77b8[4];
    v28 = v_fmuladd32x4(v_fneg32x4(v20), v25, v_fmul32x4(v19, v18));
    v29 = v_fmuladd32x4(v_fneg32x4(v25), v21, v_fneg32x4(v_fmuladd32x4(v19, v24, u128(0xbf800000bf800000, 0xbf800000bf800000))));
    v30 = v_shuffle32x4(v29, v_shuffle32x4(v26, v28, 0, 5, 2, 3), 4, 5, 2, 3);
    v31 = *(uint32_u *)local_77b8;
    v32 = *(uint32_u *)&local_77b8[24];
    v33 = v_shuffle32x4(v28, v_shuffle32x4(v29, v26, 0, 5, 2, 3), 4, 5, 2, 3);
    v34 = v_shuffle32x4(v26, v_shuffle32x4(v28, v29, 0, 5, 2, 3), 4, 5, 2, 3);
    v35 = *(uint32_u *)&local_77b8[8];
    v36 = *(uint32_u *)&local_77b8[16];
    v37 = *(uint32_u *)&local_77b8[20];
    v38 = v_fmuladd32x4(v30, v_shuffle32x4(v35, v35, 0, 0, 0, 0), v_fmuladd32x4(v34, v_shuffle32x4(v27, v27, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v31, v31, 0, 0, 0, 0), v33)));
    v39 = *(uint32_u *)&local_77b8[32];
    v40 = *(uint32_u *)&local_77b8[36];
    v41 = v_fmuladd32x4(v30, v_shuffle32x4(v32, v32, 0, 0, 0, 0), v_fmuladd32x4(v34, v_shuffle32x4(v37, v37, 0, 0, 0, 0), v_fmul32x4(v33, v_shuffle32x4(v36, v36, 0, 0, 0, 0))));
    v42 = *(uint32_u *)&local_77b8[52];
    v43 = v_fmuladd32x4(v30, v_shuffle32x4(v23, v23, 0, 0, 0, 0), v_fmuladd32x4(v34, v_shuffle32x4(v40, v40, 0, 0, 0, 0), v_fmul32x4(v33, v_shuffle32x4(v39, v39, 0, 0, 0, 0))));
    v44 = *(uint32_u *)&local_77b8[56];
    *(uint128_t *)local_77b8 = v38;
    *(uint128_t *)&local_77b8[16] = v41;
    *(uint128_t *)&local_77b8[32] = v43;
    *(uint128_t *)&local_77b8[48] = v_fmuladd32x4(v30, v_shuffle32x4(v44, v44, 0, 0, 0, 0), v_fmuladd32x4(v34, v_shuffle32x4(v42, v42, 0, 0, 0, 0), v_fmuladd32x4(v33, v_shuffle32x4(v22, v22, 0, 0, 0, 0), v16)));
    v45 = ((char *)((void *)a1)) + 256;
    *(uint128_t *)v45 = *(uint128_t *)(((char *)((void *)a1)) + 224);
    v46 = sub_1408c98b0(a1, ((struct s_1408c82b0_2 *)(v10)), local_77b8);
    v47 = a1->f0x124_f32;
    if (v47 > 0.0f) {
        v47 = v47 - a1->f0x40_f32;
        a1->f0x124_f32 = v47;
    }
    if (((uint8_t)v46 & (as_f32((uint32_t)v2) > 0.0f)) == 1) {
        v47 = f32_fma(a1->f0x128_f32, -2.0f, 6.2831855f) / as_f32((uint32_t)v2);
        a1->f0x124_f32 = v47;
    }
    *(uint128_t *)(((char *)((void *)a1)) + 240) = *(uint128_t *)v45;
    sub_1408c82b0(a1, &local_7928, ((struct s_1408c82b0_2 *)(v10)));
    v48 = local_7928;
    v49 = v41 ^ u128(0x8000000080000000, 0x8000000080000000);
    v50 = v_shuffle32x4(v_fmul32x4(v43, v48), 0, 0, 1, 2, 7);
    v51 = v_shuffle32x4(v_fmul32x4(v48, v38), 0, 0, 1, 2, 7);
    v52 = v_shuffle32x4(v_fmul32x4(v49, v48), 0, 0, 1, 2, 7);
    v53 = v_fadd32x4(v_shuffle32x4(v52, v51, 0, 2, 4, 6), v_shuffle32x4(v52, v51, 1, 3, 5, 7));
    v54 = v_fadd32x4(v_shuffle32x4(v50, v52, 0, 2, 4, 6), v_shuffle32x4(v50, v52, 1, 3, 5, 7));
    local_7818 = v_fadd32x4(v_shuffle32x4(v53, v54, 0, 2, 4, 6), v_shuffle32x4(v53, v54, 1, 3, 5, 7));
    sub_1408c80d0(local_7968, &local_7818);
    v55 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < v47), v2, v3));
    if (__builtin_expect(!!(0.0f > v55), 1)) {
        *(uint128_t *)&a1->f0x110_32 = *(uint128_t *)local_7968;
        v56 = a1->f0x110_32;
        v57 = a1->f0x114_32;
    } else {
        if ((a1->f0x150_8 & 0x40) != 0) {
            ((struct class_1462feb60 *)((struct class_1462feb60 *)local_7910))->ctor(((struct s_1408c82b0_2 *)(local_3c18)));
            v58 = *(ptr_u *)&local_7910[8];
            sub_14505efe0(((struct class_14669edf0 *)(local_7910)), ((struct s_144dfbe50_1 *)(local_7988)), (uint32_t)(VCALL(v58, 50)(v58, *(uint8_t *)&local_7910[16])   - 1));
            sub_14505ef20(((struct s_14001cf40_32 *)(local_7988)), ((struct s_14001cf40_32 *)(local_7940)));
            sub_14505efe0(((struct class_14669edf0 *)(local_7910)), ((struct s_144dfbe50_1 *)(local_7958)), 0);
            v59 = ((struct s_14001bfc0_32 *)(*(ptr_u *)local_7958));
            v60 = *(uint128_t *)(((char *)((void *)a1)) + 208);
            v61 = *(uint32_u *)&local_7958[8];
            if (__builtin_expect(!!(v61 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v59->f0x8_64)))), 0)) {
                v62 = u128(0x3f80000000000000, 0x0);
            } else {
                v63 = VCALL(v59, 30)(v59, v61);
                VCALL(v59, 33)(v59, (uint32_t)v63, local_7988);
                v62 = *(uint128_t *)local_7988;
            }
            v64 = v_shuffle32x4(v62, v62, 1, 2, 4, 7);
            v65 = v_shuffle32x4(v62, v62, 2, 0, 5, 7);
            v66 = v_fneg32x4(v65);
            v67 = v_fmuladd32x4(v66, v_shuffle32x4(v60, v60, 1, 2, 4, 7), v_fmul32x4(v64, v_shuffle32x4(v60, v60, 2, 0, 5, 7)));
            v68 = v_fadd32x4(v67, v67);
            v69 = v_fadd32x4(v_fmuladd32x4(v68, v_shuffle32x4(v62, v62, 3, 3, 7, 7), v60), v_fmuladd32x4(v66, v_shuffle32x4(v68, v68, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v68, v68, 2, 0, 5, 7), v64)));
            if ((a1->f0x150_8 & 8) == 0) {
                v70 = ((struct s_14001bfc0_32 *)(*(ptr_u *)local_7940));
                v71 = *(uint32_u *)&local_7940[8];
                if (v71 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v70->f0x8_64)))) {
                    v72 = u128(0x3f80000000000000, 0x0);
                } else {
                    v73 = VCALL(v70, 30)(v70, v71, v65, v68);
                    VCALL(v70, 33)(v70, (uint32_t)v73, local_7988);
                    v72 = *(uint128_t *)local_7988;
                }
                v74 = v_shuffle32x4(v72 ^ u128(0x8000000080000000, 0x8000000080000000), v72, 0, 1, 2, 7);
                v75 = v_shuffle32x4(v74, v74, 1, 2, 4, 7);
                v76 = v_fneg32x4(v_shuffle32x4(v74, v74, 2, 0, 5, 7));
                v77 = v_fmuladd32x4(v76, v_shuffle32x4(v69, v69, 1, 2, 4, 7), v_fmul32x4(v75, v_shuffle32x4(v69, v69, 2, 0, 5, 7)));
                v78 = v_fadd32x4(v77, v77);
                v79 = v_fmuladd32x4(v76, v_shuffle32x4(v78, v78, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v78, v78, 2, 0, 5, 7), v75));
                v80 = v_fadd32x4(v_fmuladd32x4(v78, v_shuffle32x4(v72, v72, 3, 3, 7, 7), v69), v79);
                if (v13 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v14->f0x8_64)))) {
                    v81 = u128(0x3f80000000000000, 0x0);
                } else {
                    v82 = VCALL(v14, 30)(v14, v13, v79, v78);
                    VCALL(v14, 33)(v14, (uint32_t)v82, local_7988);
                    v81 = *(uint128_t *)local_7988;
                }
                v83 = v_shuffle32x4(v81, v81, 1, 2, 4, 7);
                v84 = v_fneg32x4(v_shuffle32x4(v81, v81, 2, 0, 5, 7));
                v85 = v_fmuladd32x4(v84, v_shuffle32x4(v80, v80, 1, 2, 4, 7), v_fmul32x4(v83, v_shuffle32x4(v80, v80, 2, 0, 5, 7)));
                v86 = v_fadd32x4(v85, v85);
                v69 = v_fadd32x4(v_fmuladd32x4(v86, v_shuffle32x4(v81, v81, 3, 3, 7, 7), v80), v_fmuladd32x4(v84, v_shuffle32x4(v86, v86, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v86, v86, 2, 0, 5, 7), v83)));
            }
            local_7828 = v69;
            sub_1408c9370(a1, ((struct s_1408c82b0_2 *)(v10)), ((struct s_140005a50_0 *)(&local_7828)));
            sub_1408c82b0(a1, local_7988, ((struct s_1408c82b0_2 *)(v10)));
            v87 = *(uint128_t *)local_7988;
            v88 = v_shuffle32x4(v_fmul32x4(v43, v87), 0, 0, 1, 2, 7);
            v89 = v_shuffle32x4(v_fmul32x4(v87, v38), 0, 0, 1, 2, 7);
            v90 = v_shuffle32x4(v_fmul32x4(v49, v87), 0, 0, 1, 2, 7);
            v91 = v_fadd32x4(v_shuffle32x4(v90, v89, 0, 2, 4, 6), v_shuffle32x4(v90, v89, 1, 3, 5, 7));
            v92 = v_fadd32x4(v_shuffle32x4(v88, v90, 0, 2, 4, 6), v_shuffle32x4(v88, v90, 1, 3, 5, 7));
            local_7838 = v_fadd32x4(v_shuffle32x4(v91, v92, 0, 2, 4, 6), v_shuffle32x4(v91, v92, 1, 3, 5, 7));
            sub_1408c80d0(local_7958, &local_7838);
            *(uint128_t *)&a1->f0x110_32 = *(uint128_t *)local_7958;
            a1->f0x150_8 = a1->f0x150_8 & 0xbf;
        }
        v93 = a1->f0x110_f32;
        v94 = *(float_u *)local_7968;
        v95 = a1->f0x40_f32;
        if (v94 > v93) {
            v96 = f32_fma(v95, v55, v93);
            v56 = (uint128_t)as_u32(v96);
            v97 = !(v96 > v94);
        } else {
            if (!(v93 > v94)) {
                v56 = (uint128_t)as_u32(v93);
                goto L_b16;
            }
            v98 = f32_fma(-v95, v55, v93);
            v56 = (uint128_t)as_u32(v98);
            v97 = !(v94 > v98);
        }
        a1->f0x110_32 = v56;
        if (!v97) {
            a1->f0x110_f32 = v94;
            v56 = (uint128_t)as_u32(v94);
        }
    L_b16:
        v99 = *(float_u *)&local_7968[4];
        v100 = a1->f0x114_f32;
        if (v99 > v100) {
            v101 = f32_fma(v95, v55, v100);
            v57 = (uint128_t)as_u32(v101);
            v102 = !(v101 > v99);
        } else {
            if (!(v100 > v99)) {
                v57 = (uint128_t)as_u32(v100);
                goto L_b21;
            }
            v103 = f32_fma(-v95, v55, v100);
            v57 = (uint128_t)as_u32(v103);
            v102 = !(v99 > v103);
        }
        a1->f0x114_32 = v57;
        if (!v102) {
            a1->f0x114_f32 = v99;
            v57 = (uint128_t)as_u32(v99);
        }
    L_b21:
        if (!f32_lessgreater(as_f32((uint32_t)v56), v94) && !f32_unordered(as_f32((uint32_t)v56), v94)) {
            if (!f32_lessgreater(as_f32((uint32_t)v57), v99) && !f32_unordered(as_f32((uint32_t)v57), v99)) {
                a1->f0x124_32 = 0;
            }
        }
    }
    local_78f8 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v56, v57, 0, 4, 2, 3), 0x3f800000, 0, 1, 4, 3), v56, 0, 1, 2, 4);
    sub_1408c95f0(local_7958, ((struct s_1403bc1c0_2 *)(&local_78f8)));
    v104 = *(uint32_u *)local_7958;
    v105 = *(uint32_u *)&local_7958[4];
    v106 = *(uint32_u *)&local_7958[8];
    local_7928 = v_fmuladd32x4(v_shuffle32x4(v106, v106, 0, 0, 0, 0), v43, v_fneg32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v105, v105, 0, 0, 0, 0)), v38, v_fmul32x4(v41, v_shuffle32x4(v104, v104, 0, 0, 0, 0)))));
    v107 = sub_1408c9370(a1, ((struct s_1408c82b0_2 *)(v10)), ((struct s_140005a50_0 *)(&local_7928)));
    v108 = a1->f0x150_8;
    if ((v108 & 1) != 0) {
        v109 = *(ptr_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152);
        v110 = *(ptr_u *)(*(uint64_u *)(((char *)(v109)) + ((uint64_t)*(uint8_t *)(((char *)(v109)) + *(uint8_t *)&g_14a952378 + 192) << 3) + 16) + 48);
        v111 = ((struct s_1400716e0_0 *)(*(ptr_u *)(*(uint64_u *)(((char *)(v110)) + ((uint64_t)*(uint8_t *)(((char *)(v110)) + *(uint8_t *)&g_14abc3ac0 + 192) << 3) + 16) + 32)));
        sub_1449039b0(a1, local_7988, ((struct s_1408c82b0_2 *)(local_7778)));
        v112 = sub_144ff9810(v111, 0x2deefadd21f2bbe6, local_7988, 2);
        v113 = (v112 & 0xffffffffffffff00) | a1->f0x150_8;
    } else {
        v113 = (v107 & 0xffffffffffffff00) | v108;
    }
    if (((uint8_t)v113 & 8) != 0) {
        sub_1408c82b0(a1, &local_78a8, ((struct s_1408c82b0_2 *)(local_3c18)));
        v114 = local_78a8;
        ((struct class_1462feb60 *)((struct class_1462feb60 *)local_7910))->ctor(((struct s_1408c82b0_2 *)(local_3c18)));
        v115 = *(ptr_u *)&local_7910[8];
        sub_14505efe0(((struct class_14669edf0 *)(local_7910)), ((struct s_144dfbe50_1 *)(local_7988)), (uint32_t)(VCALL(v115, 50)(v115, *(uint8_t *)&local_7910[16])   - 1));
        sub_14505ef20(((struct s_14001cf40_32 *)(local_7988)), ((struct s_14001cf40_32 *)(local_77f0)));
        v116 = *(uint32_u *)&local_77f0[8];
        v117 = ((struct s_14001bfc0_32 *)(*(ptr_u *)local_77f0));
        if (v116 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v117->f0x8_64)))) {
            v118 = u128(0x3f80000000000000, 0x0);
        } else {
            v119 = VCALL(v117, 30)(v117, v116);
            VCALL(v117, 33)(v117, (uint32_t)v119, local_7988);
            v118 = *(uint128_t *)local_7988;
        }
        ((struct class_1462feb60 *)((struct class_1462feb60 *)local_7940))->ctor(((struct s_1408c82b0_2 *)(local_7778)));
        v120 = *(ptr_u *)&local_7940[8];
        sub_14505efe0(((struct class_14669edf0 *)(local_7940)), ((struct s_144dfbe50_1 *)(local_7988)), (uint32_t)(VCALL(v120, 50)(v120, *(uint8_t *)&local_7940[16])   - 1));
        sub_14505ef20(((struct s_14001cf40_32 *)(local_7988)), ((struct s_14001cf40_32 *)(local_7800)));
        v121 = *(uint32_u *)&local_7800[8];
        v122 = ((struct s_14001bfc0_32 *)(*(ptr_u *)local_7800));
        v113 = sub_144e05fa0(((struct class_146699e40 *)(v122->f0x8_64)));
        if (v121 == (uint32_t)v113) {
            v123 = u128(0x3f80000000000000, 0x0);
        } else {
            v124 = VCALL(v122, 30)(v122, v121);
            v113 = VCALL(v122, 33)(v122, (uint32_t)v124, local_7988);
            v123 = *(uint128_t *)local_7988;
        }
        if ((a1->f0x150_8 & 1) != 0) goto L_b33;
        v125 = v_shuffle32x4(v_fmul32x4(v114, v114), 0, 0, 1, 2, 7);
        v126 = v_fadd32x4(v_shuffle32x4(v125, v125, 0, 2, 4, 6), v_shuffle32x4(v125, v125, 1, 3, 5, 7));
        v127 = v_fadd32x4(v_shuffle32x4(v126, v126, 0, 2, 4, 6), v_shuffle32x4(v126, v126, 1, 3, 5, 7));
        v128 = rsqrtps(v127);
        v129 = v_shuffle32x4(v118 ^ u128(0x8000000080000000, 0x8000000080000000), v118, 0, 1, 2, 7);
        v130 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v128, v128), v127), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v128, v128), v114);
        v131 = v_shuffle32x4(v129, v129, 1, 2, 4, 7);
        v132 = v_fneg32x4(v_shuffle32x4(v129, v129, 2, 0, 5, 7));
        v133 = v_fmuladd32x4(v132, v_shuffle32x4(v130, v130, 1, 2, 4, 7), v_fmul32x4(v131, v_shuffle32x4(v130, v130, 2, 0, 5, 7)));
        v134 = v_fadd32x4(v133, v133);
        v135 = v_shuffle32x4(v123, v123, 1, 2, 4, 7);
        v136 = v_fadd32x4(v_fmuladd32x4(v134, v_shuffle32x4(v118, v118, 3, 3, 7, 7), v130), v_fmuladd32x4(v132, v_shuffle32x4(v134, v134, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v134, v134, 2, 0, 5, 7), v131)));
        v137 = v_fneg32x4(v_shuffle32x4(v123, v123, 2, 0, 5, 7));
        v138 = v_fmuladd32x4(v137, v_shuffle32x4(v136, v136, 1, 2, 4, 7), v_fmul32x4(v135, v_shuffle32x4(v136, v136, 2, 0, 5, 7)));
        v139 = v_fadd32x4(v138, v138);
        v140 = v_fadd32x4(v_fmuladd32x4(v139, v_shuffle32x4(v123, v123, 3, 3, 7, 7), v136), v_fmuladd32x4(v137, v_shuffle32x4(v139, v139, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v139, v139, 2, 0, 5, 7), v135)));
        if ((uint8_t)sub_14526cbc0(((void *)(*(uint64_u *)&local_7778[15184]))) == 0) {
            v113 = sub_140026c90(((void *)(*(uint64_u *)&local_7778[15184])));
            if ((uint8_t)v113 == 0) goto L_b33;
            v141 = ((struct s_1408c7210_51 *)(*(ptr_u *)&local_7778[15184]));
            v142 = *(uint8_t *)(sub_14139c410(((struct class_146696f80 *)(*(uint64_u *)(v141->f0x3b30_64 + 8)))) + 72);
            *(ptr_u *)&local_7988[8] = v141;
            *(uint8_t *)&local_7988[16] = v142;
            *(ptr_u *)local_7988 = (void *)&g_14669db98;
            v143 = a1->f0x120_32;
            v144 = *(uint128_t *)(((char *)((void *)a1)) + 208);
            v145 = a1->f0x138_32;
            local_78e8 = v140;
            local_7998 = v145;
            local_78d8 = v144;
            v146 = (uint64_t)local_7988;
            v147 = (uint64_t)&local_78e8;
            v148 = (uint64_t)&local_78d8;
            v149 = ((struct class_14669b1f0 *)((struct class_14669b1f0 *)v146))->vf1(((void *)(v147)), ((void *)(v148)), v143, local_7998);
            v150 = (uint8_t)v149 << 4;
            a1->f0x150_8 = (a1->f0x150_8 & 0xef) | v150;
            v113 = (v149 & 0xffffffffffffff00) | v150;
            goto L_b33;
        }
        v151 = ((struct s_1408c7210_41 *)(*(ptr_u *)&local_7778[15184]));
        v152 = *(uint8_t *)(sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(v151->f0x3b30_64 + 8)))) + 140);
        *(ptr_u *)&local_7988[8] = v151;
        *(uint8_t *)&local_7988[16] = v152;
        *(ptr_u *)local_7988 = (void *)&g_14669b1f0;
        v153 = a1->f0x120_32;
        v154 = *(uint128_t *)(((char *)((void *)a1)) + 208);
        v155 = a1->f0x138_32;
        local_78c8 = v140;
        local_7998 = v155;
        local_78b8 = v154;
        v156 = (uint64_t)local_7988;
        v157 = (uint64_t)&local_78c8;
        v158 = (uint64_t)&local_78b8;
    } else {
        if (((uint8_t)v113 & 1) != 0) goto L_b33;
        if (__builtin_expect(!!((uint8_t)sub_14526cbc0(((void *)(*(uint64_u *)&local_7778[15184]))) == 0), 1)) {
            v113 = sub_140026c90(((void *)(*(uint64_u *)&local_7778[15184])));
            if ((uint8_t)v113 == 0) goto L_b33;
            v159 = ((struct s_1408c7210_46 *)(*(ptr_u *)&local_7778[15184]));
            v160 = *(uint8_t *)(sub_14139c410(((struct class_146696f80 *)(*(uint64_u *)(v159->f0x3b30_64 + 8)))) + 72);
            *(ptr_u *)&local_7988[8] = v159;
            *(uint8_t *)&local_7988[16] = v160;
            *(ptr_u *)local_7988 = (void *)&g_14669db98;
            v161 = a1->f0x120_32;
            v162 = a1->f0x138_32;
            local_7878 = *(uint128_t *)(((char *)((void *)a1)) + 208);
            sub_1408c82b0(a1, &local_7898, ((struct s_1408c82b0_2 *)(local_7778)));
            v163 = local_7898;
            local_7998 = v162;
            v164 = v_shuffle32x4(v_fmul32x4(v163, v163), 0, 0, 1, 2, 7);
            v165 = v_fadd32x4(v_shuffle32x4(v164, v164, 0, 2, 4, 6), v_shuffle32x4(v164, v164, 1, 3, 5, 7));
            v166 = v_fadd32x4(v_shuffle32x4(v165, v165, 0, 2, 4, 6), v_shuffle32x4(v165, v165, 1, 3, 5, 7));
            v167 = rsqrtps(v166);
            local_7888 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v167, v167), v166), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v167, v167), v163);
            v168 = (uint64_t)local_7988;
            v169 = (uint64_t)&local_7888;
            v170 = (uint64_t)&local_7878;
            v171 = ((struct class_14669b1f0 *)((struct class_14669b1f0 *)v168))->vf1(((void *)(v169)), ((void *)(v170)), v161, local_7998);
            v172 = (uint8_t)v171 << 4;
            a1->f0x150_8 = (a1->f0x150_8 & 0xef) | v172;
            v113 = (v171 & 0xffffffffffffff00) | v172;
            goto L_b33;
        }
        v173 = ((struct s_1408c7210_36 *)(*(ptr_u *)&local_7778[15184]));
        v174 = *(uint8_t *)(sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(v173->f0x3b30_64 + 8)))) + 140);
        *(ptr_u *)&local_7988[8] = v173;
        *(uint8_t *)&local_7988[16] = v174;
        *(ptr_u *)local_7988 = (void *)&g_14669b1f0;
        v153 = a1->f0x120_32;
        v175 = a1->f0x138_32;
        local_7848 = *(uint128_t *)(((char *)((void *)a1)) + 208);
        sub_1408c82b0(a1, &local_7868, ((struct s_1408c82b0_2 *)(local_7778)));
        v176 = local_7868;
        local_7998 = v175;
        v177 = v_shuffle32x4(v_fmul32x4(v176, v176), 0, 0, 1, 2, 7);
        v178 = v_fadd32x4(v_shuffle32x4(v177, v177, 0, 2, 4, 6), v_shuffle32x4(v177, v177, 1, 3, 5, 7));
        v179 = v_fadd32x4(v_shuffle32x4(v178, v178, 0, 2, 4, 6), v_shuffle32x4(v178, v178, 1, 3, 5, 7));
        v180 = rsqrtps(v179);
        local_7858 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v180, v180), v179), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v180, v180), v176);
        v156 = (uint64_t)local_7988;
        v157 = (uint64_t)&local_7858;
        v158 = (uint64_t)&local_7848;
    }
    v181 = ((struct class_14669b1f0 *)((struct class_14669b1f0 *)v156))->vf1(((void *)(v157)), ((void *)(v158)), v153, local_7998);
    v182 = (uint8_t)v181 << 4;
    a1->f0x150_8 = (a1->f0x150_8 & 0xef) | v182;
    v113 = (v181 & 0xffffffffffffff00) | v182;
L_b33:
    v183 = *(ptr_u *)&local_3c18[15184];
    if (v183 != NULL) {
        v113 = VCALL(v183, 0)(v183, 0);
    }
    v184 = *(ptr_u *)&local_7778[15184];
    if (v184 != NULL) {
        v113 = VCALL(v184, 0)(v184, 0);
    }
    return v113;
}

int32_t class_14669b1f0::vf1(void *a2, void *a3, uint128_t a4, uint32_t a5)
{
    uint32_t v1;
    uint128_t local_28;
    uint128_t local_18;

    v1 = a5;
    local_18 = *(uint128_t *)a3;
    local_28 = *(uint128_t *)a2;
    return this->sub_1408c9df0(((uint64_t)(&local_28)), ((uint64_t)(&local_18)), a4, v1);
}

uint128_t sub_1408c80d0(void *a1, void *a2)
{
    uint128_t v1;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    local_78 = *(uint128_t *)a2;
    sub_1408c85d0(&local_38, ((struct s_140005030_32 *)(&local_78)));
    local_68 = *(uint128_t *)a2;
    sub_1408c8770(((struct s_140014c20_0 *)(&local_68)), &local_48, &local_58);
    v1 = v_shuffle32x4(v_shuffle32x4(local_38, local_58, 0, 4, 1, 5), local_48, 0, 4, 1, 5);
    *(uint128_t *)a1 = v1;
    return v1;
}

uint64_t sub_1408c8140(struct s_1408c8140_0 *a1, void *a2, uint32_t a3)
{
    uint32_t v1, v5;
    struct s_1408c8140_33 *v2;
    uint64_t v3, v6;
    struct s_1408c8140_34 *v4;
    uint8_t local_68[32];
    uint8_t local_48[12];
    uint8_t local_38[12];

    if ((uint16_t)sub_14536c1f0(((void *)(*(uint64_u *)(a1->f0x3b30_64 + 16)))) != 0) {
        VCALL(a2, 6)(a2, local_38, 0);
        VCALL(a1, 6)(a1, local_48, 0);
        v1 = *(uint32_u *)&local_38[8];
        v2 = ((struct s_14001bfc0_32 *)(*(ptr_u *)local_38));
        if (__builtin_expect(!!(v1 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v2->f0x8_64)))), 0)) {
            *(uint64_u *)local_68 = 0;
            *(uint64_u *)&local_68[8] = 0x3f80000000000000;
            *(uint128_t *)&local_68[16] = 0;
        } else {
            v3 = VCALL(v2, 30)(v2, v1);
            VCALL(v2, 34)(v2, (uint32_t)v3, local_68);
        }
        sub_144df0d70(((struct class_146696f80 *)(*(uint64_u *)local_48)), *(uint32_u *)&local_48[8], local_68);
        sub_14540eb20(a1, ((uint64_t)a3 & 0xffffffffffffff00) | ((uint8_t)a3 ^ 1));
    }
    sub_1408c8c30(a1, a2, 0);
    VCALL(a1, 3)(a1, local_38, 0);
    VCALL(a2, 3)(a2, local_48, 0);
    v4 = ((struct s_14001bfc0_32 *)(*(ptr_u *)local_48));
    v5 = *(uint32_u *)&local_48[8];
    if (v5 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v4->f0x8_64)))) {
        *(uint64_u *)local_68 = 0;
        *(uint64_u *)&local_68[8] = 0x3f80000000000000;
        *(uint128_t *)&local_68[16] = 0;
    } else {
        v6 = VCALL(v4, 30)(v4, v5);
        VCALL(v4, 34)(v4, (uint32_t)v6, local_68);
    }
    return sub_144df0d70(((struct class_146696f80 *)(*(uint64_u *)local_38)), *(uint32_u *)&local_38[8], local_68);
}

uint64_t sub_1408c82b0(struct class_146697fb0 *a1, void *a2, struct s_1408c82b0_2 *a3)
{
    uint64_t rax;
    uint128_t v1, v5, v6, v7, v8, v9, v10, v11, v12, v13, v16, v18, v19, v20, v21, v22, v23, v24, v25,
        v26, v27, v28, v29, v30, v31, v32, v33, v34, v35;
    void *v2;
    uint8_t v3;
    uint64_t v4, v17;
    struct s_1408c82b0_32 *v14;
    uint32_t v15;
    uint8_t local_c8[64];
    uint8_t local_80[12];
    uint8_t local_70[24];

    v1 = *(uint128_t *)(((char *)((void *)a1)) + 256);
    v2 = (void *)a3->f0x3b50_64;
    v3 = a1->f0x150_8;
    if (__builtin_expect(!!((v3 & 4) != 0), 0)) {
        if ((v3 & 2) != 0) {
            v4 = (rax & 0xffffffffffffff00) | v3;
            *(uint128_t *)a2 = v1;
            return v4;
        }
        v4 = VCALL(v2, 17)(v2, local_c8);
        v5 = *(uint128_t *)local_c8;
        v6 = *(uint128_t *)&local_c8[32];
        v7 = *(uint128_t *)&local_c8[16];
        v8 = v_shuffle32x4(v5, v6, 0, 4, 1, 5);
        v9 = v_shuffle32x4(v7, 0, 0, 4, 1, 5);
        v10 = (uint32_t)v1;
        v11 = v_shuffle32x4(v8, v9, 2, 6, 3, 7);
        v12 = v_fmul32x4(v_shuffle32x4(v8, v9, 0, 4, 1, 5), v_shuffle32x4(v10, v10, 0, 0, 0, 0));
        v13 = v_shuffle32x4(v_shuffle32x4(v5, v6, 2, 6, 3, 7), v_shuffle32x4(v7, 0, 2, 6, 3, 7), 0, 4, 1, 5);
    } else {
        ((struct class_1462feb60 *)((struct class_1462feb60 *)local_70))->ctor(a3);
        sub_14505efe0(((struct class_14669edf0 *)(local_70)), ((struct s_144dfbe50_1 *)(local_80)), 0);
        v14 = ((struct s_14001bfc0_32 *)(*(ptr_u *)local_80));
        v15 = *(uint32_u *)&local_80[8];
        v4 = sub_144e05fa0(((struct class_146699e40 *)(v14->f0x8_64)));
        if (v15 == (uint32_t)v4) {
            v16 = 0;
        } else {
            v17 = VCALL(v14, 30)(v14, v15);
            v4 = VCALL(v14, 33)(v14, (uint32_t)v17, local_c8);
            v16 = *(uint128_t *)&local_c8[16];
        }
        if ((a1->f0x150_8 & 2) != 0) {
            v1 = v_fsub32x4(v1, v16);
            *(uint128_t *)a2 = v1;
            return v4;
        }
        VCALL(v2, 17)(v2, local_c8);
        v18 = *(uint128_t *)&local_c8[16];
        v19 = *(uint128_t *)&local_c8[32];
        v20 = *(uint128_t *)&local_c8[48];
        v21 = v_fmul32x4(v_fadd32x4(v_shuffle32x4(v18, v_shuffle32x4(v19, v18, 3, 0, 7, 4), 3, 3, 4, 6), u128(0x3f8000003f800000, 0x3f8000003f800000)), v16);
        v22 = (uint32_t)v21;
        v23 = v_fmuladd32x4(v19, v_shuffle32x4(v21, v21, 2, 2, 6, 6), v_fmuladd32x4(v18, v_shuffle32x4(v21, v21, 1, 1, 5, 5), v_fmuladd32x4(v_shuffle32x4(v22, v22, 0, 0, 0, 0), *(uint128_u *)local_c8, v20)));
        v24 = v_shuffle32x4(v23, v20, 0, 1, 2, 7);
        v25 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
        v26 = v_fround_rtz32x4(v_fmul32x4(v24, v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v25), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v25, v25)));
        v27 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v26));
        v28 = v_shuffle32x4(v_shuffle32x4(v23, v_fmuladd32x4(v_fneg32x4(v26), u128(0x4200000042000000, 0x4200000042000000), v24), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v27, v27, 0, 0, 0, 0), v20), 0, 1, 2, 7);
        v29 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v28, v28, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v1 = v_fadd32x4(v1, v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v29, v29, 1, 3)), 0x4200000042000000, v_fneg32x4(v28)));
        v4 = VCALL(v2, 17)(v2, local_c8, v20, v26);
        v30 = *(uint128_t *)local_c8;
        v31 = *(uint128_t *)&local_c8[32];
        v32 = *(uint128_t *)&local_c8[16];
        v33 = v_shuffle32x4(v30, v31, 0, 4, 1, 5);
        v34 = v_shuffle32x4(v32, 0, 0, 4, 1, 5);
        v35 = (uint32_t)v1;
        v11 = v_shuffle32x4(v33, v34, 2, 6, 3, 7);
        v12 = v_fmul32x4(v_shuffle32x4(v35, v35, 0, 0, 0, 0), v_shuffle32x4(v33, v34, 0, 4, 1, 5));
        v13 = v_shuffle32x4(v_shuffle32x4(v30, v31, 2, 6, 3, 7), v_shuffle32x4(v32, 0, 2, 6, 3, 7), 0, 4, 1, 5);
    }
    v1 = v_fmuladd32x4(v13, v_shuffle32x4(v1, v1, 2, 2, 6, 6), v_fmuladd32x4(v11, v_shuffle32x4(v1, v1, 1, 1, 5, 5), v12));
    *(uint128_t *)a2 = v1;
    return v4;
}

void class_1462feb60::ctor(struct s_1408c82b0_2 *a2)
{
    uint64_t v1, v3;
    struct s_1408c8520_32 *v2, *v4;
    struct s_1408c8520_35 *v5;
    uint8_t v6;
    struct s_1408c8520_34 *v7;

    v1 = ((uint64_t)(sub_14526cbc0(((void *)(a2->f0x3b50_64)))));
    v2 = (struct s_1408c8520_32 *)a2->f0x3b50_64;
    if (__builtin_expect(!!((uint8_t)v1 == 0), 0)) {
        v3 = sub_140026c90(v2);
        v4 = (struct s_1408c8520_32 *)a2->f0x3b50_64;
        if ((uint8_t)v3 == 0) {
            VCALL(v4, 9)(v4, this, 0); return;
        }
        v5 = (struct s_1408c8520_35 *)sub_14139c410(((struct class_146696f80 *)(*(uint64_u *)(v4->f0x3b30_64 + 8))));
        v6 = v5->f0x48_8;
        this->vt = ((struct class_1462feb60_vtbl *)((void *)&g_1462feb60));
        this->f0x8_64 = (uint64_t)v4;
    } else {
        v7 = (struct s_1408c8520_34 *)sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(v2->f0x3b30_64 + 8))));
        v6 = v7->f0x8c_8;
        this->vt = ((struct class_1462feb60_vtbl *)((void *)&g_1462feb60));
        this->f0x8_64 = (uint64_t)v2;
    }
    this->f0x10_8 = v6;
    return;
}

uint128_t sub_1408c85d0(void *a1, struct s_1408c85d0_1 *a2)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14;

    v1 = a2->f0x0_32;
    v2 = v_shuffle32x4(v1, v1, 0, 0, 0, 0);
    v3 = a2->f0x4_32;
    v4 = v_shuffle32x4(v3, v3, 0, 0, 0, 0);
    v5 = rcpps(v2);
    v6 = v2 ^ u128(0x8000000080000000, 0x8000000080000000);
    v7 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v2, v5, u128(0xbf800000bf800000, 0xbf800000bf800000))), v5, v5), v4);
    v8 = rcpps(v7);
    v9 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v7 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
    v10 = v_select32x4(v9, v_fmuladd32x4(v_fmuladd32x4(v7, v8, u128(0xbf800000bf800000, 0xbf800000bf800000)), v8, v_fneg32x4(v8)), v7);
    v11 = v_fmul32x4(v10, v10);
    v12 = v_fmul32x4(v11, v11);
    v13 = v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v12, v12), v10), v_fmuladd32x4(v11, v_fmuladd32x4(v11, v_fmuladd32x4(v11, v_fmuladd32x4(v11, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v11, v10), v_fmuladd32x4(v11, v_fmuladd32x4(v11, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(v9 & ((v7 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb)), v10)));
    v14 = v_select32x4(v_fcmp_oeq32x4(v2, v6), v_select32x4(v_fcmp_olt32x4(0, v4), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v2, v6), v_fadd32x4(v13, v_select32x4(v_fcmp_olt32x4(v4, 0), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v13));
    *(uint128_t *)a1 = v14;
    return v14;
}

uint128_t sub_1408c8770(struct s_1408c8770_0 *a1, void *a2, void *a3)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14;

    v1 = *(uint128_t *)a1;
    v2 = v_shuffle32x4(v_fmul32x4(v1, v1), 0, 0, 1, 2, 7);
    v3 = v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7));
    v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    v5 = rsqrtps(v4);
    v6 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v4) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v5, v5), v4), u128(0x3f0000003f000000, 0x3f0000003f000000)), v5, v5), v4);
    v7 = rcpps(v6);
    *(uint128_t *)a3 = v6;
    v8 = a1->f0x8_32;
    v9 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fcmp_une32x4(v6, v6 ^ u128(0x8000000080000000, 0x8000000080000000)) & v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v6, v7, u128(0xbf800000bf800000, 0xbf800000bf800000))), v7, v7), v_shuffle32x4(v8, v8, 0, 0, 0, 0)), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v10 = v9 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    v11 = v_fsub32x4(u128(0x3f8000013f800001, 0x3f8000013f800001), v10);
    v12 = v_fmul32x4(v_fmul32x4(v9, v9), v10);
    v13 = rsqrtps(v11);
    v14 = v_fmul32x4(v_fmuladd32x4(v12, v_fmuladd32x4(v10, v_fmuladd32x4(v10, u128(0x3e6632463e663246, 0x3e6632463e663246), u128(0xbf983f2fbf983f2f, 0xbf983f2fbf983f2f)), u128(0x3fb584853fb58485, 0x3fb584853fb58485)), v_fmuladd32x4(v10, v_fmuladd32x4(v10, u128(0x400b1889400b1889, 0x400b1889400b1889), u128(0xc0d1360ec0d1360e, 0xc0d1360ec0d1360e)), u128(0x40af6ad840af6ad8, 0x40af6ad840af6ad8))), v9);
    *(uint128_t *)a2 = v_fmuladd32x4(v_fmul32x4(v_fmuladd32x4(v12, v_fmuladd32x4(v10, v_fmuladd32x4(v10, u128(0xbd6dd42dbd6dd42d, 0xbd6dd42dbd6dd42d), u128(0x3f1dd7b63f1dd7b6, 0x3f1dd7b63f1dd7b6)), u128(0xbfaf4418bfaf4418, 0xbfaf4418bfaf4418)), v_fmuladd32x4(v10, v_fmuladd32x4(v10, u128(0xbed65553bed65553, 0xbed65553bed65553), u128(0x408980bd408980bd, 0x408980bd408980bd)), u128(0xc08f6ad9c08f6ad9, 0xc08f6ad9c08f6ad9))), v_fmuladd32x4(v10, v9, v_fneg32x4(v9))), v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v11, u128(0x3f0000003f000000, 0x3f0000003f000000)), v_fmul32x4(v13, v13), u128(0xbf000000bf000000, 0xbf000000bf000000)), v13, v_fneg32x4(v13)), v14);
    return v14;
}

void sub_1408c8940(struct s_1408c8940_0 *a1)
{
    uint8_t local_38[40];

    sub_1408c8980(((struct class_146696f80 *)(a1->f0x0_64)), a1->f0x8_32, local_38);
    sub_144df0d70(((struct class_146696f80 *)(a1->f0x0_64)), a1->f0x8_32, local_38);
    return;
}

void sub_1408c8980(struct s_1408c8980_0 *a1, uint32_t a2, void *a3)
{
    struct s_144e05fa0_0 *v1;
    uint64_t v2;
    uint8_t local_24[4];

    v1 = (struct s_144e05fa0_0 *)a1->f0x8_64;
    if (__builtin_expect(!!((uint32_t)sub_144e05fa0(v1) == a2), 0)) {
        *(uint64_u *)a3 = 0;
        *(uint64_u *)(((char *)(a3)) + 8) = 0x3f80000000000000;
        *(uint128_t *)(((char *)(a3)) + 16) = 0;
    } else {
        v2 = VCALL(a1, 30)(a1, a2);
        *(v256_u *)a3 = *(v256_u *)sub_144da1090(v1, (uint32_t)v2, local_24);
    }
    return;
}

void sub_1408c89f0(struct s_1408c89f0_0 *a1, void *a2, void *a3)
{
    struct s_1408c89f0_32 *v1;
    uint128_t v2, v3, v5, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22;
    uint32_t v4;
    uint64_t v6;
    uint128_t local_98;
    uint128_t local_88;

    v1 = (struct s_1408c89f0_32 *)a1->f0x0_64;
    v2 = *(uint128_t *)a3;
    v3 = *(uint128_t *)a2;
    v4 = a1->f0x8_32;
    if (v4 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v1->f0x8_64)))) {
        v5 = u128(0x3f80000000000000, 0x0);
    } else {
        v6 = VCALL(v1, 30)(v1, v4);
        VCALL(v1, 33)(v1, (uint32_t)v6, &local_88);
        v5 = local_88;
    }
    v7 = v_shuffle32x4(v5 ^ u128(0x8000000080000000, 0x8000000080000000), v5, 0, 1, 2, 7);
    v8 = v_shuffle32x4(v7, v7, 1, 2, 4, 7);
    v9 = v_fneg32x4(v_shuffle32x4(v7, v7, 2, 0, 5, 7));
    v10 = v_fmuladd32x4(v9, v_shuffle32x4(v3, v3, 1, 2, 4, 7), v_fmul32x4(v8, v_shuffle32x4(v3, v3, 2, 0, 5, 7)));
    v11 = v_fadd32x4(v10, v10);
    v12 = v_fmul32x4(v2, u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983));
    v13 = (v12 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
    v14 = v_ftosi_rtz32x4(v_fadd32x4(v12, v13));
    v15 = v_sitof32x4(v14);
    v16 = v_fmuladd32x4(v15, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v15, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_fmul32x4(v2, u128(0x3f0000003f000000, 0x3f0000003f000000))));
    v17 = v_fmul32x4(v16, v16);
    v18 = v_fmuladd32x4(v_fmul32x4(v17, v16), v_fmuladd32x4(v17, v_fmuladd32x4(v17, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v16);
    v19 = v14 & u128(0x100000001, 0x100000001);
    v20 = v_fmuladd32x4(v17, v_fmuladd32x4(v17, v_fmuladd32x4(v17, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v21 = v_select32x4(v_eq32x4(v19, 0), v18, v20);
    v22 = v_select32x4(v_sub32x4(0, v19), v18, v20);
    local_98 = v_shuffle32x4(v_fmul32x4(v_select32x4(v_eq32x4(v14 & u128(0x200000002, 0x200000002), 0), v21, v21 ^ u128(0x8000000080000000, 0x8000000080000000)), v_fadd32x4(v_fmuladd32x4(v11, v_shuffle32x4(v5, v5, 3, 3, 7, 7), v3), v_fmuladd32x4(v9, v_shuffle32x4(v11, v11, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v11, v11, 2, 0, 5, 7), v8)))), v_select32x4(v_eq32x4(v_sub32x4(v14, v_eq32x4(v13, v13)) & u128(0x200000002, 0x200000002), 0), v22, v22 ^ u128(0x8000000080000000, 0x8000000080000000)), 0, 1, 2, 7);
    sub_144e067d0(a1, &local_98);
    return;
}

void sub_1408c8c30(struct s_1408c8c30_0 *a1, void *a2, uint8_t a3)
{
    uint32_t v1, v5;
    struct s_1408c8c30_32 *v2;
    uint128_t v3, v7, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25,
        v26, v27, v28, v29, v30, v31, v32, v33, v34, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45,
        v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64,
        v65, v66, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78;
    uint64_t v4, v8;
    struct s_1408c8c30_33 *v6;
    float v35;
    uint8_t local_128[12];
    uint128_t local_118;
    uint8_t local_108[48];

    VCALL(a1, 3)(a1, local_128, 0);
    v1 = *(uint32_u *)&local_128[8];
    v2 = ((struct s_14001bfc0_32 *)(*(ptr_u *)local_128));
    if (v1 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v2->f0x8_64)))) {
        v3 = u128(0x3f80000000000000, 0x0);
    } else {
        v4 = VCALL(v2, 30)(v2, v1);
        VCALL(v2, 33)(v2, (uint32_t)v4, local_108);
        v3 = *(uint128_t *)local_108;
    }
    VCALL(a2, 3)(a2, local_128, 0);
    v5 = *(uint32_u *)&local_128[8];
    v6 = ((struct s_14001bfc0_32 *)(*(ptr_u *)local_128));
    if (v5 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v6->f0x8_64)))) {
        v7 = u128(0x3f80000000000000, 0x0);
    } else {
        v8 = VCALL(v6, 30)(v6, v5);
        VCALL(v6, 33)(v6, (uint32_t)v8, local_108);
        v7 = *(uint128_t *)local_108;
    }
    v9 = v_shuffle32x4(v3, v3, 1, 2, 4, 7);
    v10 = v_fneg32x4(v_shuffle32x4(v3, v3, 2, 0, 5, 7));
    v11 = v_fmuladd32x4(v10, 0x3f800000, v_fmul32x4(u128(0x3f800000, 0x0), v9));
    v12 = v_fadd32x4(v11, v11);
    v13 = v_fadd32x4(v_fmuladd32x4(v12, v_shuffle32x4(v3, v3, 3, 3, 7, 7), 0x3f80000000000000), v_fmuladd32x4(v10, v_shuffle32x4(v12, v12, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v12, v12, 2, 0, 5, 7), v9)));
    v14 = v_shuffle32x4(v7, v7, 1, 2, 4, 7);
    v15 = v_fneg32x4(v_shuffle32x4(v7, v7, 2, 0, 5, 7));
    v16 = v_fmuladd32x4(v15, 0x3f800000, v_fmul32x4(u128(0x3f800000, 0x0), v14));
    v17 = v_fadd32x4(v16, v16);
    v18 = v_fmul32x4(v13, v13);
    v19 = v_fadd32x4(v_fmuladd32x4(v17, v_shuffle32x4(v7, v7, 3, 3, 7, 7), 0x3f80000000000000), v_fmuladd32x4(v15, v_shuffle32x4(v17, v17, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v17, v17, 2, 0, 5, 7), v14)));
    v20 = v_fmul32x4(v19, v19);
    v21 = (uint128_t)as_u32(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7))) * as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7))));
    v22 = v_shuffle32x4(v21, v21, 0, 0, 0, 0);
    v23 = rsqrtps(v22);
    v24 = v_fmul32x4(v19, v13);
    v25 = v_fcmp_ole32x4(0, v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v13, v13, 2, 0, 5, 7)), v_shuffle32x4(v19, v19, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v19, v19, 2, 0, 5, 7), v_shuffle32x4(v13, v13, 1, 2, 4, 7))));
    v26 = (uint32_t)v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
    v27 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v23, v23), v22), u128(0x3f0000003f000000, 0x3f0000003f000000)), v23, v23), v_shuffle32x4(v26, v26, 0, 0, 0, 0)), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v28 = v27 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    v29 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v28);
    v30 = rsqrtps(v29);
    v31 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v29) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v30, v30), v29), u128(0x3f0000003f000000, 0x3f0000003f000000)), v30, v30), v29);
    v32 = v_fmul32x4(v27, v27);
    v33 = v_fmuladd32x4(v_fmul32x4(v32, v32), v_fmuladd32x4(v28, v_fmuladd32x4(v28, v_fmuladd32x4(v28, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v28, v_fmuladd32x4(v28, v_fmuladd32x4(v28, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
    v34 = v_select32x4(v27, v_fmuladd32x4(v_fneg32x4(v33), v31, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v31, v33));
    v35 = as_f32((uint32_t)v_select32x4(v_shuffle64x2(v25, v25, 1, 3), v34, v34 ^ u128(0x8000000080000000, 0x8000000080000000)));
    v36 = (uint128_t)as_u32(v35 * 0.31830987f);
    v37 = v_shuffle32x4(v36, v36, 0, 0, 0, 0);
    v38 = (uint128_t)as_u32(v35 * 0.5f);
    v39 = v_ftosi_rtz32x4(v_fadd32x4(v37, (v37 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
    v40 = v_sitof32x4(v39);
    v41 = v_fmuladd32x4(v40, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v40, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v38, v38, 0, 0, 0, 0)));
    v42 = v_fmul32x4(v41, v41);
    v43 = v_fmuladd32x4(v42, v_fmuladd32x4(v42, v_fmuladd32x4(v42, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v44 = v_fmuladd32x4(v_fmul32x4(v42, v41), v_fmuladd32x4(v42, v_fmuladd32x4(v42, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v41);
    v45 = v39 & u128(0x100000001, 0x100000001);
    v46 = v_select32x4(v_eq32x4(v45, 0), v44, v43);
    v47 = v_select32x4(v_sub32x4(0, v45), v44, v43);
    v48 = v_eq32x4(v39 & u128(0x200000002, 0x200000002), 0);
    v49 = v_select32x4(v48, v46, v46 ^ u128(0x8000000080000000, 0x8000000080000000));
    v50 = v47 ^ u128(0x8000000080000000, 0x8000000080000000);
    v51 = v_shuffle32x4(0, v_shuffle32x4(v49, v_select32x4(v_eq32x4(v_sub32x4(v39, v_eq32x4(v48, v48)) & u128(0x200000002, 0x200000002), 0), v47, v50), 0, 4, 1, 5), 0, 1, 6, 7);
    if (__builtin_expect(!!(a3 != 0), 0)) {
        VCALL(a2, 17)(a2, local_108, v50, v49);
        v52 = *(uint128_t *)&local_108[16];
        v53 = *(uint128_t *)local_108;
        v54 = *(uint128_t *)&local_108[32];
        v55 = v_shuffle32x4(v53, v54, 0, 4, 1, 5);
        v56 = v_shuffle32x4(v52, 0, 0, 4, 1, 5);
        v57 = v_fmuladd32x4(0, v_shuffle32x4(v55, v56, 2, 6, 3, 7), v_fmuladd32x4(0, v_shuffle32x4(v55, v56, 0, 4, 1, 5), v_shuffle32x4(v_shuffle32x4(v53, v54, 2, 6, 3, 7), v_shuffle32x4(v52, 0, 2, 6, 3, 7), 0, 4, 1, 5)));
        v58 = rsqrtps(u128(0x3f8000003f800000, 0x3f8000003f800000));
        v59 = v_shuffle32x4(v_fmul32x4(v57, v57), 0, 0, 1, 2, 7);
        v60 = v_fadd32x4(v_shuffle32x4(v59, v59, 0, 2, 4, 6), v_shuffle32x4(v59, v59, 1, 3, 5, 7));
        v61 = v_fmul32x4(u128(0x3f800000, 0x0), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v58, v58), u128(0x3f8000003f800000, 0x3f8000003f800000)), u128(0x3f0000003f000000, 0x3f0000003f000000)), v58, v58));
        v62 = v_fadd32x4(v_shuffle32x4(v60, v60, 0, 2, 4, 6), v_shuffle32x4(v60, v60, 1, 3, 5, 7));
        v63 = rsqrtps(v62);
        v64 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v63, v63), v62), u128(0x3f0000003f000000, 0x3f0000003f000000)), v63, v63), v57);
        v65 = v_shuffle32x4(v_fmul32x4(v64, v61), 0, 0, 1, 2, 7);
        v66 = v_fadd32x4(v_shuffle32x4(v65, v65, 0, 2, 4, 6), v_shuffle32x4(v65, v65, 1, 3, 5, 7));
        v67 = v_fadd32x4(v_shuffle32x4(v66, v66, 0, 2, 4, 6), v_shuffle32x4(v66, v66, 1, 3, 5, 7));
        if (__builtin_expect(!!((v_fcmp_uge32x4(v_fadd32x4(u128(0xbf800000bf800000, 0xbf800000bf800000), v67) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x358637bd358637bd, 0x358637bd358637bd)) & u128(0x8000000080000000, 0x8000000080000000)) == 0), 0)) {
            v68 = u128(0x3f80000000000000, 0x0);
        } else {
            v69 = v_select32x4(v_fcmp_olt32x4(v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v67) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x358637bd358637bd, 0x358637bd358637bd)), 0x3f80000000000000, v64);
            v70 = v_shuffle32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v61, v61, 2, 0, 5, 7)), v_shuffle32x4(v69, v69, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v69, v69, 2, 0, 5, 7), v_shuffle32x4(v61, v61, 1, 2, 4, 7))), v_fadd32x4(v67, 0x3f800000), 0, 1, 2, 4);
            v71 = v_fmul32x4(v70, v70);
            v72 = v_fadd32x4(v_shuffle32x4(v71, v71, 0, 2, 4, 6), v_shuffle32x4(v71, v71, 1, 3, 5, 7));
            v73 = v_fadd32x4(v_shuffle32x4(v72, v72, 0, 2, 4, 6), v_shuffle32x4(v72, v72, 1, 3, 5, 7));
            v74 = rsqrtps(v73);
            v68 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v74, v74), v73), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v74, v74), v70);
        }
        v75 = v51 ^ u128(0x8000000080000000, 0x8000000080000000);
        v76 = (uint32_t)v68;
        v77 = v_shuffle32x4(v75, v51, 0, 5, 2, 7);
        v78 = v_shuffle32x4(v75, v51, 4, 1, 2, 7);
        v51 = v_fmuladd32x4(v_shuffle32x4(v68, v68, 2, 2, 6, 6), v_shuffle32x4(v78, v78, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v68, v68, 1, 1, 5, 5), v_shuffle64x2(v51, v75, 1, 2), v_fmuladd32x4(v_shuffle32x4(v76, v76, 0, 0, 0, 0), v_shuffle32x4(v77, v77, 3, 2, 5, 4), v_fmul32x4(v51, v_shuffle32x4(v68, v68, 3, 3, 7, 7)))));
    }
    local_118 = v51;
    sub_1408c9240(a1, ((struct s_14007c4d0_32 *)(&local_118)));
    return;
}

void sub_1408c9240(struct s_1408c9240_0 *a1, struct s_1408c9240_1 *a2)
{
    uint64_t v1, v4;
    uint32_t v2;
    uint128_t v3, v5, v6, v7, v8, v9, v10, v11;
    uint128_t local_98;
    uint128_t local_88;

    v1 = 0;
    do {
        v2 = (uint32_t)VCALL(a1, 4)(a1, *(uint32_u *)(g_1466975f0 + v1));
        if (v2 == -1) goto continue_b5;
        if (v2 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(a1->f0x8_64)))) {
            v3 = u128(0x3f80000000000000, 0x0);
        } else {
            v4 = VCALL(a1, 30)(a1, v2);
            VCALL(a1, 33)(a1, (uint32_t)v4, &local_88);
            v3 = local_88;
        }
        v5 = a2->f0xc_32;
        v6 = a2->f0x0_32;
        v7 = v3 ^ u128(0x8000000080000000, 0x8000000080000000);
        v8 = a2->f0x4_32;
        v9 = a2->f0x8_32;
        v10 = v_shuffle32x4(v7, v3, 0, 5, 2, 7);
        v11 = v_shuffle32x4(v7, v3, 4, 1, 2, 7);
        local_98 = v_fmuladd32x4(v_shuffle32x4(v9, v9, 0, 0, 0, 0), v_shuffle32x4(v11, v11, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v8, v8, 0, 0, 0, 0), v_shuffle64x2(v3, v7, 1, 2), v_fmuladd32x4(v_shuffle32x4(v6, v6, 0, 0, 0, 0), v_shuffle32x4(v10, v10, 3, 2, 5, 4), v_fmul32x4(v_shuffle32x4(v5, v5, 0, 0, 0, 0), v3))));
        sub_144df2390(a1, v2, &local_98);
    continue_b5:
        v1 = v1 + 4;
    } while (v1 != 32);
    return;
}

uint64_t sub_1408c9370(struct class_146697fb0 *a1, struct s_1408c9370_1 *a2, struct s_1408c9370_2 *a3)
{
    uint64_t rax;
    void *v1;
    int8_t v2;
    uint128_t v3, v4, v5, v6, v7, v8, v9, v11, v14, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25,
        v26, v27, v28, v29, v30;
    uint64_t v10, v15;
    struct s_1408c9370_32 *v12;
    uint32_t v13;
    uint8_t local_e8[64];
    uint8_t local_a0[12];
    uint8_t local_90[24];

    v1 = (void *)a2->f0x3b50_64;
    v2 = a1->f0x150_8;
    if (__builtin_expect(!!((v2 & 4) != 0), 0)) {
        v3 = *(uint128_t *)a3;
        v4 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
        v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
        v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
        v7 = rsqrtps(v6);
        v8 = v_fmul32x4(v7, v7);
        v9 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v8, v6), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v7, v7), v3);
        if ((v2 & 2) == 0) {
            v10 = VCALL(v1, 17)(v1, local_e8, v7, v8);
            v11 = (uint32_t)v9;
            v9 = v_fmuladd32x4(v_shuffle32x4(v9, v9, 2, 2, 6, 6), *(uint128_u *)&local_e8[32], v_fmuladd32x4(v_shuffle32x4(v9, v9, 1, 1, 5, 5), *(uint128_u *)&local_e8[16], v_fmul32x4(v_shuffle32x4(v11, v11, 0, 0, 0, 0), *(uint128_u *)local_e8)));
        } else {
            v10 = (rax & 0xffffffffffffff00) | v2;
        }
    } else {
        ((struct class_1462feb60 *)((struct class_1462feb60 *)local_90))->ctor(a2);
        sub_14505efe0(((struct class_14669edf0 *)(local_90)), ((struct s_144dfbe50_1 *)(local_a0)), 0);
        v12 = ((struct s_14001bfc0_32 *)(*(ptr_u *)local_a0));
        v13 = *(uint32_u *)&local_a0[8];
        v10 = sub_144e05fa0(((struct class_146699e40 *)(v12->f0x8_64)));
        if (v13 == (uint32_t)v10) {
            v14 = 0;
        } else {
            v15 = VCALL(v12, 30)(v12, v13);
            v10 = VCALL(v12, 33)(v12, (uint32_t)v15, local_e8);
            v14 = *(uint128_t *)&local_e8[16];
        }
        if ((a1->f0x150_8 & 2) != 0) {
            v9 = v_fadd32x4(v14, *(uint128_u *)a3);
        } else {
            VCALL(v1, 17)(v1, local_e8);
            v16 = *(uint128_t *)&local_e8[16];
            v17 = *(uint128_t *)&local_e8[32];
            v18 = *(uint128_t *)&local_e8[48];
            v19 = a3->f0x0_32;
            v20 = a3->f0x4_32;
            v21 = a3->f0x8_32;
            v22 = v_fmul32x4(v_fadd32x4(v_shuffle32x4(v16, v_shuffle32x4(v17, v16, 3, 0, 7, 4), 3, 3, 4, 6), u128(0x3f8000003f800000, 0x3f8000003f800000)), v14);
            v23 = (uint32_t)v22;
            v24 = v_fmuladd32x4(v17, v_shuffle32x4(v22, v22, 2, 2, 6, 6), v_fmuladd32x4(v16, v_shuffle32x4(v22, v22, 1, 1, 5, 5), v_fmuladd32x4(v_shuffle32x4(v23, v23, 0, 0, 0, 0), *(uint128_u *)local_e8, v18)));
            v25 = v_shuffle32x4(v24, v18, 0, 1, 2, 7);
            v26 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
            v27 = v_fround_rtz32x4(v_fmul32x4(v25, v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v26), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v26, v26)));
            v28 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v27));
            v29 = v_shuffle32x4(v_shuffle32x4(v24, v_fmuladd32x4(v_fneg32x4(v27), u128(0x4200000042000000, 0x4200000042000000), v25), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v28, v28, 0, 0, 0, 0), v18), 0, 1, 2, 7);
            v30 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v29, v29, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v10 = VCALL(v1, 17)(v1, local_e8, v18, v27);
            v9 = v_fadd32x4(v_fmuladd32x4(v_shuffle64x2(v30, v30, 1, 3), 0x4200000042000000, v29), v_fmuladd32x4(v_shuffle32x4(v21, v21, 0, 0, 0, 0), *(uint128_u *)&local_e8[32], v_fmuladd32x4(v_shuffle32x4(v20, v20, 0, 0, 0, 0), *(uint128_u *)&local_e8[16], v_fmul32x4(v_shuffle32x4(v19, v19, 0, 0, 0, 0), *(uint128_u *)local_e8))));
        }
    }
    *(uint128_t *)(((char *)((void *)a1)) + 256) = v9;
    return v10;
}

uint128_t sub_1408c95f0(void *a1, struct s_1408c95f0_1 *a2)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20,
        v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37;

    v1 = a2->f0x4_32;
    v2 = v_shuffle32x4(v1, v1, 0, 0, 0, 0);
    v3 = (uint128_t)as_u32(as_f32((uint32_t)v2) * -0.63661975f);
    v4 = v_shuffle32x4(v3, v3, 0, 0, 0, 0);
    v5 = v_ftosi_rtz32x4(v_fadd32x4(v4, (v4 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
    v6 = v_sitof32x4(v5);
    v7 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v6, v_fneg32x4(v_fmuladd32x4(v_fneg32x4(v6), u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v2)));
    v8 = v_fmul32x4(v7, v7);
    v9 = v_fmuladd32x4(v_fmul32x4(v8, v7), v_fmuladd32x4(v8, v_fmuladd32x4(v8, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v7);
    v10 = v5 & u128(0x100000001, 0x100000001);
    v11 = v_fmuladd32x4(v8, v_fmuladd32x4(v8, v_fmuladd32x4(v8, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v12 = v_select32x4(v_eq32x4(v10, 0), v9, v11);
    v13 = v_select32x4(v_sub32x4(0, v10), v9, v11);
    v14 = v_eq32x4(v12, v12);
    v15 = (uint128_t)as_u32(a2->f0x0_f32 * 0.63661975f);
    v16 = v_shuffle32x4(v15, v15, 0, 0, 0, 0);
    v17 = a2->f0x0_32;
    v18 = v_ftosi_rtz32x4(v_fadd32x4(v16, (v16 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
    v19 = v_sitof32x4(v18);
    v20 = v18 & u128(0x100000001, 0x100000001);
    v21 = v_fmuladd32x4(v19, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v19, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v17, v17, 0, 0, 0, 0)));
    v22 = v_fmul32x4(v21, v21);
    v23 = v_fmuladd32x4(v22, v_fmuladd32x4(v22, v_fmuladd32x4(v22, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v24 = v_fmuladd32x4(v_fmul32x4(v22, v21), v_fmuladd32x4(v22, v_fmuladd32x4(v22, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v21);
    v25 = v_select32x4(v_eq32x4(v20, 0), v24, v23);
    v26 = v_select32x4(v_sub32x4(0, v20), v24, v23);
    v27 = a2->f0x8_32;
    v28 = v_fmul32x4(v_select32x4(v_eq32x4(v_sub32x4(v5, v14) & u128(0x200000002, 0x200000002), 0), v13, v13 ^ u128(0x8000000080000000, 0x8000000080000000)), v27);
    v29 = v_fmul32x4(v_select32x4(v_eq32x4(v5 & u128(0x200000002, 0x200000002), 0), v12, v12 ^ u128(0x8000000080000000, 0x8000000080000000)), v27);
    v30 = v_shuffle32x4(v28, v28, 2, 3, 4, 7);
    v31 = v_fsub32x4(v30, v29);
    v32 = v_shuffle32x4(v_shuffle32x4(v_fadd32x4(v29, v30), v27, 2, 1, 5, 7), v31, 0, 2, 4, 5);
    v33 = v_fmul32x4(v32, v_select32x4(v_eq32x4(v_sub32x4(v18, v14) & u128(0x200000002, 0x200000002), 0), v26, v26 ^ u128(0x8000000080000000, 0x8000000080000000)));
    v34 = v_fmul32x4(v32, v_select32x4(v_eq32x4(v18 & u128(0x200000002, 0x200000002), 0), v25, v25 ^ u128(0x8000000080000000, 0x8000000080000000)));
    v35 = v_shuffle32x4(v33, v33, 1, 0, 7, 7);
    v36 = v_fadd32x4(v35, v34);
    v37 = v_shuffle32x4(v_shuffle32x4(v_fsub32x4(v35, v34), v36, 0, 4, 1, 5), v_shuffle32x4(v31, v36, 0, 1, 5, 7), 2, 1, 4, 6);
    *(uint128_t *)a1 = v37;
    return v37;
}

int32_t sub_1408c98b0(struct class_146697fb0 *a1, struct s_1408c98b0_1 *a2, void *a3)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20,
        v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v43, v44, v45, v46, v47, v48,
        v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61;
    void *v34;
    struct s_1408c98b0_35 *v35;
    struct s_1408c98b0_36 *v36;
    uint8_t v37, v39, v41;
    uint32_t v38, v40;
    float v42;
    uint128_t local_a8;
    uint128_t local_98;

    v1 = *(uint128_t *)a3;
    v2 = *(uint128_t *)(((char *)(a3)) + 16);
    v3 = *(uint128_t *)(((char *)(a3)) + 32);
    sub_1408c82b0(a1, &local_a8, a2);
    v4 = local_a8;
    v5 = v_shuffle32x4(v3, v3, 2, 0, 5, 7);
    v6 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
    v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
    v9 = rsqrtps(v8);
    v10 = v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v8), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v9, v9), v8), u128(0x3f0000003f000000, 0x3f0000003f000000)), v9, v9), v4), 0x3f800000);
    v11 = v_shuffle32x4(v3, v3, 1, 2, 4, 7);
    v12 = v_fmuladd32x4(v_fneg32x4(v5), v_shuffle32x4(v10, v10, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v10, v10, 2, 0, 5, 7), v11));
    v13 = v_fmuladd32x4(v_fneg32x4(v11), v_shuffle32x4(v12, v12, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v12, v12, 1, 2, 4, 7), v5));
    v14 = v_shuffle32x4(v_fmul32x4(v13, v13), 0, 0, 1, 2, 7);
    v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
    v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
    v17 = rsqrtps(v16);
    v18 = v_fcmp_olt32x4(0, v16) & v_fmul32x4(v13, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v17, v17), v16), u128(0x3f0000003f000000, 0x3f0000003f000000)), v17, v17));
    v19 = v_shuffle32x4(v_fmul32x4(v18, v2), 0, 0, 1, 2, 7);
    v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
    v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
    if (!(1.0f > as_f32((uint32_t)v21))) {
        v22 = 0x40490fdb;
    } else if (!(as_f32((uint32_t)v21) > -1.0f)) {
        v22 = 0;
    } else {
        v22 = acosf(v21 ^ u128(0x8000000080000000, 0x8000000080000000));
    }
    if (__builtin_expect(!!(as_f32((uint32_t)v22) > a1->f0x128_f32), 0)) {
        v23 = v_shuffle32x4(v_fmul32x4(v18, v1), 0, 0, 1, 2, 7);
        v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
        v25 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7)), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v26 = v25 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
        v27 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v26);
        v28 = rsqrtps(v27);
        v29 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v27) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v28, v28), v27), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v28, v28), v27);
        v30 = v_fmul32x4(v25, v25);
        v31 = v_fmuladd32x4(v_fmul32x4(v30, v30), v_fmuladd32x4(v26, v_fmuladd32x4(v26, v_fmuladd32x4(v26, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v26, v_fmuladd32x4(v26, v_fmuladd32x4(v26, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
        v32 = v_select32x4(v25, v_fmuladd32x4(v_fneg32x4(v31), v29, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v31, v29));
        if ((uint8_t)sub_14526cbc0(((void *)(a2->f0x3b50_64))) == 0) {
            v33 = 0;
        } else {
            v34 = *(ptr_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152);
            v35 = (struct s_1408c98b0_35 *)sub_1415cab80(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)(((char *)(v34)) + ((uint64_t)*(uint8_t *)(((char *)(v34)) + *(uint8_t *)&g_14a952378 + 192) << 3) + 16) + 40))));
            v36 = (struct s_1408c98b0_36 *)v35->f0x30_64;
            if (v36 == NULL) {
                v33 = 0;
            } else if (v36->f0xdd_8 != 0) {
                v33 = 0x3f4ccccd;
            } else {
                v33 = 0;
            }
        }
        v37 = a1->f0x12c_8;
        v38 = (uint32_t)v_fcmp_uge32x4(insert128(v33, as_u32(as_f32((uint32_t)v33) + 1.3707963f), 0, 32), v32) | (uint32_t)v_fcmp_uge32x4(v32, insert128(v33, as_u32(as_f32((uint32_t)v33) + 1.7707964f), 0, 32));
        if (__builtin_expect(!!((((v37 == 0) | (uint8_t)v38) & 1) == 0), 0)) {
            v39 = v37;
            v40 = 0;
        } else {
            v41 = 2 - (as_f32((uint32_t)v33) + 1.5707964f > as_f32((uint32_t)v32));
            if (v37 != v41) {
                v40 = ((uint64_t)&local_a8 & 0xffffffffffffff00) | (((a1->f0x150_8 & 0x20) >> 5) & (v37 != 0));
            } else {
                v40 = 0;
            }
            a1->f0x12c_8 = v41;
            v39 = v41;
        }
        if (v39 != 2) {
            v42 = as_f32((uint32_t)v32);
        } else {
            v42 = as_f32((uint32_t)v32) + -3.1415927f;
        }
        v43 = (uint128_t)as_u32(v42 * 0.5f);
        v44 = (uint128_t)as_u32(v42 * -0.31830987f);
        v45 = v_shuffle32x4(v44, v44, 0, 0, 0, 0);
        v46 = (v45 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
        v47 = v_ftosi_rtz32x4(v_fadd32x4(v45, v46));
        v48 = v_sitof32x4(v47);
        v49 = v_fmuladd32x4(v48, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fneg32x4(v_fmuladd32x4(v_fneg32x4(v48), u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v43, v43, 0, 0, 0, 0))));
        v50 = v_fmul32x4(v49, v49);
        v51 = v_fmuladd32x4(v50, v_fmuladd32x4(v50, v_fmuladd32x4(v50, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v52 = v_fmuladd32x4(v_fmul32x4(v50, v49), v_fmuladd32x4(v50, v_fmuladd32x4(v50, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v49);
        v53 = v47 & u128(0x100000001, 0x100000001);
        v54 = v_select32x4(v_eq32x4(v53, 0), v52, v51);
        v55 = v_select32x4(v_sub32x4(0, v53), v52, v51);
        v56 = v_select32x4(v_eq32x4(v_sub32x4(v47, v_eq32x4(v46, v46)) & u128(0x200000002, 0x200000002), 0), v55, v55 ^ u128(0x8000000080000000, 0x8000000080000000));
        v57 = v_shuffle32x4(v_fmul32x4(v_select32x4(v_eq32x4(v47 & u128(0x200000002, 0x200000002), 0), v54, v54 ^ u128(0x8000000080000000, 0x8000000080000000)), v3), v56, 0, 1, 2, 7);
        v58 = v_shuffle32x4(v57, v57, 1, 2, 4, 7);
        v59 = v_fneg32x4(v_shuffle32x4(v57, v57, 2, 0, 5, 7));
        v60 = v_fmuladd32x4(v59, v_shuffle32x4(v4, v4, 1, 2, 4, 7), v_fmul32x4(v58, v_shuffle32x4(v4, v4, 2, 0, 5, 7)));
        v61 = v_fadd32x4(v60, v60);
        local_a8 = v_fadd32x4(v_fmuladd32x4(v61, v_shuffle32x4(v56, v56, 3, 3, 7, 7), v4), v_fmuladd32x4(v59, v_shuffle32x4(v61, v61, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v61, v61, 2, 0, 5, 7), v58)));
        local_98 = local_a8;
        sub_1408c9370(a1, a2, ((struct s_140005a50_0 *)(&local_98)));
        a1->f0x150_8 = a1->f0x150_8 | 0x20;
    } else {
        a1->f0x150_8 = a1->f0x150_8 & 0xdf;
        a1->f0x12c_8 = 0;
        v40 = 0;
    }
    return v40;
}

int32_t class_14669b1f0::sub_1408c9df0(uint64_t a2, uint64_t a3, float a4, uint32_t a5)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint128_t xmm15;
    uint128_t xmm14;
    uint128_t xmm13;
    uint128_t xmm12;
    uint128_t xmm11;
    uint128_t xmm10;
    uint128_t xmm9;
    uint128_t xmm8;
    uint128_t xmm7;
    uint128_t xmm6;
    void *v1, *v3, *v28, *v37, *v61;
    uint32_t v2, v17, v20, v29, v54, v66, v117, v118, v121, v123, v124, v126;
    uint64_t v4, v7, v8, v9, v10, v11, v12, v13, v15, v18, v23, v32, v36, v38, v52, v58, v69, v119, v120;
    int32_t v5, v6;
    struct s_14536c310_0 *v14;
    float v16, v39, v113;
    struct s_1408c9df0_33 *v19;
    uint128_t v21, v22, v24, v25, v26, v27, v30, v31, v33, v34, v35, v40, v41, v42, v43, v44, v45, v46,
        v47, v48, v49, v50, v51, v56, v57, v59, v60, v62, v63, v64, v65, v68, v70, v71, v72, v73, v74,
        v75, v76, v77, v78, v79, v80, v81, v82, v83, v84, v85, v86, v87, v88, v89, v90, v91, v92, v93,
        v94, v95, v96, v97, v98, v99, v100, v101, v102, v103, v104, v105, v106, v107, v108, v109, v110,
        v111, v112, v114, v115, v116;
    struct class_14669b1f0 *v53;
    struct s_1408c9df0_34 *v55;
    struct s_1408c9df0_35 *v67;
    struct s_1408caa70_2 *v122;
    struct s_1408caa70_2 *v125;
    uint8_t local_1c8[16];
    uint128_t local_1b8;
    uint128_t local_1a8;
    uint128_t local_198;
    uint8_t local_188[80];
    uint8_t local_138[12];
    uint8_t local_128[64];
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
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
    local_58 = xmm15;
    local_68 = xmm14;
    local_78 = xmm13;
    local_88 = xmm12;
    local_98 = xmm11;
    local_a8 = xmm10;
    local_b8 = xmm9;
    local_c8 = xmm8;
    local_d8 = xmm7;
    local_e8 = xmm6;
    if (a4 != 0.0f) {
        v1 = (void *)this->f0x8_64;
        *(uint64_u *)&local_188[40] = a3;
        *(uint64_u *)&local_188[32] = a2;
        *(float_u *)&local_128[36] = a4;
        if (VCALL(v1, 26)(v1)   == 0) {
            v2 = 0;
        } else {
            v2 = (uint32_t)sub_14069fd50(((void *)(*(uint64_u *)(VCALL(v1, 26)(v1)   + 16))));
        }
        v3 = (void *)this->f0x8_64;
        v4 = VCALL(v3, 50)(v3, this->f0x10_8);
        *(uint64_u *)&local_128[48] = v4;
        if ((uint8_t)v2 == 0) {
            v5 = v4;
        } else {
            v5 = (uint32_t)sub_1408ca8b0(((struct class_14669edf0 *)(this)));
        }
        v6 = *(uint64_u *)&local_128[48];
        *(ptr_u *)&local_188[48] = this;
        v7 = v6;
        v8 = v7 << 6;
        __chkstk();
        v9 = (uint64_t)local_1c8 - v8;
        *(uint64_u *)&local_128[56] = v9;
        __chkstk();
        v10 = v9 - (v7 << 7);
        *(uint64_u *)&local_188[64] = v10;
        *(uint64_u *)&local_188[72] = v8;
        __chkstk();
        v11 = v10 - v8;
        *(uint64_u *)&local_188[56] = v11;
        __chkstk();
        v12 = v11 - (v7 << 4);
        *(uint64_u *)&local_128[40] = v12;
        if (v6 >= 1) {
            v13 = (int32_t)a5;
            v14 = ((struct s_1401a1530_0 *)(*(ptr_u *)&local_188[64]));
            *(uint32_u *)&local_128[32] = v2;
            *(uint64_u *)&local_188[16] = v13;
            v15 = *(uint64_u *)&local_128[48];
            v16 = 1.0f / (float)v5;
            *(uint64_u *)&local_188[24] = (uint64_t)(uint32_t)v15 << 3;
            v17 = v15 - 1;
            v18 = 0;
            do {
                sub_14505efe0(((struct class_14669edf0 *)(*(uint64_u *)&local_188[48])), ((struct s_144dfbe50_1 *)(local_138)), v17);
                v19 = ((struct s_14001bfc0_32 *)(*(ptr_u *)local_138));
                v20 = *(uint32_u *)&local_138[8];
                if (v20 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v19->f0x8_64)))) {
                    v21 = u128(0x3f80000000000000, 0x0);
                    v22 = 0;
                } else {
                    v23 = VCALL(v19, 30)(v19, v20);
                    VCALL(v19, 34)(v19, (uint32_t)v23, local_128);
                    v21 = *(uint128_t *)local_128;
                    v22 = *(uint128_t *)&local_128[16];
                }
                v24 = v_fadd32x4(v21, v21);
                v25 = v_shuffle32x4(v21, v21, 3, 3, 7, 7);
                v26 = v_shuffle32x4(v21, v21, 1, 2, 4, 7);
                v27 = v_shuffle32x4(v21, v21, 2, 0, 5, 7);
                v28 = *(ptr_u *)&local_128[56];
                v29 = *(uint32_u *)&local_128[32];
                v30 = v_shuffle32x4(v24, v24, 1, 2, 4, 7);
                v31 = v_shuffle32x4(v24, v24, 2, 0, 5, 7);
                v32 = v18 << 1;
                *(uint128_t *)(*(uint64_u *)&local_128[40] + v32) = u128(0x3f8000003f800000, 0x3f8000003f800000);
                v33 = v_fmuladd32x4(v27, v24, v_fmul32x4(v30, v25));
                v34 = v_fmuladd32x4(v_fneg32x4(v25), v31, v_fmul32x4(v26, v24));
                v35 = v_fmuladd32x4(v_fneg32x4(v31), v27, v_fneg32x4(v_fmuladd32x4(v26, v30, u128(0xbf800000bf800000, 0xbf800000bf800000))));
                v36 = v18 << 3;
                v37 = ((char *)(v28)) + v36;
                *(uint128_t *)v37 = v_shuffle32x4(v34, v_shuffle32x4(v35, v33, 0, 5, 2, 3), 4, 5, 2, 3);
                *(uint128_t *)(((char *)(v37)) + 16) = v_shuffle32x4(v33, v_shuffle32x4(v34, v35, 0, 5, 2, 3), 4, 5, 2, 3);
                *(uint128_t *)(((char *)(v37)) + 32) = v_shuffle32x4(v35, v_shuffle32x4(v33, v34, 0, 5, 2, 3), 4, 5, 2, 3);
                *(uint128_t *)(((char *)(v37)) + 48) = v22;
                if ((uint8_t)v29 != 0) {
                    if ((uint8_t)sub_14540f1b0(((struct s_14540f1b0_0 *)(local_138))) == 0) {
                        *(uint128_t *)(*(uint64_u *)&local_128[40] + v32) = 0;
                    }
                }
                sub_14536c310(v14);
                if (a5 == 0) {
                    sub_141a08750(v14);
                } else {
                    v38 = *(uint64_u *)&local_188[16];
                    *(uint64_u *)local_128 = 0;
                    *(uint64_u *)&local_128[8] = 0x3f80000000000000;
                    v39 = *(float_u *)(g_14669b230 + (v38 << 2));
                    *(ptr_u *)(v12 - 8) = local_128;
                    *(float_u *)(v12 - 16) = v16 * 1.1635529f * v39;
                    sub_1408ca820(v14, 2, v39 * (v16 * -0.7853982f), insert128(0x3f800000, as_u32(v16 * 1.0471976f * v39), 0, 32), __unset(stack_28), __unset(stack_30));
                }
                sub_1408c8980(((struct class_146696f80 *)(*(uint64_u *)local_138)), *(uint32_u *)&local_138[8], local_128);
                v40 = *(uint128_t *)local_128;
                v41 = *(uint32_u *)&local_128[12];
                v42 = v_shuffle32x4(v41, v41, 0, 0, 0, 0);
                v43 = *(uint128_t *)&local_128[16];
                v44 = v_fadd32x4(v40, v40);
                v45 = v_shuffle32x4(v40, v40, 1, 2, 4, 7);
                v46 = v_shuffle32x4(v40, v40, 2, 0, 5, 7);
                v47 = v_shuffle32x4(v44, v44, 1, 2, 4, 7);
                v48 = v_shuffle32x4(v44, v44, 2, 0, 5, 7);
                v49 = v_fmuladd32x4(v46, v44, v_fmul32x4(v47, v42));
                v50 = v_fmuladd32x4(v_fneg32x4(v42), v48, v_fmul32x4(v45, v44));
                v51 = v_fmuladd32x4(v_fneg32x4(v48), v46, v_fneg32x4(v_fmuladd32x4(v45, v47, u128(0xbf800000bf800000, 0xbf800000bf800000))));
                v52 = *(uint64_u *)&local_188[56] + v36;
                *(uint128_t *)v52 = v_shuffle32x4(v50, v_shuffle32x4(v51, v49, 0, 5, 2, 3), 4, 5, 2, 3);
                *(uint128_t *)(v52 + 16) = v_shuffle32x4(v49, v_shuffle32x4(v50, v51, 0, 5, 2, 3), 4, 5, 2, 3);
                *(uint128_t *)(v52 + 32) = v_shuffle32x4(v51, v_shuffle32x4(v49, v50, 0, 5, 2, 3), 4, 5, 2, 3);
                *(uint128_t *)(v52 + 48) = v43;
                v18 = v18 + 8;
                v17 = v17 - 1;
                v14 = ((struct s_1401a1530_0 *)(((char *)((void *)v14)) + 128));
            } while (*(uint64_u *)&local_188[24] != v18);
            v2 = v29;
        }
        v53 = ((struct class_14669b1f0 *)(*(ptr_u *)&local_188[48]));
        sub_14505efe0(((struct class_14669edf0 *)(v53)), ((struct s_144dfbe50_1 *)(local_138)), 0);
        v54 = *(uint32_u *)&local_138[8];
        v55 = ((struct class_14669edf0 *)(*(ptr_u *)local_138));
        v56 = *(uint128_t *)*(uint64_u *)&local_188[40];
        if (v54 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v55->f0x8_64)))) {
            v57 = u128(0x3f80000000000000, 0x0);
        } else {
            v58 = VCALL(v55, 30)(v55, v54);
            VCALL(v55, 33)(v55, (uint32_t)v58, local_128);
            v57 = *(uint128_t *)local_128;
        }
        v59 = v_shuffle32x4(v57, v57, 1, 2, 4, 7);
        v60 = v_shuffle32x4(v57, v57, 2, 0, 5, 7);
        v61 = (void *)v53->f0x8_64;
        v62 = v_fneg32x4(v60);
        v63 = v_fmuladd32x4(v62, v_shuffle32x4(v56, v56, 1, 2, 4, 7), v_fmul32x4(v59, v_shuffle32x4(v56, v56, 2, 0, 5, 7)));
        v64 = v_fadd32x4(v63, v63);
        v65 = v_fadd32x4(v_fmuladd32x4(v64, v_shuffle32x4(v57, v57, 3, 3, 7, 7), v56), v_fmuladd32x4(v62, v_shuffle32x4(v64, v64, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v64, v64, 2, 0, 5, 7), v59)));
        sub_14505efe0(((struct class_14669edf0 *)(v53)), ((struct s_144dfbe50_1 *)(local_1c8)), (uint32_t)(VCALL(v61, 50)(v61, v53->f0x10_8, v60, v64)   - 1));
        sub_14505ef20(((struct s_14001cf40_32 *)(local_1c8)), ((struct s_14001cf40_32 *)(local_138)));
        v66 = *(uint32_u *)&local_138[8];
        v67 = ((struct s_14001bfc0_32 *)(*(ptr_u *)local_138));
        if (v66 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v67->f0x8_64)))) {
            v68 = u128(0x3f80000000000000, 0x0);
        } else {
            v69 = VCALL(v67, 30)(v67, v66);
            VCALL(v67, 33)(v67, (uint32_t)v69, local_128);
            v68 = *(uint128_t *)local_128;
        }
        v70 = v_shuffle32x4(v_fmul32x4(v65, v65), 0, 0, 1, 2, 7);
        v71 = v_fadd32x4(v_shuffle32x4(v70, v70, 0, 2, 4, 6), v_shuffle32x4(v70, v70, 1, 3, 5, 7));
        v72 = *(uint128_t *)*(uint64_u *)&local_188[32];
        v73 = v_fadd32x4(v_shuffle32x4(v71, v71, 0, 2, 4, 6), v_shuffle32x4(v71, v71, 1, 3, 5, 7));
        v74 = rsqrtps(v73);
        v75 = v_shuffle32x4(v_fmul32x4(v72, v72), 0, 0, 1, 2, 7);
        v76 = v_fadd32x4(v_shuffle32x4(v75, v75, 0, 2, 4, 6), v_shuffle32x4(v75, v75, 1, 3, 5, 7));
        v77 = v_fmul32x4(v65, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v74, v74), v73), u128(0x3f0000003f000000, 0x3f0000003f000000)), v74, v74));
        v78 = v_fadd32x4(v_shuffle32x4(v76, v76, 0, 2, 4, 6), v_shuffle32x4(v76, v76, 1, 3, 5, 7));
        v79 = rsqrtps(v78);
        v80 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v79, v79), v78), u128(0x3f0000003f000000, 0x3f0000003f000000)), v79, v79), v72);
        v81 = v_shuffle32x4(v_fmul32x4(v80, v77), 0, 0, 1, 2, 7);
        v82 = v_fadd32x4(v_shuffle32x4(v81, v81, 0, 2, 4, 6), v_shuffle32x4(v81, v81, 1, 3, 5, 7));
        v83 = v_fadd32x4(v_shuffle32x4(v82, v82, 0, 2, 4, 6), v_shuffle32x4(v82, v82, 1, 3, 5, 7));
        if ((v_fcmp_uge32x4(v_fadd32x4(v83, u128(0xbf800000bf800000, 0xbf800000bf800000)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x358637bd358637bd, 0x358637bd358637bd)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
            v84 = u128(0x3f80000000000000, 0x0);
        } else {
            v85 = v65 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
            v86 = (uint32_t)v85;
            v87 = v_shuffle32x4(v86, v86, 0, 0, 0, 0);
            v88 = v_shuffle32x4(v85, v85, 1, 1, 5, 5);
            v89 = v_shuffle32x4(v85, v85, 2, 2, 6, 6);
            v90 = v_select32x4(v_fcmp_olt32x4(v_fadd32x4(v83, u128(0x3f8000003f800000, 0x3f8000003f800000)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x358637bd358637bd, 0x358637bd358637bd)), v_select32x4(v_fcmp_olt32x4(v87, v88), v_select32x4(v_fcmp_olt32x4(v87, v89), 0x3f800000, u128(0x3f800000, 0x0)), v_select32x4(v_fcmp_olt32x4(v88, v89), 0x3f80000000000000, u128(0x3f800000, 0x0))), v80);
            v91 = v_shuffle32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v77, v77, 2, 0, 5, 7)), v_shuffle32x4(v90, v90, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v90, v90, 2, 0, 5, 7), v_shuffle32x4(v77, v77, 1, 2, 4, 7))), v_fadd32x4(v83, 0x3f800000), 0, 1, 2, 4);
            v92 = v_fmul32x4(v91, v91);
            v93 = v_fadd32x4(v_shuffle32x4(v92, v92, 0, 2, 4, 6), v_shuffle32x4(v92, v92, 1, 3, 5, 7));
            v94 = v_fadd32x4(v_shuffle32x4(v93, v93, 0, 2, 4, 6), v_shuffle32x4(v93, v93, 1, 3, 5, 7));
            v95 = rsqrtps(v94);
            v84 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v95, v95), v94), u128(0x3f0000003f000000, 0x3f0000003f000000)), v95, v95), v91);
        }
        v96 = v_shuffle32x4(v_fmul32x4(v84, v84), 0, 0, 1, 2, 7);
        v97 = v_fadd32x4(v_shuffle32x4(v96, v96, 0, 2, 4, 6), v_shuffle32x4(v96, v96, 1, 3, 5, 7));
        v98 = v_fadd32x4(v_shuffle32x4(v97, v97, 0, 2, 4, 6), v_shuffle32x4(v97, v97, 1, 3, 5, 7));
        v99 = rsqrtps(v98);
        v100 = v_fcmp_olt32x4(u128(0x2b8cbccc2b8cbccc, 0x2b8cbccc2b8cbccc), v98) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v99, v99), v98), u128(0x3f0000003f000000, 0x3f0000003f000000)), v99, v99), v84);
        v101 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_shuffle32x4(v84, v84, 3, 3, 7, 7), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v102 = v101 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
        v103 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v102);
        v104 = rsqrtps(v103);
        v105 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v103) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v104, v104), v103), u128(0x3f0000003f000000, 0x3f0000003f000000)), v104, v104), v103);
        v106 = v_fmul32x4(v101, v101);
        v107 = v_fmuladd32x4(v_fmul32x4(v106, v106), v_fmuladd32x4(v102, v_fmuladd32x4(v102, v_fmuladd32x4(v102, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v102, v_fmuladd32x4(v102, v_fmuladd32x4(v102, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
        v108 = v_shuffle32x4(v68 ^ u128(0x8000000080000000, 0x8000000080000000), v68, 0, 1, 2, 7);
        v109 = v_shuffle32x4(v108, v108, 1, 2, 4, 7);
        v110 = v_fneg32x4(v_shuffle32x4(v108, v108, 2, 0, 5, 7));
        v111 = v_fmuladd32x4(v110, v_shuffle32x4(v100, v100, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v100, v100, 2, 0, 5, 7), v109));
        v112 = v_fadd32x4(v111, v111);
        v113 = *(float_u *)&local_128[36];
        v114 = v_fadd32x4(v_fmuladd32x4(v112, v_shuffle32x4(v68, v68, 3, 3, 7, 7), v100), v_fmuladd32x4(v110, v_shuffle32x4(v112, v112, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v112, v112, 2, 0, 5, 7), v109)));
        v115 = (uint128_t)as_u32(v113 + v113);
        v116 = v_fmul32x4(v_select32x4(v101, v_fmuladd32x4(v_fneg32x4(v107), v105, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v107, v105)), v_shuffle32x4(v115, v115, 0, 0, 0, 0));
        if (__builtin_expect(!!(a5 == 0), 0)) {
            *(uint128_t *)local_188 = v116;
            local_198 = v114;
            *(ptr_u *)(v12 - 16) = local_188;
            v117 = *(uint64_u *)&local_128[48];
            sub_14478fba0(((void *)(*(uint64_u *)&local_128[56])), ((void *)(*(uint64_u *)&local_128[40])), v117, &local_198, __unset(stack_28));
            v118 = ((uint64_t)v67 & 0xffffffffffffff00) | 1;
        } else {
            local_1a8 = v116;
            local_1b8 = v114;
            *(ptr_u *)(v12 - 32) = &local_1a8;
            v119 = *(uint64_u *)&local_188[64];
            v117 = *(uint64_u *)&local_128[48];
            *(uint64_u *)(v12 - 16) = *(uint64_u *)&local_188[56];
            *(uint64_u *)(v12 - 24) = v119;
            v120 = sub_1408cac00(((void *)(*(uint64_u *)&local_128[56])), ((void *)(*(uint64_u *)&local_128[40])), v117, &local_1b8, __unset(stack_28), __unset(stack_30), __unset(stack_38));
            v118 = ((uint64_t)(uint32_t)v120 & 0xffffffffffffff00) | ((uint8_t)v120 ^ 1);
        }
        if ((int32_t)v117 < 1) {
            return v118;
        }
        if ((uint8_t)v2 == 0) {
            v121 = 0;
            v122 = (struct s_1408caa70_2 *)(*(uint64_u *)&local_188[72] + *(uint64_u *)&local_128[56] - 64);
            for (;;) {
                sub_14505efe0(((struct class_14669edf0 *)(v53)), ((struct s_144dfbe50_1 *)(local_128)), v121);
                sub_14540f1b0(((struct s_14540f1b0_0 *)(local_128)));
                sub_1408caa70(((struct class_146696f80 *)(*(uint64_u *)local_128)), *(uint32_u *)&local_128[8], v122);
                v123 = v121 + 1;
                if (v117 == v123) {
                    return v118;
                }
                v121 = v123;
                v122 = ((struct s_140118050_0 *)(((char *)((void *)v122)) - 64));
            }
        }
        v124 = 0;
        v125 = (struct s_1408caa70_2 *)(*(uint64_u *)&local_188[72] + *(uint64_u *)&local_128[56] - 64);
        do {
            sub_14505efe0(((struct class_14669edf0 *)(v53)), ((struct s_144dfbe50_1 *)(local_128)), v124);
            if ((uint8_t)sub_14540f1b0(((struct s_14540f1b0_0 *)(local_128))) != 0) {
                sub_1408caa70(((struct class_146696f80 *)(*(uint64_u *)local_128)), *(uint32_u *)&local_128[8], v125);
            }
            v126 = v124 + 1;
            v124 = v126;
            v125 = ((struct s_140118050_0 *)(((char *)((void *)v125)) - 64));
        } while (v117 != v124);
    } else {
        v118 = (rbx & 0xffffffffffffff00) | 1;
    }
    return v118;
}

void sub_1408ca820(struct s_14536c320_0 *a1, uint8_t a2, uint128_t a3, uint128_t a4, uint32_t a5, uint64_t a6)
{
    void *v1;
    float v2;
    uint128_t local_78;
    uint8_t local_68[100];

    v1 = (void *)a6;
    v2 = f32_max_x86(as_f32(a5), 0.017453292f);
    *(uint32_u *)&local_68[96] = 1;
    *(uint64_u *)local_68 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_shuffle32x4(a3, a4, 0, 4, 2, 3), 0xc0490fdb), 0x40490fdb00000000);
    *(float_u *)&local_68[8] = f32_min_x86(v2, 3.1241395f);
    local_78 = *(uint128_t *)v1;
    sub_14536c320(a1, a2, 4, a3, (uint32_t)a4, ((uint64_t)(local_68)), ((uint64_t)(&local_78)));
    return;
}

int32_t sub_1408ca8b0(struct s_1408ca940_0 *a1)
{
    uint32_t local_34;
    uint64_t local_30;
    uint8_t local_28[32];

    *(ptr_u *)local_28 = &local_30;
    *(ptr_u *)&local_28[8] = (void *)sub_1408caa60;
    *(ptr_u *)&local_28[16] = (void *)sub_1401167b0;
    local_34 = 0;
    local_30 = (uint64_t)&local_34;
    *(ptr_u *)&local_28[24] = (void *)sub_140004380;
    sub_1408ca900(a1, ((uint64_t)(local_28)));
    return local_34;
}

void sub_1408ca900(struct s_1408ca940_0 *a1, uint64_t a2)
{
    uint64_t local_28;
    uint8_t local_20[32];

    local_28 = a2;
    *(ptr_u *)local_20 = &local_28;
    *(ptr_u *)&local_20[8] = (void *)sub_1408caa00;
    *(ptr_u *)&local_20[16] = (void *)sub_1401167b0;
    *(ptr_u *)&local_20[24] = (void *)sub_140004380;
    sub_1408ca940(a1, ((struct s_140007b80_0 *)(local_20)));
    return;
}

void sub_1408ca940(struct s_1408ca940_0 *a1, struct s_1408ca940_1 *a2)
{
    struct s_1408ca940_32 *v1;
    struct s_144da5a50_0 *v2;
    uint32_t v3, v4;
    uint64_t v5, v6, v8, v9, v10;
    void *v7;
    uint8_t local_48[16];
    uint128_t local_38;

    v1 = (struct s_1408ca940_32 *)a1->f0x8_64;
    v2 = (struct s_144da5a50_0 *)v1->f0x8_64;
    if (v2 == NULL) {
        return;
    }
    v3 = (uint32_t)VCALL(v1, 50)(v1, a1->f0x10_8);
    sub_14505efe0(a1, ((struct s_144dfbe50_1 *)(local_48)), 0);
    if (v3 == 0) {
        return;
    }
    v4 = v3;
    do {
        v5 = a2->f0x0_64;
        v6 = a2->f0x8_64;
        if (v5 == 0) {
            local_38 = *(uint128_u *)local_48;
            ((fn_t)v6)(&local_38);
        } else {
            local_38 = *(uint128_u *)local_48;
            ((fn_t)v6)(v5, &local_38);
        }
        v7 = *(ptr_u *)local_48;
        v8 = VCALL(v7, 30)(v7, *(uint32_u *)&local_48[8]);
        v9 = sub_144da5a50(v2, (uint32_t)v8);
        v10 = VCALL(v1, 31)(v1, (uint32_t)v9);
        *(ptr_u *)local_48 = v1;
        *(uint32_u *)&local_48[8] = v10;
        v4 = v4 - 1;
    } while (v4 != 0);
    return;
}

void sub_1408caa00(void *a1, void *a2)
{
    struct s_1408caa00_32 *v1;
    uint32_t v2;
    uint64_t v3, v4, v5;
    uint8_t local_28[16];
    uint8_t local_18[12];

    *(uint128_t *)local_28 = *(uint128_u *)a2;
    if ((uint8_t)sub_14540f1b0(((struct s_14540f1b0_0 *)(local_28))) != 0) {
        v1 = ((struct s_140007b80_0 *)(*(ptr_u *)a1));
        v2 = *(uint32_u *)&local_28[8];
        v3 = *(uint64_u *)local_28;
        v4 = v1->f0x0_64;
        v5 = v1->f0x8_64;
        if (v4 == 0) {
            *(uint64_u *)local_18 = v3;
            *(uint32_u *)&local_18[8] = v2;
            ((fn_t)v5)(local_18, __noarg, v2, v3);
        } else {
            *(uint64_u *)local_18 = v3;
            *(uint32_u *)&local_18[8] = v2;
            ((fn_t)v5)(v4, local_18, v2, v3);
        }
    }
    return;
}

void sub_1408caa60(void *a1)
{
    void *v1;

    v1 = *(ptr_u *)a1;
    *(uint32_u *)v1 = *(uint32_u *)v1 + 1;
    return;
}

void sub_1408caa70(struct s_144df0d70_0 *a1, uint64_t a2, struct s_1408caa70_2 *a3)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20,
        v21, v22, v23, v24, v25;
    uint8_t local_68[32];

    v1 = *(uint128_t *)a3;
    v2 = *(uint128_t *)(((char *)((void *)a3)) + 16);
    v3 = *(uint128_t *)(((char *)((void *)a3)) + 32);
    v4 = *(uint128_t *)(((char *)((void *)a3)) + 48);
    v5 = v_shuffle32x4(v3, v_shuffle32x4(v1, v2, 0, 5, 2, 3), 4, 5, 2, 3);
    v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 2, 0, 5, 6), v_shuffle32x4(v5, v5, 1, 2, 4, 5));
    v7 = v_fadd32x4(v6, v_shuffle32x4(v5, v5, 0, 1, 6, 4));
    v8 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v5, v6), v7, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v9 = rsqrtps(v8);
    v10 = v_shuffle32x4(v_shuffle32x4(v2, v3, 4, 5, 2, 3), v1, 2, 0, 5, 4);
    v11 = v_shuffle32x4(v_shuffle32x4(v1, v2, 4, 5, 2, 3), v3, 0, 5, 2, 3);
    v12 = v_shuffle32x4(v11, v11, 1, 2, 4, 4);
    v13 = v_fadd32x4(v10, v12);
    v14 = v_fsub32x4(v10, v12);
    v15 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v9, v9), v8), u128(0x3f0000003f000000, 0x3f0000003f000000)), v9, v9));
    v16 = a3->f0x28_32;
    v17 = v_shuffle32x4(v16, v16, 0, 0, 0, 0);
    v18 = v_shuffle32x4(v13, v14, 4, 1, 2, 3);
    v19 = v_shuffle32x4(v13, v14, 0, 5, 2, 3);
    v20 = (uint32_t)v15;
    v21 = a3->f0x0_32;
    v22 = v_shuffle32x4(v21, v21, 0, 0, 0, 0);
    v23 = a3->f0x14_32;
    v24 = v_shuffle32x4(v23, v23, 0, 0, 0, 0);
    v25 = (uint32_t)v_fcmp_olt32x4(0, v7);
    *(uint128_t *)local_68 = v_select32x4(v_shuffle32x4(v25, v25, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v15, v15, 3, 3, 7, 7), v_shuffle32x4(v14, v8, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v22, v17) & v_fcmp_olt32x4(v24, v17), v_fmul32x4(v_shuffle32x4(v15, v15, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v13, v14, 1, 0, 6, 6), v8, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v22, v24), v_fmul32x4(v_shuffle32x4(v15, v15, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v19, v19, 1, 2), v8, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v20, v20, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v18, v18, 0, 2, 5, 4), v8, 4, 1, 2, 3)))));
    *(uint128_t *)&local_68[16] = v4;
    sub_144df0d70(a1, a2, local_68);
    return;
}

int8_t sub_1408cac00(void *a1, void *a2, uint32_t a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    uint128_t xmm13;
    uint128_t v1, v2, v6, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v20, v21, v22, v24, v25,
        v26, v27, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v44, v45, v46, v47, v49,
        v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64, v65, v67, v68, v70,
        v71, v72, v73, v74, v75, v76, v77, v78, v79, v80, v81, v82, v83, v84, v85, v86, v87, v88, v89,
        v90, v91, v92, v93, v94, v95, v96, v97, v98, v99, v100, v101, v102, v103, v104, v105, v106, v107,
        v108, v109, v110, v111, v112, v113, v114, v115, v116, v117, v118, v119, v120, v121, v122, v123,
        v124, v125, v126, v127, v128, v129, v130, v131, v132, v133, v134, v135, v136, v137, v138, v139,
        v140, v141, v142, v143, v144, v145, v146, v147, v148, v149, v150, v151, v152, v153, v154, v155,
        v156, v157, v158, v159, v160, v161, v162, v163, v164, v165, v166, v167, v168, v169, v170, v171,
        v172, v173, v174, v175, v176, v177, v178, v179, v180, v181, v182, v183, v185, v186, v187, v188,
        v189, v190, v191, v192, v193, v194, v195, v196, v197, v198, v199, v200;
    void *v3, *v23, *v29, *v30, *v43, *v48, *v66, *v69, *v184;
    struct s_144e157b0_0 *v4;
    uint64_t v5, v7, v19, v28;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint8_t local_118[32];
    uint8_t local_f8[16];

    v1 = *(uint128_t *)a5;
    if (a3 == 0) {
        return (v_fcmp_olt32x4(u128(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a), v1) & u128(0x8000000080000000, 0x8000000080000000)) != 0;
    }
    v2 = *(uint128_t *)a4;
    v3 = (void *)a7;
    v4 = (struct s_144e157b0_0 *)a6;
    v5 = a3;
    v6 = 0;
    v7 = 0;
    do {
        v6 = v_fadd32x4(v6, *(uint128_u *)(((char *)(a2)) + v7));
        v7 = v7 + 16;
    } while (v5 << 4 != v7);
    v8 = v_fmul32x4(u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983), v1);
    local_138 = u128(0x3f0000003f000000, 0x3f0000003f000000);
    v9 = v_ftosi_rtz32x4(v_fadd32x4(v8, (v8 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
    v10 = v_sitof32x4(v9);
    v11 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v10, v_fmuladd32x4(v10, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v1)));
    v12 = v_fmul32x4(v11, v11);
    v13 = v_fmuladd32x4(v_fmuladd32x4(v12, v_fmuladd32x4(v12, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v_fmul32x4(v12, v11), v11);
    v14 = v_fmuladd32x4(v12, v_fmuladd32x4(v12, v_fmuladd32x4(v12, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    local_148 = u128(0x100000001, 0x100000001);
    v15 = v9 & u128(0x100000001, 0x100000001);
    v16 = v_select32x4(v_eq32x4(v15, 0), v13, v14);
    v17 = v_sub32x4(0, v15);
    local_128 = u128(0x200000002, 0x200000002);
    v18 = v_select32x4(v17, v13, v14);
    v19 = 0;
    v20 = u128(0x200000002, 0x200000002);
    v21 = v_eq32x4(xmm13, xmm13);
    v22 = v_shuffle32x4(v_fmul32x4(v_select32x4(v_eq32x4(v9 & u128(0x200000002, 0x200000002), 0), v16, v16 ^ u128(0x8000000080000000, 0x8000000080000000)), v2), v_select32x4(v_eq32x4(v_sub32x4(v9, v_eq32x4(v17, v17)) & u128(0x200000002, 0x200000002), 0), v18, v18 ^ u128(0x8000000080000000, 0x8000000080000000)), 0, 1, 2, 7);
    do {
        v23 = ((char *)(a2)) + (v19 << 1);
        v24 = *(uint128_t *)v23;
        if (__builtin_expect(!!((v_fcmp_une32x4(0, v24) & u128(0x8000000080000000, 0x8000000080000000)) != 0), 0)) {
            v25 = rcpps(v6);
            *(uint128_t *)&local_118[16] = v22;
            v26 = v_fmul32x4(v_fmul32x4(v24, v1), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v6, v25, u128(0xbf800000bf800000, 0xbf800000bf800000))), v25, v25));
            v27 = v_fmul32x4(u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983), v26);
            v28 = v19 << 3;
            v29 = ((char *)(a1)) + v28;
            v30 = ((char *)(v29)) + 40;
            v31 = *(uint32_u *)v30;
            v32 = v_shuffle32x4(v31, v31, 0, 0, 0, 0);
            v33 = (v27 & u128(0x8000000080000000, 0x8000000080000000)) | local_138;
            v34 = v_ftosi_rtz32x4(v_fadd32x4(v27, v33));
            v35 = v_sitof32x4(v34);
            v36 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v35, v_fmuladd32x4(v35, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v26)));
            v37 = v_fmul32x4(v36, v36);
            v38 = v_fmuladd32x4(v37, v_fmuladd32x4(v37, v_fmuladd32x4(v37, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v39 = v_fmuladd32x4(v_fmul32x4(v37, v36), v_fmuladd32x4(v37, v_fmuladd32x4(v37, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v36);
            v40 = v34 & local_148;
            v41 = v_select32x4(v_eq32x4(v40, 0), v39, v38);
            v42 = v_select32x4(v_sub32x4(0, v40), v39, v38);
            v43 = ((char *)(v29)) + 32;
            v44 = *(uint128_t *)v43;
            v45 = v_select32x4(v_eq32x4(v20 & v_sub32x4(v34, v_eq32x4(v33, v33)), 0), v42, v42 ^ u128(0x8000000080000000, 0x8000000080000000));
            v46 = v_fmul32x4(v_select32x4(v_eq32x4(v20 & v34, 0), v41, v41 ^ u128(0x8000000080000000, 0x8000000080000000)), v2);
            v47 = *(uint128_t *)v29;
            v48 = ((char *)(v29)) + 16;
            v49 = *(uint128_t *)v48;
            v50 = v_shuffle32x4(v44, v_shuffle32x4(v47, v49, 0, 5, 2, 3), 4, 5, 2, 3);
            v51 = v_fadd32x4(v_shuffle32x4(v50, v50, 2, 0, 5, 6), v_shuffle32x4(v50, v50, 1, 2, 4, 5));
            v52 = v_fadd32x4(v51, v_shuffle32x4(v50, v50, 0, 1, 6, 4));
            v53 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v50, v51), v52, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v54 = rsqrtps(v53);
            v55 = v_shuffle32x4(v_shuffle32x4(v49, v44, 4, 5, 2, 3), v47, 2, 0, 5, 4);
            v56 = v_shuffle32x4(v_shuffle32x4(v47, v49, 4, 5, 2, 3), v44, 0, 5, 2, 3);
            v57 = v_shuffle32x4(v56, v56, 1, 2, 4, 4);
            v58 = v_fadd32x4(v55, v57);
            v59 = v_fsub32x4(v55, v57);
            v60 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v54, v54), v53), u128(0x3f0000003f000000, 0x3f0000003f000000)), v54, v54), u128(0x3f0000003f000000, 0x3f0000003f000000));
            v61 = v_shuffle32x4(v58, v59, 4, 1, 2, 3);
            v62 = v_shuffle32x4(v58, v59, 0, 5, 2, 3);
            v63 = (uint32_t)v60;
            v64 = *(uint32_u *)v29;
            v65 = v_shuffle32x4(v64, v64, 0, 0, 0, 0);
            v66 = ((char *)(v29)) + 20;
            v67 = *(uint32_u *)v66;
            v68 = v_shuffle32x4(v67, v67, 0, 0, 0, 0);
            v69 = ((char *)(v3)) + v28;
            v70 = *(uint128_t *)(((char *)(v69)) + 32);
            v71 = (uint32_t)v_fcmp_olt32x4(0, v52);
            v72 = v_select32x4(v_shuffle32x4(v71, v71, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v60, v60, 3, 3, 7, 7), v_shuffle32x4(v59, v53, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v68, v32) & v_fcmp_olt32x4(v65, v32), v_fmul32x4(v_shuffle32x4(v60, v60, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v58, v59, 1, 0, 6, 6), v53, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v65, v68), v_fmul32x4(v_shuffle32x4(v60, v60, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v62, v62, 1, 2), v53, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v63, v63, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v61, v61, 0, 2, 5, 4), v53, 4, 1, 2, 3)))));
            v73 = (uint32_t)v46;
            v74 = v72 ^ u128(0x8000000080000000, 0x8000000080000000);
            v75 = v_shuffle32x4(v74, v72, 0, 5, 2, 7);
            v76 = v_shuffle32x4(v74, v72, 4, 1, 2, 7);
            v77 = *(uint128_t *)v69;
            v78 = v_fmuladd32x4(v_shuffle32x4(v46, v46, 2, 2, 6, 6), v_shuffle32x4(v76, v76, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v46, v46, 1, 1, 5, 5), v_shuffle64x2(v72, v74, 1, 2), v_fmuladd32x4(v_shuffle32x4(v73, v73, 0, 0, 0, 0), v_shuffle32x4(v75, v75, 3, 2, 5, 4), v_fmul32x4(v72, v_shuffle32x4(v45, v45, 3, 3, 7, 7)))));
            v79 = *(uint128_t *)(((char *)(v69)) + 16);
            v80 = v_shuffle32x4(v70, v_shuffle32x4(v77, v79, 0, 5, 2, 3), 4, 5, 2, 3);
            v81 = v_fadd32x4(v_shuffle32x4(v80, v80, 2, 0, 5, 6), v_shuffle32x4(v80, v80, 1, 2, 4, 5));
            v82 = v_fadd32x4(v81, v_shuffle32x4(v80, v80, 0, 1, 6, 4));
            v83 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v80, v81), v82, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v84 = rsqrtps(v83);
            v85 = v_shuffle32x4(v_shuffle32x4(v79, v70, 4, 5, 2, 3), v77, 2, 0, 5, 4);
            v86 = v_shuffle32x4(v_shuffle32x4(v77, v79, 4, 5, 2, 3), v70, 0, 5, 2, 3);
            v87 = v_shuffle32x4(v86, v86, 1, 2, 4, 4);
            v88 = v_fadd32x4(v85, v87);
            v89 = v_fsub32x4(v85, v87);
            v90 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v84, v84), v83), u128(0x3f0000003f000000, 0x3f0000003f000000)), v84, v84), u128(0x3f0000003f000000, 0x3f0000003f000000));
            v91 = *(uint32_u *)(((char *)(v69)) + 20);
            v92 = v_shuffle32x4(v91, v91, 0, 0, 0, 0);
            v93 = v_shuffle32x4(v88, v89, 4, 1, 2, 3);
            v94 = v_shuffle32x4(v88, v89, 0, 5, 2, 3);
            v95 = (uint32_t)v90;
            v96 = *(uint32_u *)v69;
            v97 = v_shuffle32x4(v96, v96, 0, 0, 0, 0);
            v98 = *(uint32_u *)(((char *)(v69)) + 40);
            v99 = v_shuffle32x4(v98, v98, 0, 0, 0, 0);
            v100 = (uint32_t)v_fcmp_olt32x4(0, v82);
            v101 = v_select32x4(v_shuffle32x4(v100, v100, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v90, v90, 3, 3, 7, 7), v_shuffle32x4(v89, v83, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v97, v99) & v_fcmp_olt32x4(v92, v99), v_fmul32x4(v_shuffle32x4(v90, v90, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v88, v89, 1, 0, 6, 6), v83, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v97, v92), v_fmul32x4(v_shuffle32x4(v90, v90, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v94, v94, 1, 2), v83, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v95, v95, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v93, v93, 0, 2, 5, 4), v83, 4, 1, 2, 3)))));
            v102 = v78 ^ u128(0x8000000080000000, 0x8000000080000000);
            v103 = v_shuffle32x4(v101, v101, 3, 3, 7, 7);
            v104 = v_shuffle32x4(v102, v78, 0, 5, 2, 7);
            v105 = (uint32_t)v101;
            v106 = v_shuffle32x4(v105, v105, 0, 0, 0, 0);
            v107 = v_shuffle32x4(v101, v101, 1, 1, 5, 5);
            v108 = v_shuffle32x4(v101, v101, 2, 2, 6, 6);
            v109 = v_shuffle32x4(v102, v78, 4, 1, 2, 7);
            *(uint128_t *)local_118 = v_fmuladd32x4(v_fneg32x4(v108), v_shuffle32x4(v109, v109, 1, 0, 7, 6), v_fneg32x4(v_fmuladd32x4(v107, v_shuffle64x2(v78, v102, 1, 2), v_fmuladd32x4(v106, v_shuffle32x4(v104, v104, 3, 2, 5, 4), v_fneg32x4(v_fmul32x4(v103, v78))))));
            sub_144e157b0(v4, local_f8, ((struct s_14007c4d0_32 *)(local_118)), 0);
            v110 = *(uint128_t *)local_118;
            v111 = v110 ^ u128(0x8000000080000000, 0x8000000080000000);
            v112 = v_shuffle32x4(v111, v110, 0, 5, 2, 7);
            v113 = v_shuffle32x4(v111, v110, 4, 1, 2, 7);
            v114 = v_fmuladd32x4(v108, v_shuffle32x4(v113, v113, 1, 0, 7, 6), v_fmuladd32x4(v107, v_shuffle64x2(v110, v111, 1, 2), v_fmuladd32x4(v106, v_shuffle32x4(v112, v112, 3, 2, 5, 4), v_fmul32x4(v103, v110))));
            v115 = v_shuffle32x4(v74, v72, 0, 1, 2, 7);
            v116 = *(uint32_u *)v30;
            v117 = v115 ^ u128(0x8000000080000000, 0x8000000080000000);
            v118 = v_shuffle32x4(v117, v115, 0, 5, 2, 7);
            v119 = (uint32_t)v114;
            v120 = v_shuffle32x4(v117, v115, 4, 1, 2, 7);
            v121 = v_fmuladd32x4(v_shuffle32x4(v114, v114, 2, 2, 6, 6), v_shuffle32x4(v120, v120, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v114, v114, 1, 1, 5, 5), v_shuffle64x2(v115, v117, 1, 2), v_fmuladd32x4(v_shuffle32x4(v119, v119, 0, 0, 0, 0), v_shuffle32x4(v118, v118, 3, 2, 5, 4), v_fmul32x4(v_shuffle32x4(v114, v114, 3, 3, 7, 7), v115))));
            v122 = v_fadd32x4(v121, v121);
            v123 = v_shuffle32x4(v121, v121, 3, 3, 7, 7);
            v124 = v_shuffle32x4(v121, v121, 1, 2, 4, 7);
            v125 = v_shuffle32x4(v121, v121, 2, 0, 5, 7);
            v126 = v_shuffle32x4(v122, v122, 1, 2, 4, 7);
            v127 = v_shuffle32x4(v122, v122, 2, 0, 5, 7);
            v128 = v_fmuladd32x4(v_fneg32x4(v123), v127, v_fmul32x4(v124, v122));
            v129 = v_fmuladd32x4(v125, v122, v_fmul32x4(v126, v123));
            v130 = v_fmuladd32x4(v_fneg32x4(v127), v125, v_fneg32x4(v_fmuladd32x4(v124, v126, u128(0xbf800000bf800000, 0xbf800000bf800000))));
            v131 = v_shuffle32x4(v130, v_shuffle32x4(v129, v128, 0, 5, 2, 3), 4, 5, 2, 3);
            v132 = *(uint32_u *)(((char *)(v29)) + 8);
            v133 = v_shuffle32x4(v129, v_shuffle32x4(v128, v130, 0, 5, 2, 3), 4, 5, 2, 3);
            v134 = *(uint32_u *)v29;
            v135 = v_shuffle32x4(v128, v_shuffle32x4(v130, v129, 0, 5, 2, 3), 4, 5, 2, 3);
            v136 = *(uint32_u *)(((char *)(v29)) + 4);
            v137 = *(uint32_u *)(((char *)(v29)) + 24);
            v138 = *(uint32_u *)v48;
            v139 = v_fmuladd32x4(v131, v_shuffle32x4(v132, v132, 0, 0, 0, 0), v_fmuladd32x4(v133, v_shuffle32x4(v136, v136, 0, 0, 0, 0), v_fmul32x4(v135, v_shuffle32x4(v134, v134, 0, 0, 0, 0))));
            v140 = *(uint32_u *)v66;
            v141 = *(uint32_u *)v43;
            v142 = v_fmuladd32x4(v131, v_shuffle32x4(v137, v137, 0, 0, 0, 0), v_fmuladd32x4(v133, v_shuffle32x4(v140, v140, 0, 0, 0, 0), v_fmul32x4(v135, v_shuffle32x4(v138, v138, 0, 0, 0, 0))));
            v143 = *(uint32_u *)(((char *)(v29)) + 36);
            v144 = v_shuffle32x4(v121 ^ u128(0x8000000080000000, 0x8000000080000000), v121, 0, 1, 2, 7);
            v145 = v144 ^ u128(0x8000000080000000, 0x8000000080000000);
            v146 = v_shuffle32x4(v145, v144, 0, 5, 2, 7);
            v147 = v_fmuladd32x4(v131, v_shuffle32x4(v116, v116, 0, 0, 0, 0), v_fmuladd32x4(v133, v_shuffle32x4(v143, v143, 0, 0, 0, 0), v_fmul32x4(v135, v_shuffle32x4(v141, v141, 0, 0, 0, 0))));
            v148 = *(uint128_t *)&local_118[16];
            v149 = (uint32_t)v148;
            v150 = v_shuffle32x4(v145, v144, 4, 1, 2, 7);
            v151 = v_fmuladd32x4(v_shuffle32x4(v148, v148, 2, 2, 6, 6), v_shuffle32x4(v150, v150, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v148, v148, 1, 1, 5, 5), v_shuffle64x2(v144, v145, 1, 2), v_fmuladd32x4(v_shuffle32x4(v149, v149, 0, 0, 0, 0), v_shuffle32x4(v146, v146, 3, 2, 5, 4), v_fmul32x4(v144, v_shuffle32x4(v148, v148, 3, 3, 7, 7)))));
            v152 = v_fmul32x4(v151, v151);
            v153 = v_fadd32x4(v_shuffle32x4(v152, v152, 0, 2, 4, 6), v_shuffle32x4(v152, v152, 1, 3, 5, 7));
            v154 = v_fadd32x4(v_shuffle32x4(v153, v153, 0, 2, 4, 6), v_shuffle32x4(v153, v153, 1, 3, 5, 7));
            v155 = rsqrtps(v154);
            v156 = v_fmul32x4(v151, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v155, v155), v154), u128(0x3f0000003f000000, 0x3f0000003f000000)), v155, v155));
            v157 = v_shuffle32x4(v_fmul32x4(v156, v156), 0, 0, 1, 2, 7);
            v158 = v_fadd32x4(v_shuffle32x4(v157, v157, 0, 2, 4, 6), v_shuffle32x4(v157, v157, 1, 3, 5, 7));
            v159 = v_fadd32x4(v_shuffle32x4(v158, v158, 0, 2, 4, 6), v_shuffle32x4(v158, v158, 1, 3, 5, 7));
            v160 = rsqrtps(v159);
            v161 = v_fcmp_olt32x4(u128(0x2b8cbccc2b8cbccc, 0x2b8cbccc2b8cbccc), v159) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v160, v160), v159), u128(0x3f0000003f000000, 0x3f0000003f000000)), v160, v160), v156);
            v162 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_shuffle32x4(v156, v156, 3, 3, 7, 7), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v163 = v162 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
            v164 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v163);
            v165 = rsqrtps(v164);
            v166 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v164) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v165, v165), v164), u128(0x3f0000003f000000, 0x3f0000003f000000)), v165, v165), v164);
            v167 = v_fmul32x4(v162, v162);
            v168 = v_fmuladd32x4(v_fmul32x4(v167, v167), v_fmuladd32x4(v163, v_fmuladd32x4(v163, v_fmuladd32x4(v163, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v163, v_fmuladd32x4(v163, v_fmuladd32x4(v163, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
            v169 = v_shuffle32x4(v142, 0, 0, 4, 1, 5);
            v170 = v_select32x4(v162, v_fmuladd32x4(v_fneg32x4(v168), v166, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v166, v168));
            v171 = v_shuffle32x4(v139, v147, 0, 4, 1, 5);
            v172 = (uint32_t)v161;
            v2 = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v139, v147, 2, 6, 3, 7), v_shuffle32x4(v142, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v161, v161, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v171, v169, 2, 6, 3, 7), v_shuffle32x4(v161, v161, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v171, v169, 0, 4, 1, 5), v_shuffle32x4(v172, v172, 0, 0, 0, 0))));
            v173 = v_fmul32x4(u128(0x3f22f9833f22f983, 0x3f22f9833f22f983), v170);
            v174 = v_ftosi_rtz32x4(v_fadd32x4(v173, (v173 & u128(0x8000000080000000, 0x8000000080000000)) | local_138));
            v175 = v_sitof32x4(v174);
            v176 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v175, v_fmuladd32x4(v175, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v170));
            v177 = v_fmul32x4(v176, v176);
            v178 = v_fmuladd32x4(v177, v_fmuladd32x4(v177, v_fmuladd32x4(v177, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v179 = v_fmuladd32x4(v_fmul32x4(v177, v176), v_fmuladd32x4(v177, v_fmuladd32x4(v177, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v176);
            v180 = v174 & local_148;
            v181 = v_select32x4(v_eq32x4(v180, 0), v179, v178);
            v182 = v_select32x4(v_sub32x4(0, v180), v179, v178);
            v183 = v_select32x4(v_eq32x4(v174 & local_128, 0), v181, v181 ^ u128(0x8000000080000000, 0x8000000080000000));
            v20 = local_128;
            *(uint128_t *)v29 = v139;
            *(uint128_t *)v48 = v142;
            *(uint128_t *)v43 = v147;
            v1 = v_fadd32x4(v170, v170);
            v21 = u128(0xffffffffffffffff, 0xffffffffffffffff);
            v6 = v_fsub32x4(v6, *(uint128_u *)v23);
            v22 = v_shuffle32x4(v_fmul32x4(v183, v2), v_select32x4(v_eq32x4(v_sub32x4(v174, u128(0xffffffffffffffff, 0xffffffffffffffff)) & v20, 0), v182, v182 ^ u128(0x8000000080000000, 0x8000000080000000)), 0, 1, 2, 7);
        } else {
            v184 = ((char *)(a1)) + (v19 << 3);
            v185 = *(uint128_t *)(((char *)(v184)) + 16);
            v186 = *(uint128_t *)v184;
            v187 = *(uint128_t *)(((char *)(v184)) + 32);
            v188 = v_shuffle32x4(v186, v187, 0, 4, 1, 5);
            v189 = v_shuffle32x4(v185, 0, 0, 4, 1, 5);
            v190 = (uint32_t)v2;
            v2 = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v186, v187, 2, 6, 3, 7), v_shuffle32x4(v185, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v2, v2, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v188, v189, 2, 6, 3, 7), v_shuffle32x4(v2, v2, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v188, v189, 0, 4, 1, 5), v_shuffle32x4(v190, v190, 0, 0, 0, 0))));
            v191 = v_fmul32x4(u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983), v1);
            v192 = v_ftosi_rtz32x4(v_fadd32x4(v191, (v191 & u128(0x8000000080000000, 0x8000000080000000)) | local_138));
            v193 = v_sitof32x4(v192);
            v194 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v193, v_fmuladd32x4(v193, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v1)));
            v195 = v_fmul32x4(v194, v194);
            v196 = v_fmuladd32x4(v195, v_fmuladd32x4(v195, v_fmuladd32x4(v195, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v197 = v_fmuladd32x4(v_fmul32x4(v195, v194), v_fmuladd32x4(v195, v_fmuladd32x4(v195, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v194);
            v198 = v192 & local_148;
            v199 = v_select32x4(v_eq32x4(v198, 0), v197, v196);
            v200 = v_select32x4(v_sub32x4(0, v198), v197, v196);
            v22 = v_shuffle32x4(v_fmul32x4(v_select32x4(v_eq32x4(v20 & v192, 0), v199, v199 ^ u128(0x8000000080000000, 0x8000000080000000)), v2), v_select32x4(v_eq32x4(v20 & v_sub32x4(v192, v21), 0), v200, v200 ^ u128(0x8000000080000000, 0x8000000080000000)), 0, 1, 2, 7);
        }
        v19 = v19 + 8;
        v4 = ((struct s_1401a1530_0 *)(((char *)((void *)v4)) + 128));
    } while (v5 << 3 != v19);
    return (v_fcmp_olt32x4(u128(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a), v1) & u128(0x8000000080000000, 0x8000000080000000)) != 0;
}
