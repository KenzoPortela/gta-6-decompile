#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1454b3a30.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140008bd0.h"
#include "americas/src/sub_story/game/audio/audio_140079d80.h"
#include "americas/src/sub_story/game/network/network_14011be10.h"
#include "americas/src/sub_story/game/peds/peds_1401bcbd0.h"
#include "americas/src/sub_story/game/network/network_1402897c0.h"
#include "americas/src/sub_story/game/scene/scene_140ca80c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144a68fc0.h"
#include "americas/src/sub_story/game/audio/audio_144e66d30.h"
#include "americas/src/sub_story/game/audio/audio_144e67a10.h"
#include "americas/src/sub_story/game/peds/peds_144faf080.h"
#include "americas/src/sub_story/game/renderer/renderer_1452b43a0.h"

void sub_1454b3a30(struct s_1454b3a30_0 *a1)
{
    struct s_1454b3a30_32 *v1;
    uint32_t v2, v5, v6, v45, v51, v53, v54, v55, v56, v57, v78, v84, v86, v87, v88, v89, v90, v95, v98,
        v99, v101, v102, v136, v140, v142, v143, v162, v165, v166, v168, v169, v204, v205, v209, v211,
        v212, v213, v214, v215;
    struct s_1402897c0_0 *v3;
    uint64_t v4, v17, v41, v46, v49, v68, v77, v79, v97, v110, v133, v137, v138, v153, v164, v176, v201,
        v206, v207, v227, v229, v240, v242;
    uint128_t v7, v8, v9, v11, v12, v13, v14, v15, v16, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27,
        v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v42, v43, v47, v48, v61, v62,
        v63, v65, v67, v71, v72, v73, v74, v76, v80, v81, v100, v104, v105, v106, v107, v108, v109, v111,
        v112, v113, v114, v115, v116, v117, v118, v119, v120, v121, v122, v123, v124, v125, v126, v127,
        v128, v129, v130, v131, v132, v134, v135, v145, v146, v147, v149, v151, v152, v156, v157, v158,
        v159, v167, v171, v172, v173, v174, v175, v177, v178, v179, v180, v181, v182, v183, v184, v185,
        v186, v187, v188, v189, v190, v191, v192, v193, v194, v195, v196, v197, v198, v199, v200, v202,
        v203, v219, v220, v221, v222, v224, v226, v231, v232, v233, v234, v236, v238, v239;
    v256_t v10, v66, v75, v103, v150, v154, v155, v170, v225, v237, v243, v244;
    struct s_1454b3a30_33 *v44;
    void *v50, *v60, *v64, *v70, *v82, *v83, *v93, *v94, *v139, *v144, *v148, *v160, *v161, *v208, *v218,
        *v223, *v230, *v235;
    struct s_1454b3a30_39 *v52;
    bool v58, v216;
    uint8_t v59, v91, v92, v217;
    struct s_1454b3a30_40 *v69;
    struct s_1454b3a30_34 *v85;
    struct s_1402897c0_0 *v96;
    struct s_1454b3a30_43 *v141;
    struct s_1402897c0_0 *v163;
    struct s_1454b3a30_37 *v210;
    struct s_1454b3a30_38 *v228, *v241;
    uint8_t local_268;
    uint8_t local_248[96];
    uint8_t local_1e8[80];
    uint8_t local_198[80];
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;

    if (__builtin_expect(!!(a1->f0xc98_32 != 0), 0)) {
        return;
    }
    v1 = (struct s_1454b3a30_32 *)sub_1452b6800(a1->f0xc58_32);
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return;
    }
    if (__builtin_expect(!!((v1->f0xa4_32 & 0xfffe) == 0x7ffe), 1)) {
        return;
    }
    v2 = v1->f0x9c_32;
    v3 = (struct s_1402897c0_0 *)sub_144faf160(v2);
    if (__builtin_expect(!!(v3 == NULL), 0)) {
        return;
    }
    v4 = sub_144e67180(v2);
    if (__builtin_expect(!!(((uint8_t)a1->f0xca0_32 & 0x10) == 0), 0)) {
        if ((uint8_t)v4 == 0) {
            sub_140ca80c0(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_14a210c48 + 1088) + 40), v3);
            v5 = atomic_or32((uint64_t)&a1->f0xca0_32, 16);
        }
    } else if ((uint8_t)v4 != 0) {
        v6 = atomic_and32((uint64_t)&a1->f0xca0_32, 0xffffffef);
    }
    v7 = *(uint128_t *)a1->f0xc30_64;
    v8 = a1->f0xc74_32;
    local_f8 = *(uint128_t *)a1->f0xc28_64;
    v9 = *(uint128_t *)((void *)v1 + 80);
    local_118 = v7;
    local_108 = v9;
    sub_1454b4dc0(local_198, &local_108, v8, &local_f8, &local_118);
    if (__builtin_expect(!!(((uint8_t)a1->f0xca0_32 & 0x10) == 0), 0)) {
        v10 = *(v256_u *)((void *)v1 + 96);
        v11 = *(uint128_t *)&local_198[48];
        v12 = *(uint128_t *)local_198;
        v13 = *(uint128_t *)&local_198[16];
        v14 = *(uint128_t *)&local_198[32];
        *(v256_u *)local_248 = *(v256_u *)((void *)v1 + 64);
        *(v256_u *)&local_248[32] = v10;
        *(uint128_t *)local_248 = v12;
        v15 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
        v16 = v_fround_rtz32x4(v_fmul32x4(v11, v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v15), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v15, v15)));
        v17 = v_truncsats32to16x4(v_ftosi_rtz32x4(v16));
        *(uint128_t *)&local_248[48] = v_shuffle32x4(v_shuffle32x4(v11, v_fmuladd32x4(v_fneg32x4(v16), u128(0x4200000042000000, 0x4200000042000000), v11), 4, 5, 2, 3), ((uint128_t)v17 << 64) | v17, 0, 1, 2, 4);
        *(uint128_t *)&local_248[16] = v_shuffle32x4(v13, *(uint128_u *)&local_248[16], 0, 1, 2, 7);
        *(uint128_t *)&local_248[32] = v_shuffle32x4(v14, *(uint128_u *)&local_248[32], 0, 1, 2, 7);
        VCALL(v1, 46)(v1, local_248, 1, 1, 0);
    } else {
        v12 = *(uint128_t *)local_198;
        v13 = *(uint128_t *)&local_198[16];
        v14 = *(uint128_t *)&local_198[32];
        v18 = *(uint32_u *)&local_198[40];
        v19 = v_shuffle32x4(v18, v18, 0, 0, 0, 0);
        v11 = *(uint128_t *)&local_198[48];
        v20 = v_shuffle32x4(v14, v_shuffle32x4(v12, v13, 0, 5, 2, 3), 4, 5, 2, 3);
        v21 = v_shuffle32x4(v_shuffle32x4(v12, v13, 4, 5, 2, 3), v14, 0, 5, 2, 3);
        v22 = v_shuffle32x4(v21, v21, 1, 2, 4, 4);
        v23 = v_fadd32x4(v_shuffle32x4(v20, v20, 2, 0, 5, 6), v_shuffle32x4(v20, v20, 1, 2, 4, 5));
        v24 = v_fadd32x4(v23, v_shuffle32x4(v20, v20, 0, 1, 6, 4));
        v25 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v20, v23), v24, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v26 = rsqrtps(v25);
        v27 = v_shuffle32x4(v_shuffle32x4(v13, v14, 4, 5, 2, 3), v12, 2, 0, 5, 4);
        v28 = v_fadd32x4(v22, v27);
        v29 = v_fsub32x4(v27, v22);
        v30 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v26, v26), v25), u128(0x3f0000003f000000, 0x3f0000003f000000)), v26, v26), u128(0x3f0000003f000000, 0x3f0000003f000000));
        v31 = v_shuffle32x4(v28, v29, 4, 1, 2, 3);
        v32 = v_shuffle32x4(v28, v29, 0, 5, 2, 3);
        v33 = (uint32_t)v30;
        v34 = *(uint32_u *)local_198;
        v35 = v_shuffle32x4(v34, v34, 0, 0, 0, 0);
        v36 = *(uint32_u *)&local_198[20];
        v37 = v_shuffle32x4(v36, v36, 0, 0, 0, 0);
        v38 = (uint32_t)v_fcmp_olt32x4(0, v24);
        *(uint128_t *)local_248 = v_select32x4(v_shuffle32x4(v38, v38, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v30, v30, 3, 3, 7, 7), v_shuffle32x4(v29, v25, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v37, v19) & v_fcmp_olt32x4(v35, v19), v_fmul32x4(v_shuffle32x4(v30, v30, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v28, v29, 1, 0, 6, 6), v25, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v35, v37), v_fmul32x4(v_shuffle32x4(v30, v30, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v32, v32, 1, 2), v25, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v_shuffle32x4(v31, v31, 0, 2, 5, 4), v25, 4, 1, 2, 3), v_shuffle32x4(v33, v33, 0, 0, 0, 0)))));
        v39 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
        v40 = v_fround_rtz32x4(v_fmul32x4(v11, v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v39), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v39, v39)));
        v41 = v_truncsats32to16x4(v_ftosi_rtz32x4(v40));
        *(uint128_t *)&local_248[16] = v_shuffle32x4(v_shuffle32x4(v11, v_fmuladd32x4(v_fneg32x4(v40), u128(0x4200000042000000, 0x4200000042000000), v11), 4, 5, 2, 3), ((uint128_t)v41 << 64) | v41, 0, 1, 2, 4);
        v42 = v_fmuladd32x4(v14, v14, v_fmuladd32x4(v13, v13, v_fmul32x4(v12, v12)));
        v43 = rsqrtps(v42);
        *(uint128_t *)&local_248[32] = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v42) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v43, v43), v42), u128(0x3f0000003f000000, 0x3f0000003f000000)), v43, v43), v42);
        sub_1402897c0(v3, a1->f0xc84_32, local_248, 0, 0, 0, 0);
    }
    v44 = (struct s_1454b3a30_33 *)a1->f0xc20_64;
    if (__builtin_expect(!!(v44 == NULL), 1)) {
        return;
    }
    v45 = v44->f0x4_32;
    if (v45 != 0) {
        v46 = (uint64_t)v45 * 224;
        v47 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
        v48 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v47), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v47, v47);
        v49 = 0;
        do {
            v50 = (void *)v44 + v49;
            v51 = *(uint32_u *)(v50 + 224);
            if (v51 == 0x1ffff) goto continue_b45;
            v52 = *(ptr_u *)&g_14abbe8c8;
            v54 = v51 & 0x1ffff;
            v53 = v51 & 0xfffe0000;
            v55 = *(uint32_u *)(v52->f0x28_64 + ((uint64_t)v54 << 2));
            v56 = ~v55 & v52->f0x30_32;
            v57 = v55 & 0x7fe0000;
            v58 = v57 == v53;
            v59 = v56 == 0;
            if (__builtin_expect(!!(v56 != 0 || v57 != v53), 0)) {
                if ((v59 & v58) != 1) goto continue_b45;
                v60 = (void *)v52->f0x0_64;
                if (v60 == NULL) goto continue_b45;
                v61 = *(uint32_u *)(v50 + 208);
                v62 = *(uint32_u *)(v50 + 212);
                v63 = *(uint32_u *)(v50 + 216);
                v64 = v60 + v54 * v52->f0x8_32;
                v65 = v_fmuladd32x4(v14, v_shuffle32x4(v63, v63, 0, 0, 0, 0), v_fmuladd32x4(v13, v_shuffle32x4(v62, v62, 0, 0, 0, 0), v_fmuladd32x4(v12, v_shuffle32x4(v61, v61, 0, 0, 0, 0), v11)));
                v66 = *(v256_u *)(v64 + 96);
                *(v256_u *)local_248 = *(v256_u *)(v64 + 64);
                *(uint128_t *)local_248 = v12;
                *(v256_u *)&local_248[32] = v66;
                v67 = v_fround_rtz32x4(v_fmul32x4(v48, v65));
                v68 = v_truncsats32to16x4(v_ftosi_rtz32x4(v67));
                *(uint128_t *)&local_248[48] = v_shuffle32x4(v_shuffle32x4(v65, v_fmuladd32x4(v_fneg32x4(v67), u128(0x4200000042000000, 0x4200000042000000), v65), 4, 5, 2, 3), ((uint128_t)v68 << 64) | v68, 0, 1, 2, 4);
                *(uint128_t *)&local_248[16] = v_shuffle32x4(v13, *(uint128_u *)&local_248[16], 0, 1, 2, 7);
                *(uint128_t *)&local_248[32] = v_shuffle32x4(v14, *(uint128_u *)&local_248[32], 0, 1, 2, 7);
                v69 = *(ptr_u *)v64;
                local_268 = 0;
            } else {
                v70 = (void *)v52->f0x0_64;
                if (v70 == NULL) goto continue_b45;
                v71 = *(uint32_u *)(v50 + 208);
                v72 = *(uint32_u *)(v50 + 212);
                v73 = *(uint32_u *)(v50 + 216);
                v64 = v70 + v54 * v52->f0x8_32;
                v74 = v_fmuladd32x4(v14, v_shuffle32x4(v73, v73, 0, 0, 0, 0), v_fmuladd32x4(v13, v_shuffle32x4(v72, v72, 0, 0, 0, 0), v_fmuladd32x4(v12, v_shuffle32x4(v71, v71, 0, 0, 0, 0), v11)));
                v75 = *(v256_u *)(v64 + 96);
                *(v256_u *)local_248 = *(v256_u *)(v64 + 64);
                *(uint128_t *)local_248 = v12;
                v76 = v_fround_rtz32x4(v_fmul32x4(v48, v74));
                *(v256_u *)&local_248[32] = v75;
                v77 = v_truncsats32to16x4(v_ftosi_rtz32x4(v76));
                *(uint128_t *)&local_248[48] = v_shuffle32x4(v_shuffle32x4(v74, v_fmuladd32x4(v_fneg32x4(v76), u128(0x4200000042000000, 0x4200000042000000), v74), 4, 5, 2, 3), ((uint128_t)v77 << 64) | v77, 0, 1, 2, 4);
                *(uint128_t *)&local_248[16] = v_shuffle32x4(v13, *(uint128_u *)&local_248[16], 0, 1, 2, 7);
                *(uint128_t *)&local_248[32] = v_shuffle32x4(v14, *(uint128_u *)&local_248[32], 0, 1, 2, 7);
                v69 = *(ptr_u *)v64;
                local_268 = 0;
            }
            ((fn_t)v69->f0x170_64)(v64, local_248, 1, 1);
        continue_b45:
            v49 = v49 + 224;
        } while (v46 != v49);
        v44 = (struct s_1454b3a30_33 *)a1->f0xc20_64;
    }
    v78 = v44->f0x554_32;
    if (v78 == 0) {
        return;
    }
    v79 = (uint64_t)v44 + (uint64_t)v78 * 1600 + 1376;
    v80 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v81 = v_fmuladd32x4(v_fneg32x4(v80), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000));
    *(uint128_t *)&local_198[64] = v_fmuladd32x4(v81, v80, v80);
    v82 = (void *)v44 + 1376;
    v83 = (void *)v44 + 1792;
    for (;;) {
        v84 = *(uint32_u *)(v82 + 1584);
        if (__builtin_expect(!!(v84 != 0x1ffff), 1)) {
            v85 = *(ptr_u *)&g_14abbe8c8;
            v86 = v84 & 0xfffe0000;
            v87 = v84 & 0x1ffff;
            v88 = *(uint32_u *)(v85->f0x28_64 + ((uint64_t)v87 << 2));
            v89 = ~v88 & v85->f0x30_32;
            v90 = v88 & 0x7fe0000;
            v91 = v90 == v86;
            v92 = v89 == 0;
            if (__builtin_expect(!!(v89 != 0 || v90 != v86), 1)) {
                if ((v92 & v91) != 1) goto L_b25;
                v93 = (void *)v85->f0x0_64;
                if (v93 == NULL) goto L_b25;
                v94 = v93 + v87 * v85->f0x8_32;
                v95 = *(uint32_u *)(v94 + 156);
                v96 = (struct s_1402897c0_0 *)sub_144faf160(v95);
                if (v96 == NULL) goto L_b25;
                *(uint128_t *)&local_248[80] = v81;
                v97 = sub_144e67180(v95);
                if (__builtin_expect(!!(((uint8_t)a1->f0xca0_32 & 0x20) == 0), 0)) {
                    if ((uint8_t)v97 == 0) {
                        sub_140ca80c0(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_14a210c48 + 1088) + 40), v96);
                        v98 = atomic_or32((uint64_t)&a1->f0xca0_32, 32);
                    }
                } else if ((uint8_t)v97 != 0) {
                    v99 = atomic_and32((uint64_t)&a1->f0xca0_32, 0xffffffdf);
                }
                v100 = *(uint128_t *)(v94 + 80);
                v101 = *(uint32_u *)(v82 + 1556);
                local_148 = *(uint128_t *)(v82 + 1568);
                v102 = a1->f0xc84_32;
                local_128 = v100;
                sub_14011be10(local_1e8, local_198, v102, &local_148, v101, &local_128);
                if (__builtin_expect(!!(((uint8_t)a1->f0xca0_32 & 0x20) == 0), 0)) {
                    v103 = *(v256_u *)(v94 + 96);
                    v104 = *(uint128_t *)&local_1e8[48];
                    v105 = *(uint128_t *)local_1e8;
                    v106 = *(uint128_t *)&local_1e8[16];
                    v107 = *(uint128_t *)&local_1e8[32];
                    *(v256_u *)local_248 = *(v256_u *)(v94 + 64);
                    v108 = v_fmuladd32x4(v80, *(uint128_u *)&local_248[80], v80);
                    *(v256_u *)&local_248[32] = v103;
                    *(uint128_t *)local_248 = v105;
                    v109 = v_fround_rtz32x4(v_fmul32x4(v104, v108));
                    v110 = v_truncsats32to16x4(v_ftosi_rtz32x4(v109));
                    *(uint128_t *)&local_248[48] = v_shuffle32x4(v_shuffle32x4(v104, v_fmuladd32x4(v_fneg32x4(v109), u128(0x4200000042000000, 0x4200000042000000), v104), 4, 5, 2, 3), ((uint128_t)v110 << 64) | v110, 0, 1, 2, 4);
                    *(uint128_t *)&local_248[16] = v_shuffle32x4(v106, *(uint128_u *)&local_248[16], 0, 1, 2, 7);
                    *(uint128_t *)&local_248[32] = v_shuffle32x4(v107, *(uint128_u *)&local_248[32], 0, 1, 2, 7);
                    VCALL(v94, 46)(v94, local_248, 1, 1, 0);
                } else {
                    v105 = *(uint128_t *)local_1e8;
                    v106 = *(uint128_t *)&local_1e8[16];
                    v107 = *(uint128_t *)&local_1e8[32];
                    v111 = *(uint32_u *)&local_1e8[20];
                    v112 = v_shuffle32x4(v111, v111, 0, 0, 0, 0);
                    v113 = v_shuffle32x4(v107, v_shuffle32x4(v105, v106, 0, 5, 2, 3), 4, 5, 2, 3);
                    v114 = v_shuffle32x4(v_shuffle32x4(v105, v106, 4, 5, 2, 3), v107, 0, 5, 2, 3);
                    v115 = v_shuffle32x4(v114, v114, 1, 2, 4, 4);
                    v116 = v_fadd32x4(v_shuffle32x4(v113, v113, 2, 0, 5, 6), v_shuffle32x4(v113, v113, 1, 2, 4, 5));
                    v117 = v_fadd32x4(v116, v_shuffle32x4(v113, v113, 0, 1, 6, 4));
                    v118 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v113, v116), v117, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
                    v119 = rsqrtps(v118);
                    v120 = v_shuffle32x4(v_shuffle32x4(v106, v107, 4, 5, 2, 3), v105, 2, 0, 5, 4);
                    v121 = v_fadd32x4(v120, v115);
                    v122 = v_fsub32x4(v120, v115);
                    v123 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v119, v119), v118), u128(0x3f0000003f000000, 0x3f0000003f000000)), v119, v119));
                    v124 = v_shuffle32x4(v121, v122, 4, 1, 2, 3);
                    v125 = v_shuffle32x4(v121, v122, 0, 5, 2, 3);
                    v126 = (uint32_t)v123;
                    v127 = *(uint32_u *)local_1e8;
                    v128 = v_shuffle32x4(v127, v127, 0, 0, 0, 0);
                    v129 = (uint32_t)v_fcmp_olt32x4(0, v117);
                    v130 = *(uint32_u *)&local_1e8[40];
                    v131 = v_shuffle32x4(v130, v130, 0, 0, 0, 0);
                    v104 = *(uint128_t *)&local_1e8[48];
                    *(uint128_t *)local_248 = v_select32x4(v_shuffle32x4(v129, v129, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v123, v123, 3, 3, 7, 7), v_shuffle32x4(v122, v118, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v112, v131) & v_fcmp_olt32x4(v128, v131), v_fmul32x4(v_shuffle32x4(v123, v123, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v121, v122, 1, 0, 6, 6), v118, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v128, v112), v_fmul32x4(v_shuffle32x4(v123, v123, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v125, v125, 1, 2), v118, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v126, v126, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v124, v124, 0, 2, 5, 4), v118, 4, 1, 2, 3)))));
                    v132 = v_fround_rtz32x4(v_fmul32x4(v104, v_fmuladd32x4(v80, *(uint128_u *)&local_248[80], v80)));
                    v133 = v_truncsats32to16x4(v_ftosi_rtz32x4(v132));
                    *(uint128_t *)&local_248[16] = v_shuffle32x4(v_shuffle32x4(v104, v_fmuladd32x4(v_fneg32x4(v132), u128(0x4200000042000000, 0x4200000042000000), v104), 4, 5, 2, 3), ((uint128_t)v133 << 64) | v133, 0, 1, 2, 4);
                    v134 = v_fmuladd32x4(v107, v107, v_fmuladd32x4(v106, v106, v_fmul32x4(v105, v105)));
                    v135 = rsqrtps(v134);
                    *(uint128_t *)&local_248[32] = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v134) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v135, v135), v134), u128(0x3f0000003f000000, 0x3f0000003f000000)), v135, v135), v134);
                    sub_1402897c0(v96, v102, local_248, 0, 0, 0, 0);
                }
                v136 = *(uint32_u *)(v82 + 196);
                if (__builtin_expect(!!(v136 != 0), 1)) {
                    v137 = (uint64_t)v136 * 224;
                    v138 = 0;
                    for (;;) {
                        v139 = v83 + v138;
                        v140 = *(uint32_u *)v139;
                        if (v140 != 0x1ffff) {
                            v141 = *(ptr_u *)&g_14abbe8c8;
                            v142 = v140 & 0x1ffff;
                            v143 = *(uint32_u *)(v141->f0x28_64 + ((uint64_t)v142 << 2));
                            if ((~v143 & v141->f0x30_32) == 0) {
                                if ((v143 & 0x7fe0000) == (v140 & 0xfffe0000)) {
                                    v144 = (void *)v141->f0x0_64;
                                    if (v144 != NULL) {
                                        v145 = *(uint32_u *)(v139 - 16);
                                        v146 = *(uint32_u *)(v139 - 12);
                                        v147 = *(uint32_u *)(v139 - 8);
                                        v148 = v144 + v142 * v141->f0x8_32;
                                        v149 = v_fmuladd32x4(v107, v_shuffle32x4(v147, v147, 0, 0, 0, 0), v_fmuladd32x4(v106, v_shuffle32x4(v146, v146, 0, 0, 0, 0), v_fmuladd32x4(v105, v_shuffle32x4(v145, v145, 0, 0, 0, 0), v104)));
                                        v150 = *(v256_u *)(v148 + 96);
                                        *(v256_u *)local_248 = *(v256_u *)(v148 + 64);
                                        v151 = v_fmuladd32x4(v80, *(uint128_u *)&local_248[80], v80);
                                        *(uint128_t *)local_248 = v105;
                                        *(v256_u *)&local_248[32] = v150;
                                        v152 = v_fround_rtz32x4(v_fmul32x4(v151, v149));
                                        v153 = v_truncsats32to16x4(v_ftosi_rtz32x4(v152));
                                        *(uint128_t *)&local_248[48] = v_shuffle32x4(v_shuffle32x4(v149, v_fmuladd32x4(v_fneg32x4(v152), u128(0x4200000042000000, 0x4200000042000000), v149), 4, 5, 2, 3), ((uint128_t)v153 << 64) | v153, 0, 1, 2, 4);
                                        *(uint128_t *)&local_248[16] = v_shuffle32x4(v106, *(uint128_u *)&local_248[16], 0, 1, 2, 7);
                                        *(uint128_t *)&local_248[32] = v_shuffle32x4(v107, *(uint128_u *)&local_248[32], 0, 1, 2, 7);
                                        VCALL(v148, 46)(v148, local_248, 1, 1, 0);
                                    }
                                }
                            }
                        }
                        v138 = v138 + 224;
                        if (v137 == v138) break;
                    }
                }
                v154 = *(v256_u *)local_1e8;
                v155 = *(v256_u *)&local_1e8[32];
                v156 = trunc128_256(v155);
                v157 = extract128_256(v155, 128);
                v158 = trunc128_256(v154);
                v159 = extract128_256(v154, 128);
                v81 = *(uint128_t *)&local_248[80];
            } else {
                v160 = (void *)v85->f0x0_64;
                if (v160 == NULL) goto L_b25;
                v161 = v160 + v87 * v85->f0x8_32;
                v162 = *(uint32_u *)(v161 + 156);
                v163 = (struct s_1402897c0_0 *)sub_144faf160(v162);
                if (v163 == NULL) goto L_b25;
                v164 = sub_144e67180(v162);
                if (__builtin_expect(!!(((uint8_t)a1->f0xca0_32 & 0x20) == 0), 1)) {
                    if ((uint8_t)v164 == 0) {
                        sub_140ca80c0(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_14a210c48 + 1088) + 40), v163);
                        v165 = atomic_or32((uint64_t)&a1->f0xca0_32, 32);
                    }
                } else if ((uint8_t)v164 != 0) {
                    v166 = atomic_and32((uint64_t)&a1->f0xca0_32, 0xffffffdf);
                }
                v167 = *(uint128_t *)(v161 + 80);
                v168 = *(uint32_u *)(v82 + 1556);
                local_148 = *(uint128_t *)(v82 + 1568);
                v169 = a1->f0xc84_32;
                local_138 = v167;
                sub_14011be10(local_1e8, local_198, v169, &local_148, v168, &local_138);
                if (((uint8_t)a1->f0xca0_32 & 0x20) == 0) {
                    v170 = *(v256_u *)(v161 + 96);
                    v171 = *(uint128_t *)&local_1e8[48];
                    v172 = *(uint128_t *)&local_1e8[16];
                    v173 = *(uint128_t *)&local_1e8[32];
                    *(v256_u *)local_248 = *(v256_u *)(v161 + 64);
                    v174 = *(uint128_t *)local_1e8;
                    *(v256_u *)&local_248[32] = v170;
                    *(uint128_t *)&local_1e8[64] = v174;
                    *(uint128_t *)local_248 = v174;
                    v175 = v_fround_rtz32x4(v_fmul32x4(v171, *(uint128_u *)&local_198[64]));
                    v176 = v_truncsats32to16x4(v_ftosi_rtz32x4(v175));
                    *(uint128_t *)&local_248[48] = v_shuffle32x4(v_shuffle32x4(v171, v_fmuladd32x4(v_fneg32x4(v175), u128(0x4200000042000000, 0x4200000042000000), v171), 4, 5, 2, 3), ((uint128_t)v176 << 64) | v176, 0, 1, 2, 4);
                    *(uint128_t *)&local_248[16] = v_shuffle32x4(v172, *(uint128_u *)&local_248[16], 0, 1, 2, 7);
                    *(uint128_t *)&local_248[32] = v_shuffle32x4(v173, *(uint128_u *)&local_248[32], 0, 1, 2, 7);
                    VCALL(v161, 46)(v161, local_248, 1, 1, 0);
                } else {
                    *(uint32_u *)&local_248[76] = v169;
                    v177 = *(uint128_t *)local_1e8;
                    v172 = *(uint128_t *)&local_1e8[16];
                    v173 = *(uint128_t *)&local_1e8[32];
                    *(uint128_t *)&local_248[80] = v80;
                    v178 = v_shuffle32x4(v173, v_shuffle32x4(v177, v172, 0, 5, 2, 3), 4, 5, 2, 3);
                    v179 = v_shuffle32x4(v_shuffle32x4(v177, v172, 4, 5, 2, 3), v173, 0, 5, 2, 3);
                    v180 = v_shuffle32x4(v179, v179, 1, 2, 4, 4);
                    v181 = v_fadd32x4(v_shuffle32x4(v178, v178, 2, 0, 5, 6), v_shuffle32x4(v178, v178, 1, 2, 4, 5));
                    v182 = v_fadd32x4(v181, v_shuffle32x4(v178, v178, 0, 1, 6, 4));
                    *(uint128_t *)&local_1e8[64] = v182;
                    v183 = *(uint32_u *)&local_1e8[20];
                    v184 = v_shuffle32x4(v183, v183, 0, 0, 0, 0);
                    v185 = v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v_fsub32x4(v178, v181), v182, 0, 1, 2, 7));
                    v186 = rsqrtps(v185);
                    v187 = v_shuffle32x4(v_shuffle32x4(v172, v173, 4, 5, 2, 3), v177, 2, 0, 5, 4);
                    v188 = v_fadd32x4(v187, v180);
                    v189 = v_fsub32x4(v187, v180);
                    v190 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v186, v186), v185), u128(0x3f0000003f000000, 0x3f0000003f000000)), v186, v186));
                    v191 = v_shuffle32x4(v188, v189, 4, 1, 2, 3);
                    v192 = v_shuffle32x4(v188, v189, 0, 5, 2, 3);
                    v193 = (uint32_t)v190;
                    v194 = *(uint32_u *)local_1e8;
                    v195 = v_shuffle32x4(v194, v194, 0, 0, 0, 0);
                    v80 = *(uint128_t *)&local_248[80];
                    v196 = *(uint32_u *)&local_1e8[40];
                    v197 = v_shuffle32x4(v196, v196, 0, 0, 0, 0);
                    v171 = *(uint128_t *)&local_1e8[48];
                    v198 = v_fcmp_olt32x4(0, *(uint128_u *)&local_1e8[64]);
                    *(uint128_t *)&local_1e8[64] = v177;
                    v199 = (uint32_t)v198;
                    *(uint128_t *)local_248 = v_select32x4(v_shuffle32x4(v199, v199, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v190, v190, 3, 3, 7, 7), v_shuffle32x4(v189, v185, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v195, v197) & v_fcmp_olt32x4(v184, v197), v_fmul32x4(v_shuffle32x4(v190, v190, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v188, v189, 1, 0, 6, 6), v185, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v195, v184), v_fmul32x4(v_shuffle32x4(v190, v190, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v192, v192, 1, 2), v185, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v193, v193, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v191, v191, 0, 2, 5, 4), v185, 4, 1, 2, 3)))));
                    v200 = v_fround_rtz32x4(v_fmul32x4(v171, v_fmuladd32x4(v81, v80, v80)));
                    v201 = v_truncsats32to16x4(v_ftosi_rtz32x4(v200));
                    *(uint128_t *)&local_248[16] = v_shuffle32x4(v_shuffle32x4(v171, v_fmuladd32x4(v_fneg32x4(v200), u128(0x4200000042000000, 0x4200000042000000), v171), 4, 5, 2, 3), ((uint128_t)v201 << 64) | v201, 0, 1, 2, 4);
                    v202 = v_fmuladd32x4(v173, v173, v_fmuladd32x4(v172, v172, v_fmul32x4(v177, v177)));
                    v203 = rsqrtps(v202);
                    v204 = *(uint32_u *)&local_248[76];
                    *(uint128_t *)&local_248[32] = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v202) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v203, v203), v202), u128(0x3f0000003f000000, 0x3f0000003f000000)), v203, v203), v202);
                    sub_1402897c0(v163, v204, local_248, 0, 0, 0, 0);
                }
                v205 = *(uint32_u *)(v82 + 196);
                if (v205 != 0) {
                    v206 = (uint64_t)v205 * 224;
                    v207 = 0;
                    for (;;) {
                        v208 = v83 + v207;
                        v209 = *(uint32_u *)v208;
                        if (v209 != 0x1ffff) {
                            v210 = *(ptr_u *)&g_14abbe8c8;
                            v212 = v209 & 0x1ffff;
                            v211 = v209 & 0xfffe0000;
                            v213 = *(uint32_u *)(v210->f0x28_64 + ((uint64_t)v212 << 2));
                            v214 = ~v213 & v210->f0x30_32;
                            v215 = v213 & 0x7fe0000;
                            v216 = v215 == v211;
                            v217 = v214 == 0;
                            if (__builtin_expect(!!(v214 != 0 || v215 != v211), 0)) {
                                if ((v217 & v216) == 1) {
                                    v218 = (void *)v210->f0x0_64;
                                    if (v218 != NULL) {
                                        v219 = *(uint32_u *)(v208 - 16);
                                        v220 = *(uint128_t *)&local_1e8[64];
                                        v221 = *(uint32_u *)(v208 - 12);
                                        v222 = *(uint32_u *)(v208 - 8);
                                        v223 = v218 + v212 * v210->f0x8_32;
                                        v224 = v_fmuladd32x4(v173, v_shuffle32x4(v222, v222, 0, 0, 0, 0), v_fmuladd32x4(v172, v_shuffle32x4(v221, v221, 0, 0, 0, 0), v_fmuladd32x4(v220, v_shuffle32x4(v219, v219, 0, 0, 0, 0), v171)));
                                        v225 = *(v256_u *)(v223 + 96);
                                        *(v256_u *)local_248 = *(v256_u *)(v223 + 64);
                                        *(uint128_t *)local_248 = v220;
                                        *(v256_u *)&local_248[32] = v225;
                                        v226 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v81, v80, v80), v224));
                                        v227 = v_truncsats32to16x4(v_ftosi_rtz32x4(v226));
                                        *(uint128_t *)&local_248[48] = v_shuffle32x4(v_shuffle32x4(v224, v_fmuladd32x4(v_fneg32x4(v226), u128(0x4200000042000000, 0x4200000042000000), v224), 4, 5, 2, 3), ((uint128_t)v227 << 64) | v227, 0, 1, 2, 4);
                                        *(uint128_t *)&local_248[16] = v_shuffle32x4(v172, *(uint128_u *)&local_248[16], 0, 1, 2, 7);
                                        *(uint128_t *)&local_248[32] = v_shuffle32x4(v173, *(uint128_u *)&local_248[32], 0, 1, 2, 7);
                                        v228 = *(ptr_u *)v223;
                                        local_268 = 0;
                                        v229 = (uint64_t)local_248;
                                        ((fn_t)v228->f0x170_64)(v223, v229, 1, 1);
                                    }
                                }
                            } else {
                                v230 = (void *)v210->f0x0_64;
                                if (v230 != NULL) {
                                    v231 = *(uint32_u *)(v208 - 16);
                                    v232 = *(uint128_t *)&local_1e8[64];
                                    v233 = *(uint32_u *)(v208 - 12);
                                    v234 = *(uint32_u *)(v208 - 8);
                                    v235 = v230 + v212 * v210->f0x8_32;
                                    v236 = v_fmuladd32x4(v173, v_shuffle32x4(v234, v234, 0, 0, 0, 0), v_fmuladd32x4(v172, v_shuffle32x4(v233, v233, 0, 0, 0, 0), v_fmuladd32x4(v232, v_shuffle32x4(v231, v231, 0, 0, 0, 0), v171)));
                                    v237 = *(v256_u *)(v235 + 96);
                                    *(v256_u *)local_248 = *(v256_u *)(v235 + 64);
                                    v238 = v_fmul32x4(v236, *(uint128_u *)&local_198[64]);
                                    *(uint128_t *)local_248 = v232;
                                    *(v256_u *)&local_248[32] = v237;
                                    v239 = v_fround_rtz32x4(v238);
                                    v240 = v_truncsats32to16x4(v_ftosi_rtz32x4(v239));
                                    *(uint128_t *)&local_248[48] = v_shuffle32x4(v_shuffle32x4(v236, v_fmuladd32x4(v_fneg32x4(v239), u128(0x4200000042000000, 0x4200000042000000), v236), 4, 5, 2, 3), ((uint128_t)v240 << 64) | v240, 0, 1, 2, 4);
                                    *(uint128_t *)&local_248[16] = v_shuffle32x4(v172, *(uint128_u *)&local_248[16], 0, 1, 2, 7);
                                    *(uint128_t *)&local_248[32] = v_shuffle32x4(v173, *(uint128_u *)&local_248[32], 0, 1, 2, 7);
                                    v241 = *(ptr_u *)v235;
                                    local_268 = 0;
                                    v242 = (uint64_t)local_248;
                                    ((fn_t)v241->f0x170_64)(v235, v242, 1, 1);
                                }
                            }
                        }
                        v207 = v207 + 224;
                        if (v206 == v207) break;
                    }
                }
                v243 = *(v256_u *)local_1e8;
                v244 = *(v256_u *)&local_1e8[32];
                v156 = trunc128_256(v244);
                v157 = extract128_256(v244, 128);
                v158 = trunc128_256(v243);
                v159 = extract128_256(v243, 128);
            }
            *(v256_u *)&local_198[32] = concat256_128(v157, v156);
            *(v256_u *)local_198 = concat256_128(v159, v158);
        }
    L_b25:
        v82 = v82 + 1600;
        v83 = v83 + 1600;
        if ((uint64_t)v82 == v79) break;
    }
    return;
}

void sub_1454b4dc0(void *a1, void *a2, uint128_t a3, void *a4, uint64_t a5)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15;

    v1 = *(uint128_t *)a2;
    v2 = v_fmuladd32x4(v_fsub32x4(*(uint128_t *)a5, v1), u128(0x3e8000003e800000, 0x3e8000003e800000), v1);
    v3 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
    v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    v6 = rsqrtps(v5);
    v7 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v6, v6), v5), u128(0x3f0000003f000000, 0x3f0000003f000000)), v6, v6), v2);
    v8 = v_shuffle32x4(v7, 0, 0, 1, 6, 3);
    v9 = v_shuffle32x4(v_fmul32x4(v8, v8), 0, 0, 1, 2, 7);
    v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
    v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
    v12 = rsqrtps(v11);
    v13 = v_fcmp_olt32x4(0, v11) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v12, v12), v11), u128(0x3f0000003f000000, 0x3f0000003f000000)), v12, v12), v8);
    v14 = v_fmuladd32x4(u128(0x8000000080000000, 0xbf80000080000000), v_shuffle32x4(v13, v13, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v13, v13, 1, 2, 4, 7), 0x3f800000));
    *(uint128_t *)a1 = v14;
    *(uint128_t *)(a1 + 16) = v7;
    v15 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v14, v14, 2, 0, 5, 7)), v_shuffle32x4(v7, v7, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v14, v14, 1, 2, 4, 7), v_shuffle32x4(v7, v7, 2, 0, 5, 7)));
    *(uint128_t *)(a1 + 32) = v15;
    *(uint128_t *)(a1 + 48) = v_fadd32x4(v_shuffle32x4(v15, a3, -1, -1, 4, -1), *(uint128_u *)a4);
    return;
}
