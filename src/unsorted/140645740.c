#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140645740.h"
#include "unsorted/1400065c0.h"
#include "unsorted/14004ca20.h"
#include "unsorted/1401ebae0.h"
#include "unsorted/1402969b0.h"
#include "unsorted/14056d9a0.h"
#include "unsorted/140f222c0.h"
#include "unsorted/141f97990.h"
#include "unsorted/144e4c850.h"
#include "unsorted/144f4f860.h"
#include "unsorted/144f5b760.h"
#include "unsorted/144f5b770.h"
#include "unsorted/144f9a620.h"
#include "unsorted/145566c20.h"
#include "unsorted/145647140.h"

void sub_140645740(struct s_140645740_0 *a1, struct s_140645740_1 *a2)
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
    uint32_t v1, v6, v12, v13, v24, v27, v30, v45, v112, v143, v191, v194, v197, v199;
    uint64_t v2, v3, v14, v15, v20, v21, v31, v36, v80, v81, v85, v89, v91, v92, v111, v113, v117, v118,
        v138, v189, v195, v196, v198, v200;
    uint8_t v4, v11, v43;
    struct s_140645740_32 *v5;
    void *v7, *v8, *v18, *v19, *v23, *v29, *v32, *v33, *v38, *v50, *v52, *v86, *v88, *v120, *v192, *v193;
    struct s_140645740_33 *v9;
    struct s_140645740_34 *v10, *v35;
    uint16_t v16, v17, v22, v25, v28, v51, v115, v116, v137;
    int32_t v26, v34, v127;
    struct s_140645740_37 *v37;
    struct s_140645740_38 *v39;
    float v40;
    struct s_140645740_39 *v41;
    struct s_140645740_41 *v42, *v44;
    uint128_t v46, v47, v48, v49, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64, v65, v66,
        v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78, v79, v82, v83, v84, v90, v93, v94,
        v95, v96, v97, v98, v99, v100, v101, v102, v103, v104, v105, v106, v107, v108, v109, v110, v123,
        v124, v125, v126, v129, v130, v131, v132, v133, v134, v135, v136, v140, v141, v142, v144, v145,
        v146, v147, v148, v149, v150, v151, v152, v153, v154, v155, v156, v157, v158, v159, v160, v161,
        v162, v163, v164, v165, v166, v167, v168, v169, v170, v171, v172, v173, v174, v175, v176, v177,
        v178, v179, v180, v181, v182, v183, v184, v185, v186, v187, v188, v190, v201;
    struct s_140645740_42 *v87;
    struct s_140645740_43 *v114;
    struct s_140645740_45 *v119;
    int16_t v121;
    struct s_140645740_48 *v122;
    struct s_140645740_47 *v128;
    struct s_140645740_50 *v139;
    struct s_140645740_51 *v202;
    uint8_t local_258[12];
    uint8_t local_248[12];
    uint8_t local_238[12];
    uint8_t local_228[12];
    uint8_t local_218[12];
    uint128_t local_208;
    uint128_t local_1f8;
    uint128_t local_1e8;
    uint128_t local_1d8;
    uint128_t local_1c8;
    uint8_t local_1b8[208];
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
    v1 = a1->f0xc_32;
    if (v1 == 0) {
        v2 = 0;
        v3 = (uint64_t)local_258;
    } else {
        __chkstk();
        v2 = (uint64_t)local_258 - ((((uint64_t)v1 << 3) + 15) & 0xfffffffffffffff0);
        v3 = v2;
    }
    v4 = a2->f0x154_8 & 1;
    *(uint64_u *)&local_1b8[168] = v2;
    *(ptr_u *)&local_1b8[104] = a2;
    if (v4 == 0) {
        v5 = NULL;
    } else {
        v5 = (struct s_140645740_32 *)a2->f0x48_64;
    }
    *(uint64_u *)&local_1b8[160] = VCALL(v5, 21)(v5);
    *(uint64_u *)&local_1b8[112] = VCALL(v5, 22)(v5);
    v6 = a1->f0xc_32;
    if (v6 == 0) {
        return;
    }
    v7 = (void *)a1->f0x10_64;
    *(uint32_u *)&local_1b8[176] = 0;
    *(uint32_u *)&local_1b8[196] = 0;
    *(ptr_u *)&local_1b8[128] = v5;
    v8 = v7 + ((uint64_t)v6 << 3);
    *(ptr_u *)&local_1b8[136] = v8;
    do {
        v9 = *(ptr_u *)v7;
        v10 = (struct s_140645740_34 *)v9->f0x0_64;
        v10->f0x48_64 = (uint64_t)v5;
        v10->f0x154_8 = v10->f0x154_8 | 1;
        v11 = v9->f0x48_8;
        if (v11 == 2) {
            v10->f0x19_8 = v10->f0x19_8 | 0x10;
            v9->f0x54_8 = v9->f0x54_8 | 4;
        } else if (v11 == 1) {
            sub_145566c20(v9, *(uint64_u *)&local_1b8[112], *(uint64_u *)&local_1b8[160]);
            v9->f0x54_8 = v9->f0x54_8 | 6;
        } else if (v11 != 0) {
            if (v9->f0x50_8 == 1) {
                v12 = *(uint32_u *)&local_1b8[196];
                *(ptr_u *)(*(uint64_u *)&local_1b8[168] + ((uint64_t)v12 << 3)) = v9;
                v13 = *(uint32_u *)&local_1b8[176];
                *(uint32_u *)&local_1b8[196] = v12 + 1;
                *(uint32_u *)&local_1b8[176] = ((uint64_t)v13 & 0xffffffffffff0000) | (uint16_t)((uint16_t)v13 + v9->f0x22_16 - v9->f0x20_16);
            }
        } else {
            sub_145566c20(v9, *(uint64_u *)&local_1b8[112], *(uint64_u *)&local_1b8[160]);
            v9->f0x54_8 = v9->f0x54_8 | 1;
            v14 = v9->f0x0_64 + 25;
            *(uint8_t *)v14 = *(uint8_t *)v14 | 0x10;
            v9->f0x54_8 = v9->f0x54_8 | 4;
            v15 = v9->f0x0_64 + 24;
            *(uint8_t *)v15 = *(uint8_t *)v15 | 0x20;
        }
        v16 = v9->f0x22_16;
        v17 = v9->f0x20_16;
        if (v16 == v17) goto continue_b46;
        v18 = (void *)v9->f0x10_64;
        *(ptr_u *)&local_1b8[120] = v7;
        v19 = (void *)(((uint32_t)((uint64_t)v17 * 5) << 4) + *(uint64_u *)(v18 + 32));
        v20 = ((uint32_t)((uint64_t)(uint16_t)(v16 - v17) * 5) << 4) + (uint64_t)v19;
        v21 = v9->f0x8_64 + 136;
        if (*(uint64_u *)v21 == 0) {
            *(uint32_u *)&local_1b8[144] = 0;
            do {
                v22 = *(uint16_u *)(v19 + 68);
                if (v22 == 0xffff) goto continue_b42;
                v23 = *(ptr_u *)(*(uint64_u *)(v9->f0x8_64 + 112) + ((uint64_t)v22 << 3));
                if (v23 == NULL) goto continue_b42;
                if ((int32_t)VCALL(v23, 11)(v23)   < 1) goto continue_b42;
                v24 = 0;
                for (;;) {
                    v25 = (uint16_t)VCALL(v23, 10)(v23, v24);
                    if (*(uint32_u *)&g_14abb3284 <= v25) goto continue_b39;
                    if (*(float_u *)(*(uint64_u *)&g_14abb3288 + ((uint64_t)v25 << 2)) > 0.0f) {
                        *(uint32_u *)&local_1b8[144] = ((uint64_t)v25 & 0xffffffffffffff00) | 1;
                        goto continue_b42;
                    }
                continue_b39:
                    v26 = v24 + 1;
                    if (v26 < (int32_t)VCALL(v23, 11)(v23)) {
                        v24 = v26;
                    } else {
                        break;
                    }
                }
            continue_b42:
                v19 = v19 + 80;
            } while ((uint64_t)v19 != v20);
        } else {
            *(uint32_u *)&local_1b8[144] = 0;
            *(ptr_u *)&local_1b8[200] = v9;
            *(uint64_u *)&local_1b8[184] = v20;
            v27 = 0;
            do {
                v28 = *(uint16_u *)(v19 + 68);
                if (v28 == 0xffff) goto continue_b30;
                v29 = *(ptr_u *)(*(uint64_u *)(v9->f0x8_64 + 112) + ((uint64_t)v28 << 3));
                if (v29 == NULL) goto continue_b30;
                if ((int32_t)VCALL(v29, 11)(v29)   < 1) goto continue_b30;
                v30 = 0;
                for (;;) {
                    v31 = VCALL(v29, 10)(v29, v30);
                    v32 = *(ptr_u *)v21;
                    if ((*(uint32_u *)(v32 + ((((uint64_t)(uint16_t)v27 << 1) + 1) << 3)) & 0x210002) == 0) goto continue_b26;
                    if (*(uint32_u *)&g_14abb3284 <= (uint16_t)v31) goto continue_b26;
                    if (*(float_u *)(*(uint64_u *)&g_14abb3288 + ((uint64_t)(uint16_t)v31 << 2)) > 0.0f) {
                        v33 = v32 + ((uint32_t)(uint16_t)v27 << 4);
                        *(uint64_u *)v33 = *(uint64_u *)v33 | 0x100000000000;
                        *(uint32_u *)&local_1b8[144] = 1;
                        break;
                    }
                continue_b26:
                    v34 = v30 + 1;
                    if (v34 >= (int32_t)VCALL(v29, 11)(v29)) break;
                    v30 = v34;
                }
                v20 = *(uint64_u *)&local_1b8[184];
                v9 = *(ptr_u *)&local_1b8[200];
            continue_b30:
                v19 = v19 + 80;
                v27 = v27 + 1;
            } while ((uint64_t)v19 != v20);
        }
        v5 = *(ptr_u *)&local_1b8[128];
        v7 = *(ptr_u *)&local_1b8[120];
        v8 = *(ptr_u *)&local_1b8[136];
        if ((*(uint8_t *)&local_1b8[144] & 1) == 0) goto continue_b46;
        v35 = (struct s_140645740_34 *)v9->f0x0_64;
        v36 = v35->f0x8_64 + 40;
        *(uint64_u *)v36 = *(uint64_u *)v36 | 0x100000000000;
        if (v35->f0x10_32 != 0) {
            v35->f0xf8_64 = v35->f0xf8_64 | 0x100000000000;
        }
    continue_b46:
        v7 = v7 + 8;
    } while (v7 != v8);
    if (*(uint32_u *)&local_1b8[196] == 0) {
        return;
    }
    v37 = (struct s_140645740_37 *)v5->f0x20_64;
    if ((v37->f0x99_8 & 7) != 4) {
        if (v5->f0x30_8 != 4) {
            return;
        }
        if ((uint8_t)sub_144f9a620(v5->f0x9c_32) == 0) {
            return;
        }
    }
    v38 = (void *)v37->f0x8_64;
    if (v38 == NULL) {
        v39 = (struct s_140645740_38 *)sub_144e4c850(v37->f0x58_32, v37->f0x84_8);
        if (v39 == NULL) {
            return;
        }
        v38 = (void *)v39->f0x10_64;
    }
    v40 = as_f32((uint32_t)VCALL(v38, 6)(v38));
    if (!(v40 > 0.0f)) {
        return;
    }
    v41 = *(ptr_u *)&local_1b8[104];
    *(float_u *)&local_1b8[128] = v40;
    v42 = *(ptr_u *)(v41->f0x8_64 + 32);
    v43 = v42->f0x10_8;
    v44 = v43 == 6 ? v42 : NULL;
    if (v43 != 6) {
        v45 = 1;
    } else {
        v45 = v42->f0x9a_16;
    }
    v46 = *(uint128_t *)((void *)v41 + 112);
    v47 = *(uint128_t *)((void *)v41 + 128);
    v48 = *(uint128_t *)((void *)v41 + 96);
    v49 = *(uint128_t *)((void *)v41 + 80);
    v50 = *(ptr_u *)*(uint64_u *)&local_1b8[168];
    v51 = *(uint32_u *)&local_1b8[176] + v45;
    v52 = *(ptr_u *)v50;
    v53 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v47, v47, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v54 = *(uint128_t *)(v52 + 128);
    v55 = *(uint128_t *)(v52 + 96);
    v56 = *(uint128_t *)(v52 + 112);
    v57 = *(uint128_t *)(v52 + 80);
    v58 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v54, v54, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v59 = v_shuffle32x4(v_fmul32x4(v56, v48), 0, 0, 1, 2, 7);
    v60 = v_shuffle32x4(v_fmul32x4(v57, v48), 0, 0, 1, 2, 7);
    v61 = v_shuffle32x4(v_fmul32x4(v55, v48), 0, 0, 1, 2, 7);
    v62 = v_shuffle32x4(v_fmul32x4(v57, v49), 0, 0, 1, 2, 7);
    v63 = v_shuffle32x4(v_fmul32x4(v57, v46), 0, 0, 1, 2, 7);
    v64 = v_fadd32x4(v_fmuladd32x4(u128(0x8000000080000000, 0xc2000000c2000000), v_shuffle64x2(v58, v58, 1, 3), v_fneg32x4(v54)), v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v53, v53, 1, 3), v47));
    v65 = v_shuffle32x4(v_fmul32x4(v55, v46), 0, 0, 1, 2, 7);
    v66 = v_shuffle32x4(v_fmul32x4(v56, v46), 0, 0, 1, 2, 7);
    v67 = v_shuffle32x4(v_fmul32x4(v55, v49), 0, 0, 1, 2, 7);
    v68 = v_shuffle32x4(v_fmul32x4(v56, v49), 0, 0, 1, 2, 7);
    v69 = v_fadd32x4(v_shuffle32x4(v66, v65, 0, 2, 4, 6), v_shuffle32x4(v66, v65, 1, 3, 5, 7));
    v70 = v_fadd32x4(v_shuffle32x4(v68, v67, 0, 2, 4, 6), v_shuffle32x4(v68, v67, 1, 3, 5, 7));
    v71 = v_fadd32x4(v_shuffle32x4(v59, v61, 0, 2, 4, 6), v_shuffle32x4(v59, v61, 1, 3, 5, 7));
    v72 = v_shuffle32x4(v_fmul32x4(v64, v56), 0, 0, 1, 2, 7);
    v73 = v_shuffle32x4(v_fmul32x4(v64, v55), 0, 0, 1, 2, 7);
    v74 = v_shuffle32x4(v_fmul32x4(v64, v57), 0, 0, 1, 2, 7);
    v75 = v_fadd32x4(v_shuffle32x4(v62, v67, 0, 2, 4, 6), v_shuffle32x4(v62, v67, 1, 3, 5, 7));
    v76 = v_fadd32x4(v_shuffle32x4(v60, v61, 0, 2, 4, 6), v_shuffle32x4(v60, v61, 1, 3, 5, 7));
    v77 = v_fadd32x4(v_shuffle32x4(v63, v65, 0, 2, 4, 6), v_shuffle32x4(v63, v65, 1, 3, 5, 7));
    v78 = v_fadd32x4(v_shuffle32x4(v72, v73, 0, 2, 4, 6), v_shuffle32x4(v72, v73, 1, 3, 5, 7));
    v79 = v_fadd32x4(v_shuffle32x4(v74, v73, 0, 2, 4, 6), v_shuffle32x4(v74, v73, 1, 3, 5, 7));
    if (v51 == 0) {
        *(uint64_u *)&local_1b8[184] = 0;
        *(uint64_u *)&local_1b8[200] = 0;
        v80 = 0;
    } else {
        __chkstk();
        v80 = v3 - ((uint32_t)v51 << 6);
        __chkstk();
        v81 = v80 - ((uint32_t)(((uint64_t)v51 << 2) + 15) & 0xfffffff0);
        *(uint64_u *)&local_1b8[184] = v81;
        __chkstk();
        v3 = v81 - ((uint32_t)v51 << 4);
        *(uint64_u *)&local_1b8[200] = v3;
    }
    v82 = v_fadd32x4(v_shuffle32x4(v75, v70, 0, 2, 4, 6), v_shuffle32x4(v75, v70, 1, 3, 5, 7));
    v83 = v_fadd32x4(v_shuffle32x4(v76, v71, 0, 2, 4, 6), v_shuffle32x4(v76, v71, 1, 3, 5, 7));
    v84 = v_fadd32x4(v_shuffle32x4(v77, v69, 0, 2, 4, 6), v_shuffle32x4(v77, v69, 1, 3, 5, 7));
    *(uint64_u *)&local_1b8[176] = v51;
    *(ptr_u *)&local_1b8[136] = v50;
    *(uint128_t *)&local_1b8[144] = v_fadd32x4(v_shuffle32x4(v79, v78, 0, 2, 4, 6), v_shuffle32x4(v79, v78, 1, 3, 5, 7));
    if (v45 != 0) {
        v85 = 0;
        v86 = *(ptr_u *)&local_1b8[184];
        do {
            v87 = *(ptr_u *)(v44->f0x70_64 + v85);
            if (v87 == NULL) {
                v88 = *(ptr_u *)&local_1b8[200];
                v89 = v80 + (v85 << 3);
                *(uint64_u *)v89 = 0x3f800000;
                *(uint64_u *)((void *)v89 + 8) = 0;
                *(uint64_u *)(v89 + 16) = 0x3f80000000000000;
                *(uint64_u *)((void *)(v89 + 16) + 8) = 0;
                *(uint64_u *)(v89 + 32) = 0;
                *(uint64_u *)((void *)(v89 + 32) + 8) = 0x3f800000;
                *(uint128_t *)(v89 + 48) = 0;
                *(uint32_u *)v86 = 0;
                *(uint128_t *)(v88 + (v85 << 1)) = 0;
            } else {
                v90 = v87->f0x58_32;
                v91 = v85 << 3;
                v92 = v44->f0x78_64 + v91;
                v93 = *(uint32_u *)v92;
                v94 = *(uint32_u *)(v92 + 4);
                v95 = *(uint32_u *)(v92 + 8);
                v96 = *(uint32_u *)(v92 + 36);
                v97 = *(uint32_u *)(v92 + 40);
                v98 = *(uint32_u *)(v92 + 48);
                v99 = *(uint32_u *)(v92 + 24);
                v100 = *(uint32_u *)(v92 + 16);
                v101 = v_fmuladd32x4(v84, v_shuffle32x4(v95, v95, 0, 0, 0, 0), v_fmuladd32x4(v83, v_shuffle32x4(v94, v94, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v93, v93, 0, 0, 0, 0), v82)));
                v102 = *(uint32_u *)(v92 + 20);
                v103 = *(uint32_u *)(v92 + 32);
                v104 = v_fmuladd32x4(v84, v_shuffle32x4(v99, v99, 0, 0, 0, 0), v_fmuladd32x4(v83, v_shuffle32x4(v102, v102, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v100, v100, 0, 0, 0, 0), v82)));
                v105 = *(uint32_u *)(v92 + 56);
                v106 = v_fmuladd32x4(v84, v_shuffle32x4(v97, v97, 0, 0, 0, 0), v_fmuladd32x4(v83, v_shuffle32x4(v96, v96, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v103, v103, 0, 0, 0, 0), v82)));
                v107 = *(uint32_u *)(v92 + 52);
                v108 = v87->f0x50_32;
                v109 = v_fmuladd32x4(v84, v_shuffle32x4(v105, v105, 0, 0, 0, 0), v_fmuladd32x4(v83, v_shuffle32x4(v107, v107, 0, 0, 0, 0), v_fmuladd32x4(v82, v_shuffle32x4(v98, v98, 0, 0, 0, 0), *(uint128_u *)&local_1b8[144])));
                v110 = v87->f0x54_32;
                v111 = v80 + v91;
                *(uint128_t *)v111 = v101;
                *(uint128_t *)(v111 + 16) = v104;
                *(uint128_t *)(v111 + 32) = v106;
                *(uint128_t *)(v111 + 48) = v_fmuladd32x4(v106, v_shuffle32x4(v90, v90, 0, 0, 0, 0), v_fmuladd32x4(v104, v_shuffle32x4(v110, v110, 0, 0, 0, 0), v_fmuladd32x4(v101, v_shuffle32x4(v108, v108, 0, 0, 0, 0), v109)));
                v112 = v87->f0x6c_32;
                *(uint32_u *)v86 = v112;
                local_1d8 = *(uint128_t *)((void *)v87 + 96);
                sub_144f5b760(&local_1d8, local_1b8, v112);
                *(uint128_t *)(*(uint64_u *)&local_1b8[200] + (v85 << 1)) = *(uint128_t *)local_1b8;
            }
            v85 = v85 + 8;
            v86 = v86 + 4;
        } while (v45 << 3 != v85);
    }
    v113 = *(uint64_u *)&local_1b8[168];
    *(uint64_u *)&local_1b8[120] = v113 + ((uint64_t)*(uint32_u *)&local_1b8[196] << 3);
    do {
        v114 = *(ptr_u *)v113;
        v115 = v114->f0x22_16;
        *(uint64_u *)&local_1b8[168] = v113;
        v116 = v114->f0x20_16;
        if (v115 == v116) goto continue_b83;
        v117 = *(uint64_u *)(v114->f0x10_64 + 32) + ((uint32_t)((uint64_t)v116 * 5) << 4) + 68;
        v118 = 0;
        v119 = *(ptr_u *)&local_1b8[160];
        do {
            v120 = (void *)(v117 + v118);
            v121 = *(uint16_u *)(v120 - 4);
            if (v119 == NULL) {
                v122 = *(ptr_u *)&local_1b8[112];
                sub_144f4f860(v122->f0x28_64, v122->f0x38_64, (uint32_t)v121, local_1b8);
                v123 = *(uint128_t *)local_1b8;
                v124 = *(uint128_t *)&local_1b8[16];
                v125 = *(uint128_t *)&local_1b8[32];
                v126 = *(uint128_t *)&local_1b8[48];
                v119 = *(ptr_u *)&local_1b8[160];
            } else {
                v127 = v119->f0x1d0_32;
                if (v121 >= v127) {
                    v128 = (struct s_140645740_47 *)(((int64_t)(v121 - v127) << 6) + v119->f0x1a0_64);
                } else {
                    v128 = (struct s_140645740_47 *)(((int64_t)v121 << 6) + *(uint64_u *)(v119->f0x18_64 + 48));
                }
                v129 = *(uint128_t *)((void *)v128 + 16);
                v130 = *(uint128_t *)v128;
                v131 = *(uint128_t *)((void *)v128 + 32);
                v132 = v128->f0x38_32;
                v133 = v_shuffle32x4(v130, v131, 0, 4, 1, 5);
                v134 = v_shuffle32x4(v129, 0, 0, 4, 1, 5);
                v123 = v_shuffle32x4(v133, v134, 0, 4, 1, 5);
                v124 = v_shuffle32x4(v133, v134, 2, 6, 3, 7);
                v135 = v128->f0x30_32;
                v136 = v128->f0x34_32;
                v125 = v_shuffle32x4(v_shuffle32x4(v130, v131, 2, 6, 3, 7), v_shuffle32x4(v129, 0, 2, 6, 3, 7), 0, 4, 1, 5);
                *(uint128_t *)local_1b8 = v123;
                *(uint128_t *)&local_1b8[16] = v124;
                *(uint128_t *)&local_1b8[32] = v125;
                v126 = v_fmuladd32x4(v_fneg32x4(v125), v_shuffle32x4(v132, v132, 0, 0, 0, 0), v_fneg32x4(v_fmuladd32x4(v124, v_shuffle32x4(v136, v136, 0, 0, 0, 0), v_fmul32x4(v123, v_shuffle32x4(v135, v135, 0, 0, 0, 0)))));
                *(uint128_t *)&local_1b8[48] = v126;
            }
            v137 = *(uint16_u *)v120;
            v138 = (uint16_t)v45;
            if (v137 != 0xffff) {
                v139 = *(ptr_u *)(*(uint64_u *)(v114->f0x8_64 + 112) + ((uint64_t)v137 << 3));
                if (v139 != NULL) {
                    v140 = *(uint128_t *)(v120 - 68);
                    v141 = *(uint32_u *)(v120 - 56);
                    v142 = v_shuffle32x4(v141, v141, 0, 0, 0, 0);
                    v143 = (uint16_t)v45;
                    v144 = v_fadd32x4(v140, v140);
                    v145 = v_shuffle32x4(v140, v140, 1, 2, 4, 7);
                    v146 = v_shuffle32x4(v140, v140, 2, 0, 5, 7);
                    v147 = v_shuffle32x4(v144, v144, 1, 2, 4, 7);
                    v148 = v139->f0x54_32;
                    v149 = v_fmuladd32x4(v146, v144, v_fmul32x4(v147, v142));
                    v150 = v_shuffle32x4(v144, v144, 2, 0, 5, 7);
                    v151 = v_fmuladd32x4(v_fneg32x4(v142), v150, v_fmul32x4(v145, v144));
                    v152 = v_fmuladd32x4(v_fneg32x4(v150), v146, v_fneg32x4(v_fmuladd32x4(v145, v147, u128(0xbf800000bf800000, 0xbf800000bf800000))));
                    v153 = (uint32_t)v152;
                    v154 = v_fmuladd32x4(v125, v_shuffle32x4(v151, v151, 2, 2, 6, 6), v_fmuladd32x4(v124, v_shuffle32x4(v149, v149, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v153, v153, 0, 0, 0, 0), v123)));
                    v155 = (uint32_t)v151;
                    v156 = v_fmuladd32x4(v125, v_shuffle32x4(v149, v149, 2, 2, 6, 6), v_fmuladd32x4(v124, v_shuffle32x4(v152, v152, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v155, v155, 0, 0, 0, 0), v123)));
                    v157 = *(uint32_u *)(v120 - 52);
                    v158 = *(uint32_u *)(v120 - 48);
                    v159 = *(uint32_u *)(v120 - 44);
                    v160 = v_shuffle32x4(v156, v156, 2, 0, 5, 7);
                    v161 = v_fmuladd32x4(v125, v_shuffle32x4(v159, v159, 0, 0, 0, 0), v_fmuladd32x4(v124, v_shuffle32x4(v158, v158, 0, 0, 0, 0), v_fmuladd32x4(v123, v_shuffle32x4(v157, v157, 0, 0, 0, 0), v126)));
                    v162 = v_shuffle32x4(v156, v156, 1, 2, 4, 7);
                    v163 = v_fmuladd32x4(v_fneg32x4(v162), v_shuffle32x4(v154, v154, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v154, v154, 1, 2, 4, 7), v160));
                    v164 = (uint32_t)v161;
                    v165 = v_fmuladd32x4(v_fneg32x4(v160), v_shuffle32x4(v163, v163, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v163, v163, 2, 0, 5, 7), v162));
                    v166 = v_shuffle32x4(v_fmul32x4(v156, v156), 0, 0, 1, 2, 7);
                    v167 = v_fadd32x4(v_shuffle32x4(v166, v166, 0, 2, 4, 6), v_shuffle32x4(v166, v166, 1, 3, 5, 7));
                    v168 = v_fadd32x4(v_shuffle32x4(v167, v167, 0, 2, 4, 6), v_shuffle32x4(v167, v167, 1, 3, 5, 7));
                    v169 = rsqrtps(v168);
                    v170 = v_shuffle32x4(v_fmul32x4(v163, v163), 0, 0, 1, 2, 7);
                    v171 = v_fadd32x4(v_shuffle32x4(v170, v170, 0, 2, 4, 6), v_shuffle32x4(v170, v170, 1, 3, 5, 7));
                    v172 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v169, v169), v168), u128(0x3f0000003f000000, 0x3f0000003f000000)), v169, v169), v156);
                    v173 = v_fadd32x4(v_shuffle32x4(v171, v171, 0, 2, 4, 6), v_shuffle32x4(v171, v171, 1, 3, 5, 7));
                    v174 = rsqrtps(v173);
                    v175 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v174, v174), v173), u128(0x3f0000003f000000, 0x3f0000003f000000)), v174, v174), v163);
                    v176 = v_shuffle32x4(v_fmul32x4(v165, v165), 0, 0, 1, 2, 7);
                    v177 = v_fadd32x4(v_shuffle32x4(v176, v176, 0, 2, 4, 6), v_shuffle32x4(v176, v176, 1, 3, 5, 7));
                    v178 = v_fadd32x4(v_shuffle32x4(v177, v177, 0, 2, 4, 6), v_shuffle32x4(v177, v177, 1, 3, 5, 7));
                    v179 = rsqrtps(v178);
                    v180 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v179, v179), v178), u128(0x3f0000003f000000, 0x3f0000003f000000)), v179, v179), v165);
                    v181 = (uint32_t)v180;
                    v182 = (uint32_t)v172;
                    v183 = v_fmuladd32x4(v84, v_shuffle32x4(v180, v180, 2, 2, 6, 6), v_fmuladd32x4(v83, v_shuffle32x4(v180, v180, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v181, v181, 0, 0, 0, 0), v82)));
                    v184 = (uint32_t)v175;
                    v185 = v_fmuladd32x4(v83, v_shuffle32x4(v161, v161, 1, 1, 5, 5), v_fmuladd32x4(v82, v_shuffle32x4(v164, v164, 0, 0, 0, 0), *(uint128_u *)&local_1b8[144]));
                    v186 = v139->f0x58_32;
                    v187 = v_fmuladd32x4(v84, v_shuffle32x4(v172, v172, 2, 2, 6, 6), v_fmuladd32x4(v83, v_shuffle32x4(v172, v172, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v182, v182, 0, 0, 0, 0), v82)));
                    v188 = v139->f0x50_32;
                    v189 = v80 + (v143 << 6);
                    *(uint128_t *)v189 = v183;
                    v190 = v_fmuladd32x4(v84, v_shuffle32x4(v175, v175, 2, 2, 6, 6), v_fmuladd32x4(v83, v_shuffle32x4(v175, v175, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v184, v184, 0, 0, 0, 0), v82)));
                    *(uint128_t *)(v189 + 16) = v187;
                    *(uint128_t *)(v189 + 32) = v190;
                    *(uint128_t *)(v189 + 48) = v_fmuladd32x4(v190, v_shuffle32x4(v186, v186, 0, 0, 0, 0), v_fmuladd32x4(v187, v_shuffle32x4(v148, v148, 0, 0, 0, 0), v_fmuladd32x4(v183, v_shuffle32x4(v188, v188, 0, 0, 0, 0), v_fmuladd32x4(v84, v_shuffle32x4(v161, v161, 2, 2, 6, 6), v185))));
                    v191 = v139->f0x6c_32;
                    *(uint32_u *)(*(uint64_u *)&local_1b8[184] + (v138 << 2)) = v191;
                    local_1c8 = *(uint128_t *)((void *)v139 + 96);
                    sub_144f5b760(&local_1c8, &local_1e8, v191);
                    v119 = *(ptr_u *)&local_1b8[160];
                    *(uint128_t *)(*(uint64_u *)&local_1b8[200] + (v143 << 4)) = local_1e8;
                    goto continue_b82;
                }
            }
            v192 = *(ptr_u *)&local_1b8[184];
            v193 = *(ptr_u *)&local_1b8[200];
            v194 = (uint16_t)v45;
            v195 = v80 + (v194 << 6);
            *(uint64_u *)v195 = 0x3f800000;
            *(uint64_u *)((void *)v195 + 8) = 0;
            *(uint64_u *)(v195 + 16) = 0x3f80000000000000;
            *(uint64_u *)((void *)(v195 + 16) + 8) = 0;
            *(uint64_u *)(v195 + 32) = 0;
            *(uint64_u *)((void *)(v195 + 32) + 8) = 0x3f800000;
            *(uint128_t *)(v195 + 48) = 0;
            *(uint32_u *)(v192 + (v138 << 2)) = 0;
            *(uint128_t *)(v193 + (v194 << 4)) = 0;
        continue_b82:
            v45 = v45 + 1;
            v118 = v118 + 80;
        } while ((uint64_t)((uint32_t)(uint16_t)(v115 - v116) << 4) * 5 != v118);
    continue_b83:
        v113 = *(uint64_u *)&local_1b8[168] + 8;
    } while (v113 != *(uint64_u *)&local_1b8[120]);
    v196 = *(uint64_u *)&local_1b8[200];
    v197 = *(uint64_u *)&local_1b8[176];
    v198 = *(uint64_u *)&local_1b8[184];
    *(uint64_u *)local_258 = v196;
    *(uint64_u *)local_248 = v198;
    *(uint32_u *)&local_258[8] = v197;
    *(uint32_u *)&local_248[8] = v197;
    *(uint64_u *)&local_1b8[32] = 0x3f800000;
    *(uint64_u *)&local_1b8[40] = 0;
    *(uint64_u *)&local_1b8[48] = 0x3f80000000000000;
    *(uint64_u *)&local_1b8[56] = 0;
    *(uint64_u *)&local_1b8[64] = 0;
    *(uint64_u *)&local_1b8[72] = 0x3f800000;
    *(uint128_t *)&local_1b8[80] = 0;
    v199 = *(uint32_u *)&local_1b8[128];
    v200 = v3 - 16;
    *(ptr_u *)v200 = local_1b8;
    sub_140f22840(v197, local_248, local_258, v199, __unset(stack_28));
    *(uint64_u *)local_238 = v80;
    *(uint64_u *)local_228 = v196;
    *(uint64_u *)local_218 = v198;
    *(uint32_u *)&local_238[8] = v197;
    *(uint32_u *)&local_228[8] = v197;
    *(uint32_u *)&local_218[8] = v197;
    *(ptr_u *)v200 = local_1b8;
    sub_144f5b770(v197, local_218, local_228, local_238, __unset(stack_28));
    v201 = *(uint128_t *)&local_1b8[16];
    local_208 = *(uint128_t *)&local_1b8[80];
    local_1f8 = v201;
    v202 = *(ptr_u *)&local_1b8[136];
    sub_141f97990(v202, v199, &local_1f8, &local_208);
    v202->f0x54_8 = v202->f0x54_8 | 0x80;
    return;
}
