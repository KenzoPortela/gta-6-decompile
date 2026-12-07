#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_140645740.h"
#include "americas/src/sub_story/game/streaming/streaming_1400065c0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/system/system_1401ebae0.h"
#include "americas/src/sub_story/game/frontend/frontend_1402969b0.h"
#include "americas/src/sub_story/game/peds/peds_14056d9a0.h"
#include "americas/src/sub_story/game/system/system_140f222c0.h"
#include "americas/src/sub_story/game/physics/physics_141f97990.h"
#include "americas/src/sub_story/game/audio/audio_144e4c850.h"
#include "americas/src/sub_story/game/physics/physics_144f4f860.h"
#include "americas/src/sub_story/game/physics/physics_144f5b760.h"
#include "americas/src/sub_story/game/physics/physics_144f5b770.h"
#include "americas/src/sub_story/game/camera/camera_144f9a620.h"
#include "americas/src/sub_story/game/audio/audio_145566c20.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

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
    uint32_t v1, v7, v13, v14, v26, v29, v33, v48, v119, v153, v201, v204, v207, v209;
    uint64_t v2, v3, v4, v15, v16, v22, v23, v32, v34, v39, v83, v84, v85, v86, v87, v91, v92, v96, v98,
        v99, v118, v120, v125, v126, v127, v148, v199, v205, v206, v208, v210;
    uint8_t v5, v12, v46;
    struct s_140645740_32 *v6;
    void *v8, *v9, *v20, *v21, *v25, *v31, *v35, *v36, *v41, *v53, *v55, *v93, *v95, *v129, *v202, *v203;
    struct s_140645740_33 *v10;
    struct s_140645740_34 *v11, *v19, *v38;
    uint16_t v17, v18, v24, v27, v30, v54, v122, v123, v124, v147;
    int32_t v28, v37, v136, v137;
    struct s_140645740_37 *v40;
    struct s_140645740_38 *v42;
    float v43;
    struct s_140645740_39 *v44;
    struct s_140645740_41 *v45, *v47;
    uint128_t v49, v50, v51, v52, v56, v57, v58, v59, v60, v61, v62, v63, v64, v65, v66, v67, v68, v69,
        v70, v71, v72, v73, v74, v75, v76, v77, v78, v79, v80, v81, v82, v88, v89, v90, v97, v100, v101,
        v102, v103, v104, v105, v106, v107, v108, v109, v110, v111, v112, v113, v114, v115, v116, v117,
        v132, v133, v134, v135, v139, v140, v141, v142, v143, v144, v145, v146, v150, v151, v152, v154,
        v155, v156, v157, v158, v159, v160, v161, v162, v163, v164, v165, v166, v167, v168, v169, v170,
        v171, v172, v173, v174, v175, v176, v177, v178, v179, v180, v181, v182, v183, v184, v185, v186,
        v187, v188, v189, v190, v191, v192, v193, v194, v195, v196, v197, v198, v200, v211;
    struct s_140645740_42 *v94;
    struct s_140645740_43 *v121;
    struct s_140645740_45 *v128;
    int16_t v130;
    struct s_140645740_48 *v131;
    struct s_140645740_47 *v138;
    struct s_140645740_50 *v149;
    struct s_140645740_51 *v212;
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
        v4 = (((uint64_t)v1 << 3) + 15) & 0xfffffffffffffff0;
        __chkstk();
        v2 = (uint64_t)local_258 - v4;
        v3 = v2;
    }
    v5 = a2->f0x154_8 & 1;
    *(uint64_u *)&local_1b8[168] = v2;
    *(ptr_u *)&local_1b8[104] = a2;
    if (v5 == 0) {
        v6 = NULL;
    } else {
        v6 = (struct s_140645740_32 *)a2->f0x48_64;
    }
    *(uint64_u *)&local_1b8[160] = VCALL(v6, 21)(v6);
    *(uint64_u *)&local_1b8[112] = VCALL(v6, 22)(v6);
    v7 = a1->f0xc_32;
    if (v7 == 0) {
        return;
    }
    v8 = (void *)a1->f0x10_64;
    *(uint32_u *)&local_1b8[176] = 0;
    *(uint32_u *)&local_1b8[196] = 0;
    *(ptr_u *)&local_1b8[128] = v6;
    v9 = v8 + ((uint64_t)v7 << 3);
    *(ptr_u *)&local_1b8[136] = v9;
    do {
        v10 = *(ptr_u *)v8;
        v11 = (struct s_140645740_34 *)v10->f0x0_64;
        v11->f0x48_64 = (uint64_t)v6;
        v11->f0x154_8 = v11->f0x154_8 | 1;
        v12 = v10->f0x48_8;
        if (v12 == 2) {
            v11->f0x19_8 = v11->f0x19_8 | 0x10;
            v10->f0x54_8 = v10->f0x54_8 | 4;
        } else if (v12 == 1) {
            sub_145566c20(v10, *(uint64_u *)&local_1b8[112], *(uint64_u *)&local_1b8[160]);
            v10->f0x54_8 = v10->f0x54_8 | 6;
        } else if (v12 != 0) {
            if (v10->f0x50_8 == 1) {
                v13 = *(uint32_u *)&local_1b8[196];
                *(ptr_u *)(*(uint64_u *)&local_1b8[168] + ((uint64_t)v13 << 3)) = v10;
                v14 = *(uint32_u *)&local_1b8[176];
                *(uint32_u *)&local_1b8[196] = v13 + 1;
                *(uint32_u *)&local_1b8[176] = ((uint64_t)v14 & 0xffffffffffff0000) | (uint16_t)((uint16_t)v14 + v10->f0x22_16 - v10->f0x20_16);
            }
        } else {
            sub_145566c20(v10, *(uint64_u *)&local_1b8[112], *(uint64_u *)&local_1b8[160]);
            v10->f0x54_8 = v10->f0x54_8 | 1;
            v15 = v10->f0x0_64 + 25;
            *(uint8_t *)v15 = *(uint8_t *)v15 | 0x10;
            v10->f0x54_8 = v10->f0x54_8 | 4;
            v16 = v10->f0x0_64 + 24;
            *(uint8_t *)v16 = *(uint8_t *)v16 | 0x20;
        }
        v17 = v10->f0x22_16;
        v18 = v10->f0x20_16;
        v19 = (struct s_140645740_34 *)(uint64_t)(uint16_t)(v17 - v18);
        if (v17 == v18) goto continue_b46;
        v20 = (void *)v10->f0x10_64;
        *(ptr_u *)&local_1b8[120] = v8;
        v21 = (void *)(((uint32_t)((uint64_t)v18 * 5) << 4) + *(uint64_u *)(v20 + 32));
        v22 = ((uint32_t)((uint64_t)v19 * 5) << 4) + (uint64_t)v21;
        v23 = v10->f0x8_64 + 136;
        if (*(uint64_u *)v23 == 0) {
            *(uint32_u *)&local_1b8[144] = 0;
            do {
                v24 = *(uint16_u *)(v21 + 68);
                if (v24 == 0xffff) goto continue_b42;
                v25 = *(ptr_u *)(*(uint64_u *)(v10->f0x8_64 + 112) + ((uint64_t)v24 << 3));
                if (v25 == NULL) goto continue_b42;
                if (((int32_t (*)(FD_ANYARGS))VCALL(v25, 11))(v25)   < 1) goto continue_b42;
                v26 = 0;
                for (;;) {
                    v27 = ((uint16_t (*)(FD_ANYARGS))VCALL(v25, 10))(v25, v26);
                    if (*(uint32_u *)&g_14abb3284 <= v27) goto continue_b39;
                    if (*(float_u *)(*(uint64_u *)&g_14abb3288 + ((uint64_t)v27 << 2)) > 0.0f) {
                        *(uint32_u *)&local_1b8[144] = ((uint64_t)v27 & 0xffffffffffffff00) | 1;
                        goto continue_b42;
                    }
                continue_b39:
                    v28 = v26 + 1;
                    if (v28 < ((int32_t (*)(FD_ANYARGS))VCALL(v25, 11))(v25)) {
                        v26 = v28;
                    } else {
                        break;
                    }
                }
            continue_b42:
                v21 = v21 + 80;
            } while ((uint64_t)v21 != v22);
        } else {
            *(uint32_u *)&local_1b8[144] = 0;
            *(ptr_u *)&local_1b8[200] = v10;
            *(uint64_u *)&local_1b8[184] = v22;
            v29 = 0;
            do {
                v30 = *(uint16_u *)(v21 + 68);
                if (v30 == 0xffff) goto continue_b30;
                v31 = *(ptr_u *)(*(uint64_u *)(v10->f0x8_64 + 112) + ((uint64_t)v30 << 3));
                if (v31 == NULL) goto continue_b30;
                if (((int32_t (*)(FD_ANYARGS))VCALL(v31, 11))(v31)   < 1) goto continue_b30;
                v32 = ((uint64_t)(uint16_t)v29 << 1) + 1;
                v33 = 0;
                for (;;) {
                    v34 = VCALL(v31, 10)(v31, v33);
                    v35 = *(ptr_u *)v23;
                    if ((*(uint32_u *)(v35 + (v32 << 3)) & 0x210002) == 0) goto continue_b26;
                    if (*(uint32_u *)&g_14abb3284 <= (uint16_t)v34) goto continue_b26;
                    if (*(float_u *)(*(uint64_u *)&g_14abb3288 + ((uint64_t)(uint16_t)v34 << 2)) > 0.0f) {
                        v36 = v35 + ((uint32_t)(uint16_t)v29 << 4);
                        *(uint64_u *)v36 = *(uint64_u *)v36 | 0x100000000000;
                        *(uint32_u *)&local_1b8[144] = 1;
                        break;
                    }
                continue_b26:
                    v37 = v33 + 1;
                    if (v37 >= ((int32_t (*)(FD_ANYARGS))VCALL(v31, 11))(v31)) break;
                    v33 = v37;
                }
                v22 = *(uint64_u *)&local_1b8[184];
                v10 = *(ptr_u *)&local_1b8[200];
            continue_b30:
                v21 = v21 + 80;
                v29 = v29 + 1;
            } while ((uint64_t)v21 != v22);
        }
        v6 = *(ptr_u *)&local_1b8[128];
        v8 = *(ptr_u *)&local_1b8[120];
        v9 = *(ptr_u *)&local_1b8[136];
        if ((*(uint8_t *)&local_1b8[144] & 1) == 0) goto continue_b46;
        v38 = (struct s_140645740_34 *)v10->f0x0_64;
        v39 = v38->f0x8_64 + 40;
        *(uint64_u *)v39 = *(uint64_u *)v39 | 0x100000000000;
        if (v38->f0x10_32 != 0) {
            v38->f0xf8_64 = v38->f0xf8_64 | 0x100000000000;
        }
    continue_b46:
        v8 = v8 + 8;
    } while (v8 != v9);
    if (*(uint32_u *)&local_1b8[196] == 0) {
        return;
    }
    v40 = (struct s_140645740_37 *)v6->f0x20_64;
    if ((v40->f0x99_8 & 7) != 4) {
        if (v6->f0x30_8 != 4) {
            return;
        }
        if ((uint8_t)sub_144f9a620(v6->f0x9c_32) == 0) {
            return;
        }
    }
    v41 = (void *)v40->f0x8_64;
    if (v41 == NULL) {
        v42 = (struct s_140645740_38 *)sub_144e4c850(v40->f0x58_32, v40->f0x84_8);
        if (v42 == NULL) {
            return;
        }
        v41 = (void *)v42->f0x10_64;
    }
    v43 = as_f32(((uint32_t (*)(FD_ANYARGS))VCALL(v41, 6))(v41));
    if (!(v43 > 0.0f)) {
        return;
    }
    v44 = *(ptr_u *)&local_1b8[104];
    *(float_u *)&local_1b8[128] = v43;
    v45 = *(ptr_u *)(v44->f0x8_64 + 32);
    v46 = v45->f0x10_8;
    v47 = v46 == 6 ? v45 : NULL;
    if (v46 != 6) {
        v48 = 1;
    } else {
        v48 = v45->f0x9a_16;
    }
    v49 = *(uint128_t *)((void *)v44 + 112);
    v50 = *(uint128_t *)((void *)v44 + 128);
    v51 = *(uint128_t *)((void *)v44 + 96);
    v52 = *(uint128_t *)((void *)v44 + 80);
    v53 = *(ptr_u *)*(uint64_u *)&local_1b8[168];
    v54 = *(uint32_u *)&local_1b8[176] + v48;
    v55 = *(ptr_u *)v53;
    v56 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v50, v50, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v57 = *(uint128_t *)(v55 + 128);
    v58 = *(uint128_t *)(v55 + 96);
    v59 = *(uint128_t *)(v55 + 112);
    v60 = *(uint128_t *)(v55 + 80);
    v61 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v57, v57, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v62 = v_shuffle32x4(v_fmul32x4(v59, v51), 0, 0, 1, 2, 7);
    v63 = v_shuffle32x4(v_fmul32x4(v60, v51), 0, 0, 1, 2, 7);
    v64 = v_shuffle32x4(v_fmul32x4(v58, v51), 0, 0, 1, 2, 7);
    v65 = v_shuffle32x4(v_fmul32x4(v60, v52), 0, 0, 1, 2, 7);
    v66 = v_shuffle32x4(v_fmul32x4(v60, v49), 0, 0, 1, 2, 7);
    v67 = v_fadd32x4(v_fmuladd32x4(u128(0x8000000080000000, 0xc2000000c2000000), v_shuffle64x2(v61, v61, 1, 3), v_fneg32x4(v57)), v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v56, v56, 1, 3), v50));
    v68 = v_shuffle32x4(v_fmul32x4(v58, v49), 0, 0, 1, 2, 7);
    v69 = v_shuffle32x4(v_fmul32x4(v59, v49), 0, 0, 1, 2, 7);
    v70 = v_shuffle32x4(v_fmul32x4(v58, v52), 0, 0, 1, 2, 7);
    v71 = v_shuffle32x4(v_fmul32x4(v59, v52), 0, 0, 1, 2, 7);
    v72 = v_fadd32x4(v_shuffle32x4(v69, v68, 0, 2, 4, 6), v_shuffle32x4(v69, v68, 1, 3, 5, 7));
    v73 = v_fadd32x4(v_shuffle32x4(v71, v70, 0, 2, 4, 6), v_shuffle32x4(v71, v70, 1, 3, 5, 7));
    v74 = v_fadd32x4(v_shuffle32x4(v62, v64, 0, 2, 4, 6), v_shuffle32x4(v62, v64, 1, 3, 5, 7));
    v75 = v_shuffle32x4(v_fmul32x4(v67, v59), 0, 0, 1, 2, 7);
    v76 = v_shuffle32x4(v_fmul32x4(v67, v58), 0, 0, 1, 2, 7);
    v77 = v_shuffle32x4(v_fmul32x4(v67, v60), 0, 0, 1, 2, 7);
    v78 = v_fadd32x4(v_shuffle32x4(v65, v70, 0, 2, 4, 6), v_shuffle32x4(v65, v70, 1, 3, 5, 7));
    v79 = v_fadd32x4(v_shuffle32x4(v63, v64, 0, 2, 4, 6), v_shuffle32x4(v63, v64, 1, 3, 5, 7));
    v80 = v_fadd32x4(v_shuffle32x4(v66, v68, 0, 2, 4, 6), v_shuffle32x4(v66, v68, 1, 3, 5, 7));
    v81 = v_fadd32x4(v_shuffle32x4(v75, v76, 0, 2, 4, 6), v_shuffle32x4(v75, v76, 1, 3, 5, 7));
    v82 = v_fadd32x4(v_shuffle32x4(v77, v76, 0, 2, 4, 6), v_shuffle32x4(v77, v76, 1, 3, 5, 7));
    if (v54 == 0) {
        *(uint64_u *)&local_1b8[184] = 0;
        *(uint64_u *)&local_1b8[200] = 0;
        v83 = 0;
    } else {
        v84 = (uint32_t)v54 << 6;
        __chkstk();
        v83 = v3 - v84;
        v85 = (uint32_t)(((uint64_t)v54 << 2) + 15) & 0xfffffff0;
        __chkstk();
        v86 = v83 - v85;
        *(uint64_u *)&local_1b8[184] = v86;
        v87 = (uint32_t)v54 << 4;
        __chkstk();
        v3 = v86 - v87;
        *(uint64_u *)&local_1b8[200] = v3;
    }
    v88 = v_fadd32x4(v_shuffle32x4(v78, v73, 0, 2, 4, 6), v_shuffle32x4(v78, v73, 1, 3, 5, 7));
    v89 = v_fadd32x4(v_shuffle32x4(v79, v74, 0, 2, 4, 6), v_shuffle32x4(v79, v74, 1, 3, 5, 7));
    v90 = v_fadd32x4(v_shuffle32x4(v80, v72, 0, 2, 4, 6), v_shuffle32x4(v80, v72, 1, 3, 5, 7));
    *(uint64_u *)&local_1b8[176] = v54;
    *(ptr_u *)&local_1b8[136] = v53;
    *(uint128_t *)&local_1b8[144] = v_fadd32x4(v_shuffle32x4(v82, v81, 0, 2, 4, 6), v_shuffle32x4(v82, v81, 1, 3, 5, 7));
    if (v48 != 0) {
        v91 = v48 << 3;
        v92 = 0;
        v93 = *(ptr_u *)&local_1b8[184];
        do {
            v94 = *(ptr_u *)(v47->f0x70_64 + v92);
            if (v94 == NULL) {
                v95 = *(ptr_u *)&local_1b8[200];
                v96 = v83 + (v92 << 3);
                *(uint64_u *)v96 = 0x3f800000;
                *(uint64_u *)((void *)v96 + 8) = 0;
                *(uint64_u *)(v96 + 16) = 0x3f80000000000000;
                *(uint64_u *)((void *)(v96 + 16) + 8) = 0;
                *(uint64_u *)(v96 + 32) = 0;
                *(uint64_u *)((void *)(v96 + 32) + 8) = 0x3f800000;
                *(uint128_t *)(v96 + 48) = 0;
                *(uint32_u *)v93 = 0;
                *(uint128_t *)(v95 + (v92 << 1)) = 0;
            } else {
                v97 = v94->f0x58_32;
                v98 = v92 << 3;
                v99 = v47->f0x78_64 + v98;
                v100 = *(uint32_u *)v99;
                v101 = *(uint32_u *)(v99 + 4);
                v102 = *(uint32_u *)(v99 + 8);
                v103 = *(uint32_u *)(v99 + 36);
                v104 = *(uint32_u *)(v99 + 40);
                v105 = *(uint32_u *)(v99 + 48);
                v106 = *(uint32_u *)(v99 + 24);
                v107 = *(uint32_u *)(v99 + 16);
                v108 = v_fmuladd32x4(v90, v_shuffle32x4(v102, v102, 0, 0, 0, 0), v_fmuladd32x4(v89, v_shuffle32x4(v101, v101, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v100, v100, 0, 0, 0, 0), v88)));
                v109 = *(uint32_u *)(v99 + 20);
                v110 = *(uint32_u *)(v99 + 32);
                v111 = v_fmuladd32x4(v90, v_shuffle32x4(v106, v106, 0, 0, 0, 0), v_fmuladd32x4(v89, v_shuffle32x4(v109, v109, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v107, v107, 0, 0, 0, 0), v88)));
                v112 = *(uint32_u *)(v99 + 56);
                v113 = v_fmuladd32x4(v90, v_shuffle32x4(v104, v104, 0, 0, 0, 0), v_fmuladd32x4(v89, v_shuffle32x4(v103, v103, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v110, v110, 0, 0, 0, 0), v88)));
                v114 = *(uint32_u *)(v99 + 52);
                v115 = v94->f0x50_32;
                v116 = v_fmuladd32x4(v90, v_shuffle32x4(v112, v112, 0, 0, 0, 0), v_fmuladd32x4(v89, v_shuffle32x4(v114, v114, 0, 0, 0, 0), v_fmuladd32x4(v88, v_shuffle32x4(v105, v105, 0, 0, 0, 0), *(uint128_u *)&local_1b8[144])));
                v117 = v94->f0x54_32;
                v118 = v83 + v98;
                *(uint128_t *)v118 = v108;
                *(uint128_t *)(v118 + 16) = v111;
                *(uint128_t *)(v118 + 32) = v113;
                *(uint128_t *)(v118 + 48) = v_fmuladd32x4(v113, v_shuffle32x4(v97, v97, 0, 0, 0, 0), v_fmuladd32x4(v111, v_shuffle32x4(v117, v117, 0, 0, 0, 0), v_fmuladd32x4(v108, v_shuffle32x4(v115, v115, 0, 0, 0, 0), v116)));
                v119 = v94->f0x6c_32;
                *(uint32_u *)v93 = v119;
                local_1d8 = *(uint128_t *)((void *)v94 + 96);
                sub_144f5b760(&local_1d8, local_1b8, v119);
                *(uint128_t *)(*(uint64_u *)&local_1b8[200] + (v92 << 1)) = *(uint128_t *)local_1b8;
            }
            v92 = v92 + 8;
            v93 = v93 + 4;
        } while (v91 != v92);
    }
    v120 = *(uint64_u *)&local_1b8[168];
    *(uint64_u *)&local_1b8[120] = v120 + ((uint64_t)*(uint32_u *)&local_1b8[196] << 3);
    do {
        v121 = *(ptr_u *)v120;
        v122 = v121->f0x22_16;
        *(uint64_u *)&local_1b8[168] = v120;
        v123 = v121->f0x20_16;
        v124 = v122 - v123;
        if (v122 == v123) goto continue_b83;
        v125 = (uint64_t)((uint32_t)v124 << 4) * 5;
        v126 = *(uint64_u *)(v121->f0x10_64 + 32) + ((uint32_t)((uint64_t)v123 * 5) << 4) + 68;
        v127 = 0;
        v128 = *(ptr_u *)&local_1b8[160];
        do {
            v129 = (void *)(v126 + v127);
            v130 = *(uint16_u *)(v129 - 4);
            if (v128 == NULL) {
                v131 = *(ptr_u *)&local_1b8[112];
                sub_144f4f860(v131->f0x28_64, v131->f0x38_64, (uint32_t)v130, local_1b8);
                v132 = *(uint128_t *)local_1b8;
                v133 = *(uint128_t *)&local_1b8[16];
                v134 = *(uint128_t *)&local_1b8[32];
                v135 = *(uint128_t *)&local_1b8[48];
                v128 = *(ptr_u *)&local_1b8[160];
            } else {
                v136 = v128->f0x1d0_32;
                v137 = v130 - v136;
                if (v130 >= v136) {
                    v138 = (struct s_140645740_47 *)(((int64_t)v137 << 6) + v128->f0x1a0_64);
                } else {
                    v138 = (struct s_140645740_47 *)(((int64_t)v130 << 6) + *(uint64_u *)(v128->f0x18_64 + 48));
                }
                v139 = *(uint128_t *)((void *)v138 + 16);
                v140 = *(uint128_t *)v138;
                v141 = *(uint128_t *)((void *)v138 + 32);
                v142 = v138->f0x38_32;
                v143 = v_shuffle32x4(v140, v141, 0, 4, 1, 5);
                v144 = v_shuffle32x4(v139, 0, 0, 4, 1, 5);
                v132 = v_shuffle32x4(v143, v144, 0, 4, 1, 5);
                v133 = v_shuffle32x4(v143, v144, 2, 6, 3, 7);
                v145 = v138->f0x30_32;
                v146 = v138->f0x34_32;
                v134 = v_shuffle32x4(v_shuffle32x4(v140, v141, 2, 6, 3, 7), v_shuffle32x4(v139, 0, 2, 6, 3, 7), 0, 4, 1, 5);
                *(uint128_t *)local_1b8 = v132;
                *(uint128_t *)&local_1b8[16] = v133;
                *(uint128_t *)&local_1b8[32] = v134;
                v135 = v_fmuladd32x4(v_fneg32x4(v134), v_shuffle32x4(v142, v142, 0, 0, 0, 0), v_fneg32x4(v_fmuladd32x4(v133, v_shuffle32x4(v146, v146, 0, 0, 0, 0), v_fmul32x4(v132, v_shuffle32x4(v145, v145, 0, 0, 0, 0)))));
                *(uint128_t *)&local_1b8[48] = v135;
            }
            v147 = *(uint16_u *)v129;
            v148 = (uint16_t)v48;
            if (v147 != 0xffff) {
                v149 = *(ptr_u *)(*(uint64_u *)(v121->f0x8_64 + 112) + ((uint64_t)v147 << 3));
                if (v149 != NULL) {
                    v150 = *(uint128_t *)(v129 - 68);
                    v151 = *(uint32_u *)(v129 - 56);
                    v152 = v_shuffle32x4(v151, v151, 0, 0, 0, 0);
                    v153 = (uint16_t)v48;
                    v154 = v_fadd32x4(v150, v150);
                    v155 = v_shuffle32x4(v150, v150, 1, 2, 4, 7);
                    v156 = v_shuffle32x4(v150, v150, 2, 0, 5, 7);
                    v157 = v_shuffle32x4(v154, v154, 1, 2, 4, 7);
                    v158 = v149->f0x54_32;
                    v159 = v_fmuladd32x4(v156, v154, v_fmul32x4(v157, v152));
                    v160 = v_shuffle32x4(v154, v154, 2, 0, 5, 7);
                    v161 = v_fmuladd32x4(v_fneg32x4(v152), v160, v_fmul32x4(v155, v154));
                    v162 = v_fmuladd32x4(v_fneg32x4(v160), v156, v_fneg32x4(v_fmuladd32x4(v155, v157, u128(0xbf800000bf800000, 0xbf800000bf800000))));
                    v163 = (uint32_t)v162;
                    v164 = v_fmuladd32x4(v134, v_shuffle32x4(v161, v161, 2, 2, 6, 6), v_fmuladd32x4(v133, v_shuffle32x4(v159, v159, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v163, v163, 0, 0, 0, 0), v132)));
                    v165 = (uint32_t)v161;
                    v166 = v_fmuladd32x4(v134, v_shuffle32x4(v159, v159, 2, 2, 6, 6), v_fmuladd32x4(v133, v_shuffle32x4(v162, v162, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v165, v165, 0, 0, 0, 0), v132)));
                    v167 = *(uint32_u *)(v129 - 52);
                    v168 = *(uint32_u *)(v129 - 48);
                    v169 = *(uint32_u *)(v129 - 44);
                    v170 = v_shuffle32x4(v166, v166, 2, 0, 5, 7);
                    v171 = v_fmuladd32x4(v134, v_shuffle32x4(v169, v169, 0, 0, 0, 0), v_fmuladd32x4(v133, v_shuffle32x4(v168, v168, 0, 0, 0, 0), v_fmuladd32x4(v132, v_shuffle32x4(v167, v167, 0, 0, 0, 0), v135)));
                    v172 = v_shuffle32x4(v166, v166, 1, 2, 4, 7);
                    v173 = v_fmuladd32x4(v_fneg32x4(v172), v_shuffle32x4(v164, v164, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v164, v164, 1, 2, 4, 7), v170));
                    v174 = (uint32_t)v171;
                    v175 = v_fmuladd32x4(v_fneg32x4(v170), v_shuffle32x4(v173, v173, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v173, v173, 2, 0, 5, 7), v172));
                    v176 = v_shuffle32x4(v_fmul32x4(v166, v166), 0, 0, 1, 2, 7);
                    v177 = v_fadd32x4(v_shuffle32x4(v176, v176, 0, 2, 4, 6), v_shuffle32x4(v176, v176, 1, 3, 5, 7));
                    v178 = v_fadd32x4(v_shuffle32x4(v177, v177, 0, 2, 4, 6), v_shuffle32x4(v177, v177, 1, 3, 5, 7));
                    v179 = rsqrtps(v178);
                    v180 = v_shuffle32x4(v_fmul32x4(v173, v173), 0, 0, 1, 2, 7);
                    v181 = v_fadd32x4(v_shuffle32x4(v180, v180, 0, 2, 4, 6), v_shuffle32x4(v180, v180, 1, 3, 5, 7));
                    v182 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v179, v179), v178), u128(0x3f0000003f000000, 0x3f0000003f000000)), v179, v179), v166);
                    v183 = v_fadd32x4(v_shuffle32x4(v181, v181, 0, 2, 4, 6), v_shuffle32x4(v181, v181, 1, 3, 5, 7));
                    v184 = rsqrtps(v183);
                    v185 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v184, v184), v183), u128(0x3f0000003f000000, 0x3f0000003f000000)), v184, v184), v173);
                    v186 = v_shuffle32x4(v_fmul32x4(v175, v175), 0, 0, 1, 2, 7);
                    v187 = v_fadd32x4(v_shuffle32x4(v186, v186, 0, 2, 4, 6), v_shuffle32x4(v186, v186, 1, 3, 5, 7));
                    v188 = v_fadd32x4(v_shuffle32x4(v187, v187, 0, 2, 4, 6), v_shuffle32x4(v187, v187, 1, 3, 5, 7));
                    v189 = rsqrtps(v188);
                    v190 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v189, v189), v188), u128(0x3f0000003f000000, 0x3f0000003f000000)), v189, v189), v175);
                    v191 = (uint32_t)v190;
                    v192 = (uint32_t)v182;
                    v193 = v_fmuladd32x4(v90, v_shuffle32x4(v190, v190, 2, 2, 6, 6), v_fmuladd32x4(v89, v_shuffle32x4(v190, v190, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v191, v191, 0, 0, 0, 0), v88)));
                    v194 = (uint32_t)v185;
                    v195 = v_fmuladd32x4(v89, v_shuffle32x4(v171, v171, 1, 1, 5, 5), v_fmuladd32x4(v88, v_shuffle32x4(v174, v174, 0, 0, 0, 0), *(uint128_u *)&local_1b8[144]));
                    v196 = v149->f0x58_32;
                    v197 = v_fmuladd32x4(v90, v_shuffle32x4(v182, v182, 2, 2, 6, 6), v_fmuladd32x4(v89, v_shuffle32x4(v182, v182, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v192, v192, 0, 0, 0, 0), v88)));
                    v198 = v149->f0x50_32;
                    v199 = v83 + (v153 << 6);
                    *(uint128_t *)v199 = v193;
                    v200 = v_fmuladd32x4(v90, v_shuffle32x4(v185, v185, 2, 2, 6, 6), v_fmuladd32x4(v89, v_shuffle32x4(v185, v185, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v194, v194, 0, 0, 0, 0), v88)));
                    *(uint128_t *)(v199 + 16) = v197;
                    *(uint128_t *)(v199 + 32) = v200;
                    *(uint128_t *)(v199 + 48) = v_fmuladd32x4(v200, v_shuffle32x4(v196, v196, 0, 0, 0, 0), v_fmuladd32x4(v197, v_shuffle32x4(v158, v158, 0, 0, 0, 0), v_fmuladd32x4(v193, v_shuffle32x4(v198, v198, 0, 0, 0, 0), v_fmuladd32x4(v90, v_shuffle32x4(v171, v171, 2, 2, 6, 6), v195))));
                    v201 = v149->f0x6c_32;
                    *(uint32_u *)(*(uint64_u *)&local_1b8[184] + (v148 << 2)) = v201;
                    local_1c8 = *(uint128_t *)((void *)v149 + 96);
                    sub_144f5b760(&local_1c8, &local_1e8, v201);
                    v128 = *(ptr_u *)&local_1b8[160];
                    *(uint128_t *)(*(uint64_u *)&local_1b8[200] + (v153 << 4)) = local_1e8;
                    goto continue_b82;
                }
            }
            v202 = *(ptr_u *)&local_1b8[184];
            v203 = *(ptr_u *)&local_1b8[200];
            v204 = (uint16_t)v48;
            v205 = v83 + (v204 << 6);
            *(uint64_u *)v205 = 0x3f800000;
            *(uint64_u *)((void *)v205 + 8) = 0;
            *(uint64_u *)(v205 + 16) = 0x3f80000000000000;
            *(uint64_u *)((void *)(v205 + 16) + 8) = 0;
            *(uint64_u *)(v205 + 32) = 0;
            *(uint64_u *)((void *)(v205 + 32) + 8) = 0x3f800000;
            *(uint128_t *)(v205 + 48) = 0;
            *(uint32_u *)(v202 + (v148 << 2)) = 0;
            *(uint128_t *)(v203 + (v204 << 4)) = 0;
        continue_b82:
            v48 = v48 + 1;
            v127 = v127 + 80;
        } while (v125 != v127);
    continue_b83:
        v120 = *(uint64_u *)&local_1b8[168] + 8;
    } while (v120 != *(uint64_u *)&local_1b8[120]);
    v206 = *(uint64_u *)&local_1b8[200];
    v207 = *(uint64_u *)&local_1b8[176];
    v208 = *(uint64_u *)&local_1b8[184];
    *(uint64_u *)local_258 = v206;
    *(uint64_u *)local_248 = v208;
    *(uint32_u *)&local_258[8] = v207;
    *(uint32_u *)&local_248[8] = v207;
    *(uint64_u *)&local_1b8[32] = 0x3f800000;
    *(uint64_u *)&local_1b8[40] = 0;
    *(uint64_u *)&local_1b8[48] = 0x3f80000000000000;
    *(uint64_u *)&local_1b8[56] = 0;
    *(uint64_u *)&local_1b8[64] = 0;
    *(uint64_u *)&local_1b8[72] = 0x3f800000;
    *(uint128_t *)&local_1b8[80] = 0;
    v209 = *(uint32_u *)&local_1b8[128];
    v210 = v3 - 16;
    *(ptr_u *)v210 = local_1b8;
    sub_140f22840(v207, local_248, local_258, v209, __unset(stack_28));
    *(uint64_u *)local_238 = v83;
    *(uint64_u *)local_228 = v206;
    *(uint64_u *)local_218 = v208;
    *(uint32_u *)&local_238[8] = v207;
    *(uint32_u *)&local_228[8] = v207;
    *(uint32_u *)&local_218[8] = v207;
    *(ptr_u *)v210 = local_1b8;
    sub_144f5b770(v207, local_218, local_228, local_238, __unset(stack_28));
    v211 = *(uint128_t *)&local_1b8[16];
    local_208 = *(uint128_t *)&local_1b8[80];
    local_1f8 = v211;
    v212 = *(ptr_u *)&local_1b8[136];
    sub_141f97990(v212, v209, &local_1f8, &local_208);
    v212->f0x54_8 = v212->f0x54_8 | 0x80;
    return;
}
