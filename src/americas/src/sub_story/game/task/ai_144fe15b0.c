#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_144fe15b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/control/control_14001a900.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/task/ai_140133970.h"
#include "americas/src/sub_story/game/task/ai_1401339a0.h"
#include "americas/src/sub_story/game/task/ai_1401339d0.h"
#include "americas/src/sub_story/game/task/ai_140133a10.h"
#include "americas/src/sub_story/game/task/ai_140133b50.h"
#include "americas/src/sub_story/game/task/ai_140133bc0.h"
#include "americas/src/sub_story/game/network/network_1403766b0.h"
#include "americas/src/sub_story/game/frontend/frontend_140613e80.h"
#include "americas/src/sub_story/game/audio/audio_140835770.h"
#include "americas/src/sub_story/game/audio/audio_14096a420.h"
#include "americas/src/sub_story/game/network/network_140d44340.h"
#include "americas/src/sub_story/game/peds/peds_1414c14b0.h"
#include "americas/src/sub_story/game/physics/physics_144895ea0.h"
#include "americas/src/sub_story/game/task/ai_1449f83f0.h"
#include "americas/src/sub_story/game/audio/audio_144db7a10.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/camera/camera_144e24670.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/system/system_144ec11e0.h"
#include "americas/src/sub_story/game/task/ai_144f1f5f0.h"
#include "americas/src/sub_story/game/task/ai_144f924c0.h"
#include "americas/src/sub_story/game/task/ai_144fe3370.h"
#include "americas/src/sub_story/game/task/ai_144fe33d0.h"
#include "americas/src/sub_story/game/task/ai_144fe3410.h"
#include "americas/src/sub_story/game/peds/peds_144fe3470.h"
#include "americas/src/sub_story/game/peds/peds_144fe3840.h"
#include "americas/src/sub_story/game/camera/camera_14501bc50.h"
#include "americas/src/sub_story/game/camera/camera_14501bda0.h"
#include "americas/src/sub_story/game/camera/camera_1450718b0.h"
#include "americas/src/sub_story/game/network/network_145118ec0.h"
#include "americas/src/sub_story/game/peds/peds_1451ae870.h"
#include "americas/src/sub_story/game/system/system_1454e5a40.h"
#include "americas/src/sub_story/game/system/system_1456a7d60.h"

float sub_144fe15b0(struct s_144fe15b0_0 *a1, uint8_t a2, uint32_t a3, uint8_t a4, uint8_t a5, uint64_t a6)
{
    uint32_t v1, v2, v4, v5, v9, v13, v14, v15, v16, v18, v19, v22, v23, v24, v25, v26, v28, v29, v30,
        v31, v33, v34, v37, v38, v39, v40, v41, v43, v51, v127, v145, v148, v154, v157, v166, v274, v322,
        v326, v328, v331, v336, v340;
    struct s_144fe15b0_32 *v3;
    float v6, v49, v52, v56, v113, v114, v115, v116, v117, v118, v119, v120, v147, v153, v158, v159, v160,
        v161, v196, v197, v198, v199, v221, v222, v229, v231, v233, v237, v238, v239, v242, v245, v246,
        v247, v256, v257, v258, v270, v272, v273, v280, v295, v296, v299, v300, v301, v302, v303, v310,
        v312, v315, v317, v318, v319, v320, v323, v324, v342, v343, v344;
    uint64_t v7, v53, v62, v80, v81, v149, v150, v151, v152, v165, v167, v168, v177, v191, v243, v244,
        v271, v329, v330, v332, v334, v337, v338, v341;
    void *v8, *v11, *v12, *v20, *v27, *v35, *v57, *v59, *v61, *v78, *v170, *v171, *v172, *v174, *v176,
        *v190, *v204, *v216, *v250, *v252, *v254, *v276, *v294, *v305, *v333, *v335, *v339;
    bool v10, v58, v162, v275;
    uint128_t v17, v21, v32, v36, v42, v46, v47, v48, v50, v60, v63, v64, v65, v66, v67, v68, v69, v70,
        v71, v72, v73, v74, v75, v76, v77, v79, v82, v86, v87, v88, v89, v90, v91, v92, v93, v94, v95,
        v96, v97, v98, v99, v100, v101, v102, v103, v104, v105, v106, v107, v108, v109, v110, v111, v112,
        v121, v122, v123, v124, v125, v126, v128, v129, v130, v131, v132, v133, v134, v135, v136, v137,
        v138, v139, v140, v141, v142, v143, v144, v163, v164, v175, v178, v179, v180, v181, v182, v183,
        v184, v186, v187, v188, v189, v192, v193, v194, v195, v200, v201, v202, v205, v206, v207, v208,
        v209, v211, v212, v213, v214, v215, v217, v218, v219, v220, v223, v224, v225, v226, v227, v228,
        v230, v232, v234, v235, v236, v240, v241, v248, v251, v253, v255, v259, v260, v261, v262, v263,
        v264, v265, v266, v267, v268, v269, v277, v278, v279, v281, v282, v283, v284, v285, v286, v287,
        v288, v289, v290, v291, v292, v293, v297, v298, v306, v307, v308, v309, v311, v313, v314, v316,
        v325;
    struct s_144fe15b0_33 *v44;
    struct s_144fe15b0_34 *v45;
    uint8_t v54, v84;
    struct s_144fe15b0_35 *v55;
    struct s_1450718c0_0 *v83;
    struct s_144fe15b0_38 *v85;
    struct s_144fe15b0_36 *v146;
    struct s_144fe15b0_39 *v155;
    struct s_144fe15b0_40 *v156;
    struct s_144fe15b0_45 *v169;
    struct s_144fe15b0_48 *v173;
    struct s_144fe15b0_52 *v185;
    struct s_144fe15b0_51 *v203;
    struct s_144fe15b0_50 *v210;
    struct s_144fe15b0_41 *v249;
    struct s_144fe15b0_54 *v304;
    struct s_1401339d0_0 *v321;
    struct s_144fe15b0_37 *v327;
    uint8_t local_318[56];
    uint8_t local_2e0[24];
    uint8_t local_2c8[16];
    uint8_t local_2b8[32];
    uint8_t local_298[16];
    uint8_t local_278[28];
    uint32_t local_25c;
    uint8_t local_258[32];
    uint128_t local_238;
    uint8_t local_228[16];
    uint8_t local_218[64];
    uint128_t local_1d8;
    uint8_t local_1c0[4];
    uint32_t local_1bc;
    uint8_t local_1b8[64];
    uint128_t local_178;
    uint128_t local_168;
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;

    v1 = a1->f0x9c_32;
    v2 = a3;
    v3 = (struct s_144fe15b0_32 *)sub_144eb3750(v1);
    if (__builtin_expect(!!(v3 != NULL), 0)) {
        v4 = v3->f0x9c_32;
    } else {
        v4 = 0x1ffff;
    }
    v5 = *(uint32_u *)&g_14a4b9bfc;
    *(uint8_t *)&local_318[55] = a2;
    if (__builtin_expect(!!(v5 == 0), 0)) {
        v6 = 3.4028235e38f;
    } else {
        v7 = ((uint64_t)v5 << 4) + (uint64_t)&g_14a4b9c00;
        v8 = (void *)&g_14a4b9c00;
        v6 = 3.4028235e38f;
        do {
            v9 = *(uint32_u *)v8;
            v10 = v9 != 0;
            if (__builtin_expect(!!(v10), 1)) {
                v11 = v8 + 8;
                v12 = *(ptr_u *)v11;
                v13 = v9 - 1;
                v14 = ((v1 >> 16) ^ v1) * 0x85ebca6b;
                v15 = ((v14 >> 13) ^ v14) * 0xc2b2ae35;
                v16 = (v15 >> 16) ^ v15;
                v17 = (uint8_t)v16 & 0x7f;
                v18 = v16 >> 7;
                for (;;) {
                    v19 = v18 & v13;
                    v20 = v12 + (uint64_t)v19 * 144;
                    v21 = *(uint128_t *)v20;
                    v22 = movemask8x16(v_eq8x16(v21, v_shuffle8x16(v17, v17, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v22 != 0) {
                        v23 = (uint16_t)v22;
                        do {
                            v24 = ctz32(v23);
                            if (*(uint32_u *)(v20 + ((uint64_t)v24 << 3) + 16) != v1) goto continue_144fe2620;
                            v25 = (v19 << 4) | v24;
                            if (v25 != -1) {
                                v6 = f32_min_x86(*(float_u *)(v12 + (uint64_t)(v25 >> 4) * 144 + ((uint64_t)(v24 & 0xf) << 3) + 20), v6);
                            }
                            v2 = v2;
                            goto L_b5;
                        continue_144fe2620:
                            v26 = (v23 - 1) & v23;
                            v23 = v26;
                        } while (v23 != 0);
                    }
                    if (movemask8x16(v_select8x16(v21, v_neg8x16(v21), v21) & v_ne8x16(v21, 0)) != 0) {
                        v2 = v2;
                        break;
                    }
                    v18 = v19 + 1;
                }
                v11 = v8 + 8;
            } else {
                v11 = v8 + 8;
            }
        L_b5:
            if (!v10) goto continue_b6;
            v27 = *(ptr_u *)v11;
            v28 = v9 - 1;
            v29 = ((v4 >> 16) ^ v4) * 0x85ebca6b;
            v30 = ((v29 >> 13) ^ v29) * 0xc2b2ae35;
            v31 = (v30 >> 16) ^ v30;
            v32 = (uint8_t)v31 & 0x7f;
            v33 = v31 >> 7;
            for (;;) {
                v34 = v33 & v28;
                v35 = v27 + (uint64_t)v34 * 144;
                v36 = *(uint128_t *)v35;
                v37 = movemask8x16(v_eq8x16(v36, v_shuffle8x16(v32, v32, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v37 != 0) {
                    v38 = (uint16_t)v37;
                    do {
                        v39 = ctz32(v38);
                        if (*(uint32_u *)(v35 + ((uint64_t)v39 << 3) + 16) != v4) goto continue_144fe26c4;
                        v40 = (v34 << 4) | v39;
                        if (v40 == -1) {
                            v2 = v2;
                            goto continue_b6;
                        }
                        v6 = f32_min_x86(*(float_u *)(v27 + (uint64_t)(v40 >> 4) * 144 + ((uint64_t)(v39 & 0xf) << 3) + 20), v6);
                        v2 = v2;
                        goto continue_b6;
                    continue_144fe26c4:
                        v41 = (v38 - 1) & v38;
                        v38 = v41;
                    } while (v38 != 0);
                }
                if (movemask8x16(v_select8x16(v36, v_neg8x16(v36), v36) & v_ne8x16(v36, 0)) != 0) break;
                v33 = v34 + 1;
            }
            v2 = v2;
        continue_b6:
            v8 = v8 + 16;
        } while ((uint64_t)v8 != v7);
    }
    sub_144fe3470(local_298, a1, 0);
    v42 = *(uint128_t *)local_298;
    v43 = a1->f0x9c_32;
    v44 = (struct s_144fe15b0_33 *)sub_144eb3550(v43);
    v45 = (struct s_144fe15b0_34 *)sub_144e24670(v43);
    if (v45 != NULL) {
        if (__builtin_expect(!!((v45->f0x12_8 & 2) != 0), 0)) {
            return f32_max_x86(0.0f, v6);
        }
    }
    v46 = v_shuffle32x4(v_fmul32x4(v42, v42), 0, 0, 1, 2, 7);
    v47 = v_fadd32x4(v_shuffle32x4(v46, v46, 0, 2, 4, 6), v_shuffle32x4(v46, v46, 1, 3, 5, 7));
    v48 = v_fadd32x4(v_shuffle32x4(v47, v47, 0, 2, 4, 6), v_shuffle32x4(v47, v47, 1, 3, 5, 7));
    v49 = as_f32(rsqrtss((uint32_t)v48));
    v50 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v48)), 0, 32) & insert128(v48, as_u32(f32_fma(f32_fma(-0.5f, v49 * v49 * as_f32((uint32_t)v48), 0.5f), v49, v49) * as_f32((uint32_t)v48)), 0, 32);
    if (__builtin_expect(!!((uint8_t)sub_144fe33d0(v43) == 0), 1)) {
        v51 = v43;
        v52 = v6;
    } else {
        v53 = sub_144fe3840(a1, 0);
        v54 = (uint8_t)v53 | a5;
        v55 = (struct s_144fe15b0_35 *)sub_144ec2d10(a1->f0x9c_32);
        if (v55 == NULL) {
            v56 = 0.0f;
        } else {
            v56 = as_f32((uint32_t)sub_144fe3410(v55));
        }
        v57 = (void *)v44 + 128;
        v58 = v54 == 0;
        if (!v58) {
            v56 = as_f32(as_u32(v56) ^ 0x80000000);
        }
        v59 = (void *)a1 + 80;
        v60 = *(uint128_t *)v59;
        if (!v58) {
            v60 = v60 ^ u128(0x8000000080000000, 0x8000000080000000);
        }
        v61 = (void *)a1->f0x0_64;
        *(ptr_u *)&local_2b8[24] = v57;
        v62 = *(uint64_u *)(v61 + 1104);
        v63 = (uint128_t)as_u32(v56 * 0.63661975f);
        v64 = v_shuffle32x4(v63, v63, 0, 0, 0, 0);
        v65 = (v64 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
        v66 = v_ftosi_rtz32x4(v_fadd32x4(v64, v65));
        v67 = v_sitof32x4(v66);
        v68 = v_fmuladd32x4(v67, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v67, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4((uint128_t)as_u32(v56), (uint128_t)as_u32(v56), 0, 0, 0, 0)));
        v69 = v_fmul32x4(v68, v68);
        v70 = v_fmuladd32x4(v69, v_fmuladd32x4(v69, v_fmuladd32x4(v69, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v71 = v_fmuladd32x4(v_fmul32x4(v69, v68), v_fmuladd32x4(v69, v_fmuladd32x4(v69, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v68);
        v72 = v66 & u128(0x100000001, 0x100000001);
        v73 = v_select32x4(v_eq32x4(v72, 0), v71, v70);
        v74 = v_select32x4(v_sub32x4(0, v72), v71, v70);
        v75 = v_fmul32x4(v60, v_select32x4(v_eq32x4(v66 & u128(0x200000002, 0x200000002), 0), v73, v73 ^ u128(0x8000000080000000, 0x8000000080000000)));
        v76 = v_fmul32x4(v60, v_select32x4(v_eq32x4(v_sub32x4(v66, v_eq32x4(v65, v65)) & u128(0x200000002, 0x200000002), 0), v74, v74 ^ u128(0x8000000080000000, 0x8000000080000000)));
        v77 = v_shuffle32x4(v76, v76, 1, 0, 7, 7);
        if (v62 != (uint64_t)class_1461f7650__vf138) {
            ((fn_t)v62)(a1, local_218, v54, 0.0);
        } else {
            class_1461f7650__vf138((struct class_1461f7650 *)a1, local_218, v54);
        }
        v78 = (void *)a1->f0x0_64;
        v79 = v_fadd32x4(v75, v77);
        v80 = *(uint64_u *)(v78 + 1136);
        if (v80 != (uint64_t)class_1461f7650__vf142) {
            ((fn_t)v80)(a1, local_228, v54);
            v78 = (void *)a1->f0x0_64;
        } else {
            class_1461f7650__vf142((struct class_1461f7650 *)a1, local_228, v54);
        }
        v81 = *(uint64_u *)(v78 + 1144);
        if (v81 != (uint64_t)class_1461f7650__vf143) {
            ((fn_t)v81)(a1, &local_1d8, 0);
        } else {
            class_1461f7650__vf143((struct class_1461f7650 *)a1, &local_1d8, 0);
        }
        v82 = v_shuffle32x4(v_shuffle32x4(v_fsub32x4(v77, v75), v79, 0, 4, 1, 5), v_shuffle32x4(v60, v79, 2, 1, 5, 7), 2, 1, 4, 6);
        if (__builtin_expect(!!((uint8_t)(a1->f0xfa_8 - 5) < 2), 1)) {
            v83 = *(ptr_u *)&g_14ab56e38;
            if (v83 == NULL) {
                v84 = v2;
            } else {
                v85 = (struct s_144fe15b0_38 *)sub_1450718b0(v83, 1);
                if (v85 == NULL) {
                    v84 = v2;
                } else {
                    v86 = *(uint128_t *)((void *)a1 + 96);
                    v87 = *(uint128_t *)((void *)a1 + 64);
                    v88 = *(uint128_t *)v59;
                    *(uint128_t *)&local_1b8[48] = v50;
                    v89 = v_shuffle32x4(v_fmul32x4(v86, u128(0x3f800000, 0x0)), 0, 0, 1, 2, 7);
                    v90 = v_fadd32x4(v_shuffle32x4(v89, v89, 0, 2, 4, 6), v_shuffle32x4(v89, v89, 1, 3, 5, 7));
                    v91 = v_fadd32x4(v_shuffle32x4(v90, v90, 0, 2, 4, 6), v_shuffle32x4(v90, v90, 1, 3, 5, 7));
                    v92 = v_fadd32x4(v91, u128(0x358637bd358637bd, 0x358637bd358637bd));
                    if (__builtin_expect(!!((v_fcmp_ugt32x4(v92, u128(0x3f8000003f800000, 0x3f8000003f800000)) & u128(0x8000000080000000, 0x8000000080000000)) == 0), 1)) {
                        *(uint128_t *)&local_218[48] = v82;
                        *(float_u *)&local_2e0[4] = v6;
                        v93 = v91 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
                        v94 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v93);
                        v95 = rsqrtps(v94);
                        v96 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v94) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v95, v95), v94), u128(0x3f0000003f000000, 0x3f0000003f000000)), v95, v95), v94);
                        v97 = v_fmul32x4(v91, v91);
                        v98 = v_fmuladd32x4(v_fmuladd32x4(v93, v_fmuladd32x4(v93, v_fmuladd32x4(v93, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmul32x4(v97, v97), v_fmuladd32x4(v93, v_fmuladd32x4(v93, v_fmuladd32x4(v93, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
                        v99 = v_fcmp_olt32x4(v86 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x3f13cd3a3f13cd3a, 0x3f13cd3a3f13cd3a));
                        v100 = (uint32_t)v99;
                        v101 = v_select32x4(v_fcmp_ole32x4(u128(0x3f7fffef3f7fffef, 0x3f7fffef3f7fffef), v93), v_select32x4(v_shuffle32x4(v100, v100, 0, 0, 0, 0), 0x3f800000, v_select32x4(v_shuffle32x4(v99, v99, 1, 1, 5, 5), 0x3f80000000000000, u128(0x3f800000, 0x0))), u128(0x3f800000, 0x0));
                        v102 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v101, v101, 1, 2, 4, 7)), v_shuffle32x4(v86, v86, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v86, v86, 1, 2, 4, 7), v_shuffle32x4(v101, v101, 2, 0, 5, 7)));
                        v103 = v_shuffle32x4(v_fmul32x4(v102, v102), 0, 0, 1, 2, 7);
                        v104 = v_fadd32x4(v_shuffle32x4(v103, v103, 0, 2, 4, 6), v_shuffle32x4(v103, v103, 1, 3, 5, 7));
                        v105 = v_fadd32x4(v_shuffle32x4(v104, v104, 0, 2, 4, 6), v_shuffle32x4(v104, v104, 1, 3, 5, 7));
                        v106 = insert128(0x3f800000, (uint32_t)-(int32_t)!(1.0f <= as_f32((uint32_t)v92)), 0, 32) & v_select32x4(insert128(v91, (uint32_t)-(int32_t)(as_f32((uint32_t)v91) + -1e-6f <= -1.0f), 0, 32), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb), v_select32x4(v91, v_fmuladd32x4(v_fneg32x4(v96), v98, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v98, v96)));
                        v107 = rsqrtps(v105);
                        v108 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v107, v107), v105), u128(0x3f0000003f000000, 0x3f0000003f000000)), v107, v107), v102);
                        v109 = v_shuffle32x4(v108, v108, 1, 1, 3, 3);
                        v110 = v_shuffle64x2(v108, v108, 1, 2);
                        v111 = cosf(v106);
                        v112 = sinf(v106);
                        v113 = 1.0f - as_f32((uint32_t)v111);
                        v114 = as_f32((uint32_t)v108) * v113;
                        v115 = as_f32((uint32_t)v110) * as_f32((uint32_t)v112);
                        v116 = as_f32((uint32_t)v109) * v114;
                        v117 = as_f32((uint32_t)v110) * v114;
                        v118 = as_f32((uint32_t)v110) * (as_f32((uint32_t)v109) * v113);
                        v119 = as_f32((uint32_t)v109) * as_f32((uint32_t)v112);
                        v120 = as_f32((uint32_t)v108) * as_f32((uint32_t)v112);
                        v121 = (uint32_t)v87;
                        v122 = v_shuffle32x4(v_shuffle32x4(insert128(v108, as_u32(f32_fma(v113, as_f32((uint32_t)v108) * as_f32((uint32_t)v108), as_f32((uint32_t)v111))), 0, 32), insert128(v110, as_u32(v115 + v116), 0, 32), 0, 4, 2, 3), insert128(v110, as_u32(v117 - v119), 0, 32), 0, 1, 4, 3);
                        v123 = v_shuffle32x4(v_shuffle32x4(insert128(v109, as_u32(v116 - v115), 0, 32), insert128(v109, as_u32(f32_fma(v113, as_f32((uint32_t)v109) * as_f32((uint32_t)v109), as_f32((uint32_t)v111))), 0, 32), 0, 4, 2, 3), insert128(v110, as_u32(v118 + v120), 0, 32), 0, 1, 4, 3);
                        v124 = v_shuffle32x4(v_shuffle32x4(insert128(v110, as_u32(v117 + v119), 0, 32), insert128(v110, as_u32(v118 - v120), 0, 32), 0, 4, 2, 3), insert128(v110, as_u32(f32_fma(v113, as_f32((uint32_t)v110) * as_f32((uint32_t)v110), as_f32((uint32_t)v111))), 0, 32), 0, 1, 4, 3);
                        v125 = (uint32_t)v88;
                        v126 = (uint32_t)v86;
                        v82 = *(uint128_t *)&local_218[48];
                        v87 = v_fmuladd32x4(v124, v_shuffle32x4(v87, v87, 2, 2, 6, 6), v_fmuladd32x4(v123, v_shuffle32x4(v87, v87, 1, 1, 5, 5), v_fmul32x4(v122, v_shuffle32x4(v121, v121, 0, 0, 0, 0))));
                        v88 = v_fmuladd32x4(v124, v_shuffle32x4(v88, v88, 2, 2, 6, 6), v_fmuladd32x4(v123, v_shuffle32x4(v88, v88, 1, 1, 5, 5), v_fmul32x4(v122, v_shuffle32x4(v125, v125, 0, 0, 0, 0))));
                        v86 = v_fmuladd32x4(v124, v_shuffle32x4(v86, v86, 2, 2, 6, 6), v_fmuladd32x4(v123, v_shuffle32x4(v86, v86, 1, 1, 5, 5), v_fmul32x4(v122, v_shuffle32x4(v126, v126, 0, 0, 0, 0))));
                        v6 = *(float_u *)&local_2e0[4];
                    }
                    sub_14501bda0(v85->f0x308_64, v85->f0x2a45_8, local_298, v85->f0x2d18_16, v85->f0x2d1a_8);
                    v127 = *(uint32_u *)&g_14a9b3f50;
                    v128 = sub_140133970(sub_14501bc50(*(uint64_u *)local_298), v127);
                    sub_14501bda0(v85->f0x308_64, v85->f0x2a45_8, local_298, v85->f0x2d1c_16, v85->f0x2d1e_8);
                    v129 = sub_140133970(sub_14501bc50(*(uint64_u *)local_298), v127);
                    v130 = (uint128_t)v55->f0x10c_64 ^ u128(0x8000000080000000, 0x8000000080000000);
                    v131 = v_shuffle32x4(v130, insert128(v128, as_u32(as_f32((uint32_t)v128) - as_f32((uint32_t)v129)), 0, 32), 1, 0, 4, 7);
                    v132 = v_shuffle32x4(v_fmul32x4(v131, v131), 0, 0, 1, 2, 7);
                    v133 = v_fadd32x4(v_shuffle32x4(v132, v132, 0, 2, 4, 6), v_shuffle32x4(v132, v132, 1, 3, 5, 7));
                    v134 = v_fadd32x4(v_shuffle32x4(v133, v133, 0, 2, 4, 6), v_shuffle32x4(v133, v133, 1, 3, 5, 7));
                    v135 = rsqrtps(v134);
                    v136 = v_select32x4(v_fcmp_olt32x4(u128(0x3d4ccccd3d4ccccd, 0x3d4ccccd3d4ccccd), v134), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v135, v135), v134), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v135, v135), v_shuffle32x4(v131, v130, 0, 1, 2, 5)), v82);
                    v137 = (uint32_t)v136;
                    v82 = v_fmuladd32x4(v86, v_shuffle32x4(v136, v136, 2, 2, 6, 6), v_fmuladd32x4(v88, v_shuffle32x4(v136, v136, 1, 1, 5, 5), v_fmul32x4(v87, v_shuffle32x4(v137, v137, 0, 0, 0, 0))));
                    sub_140378370(a1, local_298);
                    v138 = *(uint128_t *)local_298;
                    v139 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v136, u128(0x43fa000043fa0000, 0x43fa000043fa0000)), v138 ^ u128(0x8000000080000000, 0x8000000080000000)), v138);
                    v140 = (uint32_t)v139;
                    local_f8 = *(uint128_t *)((void *)a1 + 112);
                    sub_144dc3790(&local_f8, local_1b8);
                    v141 = v_fmuladd32x4(v87, v_shuffle32x4(v140, v140, 0, 0, 0, 0), *(uint128_u *)local_1b8);
                    *(uint128_t *)local_228 = v82;
                    *(uint128_t *)local_218 = v_fmuladd32x4(v86, v_shuffle32x4(v139, v139, 2, 2, 6, 6), v_fmuladd32x4(v88, v_shuffle32x4(v139, v139, 1, 1, 5, 5), v141));
                    local_108 = v82;
                    sub_1454e5a40(&local_1d8, &local_108);
                    v84 = v2;
                    v50 = *(uint128_t *)&local_1b8[48];
                }
            }
        } else {
            v84 = v2;
        }
        sub_144fe3300(a1, &local_1bc, local_1c0);
        v142 = *(uint128_t *)local_218;
        v143 = (uint128_t)as_u32(as_f32(local_1bc) * 0.8f);
        v144 = v_fmul32x4(v_shuffle32x4(v143, v143, 0, 0, 0, 0), local_1d8);
        *(uint128_t *)local_1b8 = v_fsub32x4(v142, v144);
        local_118 = v_fadd32x4(v144, v142);
        v145 = a1->f0x9c_32;
        v146 = (struct s_144fe15b0_36 *)sub_144db7a10(v145);
        v147 = v146->f0x470_f32;
        *(uint32_u *)local_298 = 3;
        v148 = v146->f0x4bc_32;
        if (v148 != 0) {
            if (v148 > 3) {
                *(uint32_u *)local_298 = v148;
                v149 = (uint64_t)&local_298[8];
                memcpy(v149, (void *)v146 + 1216, (uint64_t)v148 << 2);
            } else if (v148 != 1) {
                v150 = (uint64_t)&local_298[8];
                memcpy(v150, (void *)v146 + 1216, (uint64_t)v148 << 2);
            } else {
                *(uint32_u *)&local_298[8] = v146->f0x4c0_32;
            }
            *(uint128_t *)&local_218[48] = v82;
            *(uint32_u *)&local_298[4] = v148;
            v151 = v148 + (uint64_t)(v148 == 0);
            *(uint128_t *)&local_1b8[32] = v_fmul32x4(v82, u128(0x43fa000043fa0000, 0x43fa000043fa0000));
            v152 = 0;
            v153 = 3.4028235e38f;
            for (;;) {
                v154 = *(uint32_u *)(local_318 + (v152 << 2) + 136);
                if (v154 != 0) {
                    *(uint32_u *)&local_2e0[4] = v154;
                    v155 = (struct s_144fe15b0_39 *)sub_144f1f810(v154);
                    if (v155 != NULL) {
                        v156 = (struct s_144fe15b0_40 *)sub_144f93d60(v155->f0x24_32, v155->f0x28_64, 194);
                        if (v156 != NULL) {
                            v157 = v156->f0x44_32;
                            *(ptr_u *)&local_2e0[8] = v155;
                            if (v157 != 0) {
                                v158 = v156->f0x24_f32;
                                v159 = v156->f0x10_f32;
                                v160 = v156->f0x28_f32;
                                v161 = v156->f0x8_f32;
                                *(float_u *)&local_278[24] = v159;
                                v162 = a4 != 0;
                                if (v162) {
                                    v163 = (uint128_t)as_u32(v158);
                                } else {
                                    *(float_u *)&local_278[24] = v161;
                                    v163 = (uint128_t)as_u32(v160);
                                }
                                if (v162) {
                                    *(uint128_t *)&local_218[32] = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v159 < 0.0f), 0x7f7fffff, (uint128_t)as_u32(v159));
                                    v164 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v158 < 0.0f), 0x7f7fffff, (uint128_t)as_u32(v158));
                                } else {
                                    *(uint128_t *)&local_218[32] = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v161 < 0.0f), 0x7f7fffff, (uint128_t)as_u32(v161));
                                    v164 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v160 < 0.0f), 0x7f7fffff, (uint128_t)as_u32(v160));
                                }
                                *(uint128_t *)&local_218[16] = v164;
                                *(uint64_u *)&local_258[16] = 0;
                                *(uint128_t *)&local_1b8[16] = v_fmul32x4(u128(0xc1200000c1200000, 0xc1200000c1200000), *(uint128_u *)&local_218[48]);
                                *(float_u *)&local_258[28] = as_f32((uint32_t)v163) + 10.0f;
                                *(float_u *)&local_258[24] = as_f32((uint32_t)*(uint128_t *)&local_218[32]) - *(float_u *)&local_218[16];
                                v165 = 0;
                                do {
                                    v166 = *(uint32_u *)(v156->f0x48_64 + (*(uint64_u *)&local_258[16] << 2));
                                    if ((*(uint8_t *)(*(uint64_u *)&local_2e0[8] + 85) & 0x10) == 0) {
                                        v167 = v166;
                                    } else {
                                        v167 = sub_144895ea0(*(uint32_u *)&local_2e0[4], v166);
                                    }
                                    v168 = sub_144f1f810((uint32_t)v167);
                                    *(uint64_u *)&local_2e0[16] = v168;
                                    if (v168 == 0) goto continue_b167;
                                    v169 = *(ptr_u *)&local_2e0[16];
                                    *(uint32_u *)local_2e0 = 0;
                                    local_25c = 0;
                                    *(uint128_t *)local_2b8 = 0;
                                    v170 = (void *)v169->f0x18_64;
                                    VCALL(v170, 14)(v170, local_278, local_1b8, &local_118, &local_25c);
                                    v171 = *(ptr_u *)(*(uint64_u *)&local_2e0[16] + 24);
                                    *(uint128_t *)local_258 = v_fadd32x4(*(uint128_t *)&local_1b8[32], *(uint128_u *)local_278);
                                    VCALL(v171, 14)(v171, local_2c8, local_278, local_258, &local_25c);
                                    v172 = *(ptr_u *)(*(uint64_u *)&local_2e0[16] + 24);
                                    VCALL(v172, 4)(v172, local_258);
                                    v173 = *(ptr_u *)&local_2e0[16];
                                    local_138 = *(uint128_t *)local_2c8;
                                    v174 = (void *)v173->f0x18_64;
                                    VCALL(v174, 13)(v174, &local_138, &local_128);
                                    v175 = v_fsub32x4(local_128, *(uint128_u *)local_2c8);
                                    v176 = *(ptr_u *)(*(uint64_u *)&local_2e0[16] + 24);
                                    v177 = *(uint64_u *)(*(uint64_u *)v176 + 120);
                                    v178 = v_shuffle32x4(v_fmul32x4(v175, v175), 0, 0, 1, 2, 7);
                                    v179 = v_fadd32x4(v_shuffle32x4(v178, v178, 0, 2, 4, 6), v_shuffle32x4(v178, v178, 1, 3, 5, 7));
                                    if (__builtin_expect(!!(!(0.0001f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v179, v179, 0, 2, 4, 6), v_shuffle32x4(v179, v179, 1, 3, 5, 7))))), 0)) {
                                        ((fn_t)v177)(v176, local_2c8, local_258, local_2e0);
                                        v180 = *(uint128_t *)local_2c8;
                                        v181 = *(uint32_u *)local_2e0;
                                        v182 = v_fmuladd32x4(v_fsub32x4(*(uint128_t *)local_258, v180), v_shuffle32x4(v181, v181, 0, 0, 0, 0), v180);
                                        *(uint128_t *)local_2b8 = v182;
                                        if (__builtin_expect(!!((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v180, u128(0xbc23d70abc23d70a, 0xbc23d70abc23d70a)), v182) & v_fcmp_ole32x4(v182, v_fadd32x4(v180, u128(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a)))) & 7) == 0), 0)) {
                                            v183 = *(uint128_t *)local_278;
                                        } else {
                                            v183 = v180;
                                        }
                                        v184 = v_fsub32x4(v183, v182);
                                        v185 = *(ptr_u *)&local_2e0[8];
                                        *(uint32_u *)local_2e0 = 0;
                                        v186 = v_shuffle32x4(v_fmul32x4(v184, v184), 0, 0, 1, 2, 7);
                                        v187 = v_fadd32x4(v_shuffle32x4(v186, v186, 0, 2, 4, 6), v_shuffle32x4(v186, v186, 1, 3, 5, 7));
                                        v188 = v_fadd32x4(v_shuffle32x4(v187, v187, 0, 2, 4, 6), v_shuffle32x4(v187, v187, 1, 3, 5, 7));
                                        v189 = rsqrtps(v188);
                                        local_238 = v_fmuladd32x4(v184, v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v189, v189), v188), u128(0x3f0000003f000000, 0x3f0000003f000000)), v189, v189), u128(0x43fa000043fa0000, 0x43fa000043fa0000)), v180);
                                        v190 = (void *)v185->f0x18_64;
                                        v191 = VCALL(v190, 15)(v190, &local_238, local_2c8, local_2e0);
                                        v192 = *(uint128_t *)local_2c8;
                                        v193 = *(uint128_t *)local_2b8;
                                        v194 = v_fsub32x4(v192, v193);
                                        v195 = v_fmul32x4(v194, v194);
                                        v196 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v195, v195, 0, 2, 4, 6), v_shuffle32x4(v195, v195, 1, 3, 5, 7)));
                                        v197 = as_f32(rsqrtss(as_u32(v196)));
                                        v198 = as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v196) & as_u32(f32_fma(f32_fma(-0.5f, v197 * v197 * v196, 0.5f), v197, v197) * v196));
                                        if (__builtin_expect(!!((uint8_t)v191 == 0), 1)) {
                                            v199 = v198;
                                            goto L_b157;
                                        }
                                        v200 = local_238;
                                        v201 = *(uint32_u *)local_2e0;
                                        v202 = v_fsub32x4(v_fmuladd32x4(v_fsub32x4(v192, v200), v_shuffle32x4(v201, v201, 0, 0, 0, 0), v200), v193);
                                    } else {
                                        if (((uint8_t (*)(FD_ANYARGS))((fn_t)v177))(v176, local_278, local_2c8, local_2e0)   == 0) {
                                            v203 = *(ptr_u *)&local_2e0[16];
                                            local_148 = *(uint128_t *)local_278;
                                            v204 = (void *)v203->f0x18_64;
                                            if (__builtin_expect(!!(v204 == NULL), 1)) {
                                                *(uint128_t *)local_2b8 = *(uint128_t *)local_2c8;
                                            } else if (((uint8_t (*)(FD_ANYARGS))VCALL(v204, 8))(v204, &local_148)   == 0) {
                                                *(uint128_t *)local_2b8 = *(uint128_t *)local_2c8;
                                            } else {
                                                v205 = *(uint128_t *)local_278;
                                                *(uint128_t *)local_2b8 = v205;
                                                *(uint128_t *)local_2c8 = v205;
                                            }
                                        } else {
                                            v206 = *(uint128_t *)local_278;
                                            v207 = *(uint32_u *)local_2e0;
                                            *(uint128_t *)local_2b8 = v_fmuladd32x4(v_fsub32x4(*(uint128_t *)local_2c8, v206), v_shuffle32x4(v207, v207, 0, 0, 0, 0), v206);
                                            v208 = *(uint128_t *)local_2b8;
                                            *(uint128_t *)local_2c8 = v208;
                                        }
                                        v209 = *(uint128_t *)local_2b8;
                                        v210 = *(ptr_u *)&local_2e0[8];
                                        *(uint32_u *)local_2e0 = 0;
                                        v211 = v_fsub32x4(v209, *(uint128_u *)local_258);
                                        v212 = v_shuffle32x4(v_fmul32x4(v211, v211), 0, 0, 1, 2, 7);
                                        v213 = v_fadd32x4(v_shuffle32x4(v212, v212, 0, 2, 4, 6), v_shuffle32x4(v212, v212, 1, 3, 5, 7));
                                        v214 = v_fadd32x4(v_shuffle32x4(v213, v213, 0, 2, 4, 6), v_shuffle32x4(v213, v213, 1, 3, 5, 7));
                                        v215 = rsqrtps(v214);
                                        local_238 = v_fmuladd32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v215, v215), v214), u128(0x3f0000003f000000, 0x3f0000003f000000)), v215, v215), v_fmul32x4(v211, u128(0x43fa000043fa0000, 0x43fa000043fa0000)), v209);
                                        v216 = (void *)v210->f0x18_64;
                                        VCALL(v216, 15)(v216, &local_238, local_2b8, local_2e0);
                                        v217 = local_238;
                                        v218 = *(uint128_t *)local_2b8;
                                        v219 = *(uint32_u *)local_2e0;
                                        v202 = v_fsub32x4(v_fmuladd32x4(v_fsub32x4(v218, v217), v_shuffle32x4(v219, v219, 0, 0, 0, 0), v217), v218);
                                        v198 = 0.0f;
                                    }
                                    v220 = v_fmul32x4(v202, v202);
                                    v221 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v220, v220, 0, 2, 4, 6), v_shuffle32x4(v220, v220, 1, 3, 5, 7)));
                                    v222 = as_f32(rsqrtss(as_u32(v221)));
                                    v199 = v198;
                                    v198 = as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v221) & as_u32(f32_fma(f32_fma(-0.5f, v222 * v222 * v221, 0.5f), v222, v222) * v221));
                                L_b157:
                                    ((uint64_t (*)(FD_ANYARGS))sub_1451b1120)(a1, v163, *(uint32_u *)&local_278[24], 1.0f,   &v223);
                                    v224 = *(uint128_t *)local_2b8;
                                    v225 = v_fmul32x4(v_fsub32x4(v224, *(uint128_u *)local_2c8), *(uint128_u *)&local_1b8[16]);
                                    v226 = v_fsub32x4(*(uint128_t *)local_278, v224);
                                    v227 = v_shuffle32x4(v_fmul32x4(v226, v226), 0, 0, 1, 2, 7);
                                    v228 = v_fadd32x4(v_shuffle32x4(v227, v227, 0, 2, 4, 6), v_shuffle32x4(v227, v227, 1, 3, 5, 7));
                                    v229 = f32_max_x86(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v225, v225, 0, 2, 4, 6), v_shuffle32x4(v225, v225, 1, 3, 5, 7))), 0.0f);
                                    v230 = v_fadd32x4(v_shuffle32x4(v228, v228, 0, 2, 4, 6), v_shuffle32x4(v228, v228, 1, 3, 5, 7));
                                    v231 = as_f32(rsqrtss((uint32_t)v230));
                                    v232 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v230)), 0, 32) & insert128(v230, as_u32(f32_fma(f32_fma(-0.5f, v231 * v231 * as_f32((uint32_t)v230), 0.5f), v231, v231) * as_f32((uint32_t)v230)), 0, 32);
                                    v233 = f32_max_x86(as_f32((uint32_t)v232) + -0.1f, 0.0f) + v229;
                                    if (v156->f0x1c_8 != 1) {
                                        v234 = *(uint128_t *)&local_218[32];
                                    } else {
                                        if (!(v198 > 0.0f)) {
                                            v235 = 0;
                                        } else {
                                            v235 = insert128(v232, as_u32(f32_max_x86(f32_min_x86(v233 / v198, 1.0f), 0.0f)), 0, 32);
                                        }
                                        v234 = insert128(v235, as_u32(f32_fma(*(float_u *)&local_258[24], as_f32((uint32_t)v235), *(float_u *)&local_218[16])), 0, 32);
                                    }
                                    v236 = v_select32x4(insert128(v223, (uint32_t)-(int32_t)!(as_f32((uint32_t)v223) <= 0.0f), 0, 32), v223, u128(0x3f0000003f000000, 0x3f0000003f000000));
                                    v237 = v199 + v229;
                                    if (!(v237 > as_f32((uint32_t)v236))) {
                                        v238 = f32_min_x86(*(float_u *)&local_258[28], as_f32((uint32_t)v234));
                                        if (as_f32((uint32_t)v236) >= 1e-6f) {
                                            v239 = v237 / as_f32((uint32_t)v236);
                                            v240 = (uint128_t)as_u32(f32_fma(as_f32((uint32_t)~(int32_t)-(int32_t)(v239 < 0.0f) & as_u32(f32_min_x86(1.0f, v239))), v238 - as_f32((uint32_t)v163), as_f32((uint32_t)v163)));
                                        } else {
                                            v240 = v_select32x4(insert128(v236, (uint32_t)-(int32_t)(as_f32((uint32_t)v236) <= v237), 0, 32), (uint128_t)as_u32(v238), v163);
                                        }
                                    } else {
                                        v240 = v234;
                                    }
                                    if (!(0.3f > v233) || !(0.0f >= v147) || !(0.0f >= as_f32((uint32_t)v240))) {
                                        ((uint128_t (*)(FD_ANYARGS))sub_1451afc10)(a1, v240, v233, 1.0f, 0,   &v241);
                                        v242 = f32_min_x86(as_f32((uint32_t)v241), as_f32((uint32_t)v234));
                                    } else {
                                        v242 = 0.0f;
                                    }
                                    v165 = v6 > v242 ? *(uint64_u *)&local_2e0[16] : v165;
                                    v6 = f32_min_x86(v242, v6);
                                continue_b167:
                                    v243 = v156->f0x44_32;
                                    v244 = *(uint64_u *)&local_258[16] + 1;
                                    *(uint64_u *)&local_258[16] = v244;
                                } while (v244 < v243);
                                if ((uint8_t)sub_1401339a0(*(uint64_u *)&local_2b8[24], *(uint32_u *)&local_2e0[4]) == 0) {
                                    sub_1456a7d60(*(uint64_u *)&local_2b8[24], *(uint32_u *)(*(uint64_u *)&local_2e0[8] + 20), v156->f0x14_32, v50);
                                }
                                v245 = v156->f0x14_f32;
                                if (!(f32_max_x86(as_f32(as_u32(v245) ^ 0x80000000), v245) > 1e-6f)) {
                                    v246 = 1.0f;
                                } else {
                                    v247 = (float)(int64_t)(uint64_t)(uint32_t)sub_1401339d0(*(uint64_u *)&local_2b8[24], *(uint32_u *)&local_2e0[4]) / v245;
                                    v246 = as_f32((uint32_t)~(int32_t)-(int32_t)(v247 < 0.0f) & as_u32(f32_min_x86(1.0f, v247)));
                                }
                                ((void (*)(FD_ANYARGS))sub_140133a10)(*(uint64_u *)&local_2b8[24], *(uint32_u *)&local_2e0[4],   &v248);
                                v6 = f32_min_x86(f32_fma(v246, v6 - as_f32((uint32_t)v248), as_f32((uint32_t)v248)), v153);
                                if (a6 == 0) {
                                    v153 = v6;
                                    goto L_b83;
                                }
                                v249 = (struct s_144fe15b0_41 *)a6;
                            } else {
                                if (v156->f0x1a_8 != 1) goto L_b83;
                                if (*(uint8_t *)&local_318[55] != 0 && v156->f0x18_8 != 1) goto L_b83;
                                v250 = (void *)v156 + 48;
                                if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)v250)) & 7) != 0) {
                                    v251 = *(uint128_t *)v250;
                                    *(ptr_u *)&local_2e0[16] = v250;
                                    local_158 = v251;
                                    v252 = (void *)v155->f0x18_64;
                                    if (v252 != NULL) {
                                        if (((uint8_t (*)(FD_ANYARGS))VCALL(v252, 8))(v252, &local_158)   != 0) {
                                            v253 = *(uint128_t *)*(uint64_u *)&local_2e0[16];
                                            goto L_b71;
                                        }
                                    }
                                }
                                v254 = (void *)v155->f0x18_64;
                                if (v254 == NULL) {
                                    v253 = 0;
                                } else {
                                    VCALL(v254, 4)(v254, local_2b8);
                                    v253 = *(uint128_t *)local_2b8;
                                }
                            L_b71:
                                local_178 = *(uint128_t *)((void *)a1 + 112);
                                sub_144dc3790(&local_178, &local_168);
                                v255 = v_fsub32x4(v253, local_168);
                                if (__builtin_expect(!!(a4 == 0), 0)) {
                                    if (sub_140133b50(a1->f0x9c_32) == 0) {
                                        if (v84 != 0) {
                                            v256 = v156->f0xc_f32;
                                            v257 = 1.0f;
                                            goto L_b76;
                                        }
                                        v256 = v156->f0x8_f32;
                                        v258 = v156->f0x28_f32;
                                        if (v258 > v256) {
                                            v257 = 1.0f;
                                            goto L_b76;
                                        }
                                        v259 = *(uint128_t *)((void *)v155 + 160);
                                        v260 = v_fmul32x4(v259, v259);
                                        v261 = (uint32_t)v_fadd32x4(v_shuffle32x4(v260, v260, 0, 2, 4, 6), v_shuffle32x4(v260, v260, 1, 3, 5, 7));
                                        v262 = v_shuffle32x4(v261, v261, 0, 0, 0, 0);
                                        v263 = rsqrtps(v262);
                                        v264 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v262) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v263, v263), v262), u128(0x3f0000003f000000, 0x3f0000003f000000)), v263, v263), v262);
                                        v265 = v_fmul32x4(v255, v255);
                                        v266 = (uint32_t)v_fadd32x4(v_shuffle32x4(v265, v265, 0, 2, 4, 6), v_shuffle32x4(v265, v265, 1, 3, 5, 7));
                                        v267 = v_shuffle32x4(v266, v266, 0, 0, 0, 0);
                                        v268 = rsqrtps(v267);
                                        v269 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v267) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v268, v268), v267), u128(0x3f0000003f000000, 0x3f0000003f000000)), v268, v268), v267);
                                        v270 = as_f32((uint32_t)v_fdiv32x4(v269, v264));
                                        if (!(v270 > 1.0f) && !(0.0f > v270)) {
                                            if (!(as_f32((uint32_t)v264) >= 1e-6f)) {
                                                v257 = 1.0f;
                                                v256 = as_f32((uint32_t)v_select32x4(insert128(v264, (uint32_t)-(int32_t)(as_f32((uint32_t)v264) <= as_f32((uint32_t)v269)), 0, 32), (uint128_t)as_u32(v256), (uint128_t)as_u32(v258)));
                                                goto L_b76;
                                            }
                                            v257 = 1.0f;
                                            v256 = f32_fma(v270, v256 - v258, v258);
                                            goto L_b76;
                                        }
                                        if (!(as_f32((uint32_t)v264) >= 1e-6f)) {
                                            v256 = as_f32((uint32_t)v_select32x4(insert128(v264, (uint32_t)-(int32_t)(as_f32((uint32_t)v264) <= as_f32((uint32_t)v269)), 0, 32), (uint128_t)as_u32(v256), (uint128_t)as_u32(v258)));
                                            v257 = 1.0f;
                                            goto L_b76;
                                        }
                                        v256 = f32_fma(as_f32((uint32_t)~(int32_t)-(int32_t)(v270 < 0.0f) & as_u32(f32_min_x86(1.0f, v270))), v256 - v258, v258);
                                        v257 = 1.0f;
                                        goto L_b76;
                                    }
                                }
                                v271 = sub_144fe3840(a1, 0);
                                if (__builtin_expect(!!(v156->f0x19_8 == 1), 0)) {
                                    v272 = v156->f0x24_f32;
                                    v273 = v156->f0x10_f32;
                                    v274 = (v271 & 0xffffffffffffff00) | ((uint8_t)v271 | a5);
                                    if (v272 == 0.0f) {
                                        v275 = f32_unordered(v273, 0.0f);
                                        if (!f32_lessgreater(v273, 0.0f) && !v275) {
                                            VCALL(a1, 138)(a1, local_278, v274);
                                            v276 = *(ptr_u *)(*(uint64_u *)&local_2e0[8] + 24);
                                            VCALL(v276, 13)(v276, local_278, local_2b8);
                                            v277 = *(uint128_t *)local_2b8;
                                            v278 = *(uint128_t *)local_278;
                                            sub_144fe3300(a1, local_2c8, local_258);
                                            v279 = v_fsub32x4(*(uint128_t *)local_278, *(uint128_u *)local_2b8);
                                            v280 = *(float_u *)local_2c8;
                                            v281 = v_shuffle32x4(v_fmul32x4(v279, v279), 0, 0, 1, 2, 7);
                                            v282 = v_fadd32x4(v_shuffle32x4(v281, v281, 0, 2, 4, 6), v_shuffle32x4(v281, v281, 1, 3, 5, 7));
                                            if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v282, v282, 0, 2, 4, 6), v_shuffle32x4(v282, v282, 1, 3, 5, 7))) >= v280 * v280) {
                                                v256 = 3.4028235e38f;
                                                goto L_b215;
                                            }
                                            v283 = v_fsub32x4(v277, v278);
                                            v284 = *(uint128_t *)local_228;
                                            v285 = v_shuffle32x4(v_fmul32x4(v283, v283), 0, 0, 1, 2, 7);
                                            v286 = v_fadd32x4(v_shuffle32x4(v285, v285, 0, 2, 4, 6), v_shuffle32x4(v285, v285, 1, 3, 5, 7));
                                            v287 = v_fadd32x4(v_shuffle32x4(v286, v286, 0, 2, 4, 6), v_shuffle32x4(v286, v286, 1, 3, 5, 7));
                                            v288 = v_fmul32x4(v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v287), v_fmul32x4(rsqrtps(v287), v283), v284), v284);
                                            v256 = as_f32((uint32_t)~(int32_t)-(int32_t)(v156->f0x20_f32 < as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v288, v288, 0, 2, 4, 6), v_shuffle32x4(v288, v288, 1, 3, 5, 7)))) & 0x7f7fffff);
                                            v257 = 1.0f;
                                            goto L_b76;
                                        }
                                    }
                                    v289 = v_shuffle32x4(v_fmul32x4(v255, v255), 0, 0, 1, 2, 7);
                                    v290 = v_fadd32x4(v_shuffle32x4(v289, v289, 0, 2, 4, 6), v_shuffle32x4(v289, v289, 1, 3, 5, 7));
                                    v291 = v_fadd32x4(v_shuffle32x4(v290, v290, 0, 2, 4, 6), v_shuffle32x4(v290, v290, 1, 3, 5, 7));
                                    v292 = rsqrtps(v291);
                                    v293 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v292, v292), v291), u128(0x3f0000003f000000, 0x3f0000003f000000)), v292, v292), v_fmul32x4(v255, (uint128_t)*(uint64_u *)local_228));
                                    if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v293, v293, 0, 2, 4, 6), v_shuffle32x4(v293, v293, 1, 3, 5, 7))) > v156->f0x20_f32)) {
                                        v256 = 3.4028235e38f;
                                        v257 = 1.0f;
                                        goto L_b76;
                                    }
                                    v294 = (void *)a1->f0x0_64;
                                    v295 = f32_min_x86(v273, v272);
                                    v296 = *(float_u *)(*(uint64_u *)&local_2e0[8] + 136);
                                    VTCALL(v294, 138)(a1, local_2b8, v274, v294);
                                    v297 = v_fsub32x4(*(uint128_t *)local_2b8, v253);
                                    v298 = v_fmul32x4(v297, v297);
                                    v299 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v298, v298, 0, 2, 4, 6), v_shuffle32x4(v298, v298, 1, 3, 5, 7)));
                                    v300 = as_f32(rsqrtss(as_u32(v299)));
                                    v301 = as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v299) & as_u32(f32_fma(f32_fma(-0.5f, v300 * v300 * v299, 0.5f), v300, v300) * v299));
                                    v302 = v301 / v296;
                                    if (!(v302 > 1.0f)) {
                                        if (!(0.0f > v302)) {
                                            if (!(v296 >= 1e-6f)) {
                                                v256 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v296 <= v301), (uint128_t)as_u32(v273), (uint128_t)as_u32(v295)));
                                                goto L_b242;
                                            }
                                            v256 = f32_fma(v302, v273 - v295, v295);
                                            goto L_b215;
                                        }
                                    }
                                    if (__builtin_expect(!!(v296 >= 1e-6f), 1)) {
                                        v303 = as_f32((uint32_t)~(int32_t)-(int32_t)(v302 < 0.0f) & as_u32(f32_min_x86(1.0f, v302)));
                                        v256 = f32_fma(v303, v273 - v295, v295);
                                        goto L_b215;
                                    }
                                    v256 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v296 <= v301), (uint128_t)as_u32(v273), (uint128_t)as_u32(v295)));
                                L_b242:
                                    v257 = 1.0f;
                                    goto L_b76;
                                }
                                v304 = *(ptr_u *)&local_2e0[8];
                                *(uint128_t *)local_278 = *(uint128_t *)local_218;
                                v305 = (void *)v304->f0x18_64;
                                VCALL(v305, 13)(v305, local_278, local_2b8);
                                sub_144fe3300(a1, local_2c8, local_258);
                                v307 = *(uint128_t *)local_2b8;
                                v306 = *(uint128_t *)local_278;
                                v308 = v_fsub32x4(v306, v307);
                                v309 = v_shuffle32x4(v_fmul32x4(v308, v308), 0, 0, 1, 2, 7);
                                v310 = *(float_u *)local_2c8;
                                v311 = v_fadd32x4(v_shuffle32x4(v309, v309, 0, 2, 4, 6), v_shuffle32x4(v309, v309, 1, 3, 5, 7));
                                if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v311, v311, 0, 2, 4, 6), v_shuffle32x4(v311, v311, 1, 3, 5, 7))) >= v310 * v310)) {
                                    v256 = v156->f0x10_f32;
                                    v312 = v156->f0x24_f32;
                                    if (v312 > v256) {
                                        v257 = 1.0f;
                                        goto L_b76;
                                    }
                                    v313 = v_fsub32x4(v307, v306);
                                    v314 = v_fmul32x4(v313, v313);
                                    v315 = *(float_u *)(*(uint64_u *)&local_2e0[8] + 136);
                                    v316 = v_fadd32x4(v_shuffle32x4(v314, v314, 0, 2, 4, 6), v_shuffle32x4(v314, v314, 1, 3, 5, 7));
                                    v317 = as_f32(rsqrtss((uint32_t)v316));
                                    v318 = as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v316)), 0, 32) & insert128(v316, as_u32(f32_fma(f32_fma(-0.5f, v317 * v317 * as_f32((uint32_t)v316), 0.5f), v317, v317) * as_f32((uint32_t)v316)), 0, 32)));
                                    if (v315 >= 1e-6f) {
                                        v319 = v318 / v315;
                                        v256 = f32_fma(as_f32((uint32_t)~(int32_t)-(int32_t)(v319 < 0.0f) & as_u32(f32_min_x86(1.0f, v319))), v256 - v312, v312);
                                        v257 = 1.0f;
                                        goto L_b76;
                                    }
                                    v256 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v315 <= v318), (uint128_t)as_u32(v256), (uint128_t)as_u32(v312)));
                                    v257 = 1.0f;
                                    goto L_b76;
                                }
                                v256 = 3.4028235e38f;
                            L_b215:
                                v257 = 1.0f;
                            L_b76:
                                if ((uint8_t)sub_1401339a0(*(uint64_u *)&local_2b8[24], *(uint32_u *)&local_2e0[4]) == 0) {
                                    sub_1456a7d60(*(uint64_u *)&local_2b8[24], *(uint32_u *)(*(uint64_u *)&local_2e0[8] + 20), v156->f0x14_32, v50);
                                }
                                v320 = v156->f0x14_f32;
                                v321 = *(ptr_u *)&local_2b8[24];
                                v322 = *(uint32_u *)&local_2e0[4];
                                if (f32_max_x86(as_f32(as_u32(v320) ^ 0x80000000), v320) > 1e-6f) {
                                    v323 = (float)(int64_t)(uint64_t)(uint32_t)sub_1401339d0(v321, v322) / v320;
                                    v257 = as_f32((uint32_t)~(int32_t)-(int32_t)(v323 < 0.0f) & as_u32(f32_min_x86(v257, v323)));
                                }
                                v324 = f32_min_x86(v6, v256);
                                ((void (*)(FD_ANYARGS))sub_140133a10)(v321, v322,   &v325);
                                v249 = (struct s_144fe15b0_41 *)a6;
                                v6 = f32_min_x86(f32_fma(v257, v324 - as_f32((uint32_t)v325), as_f32((uint32_t)v325)), v153);
                                if (v249 == NULL) {
                                    v153 = v6;
                                    goto L_b83;
                                }
                                v165 = *(uint64_u *)&local_2e0[8];
                            }
                            if (!(0.0f >= v6)) {
                                v153 = v6;
                            } else {
                                v326 = v249->f0x4_32;
                                v249->f0x4_32 = v326 + 1;
                                *(uint64_u *)((void *)v249 + ((uint64_t)v326 << 3) + 8) = v165;
                                v153 = v6;
                            }
                        }
                    }
                }
            L_b83:
                v152 = v152 + 1;
                if (v152 == v151) break;
            }
            v51 = a1->f0x9c_32;
            v52 = v6;
        } else {
            v51 = v145;
            v52 = v6;
        }
    }
    v327 = (struct s_144fe15b0_37 *)sub_144db7a10(v51);
    *(uint64_u *)local_298 = 3;
    v328 = v327->f0x4bc_32;
    v329 = (uint64_t)v328 << 2;
    if (__builtin_expect(!!(v328 != 0), 0)) {
        if (v328 > 3) {
            *(uint32_u *)local_298 = v328;
            v330 = (uint64_t)&local_298[8];
            memcpy(v330, (void *)v327 + 1216, v329);
            *(uint32_u *)&local_298[4] = v328;
            v331 = v328;
        } else if (v328 != 1) {
            v332 = (uint64_t)&local_298[8];
            memcpy(v332, (void *)v327 + 1216, v329);
            *(uint32_u *)&local_298[4] = v328;
            v331 = v328;
        } else {
            *(uint32_u *)&local_298[8] = v327->f0x4c0_32;
            *(uint32_u *)&local_298[4] = v328;
            v331 = v328;
        }
    } else {
        v331 = 0;
    }
    if (v44->f0x258_32 == 0) {
        return f32_max_x86(0.0f, v52);
    }
    v333 = (void *)v44 + 604;
    if (a4 != 0) {
        v334 = 0;
        do {
            v335 = v333 + (v334 * 9 + v334 * 18) + v334;
            if (v331 != 0) {
                v336 = *(uint32_u *)(v335 + 4);
                v337 = 0;
                while (*(uint32_u *)(local_318 + v337 + 136) != v336) {
                    v337 = v337 + 4;
                    if (v329 == v337) {
                        sub_144fe32e0(v335, v50);
                        break;
                    }
                }
            } else {
                sub_144fe32e0(v335, v50);
            }
            if (*(uint8_t *)(v335 + 1) == 1) {
                sub_14096a420(v335);
            }
            v334 = v334 + 1;
        } while (v334 < v44->f0x258_32);
        return f32_max_x86(0.0f, v52);
    }
    v338 = 0;
    for (;;) {
        v339 = v333 + (v338 * 9 + v338 * 18) + v338;
        if (v331 != 0) {
            v340 = *(uint32_u *)(v339 + 4);
            v341 = 0;
            while (*(uint32_u *)(local_318 + v341 + 136) != v340) {
                v341 = v341 + 4;
                if (v329 == v341) {
                    sub_144fe32e0(v339, v50);
                    break;
                }
            }
        } else {
            sub_144fe32e0(v339, v50);
        }
        if (*(uint8_t *)(v339 + 1) != 1) goto continue_b38;
        v342 = *(float_u *)(v339 + 8);
        if (v342 > 0.0f) {
            v343 = (float)(int64_t)(uint64_t)(uint32_t)sub_144dc06c0(*(uint32_u *)(v339 + 20)) / v342;
            if (!(v343 >= 1.0f)) {
                v344 = *(float_u *)(v339 + 24);
                v52 = f32_min_x86(f32_fma(f32_min_x86(1.0f, v343), *(float_u *)(v339 + 16) - v344, v344), v52);
                goto continue_b38;
            }
        }
        sub_14096a420(v339);
    continue_b38:
        v338 = v338 + 1;
        if (v338 >= v44->f0x258_32) {
            return f32_max_x86(0.0f, v52);
        }
    }
}

void sub_144fe32e0(struct s_144fe32e0_0 *a1, float a2)
{
    if (__builtin_expect(!!(a1->f0x0_8 == 1), 0)) {
        a1->f0x0_16 = 256;
        a1->f0x14_32 = *(uint32_u *)&g_14abbef40;
        a1->f0x18_32 = as_u32(a2);
    }
    return;
}

float sub_144fe3300(struct s_144eb41a0_0 *a1, void *a2, void *a3)
{
    float v1;

    sub_144fe3370(a1, a2, a3, 1);
    *(float_u *)a2 = 0.5f * *(float_u *)a2;
    v1 = 0.5f * *(float_u *)a3;
    *(float_u *)a3 = v1;
    return v1;
}

void *class_1461f7650__vf143(struct class_1461f7650 *self, void *a2, uint8_t a3)
{
    uint128_t v1;

    v1 = *(uint128_t *)((void *)self + 64);
    if (__builtin_expect(!!(a3 != 0), 0)) {
        v1 = v1 ^ u128(0x8000000080000000, 0x8000000080000000);
    }
    *(uint128_t *)a2 = v1;
    return a2;
}
