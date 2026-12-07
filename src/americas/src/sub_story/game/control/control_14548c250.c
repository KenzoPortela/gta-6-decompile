#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_14548c250.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/control/control_140019db0.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/renderer/renderer_140037af0.h"
#include "americas/src/sub_story/game/stats/stats_14003a170.h"
#include "americas/src/sub_story/game/frontend/frontend_14011b890.h"
#include "americas/src/sub_story/game/script/script_14021ef50.h"
#include "americas/src/sub_story/game/peds/peds_140229980.h"
#include "americas/src/sub_story/game/task/ai_140253860.h"
#include "americas/src/sub_story/game/audio/audio_140323580.h"
#include "americas/src/sub_story/game/camera/camera_14037ffb0.h"
#include "americas/src/sub_story/game/camera/camera_140440e30.h"
#include "americas/src/sub_story/game/stats/stats_14054bd00.h"
#include "americas/src/sub_story/game/peds/peds_1405618f0.h"
#include "americas/src/sub_story/game/network/network_140bc6410.h"
#include "americas/src/sub_story/game/network/network_140bc6430.h"
#include "americas/src/sub_story/game/control/control_140bda5b0.h"
#include "americas/src/sub_story/game/streaming/streaming_140c5ed00.h"
#include "americas/src/sub_story/game/network/network_140d475f0.h"
#include "americas/src/sub_story/game/network/network_1412db1b0.h"
#include "americas/src/sub_story/game/network/network_1412dc480.h"
#include "americas/src/sub_story/game/network/network_141de0d80.h"
#include "americas/src/sub_story/game/stats/stats_1421f8400.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/animation/animation_144d9edb0.h"
#include "americas/src/sub_story/game/system/system_144de8620.h"
#include "americas/src/sub_story/game/system/system_144e34670.h"
#include "americas/src/sub_story/game/system/system_144e3af50.h"
#include "americas/src/sub_story/game/streaming/streaming_144e99c30.h"
#include "americas/src/sub_story/game/system/system_144e9e0a0.h"
#include "americas/src/sub_story/game/network/network_144f50520.h"
#include "americas/src/sub_story/game/physics/physics_144fca3c0.h"
#include "americas/src/sub_story/game/physics/physics_144fcad50.h"
#include "americas/src/sub_story/game/stats/stats_144fd0480.h"
#include "americas/src/sub_story/game/stats/stats_144fd09e0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int32_t sub_14548c250(struct s_144fd0590_0 *a1, void *a2, struct s_140bc6430_2 *a3, struct s_140bc6430_3 *a4)
{
    uint64_t rdi;
    uint32_t v1, v3, v6, v8, v9, v12, v14, v15, v16, v20, v27, v29, v30, v31, v34, v35, v38, v41, v42,
        v45, v47, v48, v49, v68, v73, v80, v82, v85, v86;
    void *v2, *v10, *v13, *v21, *v25, *v39, *v43, *v46, *v52, *v54, *v56, *v58, *v61, *v63, *v65, *v67,
        *v69, *v70, *v76, *v79;
    uint64_t v4, v5, v17, v26, v28, v33, v36, v37, v53, v55, v62, v64, v71, v72, v74, v75, v77, v78, v81;
    uint128_t v7, v11, v40, v44;
    struct s_14548c250_33 *v18;
    uint8_t v19, v23;
    struct s_14548c250_35 *v22, *v24;
    bool v32, v60, v83, v88, v92;
    struct s_14548c250_38 *v50;
    uint16_t v51, v59;
    v256_t v57, v66;
    int64_t v84, v87, v89, v90, v91;
    uint32_t local_8c;
    uint64_t local_88;
    uint64_t local_80;
    uint8_t local_78[16];
    uint128_t local_68;
    uint128_t local_58;

    v1 = *(uint32_u *)&g_147129288;
    if (__builtin_expect(!!(v1 != 0), 1)) {
        v2 = *(ptr_u *)&g_147129290;
        v3 = v1 - 1;
        v4 = (((uint64_t)a1 >> 33) ^ (uint64_t)a1) * 0xff51afd7ed558ccd;
        v5 = ((v4 >> 33) ^ v4) * 0xc4ceb9fe1a85ec53;
        v6 = (v5 >> 33) ^ v5;
        v7 = (uint8_t)v6 & 0x7f;
        v8 = v6 >> 7;
        for (;;) {
            v9 = v8 & v3;
            v10 = v2 + (uint64_t)v9 * 1040;
            v11 = *(uint128_t *)v10;
            v12 = movemask8x16(v_eq8x16(v11, v_shuffle8x16(v7, v7, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v12 != 0) {
                v13 = v10 + 16;
                v14 = (uint16_t)v12;
                do {
                    v15 = ctz32(v14);
                    if (*(uint64_u *)(v13 + (v15 << 6)) != (uint64_t)a1) goto continue_14548c3de;
                    v16 = (v9 << 4) | v15;
                    v17 = v16 != -1 ? ((v15 & 0xf) << 6) + ((uint64_t)v2 + (uint64_t)(v16 >> 4) * 1040) + 16 : 0;
                    if (v16 == -1) {
                        rdi = 0;
                        goto break_b17;
                    }
                    v18 = (struct s_14548c250_33 *)(v17 + 8);
                    v19 = 0;
                    goto L_b7;
                continue_14548c3de:
                    v20 = (v14 - 1) & v14;
                    v14 = v20;
                } while (v14 != 0);
            }
            if (movemask8x16(v_select8x16(v11, v_neg8x16(v11), v11) & v_ne8x16(v11, 0)) != 0) break;
            v8 = v9 + 1;
        }
    }
break_b17:
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v21 = (void *)*(uint64_t __seg_gs *)0x58;
        v22 = *(ptr_u *)v21;
        v23 = *(uint8_t *)(*(uint64_u *)(v21 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
        v22->f0x170_64 = 0;
        v22->f0x164_32 = 0;
        v22->f0x148_16 = 0;
        v22->f0x158_16 = 0;
        if (v23 == 0) {
            sub_1455db994();
        }
    } else {
        v24 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
        v24->f0x170_64 = 0;
        v24->f0x164_32 = 0;
        v24->f0x148_16 = 0;
        v24->f0x158_16 = 0;
    }
    if ((uint8_t)sub_14548c960(a1, *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 352) == 0) {
        return 0;
    }
    v25 = (void *)*(uint64_t __seg_gs *)0x58;
    v19 = 1;
    if (*(uint8_t *)(*(uint64_u *)(v25 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v25 = (void *)*(uint64_t __seg_gs *)0x58;
    }
    v18 = (struct s_14548c250_33 *)(*(uint64_u *)v25 + 320);
L_b7:
    if (v18->f0x18_16 != 0) {
        local_58 = *(uint128_t *)a2;
        local_8c = (uint32_t)sub_14548e430(a1, &local_58, a3, (void *)v18 + 16, a4);
    } else {
        local_8c = 0;
    }
    if (v18->f0x8_16 != 0) {
        local_68 = *(uint128_t *)a2;
        v26 = sub_14548e430(a1, &local_68, a3, v18, a4);
        v27 = local_8c;
        local_8c = ((uint64_t)v27 & 0xffffffffffffff00) | ((uint8_t)v27 | (uint8_t)v26);
    }
    if (v18->f0x30_64 != 0 && v18->f0x24_32 != 0) {
        v28 = sub_140bc6430(a1, v18, a3, a4);
        v29 = local_8c;
        local_8c = ((uint64_t)v29 & 0xffffffffffffff00) | ((uint8_t)v29 | (uint8_t)v28);
    }
    *(ptr_u *)&local_78[8] = a1;
    if (v19 == 0) {
        return local_8c;
    }
    v30 = *(uint32_u *)&g_147129270;
    for (;;) {
        if ((v30 & 0x1ff0000) == 0) {
            v31 = atomic_cas32((uint64_t)&g_147129270, v30, v30 + 1);
            v32 = v30 == v31;
            if (!v32) {
                v30 = v32 ? (uint64_t)v30 : (uint64_t)v31;
                continue;
            }
            v33 = sub_144de8620();
            v34 = *(uint32_u *)&g_147129298;
            if (v34 == 0) {
                sub_140323580(&g_147129270);
                return local_8c;
            }
            v35 = v34 - 1;
            v36 = ((v33 >> 33) ^ v33) * 0xff51afd7ed558ccd;
            v37 = ((v36 >> 33) ^ v36) * 0xc4ceb9fe1a85ec53;
            v38 = (v37 >> 33) ^ v37;
            v39 = *(ptr_u *)&g_1471292a0;
            v40 = (uint8_t)v38 & 0x7f;
            v41 = v38 >> 7;
            for (;;) {
                v42 = v41 & v35;
                v43 = v39 + (uint64_t)v42 * 272;
                v44 = *(uint128_t *)v43;
                v45 = movemask8x16(v_eq8x16(v44, v_shuffle8x16(v40, v40, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v45 != 0) {
                    v46 = v43 + 16;
                    v47 = (uint16_t)v45;
                    do {
                        v48 = ctz32(v47);
                        if (*(uint64_u *)(v46 + (v48 << 4)) != v33) goto continue_14548c815;
                        v49 = (v42 << 4) | v48;
                        if (__builtin_expect(!!(v49 == -1), 1)) {
                            sub_140323580(&g_147129270);
                            return local_8c;
                        }
                        v50 = *(ptr_u *)(v39 + (uint64_t)(v49 >> 4) * 272 + ((v48 & 0xf) << 4) + 24);
                        if (v50 == NULL) {
                            sub_140323580(&g_147129270);
                            return local_8c;
                        }
                        v51 = v18->f0x8_16;
                        if (__builtin_expect(!!(v51 != 0), 1)) {
                            local_80 = sub_1421fb9c0(v51);
                            v52 = (void *)v18->f0x0_64;
                            v53 = (uint64_t)v51 * 56;
                            v54 = (void *)local_80;
                            v55 = 0;
                            for (;;) {
                                v56 = v52 + v55;
                                v57 = *(v256_u *)v56;
                                v58 = v54 + v55;
                                *(v256_u *)(v58 + 24) = *(v256_u *)(v56 + 24);
                                *(v256_u *)v58 = v57;
                                v55 = v55 + 56;
                                if (v53 == v55) break;
                            }
                        } else {
                            local_80 = 0;
                        }
                        v59 = v18->f0x18_16;
                        v60 = v59 != 0;
                        if (v60) {
                            local_88 = sub_1421fb9c0(v59);
                            v61 = (void *)v18->f0x10_64;
                            v62 = (uint64_t)v59 * 56;
                            v63 = (void *)local_88;
                            v64 = 0;
                            for (;;) {
                                v65 = v61 + v64;
                                v66 = *(v256_u *)v65;
                                v67 = v63 + v64;
                                *(v256_u *)(v67 + 24) = *(v256_u *)(v65 + 24);
                                *(v256_u *)v67 = v66;
                                v64 = v64 + 56;
                                if (v62 == v64) break;
                            }
                        } else {
                            local_88 = 0;
                        }
                        v68 = v18->f0x24_32;
                        if (v68 == 0) {
                            v69 = NULL;
                        } else {
                            v70 = (void *)v18->f0x28_64;
                            v71 = (uint64_t)v68 << 3;
                            v69 = (void *)sub_144d9c140(8, v71);
                            if (__builtin_expect(!!(v69 == NULL), 1)) {
                                __trap("bp");
                            }
                            memcpy(v69, v70, v71);
                        }
                        v72 = v18->f0x30_64;
                        v73 = v50->f0x4_32;
                        v74 = *(uint64_u *)&local_78[8];
                        if (v73 == v50->f0x0_32) {
                            sub_141de2670(v50, (v73 > 1 ? v73 >> 1 : 1) + v73);
                            v75 = v50->f0x4_32;
                        } else {
                            v75 = v73;
                        }
                        v76 = (void *)v50->f0x8_64;
                        v50->f0x4_32 = v75 + 1;
                        if (v76 != NULL) {
                            v77 = local_80;
                            v78 = local_88;
                            v79 = v76 + ((uint64_t)(uint32_t)v75 << 6);
                            *(uint64_u *)v79 = v74;
                            *(uint64_u *)(v79 + 8) = v77;
                            *(uint16_u *)(v79 + 16) = v51;
                            *(uint16_u *)(v79 + 18) = v51;
                            *(uint64_u *)(v79 + 24) = v78;
                            *(uint16_u *)(v79 + 32) = v59;
                            *(uint16_u *)(v79 + 34) = v59;
                            *(uint32_u *)(v79 + 40) = v68;
                            *(uint32_u *)(v79 + 44) = v68;
                            *(ptr_u *)(v79 + 48) = v69;
                            *(uint64_u *)(v79 + 56) = v72;
                            sub_140323580(&g_147129270);
                            return local_8c;
                        }
                        if (v69 != NULL) {
                            sub_144d9c130(v69);
                        }
                        if (__builtin_expect(!!(v60), 0)) {
                            if (local_88 != 0) {
                                sub_144d9c130(local_88);
                            }
                        }
                        if (__builtin_expect(!!(v51 == 0), 1)) {
                            sub_140323580(&g_147129270);
                            return local_8c;
                        }
                        if (local_80 == 0) {
                            sub_140323580(&g_147129270);
                            return local_8c;
                        }
                        sub_144d9c130(local_80);
                        sub_140323580(&g_147129270);
                        return local_8c;
                    continue_14548c815:
                        v80 = (v47 - 1) & v47;
                        v47 = v80;
                    } while (v47 != 0);
                }
                if (movemask8x16(v_select8x16(v44, v_neg8x16(v44), v44) & v_ne8x16(v44, 0)) != 0) break;
                v41 = v42 + 1;
            }
            sub_140323580(&g_147129270);
            return local_8c;
        }
        v81 = v30;
        v82 = atomic_cas32((uint64_t)&g_147129270, v30, v30 + 256);
        v83 = v30 == v82;
        if (v30 != v82) {
            v30 = v83 ? v81 : (uint64_t)v82;
            continue;
        }
        v84 = *(uint64_u *)&g_147129278;
        v85 = ((uint32_t)*(uint64_u *)&g_147129278 >> 7) & 0xffffff;
        v86 = v85;
        while (v86 != 0) {
            if (__builtin_expect(!!(v84 < 4294967296), 0)) {
                pause();
                v84 = *(uint64_u *)&g_147129278;
            } else {
                v87 = atomic_cas64((uint64_t)&g_147129278, (uint64_t)v84, (uint64_t)(v84 + -4294967296));
                v88 = v84 == v87;
                v89 = v88 ? v84 : v87;
                if (v84 == v89) goto L_b43;
                v84 = v89;
            }
            v86 = v86 - 1;
        }
        v90 = *(uint64_u *)&g_147129278;
        do {
            *(uint64_u *)local_78 = v90;
            for (; v90 <= 4294967295; v90 = *(uint64_u *)local_78) {
                if ((uint8_t)sub_140006180(&g_147129278, 1, local_78) != 0) goto L_b43;
            }
            v91 = atomic_cas64((uint64_t)&g_147129278, (uint64_t)v90, (uint64_t)(v90 + -4294967296));
            v92 = v90 == v91;
            v90 = v92 ? v90 : v91;
        } while (*(uint64_u *)local_78 != (uint64_t)v90);
    L_b43:
        v30 = v81;
    }
}

int8_t sub_14548c960(struct s_14548c960_0 *a1, struct s_14548c960_1 *a2)
{
    uint64_t rbp;
    struct s_14548c960_33 *v1;
    struct s_14548c960_35 *v2, *v23, *v46, *v92, *v107, *v130, *v202, *v248, *v263, *v314;
    uint32_t v3, v25, v27, v28, v29, v34, v36, v38, v41, v47, v49, v50, v51, v53, v54, v57, v58, v59,
        v60, v61, v62, v63, v67, v68, v69, v72, v73, v74, v75, v76, v77, v78, v79, v80, v81, v82, v94,
        v100, v101, v102, v105, v108, v116, v119, v121, v123, v126, v127, v129, v131, v132, v133, v134,
        v137, v140, v141, v148, v151, v153, v154, v157, v158, v159, v160, v161, v162, v163, v164, v165,
        v166, v168, v169, v175, v182, v183, v184, v187, v191, v192, v195, v203, v205, v206, v207, v209,
        v210, v213, v214, v215, v216, v217, v218, v219, v223, v224, v225, v226, v229, v230, v231, v232,
        v233, v234, v235, v236, v237, v238, v239, v250, v256, v257, v258, v261, v271, v274, v276, v278,
        v281, v284, v286, v287, v293, v294, v295, v297, v301, v304, v305, v308, v315, v316, v318, v319,
        v321, v322, v325, v326, v327, v328, v329, v330, v331, v332, v341, v343, v345, v346, v347, v349,
        v351;
    void *v4, *v7, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19, *v20, *v21, *v22,
        *v31, *v32, *v33, *v40, *v42, *v45, *v48, *v55, *v70, *v91, *v96, *v98, *v103, *v111, *v113, *v118,
        *v150, *v155, *v185, *v186, *v194, *v196, *v197, *v198, *v204, *v211, *v227, *v247, *v252, *v254,
        *v259, *v267, *v268, *v273, *v285, *v291, *v298, *v299, *v300, *v307, *v309, *v317, *v323, *v336,
        *v338, *v342, *v348;
    uint64_t v5, v6, v24, v26, v30, v35, v65, v83, v84, v85, v86, v87, v88, v89, v90, v93, v95, v97, v99,
        v106, v109, v110, v115, v117, v128, v136, v171, v174, v177, v188, v189, v201, v221, v240, v241,
        v242, v243, v244, v245, v246, v249, v251, v253, v255, v262, v264, v265, v266, v270, v272, v282,
        v283, v288, v289, v290, v296, v302, v303, v310, v311, v313, v333, v334, v335, v337, v340, v344,
        v352;
    uint8_t v37, v39, v43, v44, v64, v112, v114, v120, v122, v124, v125, v149, v190, v193, v199, v200,
        v220, v269, v275, v277, v279, v280, v306, v312, v339, v350;
    uint128_t v52, v56, v71, v104, v152, v156, v208, v212, v228, v260, v320, v324;
    bool v66, v135, v138, v143, v147, v167, v173, v176, v178, v181, v222;
    int64_t v139, v142, v144, v145, v146, v170, v172, v179, v180;
    struct s_144fd09e0_0 *v292;
    uint8_t local_548[64];
    uint8_t local_508[92];
    uint32_t local_4ac;
    uint8_t local_4a8[40];
    uint8_t local_480[17];
    uint8_t local_468[1024];

    v1 = (struct s_14548c960_33 *)sub_144e34680(a1->f0x9c_32);
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    v2 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
    v3 = v2->f0x130_32;
    if (v3 != 0) {
        v4 = (void *)v2->f0x138_64;
        v5 = ((uint64_t)v3 << 4) + ((uint64_t)v3 << 7);
        v6 = 0;
        do {
            v7 = v4 + v6;
            if (__builtin_expect(!!(!sub_overflow_s8(0, *(uint8_t *)v7)), 0)) {
                *(uint8_t *)v7 = 128;
            }
            v8 = v7 + 1;
            if (__builtin_expect(!!(!sub_overflow_s8(0, *(uint8_t *)v8)), 0)) {
                *(uint8_t *)v8 = 128;
            }
            v9 = v7 + 2;
            if (__builtin_expect(!!(!sub_overflow_s8(0, *(uint8_t *)v9)), 0)) {
                *(uint8_t *)v9 = 128;
            }
            v10 = v7 + 3;
            if (__builtin_expect(!!(!sub_overflow_s8(0, *(uint8_t *)v10)), 0)) {
                *(uint8_t *)v10 = 128;
            }
            v11 = v7 + 4;
            if (__builtin_expect(!!(!sub_overflow_s8(0, *(uint8_t *)v11)), 0)) {
                *(uint8_t *)v11 = 128;
            }
            v12 = v7 + 5;
            if (__builtin_expect(!!(!sub_overflow_s8(0, *(uint8_t *)v12)), 0)) {
                *(uint8_t *)v12 = 128;
            }
            v13 = v7 + 6;
            if (__builtin_expect(!!(!sub_overflow_s8(0, *(uint8_t *)v13)), 0)) {
                *(uint8_t *)v13 = 128;
            }
            v14 = v7 + 7;
            if (__builtin_expect(!!(!sub_overflow_s8(0, *(uint8_t *)v14)), 0)) {
                *(uint8_t *)v14 = 128;
            }
            v15 = v7 + 8;
            if (__builtin_expect(!!(!sub_overflow_s8(0, *(uint8_t *)v15)), 0)) {
                *(uint8_t *)v15 = 128;
            }
            v16 = v7 + 9;
            if (__builtin_expect(!!(!sub_overflow_s8(0, *(uint8_t *)v16)), 0)) {
                *(uint8_t *)v16 = 128;
            }
            v17 = v7 + 10;
            if (__builtin_expect(!!(!sub_overflow_s8(0, *(uint8_t *)v17)), 0)) {
                *(uint8_t *)v17 = 128;
            }
            v18 = v7 + 11;
            if (__builtin_expect(!!(!sub_overflow_s8(0, *(uint8_t *)v18)), 0)) {
                *(uint8_t *)v18 = 128;
            }
            v19 = v7 + 12;
            if (__builtin_expect(!!(!sub_overflow_s8(0, *(uint8_t *)v19)), 0)) {
                *(uint8_t *)v19 = 128;
            }
            v20 = v7 + 13;
            if (__builtin_expect(!!(!sub_overflow_s8(0, *(uint8_t *)v20)), 0)) {
                *(uint8_t *)v20 = 128;
            }
            v21 = v7 + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v21)) {
                *(uint8_t *)v21 = 128;
            }
            v22 = v7 + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v22)) {
                *(uint8_t *)v22 = 128;
            }
            v6 = v6 + 144;
        } while (v5 != v6);
    }
    v23 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
    *(ptr_u *)&local_4a8[16] = a2;
    v23->f0x134_32 = 0;
    if (v1 == NULL) {
        *(ptr_u *)&local_548[48] = a1;
    } else {
        v24 = sub_140bc6410(v1->f0x10_64);
        if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
            sub_1455db994();
        }
        v25 = *(uint32_u *)v24;
        *(ptr_u *)&local_4a8[32] = v1;
        *(ptr_u *)&local_4a8[24] = a1;
        if ((v25 & 0x1fffffff) == 0) {
            *(ptr_u *)&local_548[48] = a1;
            v26 = (rbp & 0xffffffffffffff00) | 1;
            v27 = 0;
        } else {
            v28 = *(uint32_u *)sub_140037af0(v25);
            *(ptr_u *)&local_508[64] = (void *)&g_1498cc218;
            *(ptr_u *)&local_508[72] = (void *)&g_1498cc220;
            *(uint16_u *)&local_508[60] = 0;
            v29 = v28 & 0x3ffff;
            if (v29 == 0) {
                v30 = 0;
                v31 = (void *)&g_1498cc218;
            } else {
                v32 = *(ptr_u *)&g_1498cc2d8;
                v33 = v32 + v29 * 48;
                v34 = (((uint32_t)*(uint8_t *)(v33 - 12) & 3) << 16) | *(uint16_u *)(v33 - 16);
                if (v34 == 0) {
                    v35 = v29;
                    v36 = v29;
                } else {
                    v37 = 0;
                    v35 = v29;
                    v38 = v34;
                    do {
                        v39 = v37 + 1;
                        *(uint32_u *)(local_548 + ((uint64_t)v37 << 2) + 68) = v35;
                        v35 = v38;
                        v40 = v32 + v35 * 48;
                        v41 = (((uint32_t)*(uint8_t *)(v40 - 12) & 3) << 16) | *(uint16_u *)(v40 - 16);
                        v37 = v39;
                        v38 = v41;
                    } while (v38 != 0);
                    *(uint8_t *)&local_508[60] = v39;
                    v36 = v35;
                }
                v42 = v32 + v35 * 48;
                v31 = v42 - 48;
                *(ptr_u *)&local_508[64] = v31;
                *(ptr_u *)&local_508[72] = v42 - 10;
                v30 = v36;
            }
            *(ptr_u *)&local_548[48] = a1;
            *(uint32_u *)local_508 = v30;
            *(uint64_u *)&local_4a8[8] = v24;
            v27 = 0;
            for (;;) {
                sub_140037af0(*(uint32_u *)v24);
                v43 = *(uint8_t *)&local_508[61];
                v44 = (v43 == 0) & ((uint32_t)v30 == 0);
                v26 = (rbp & 0xffffffffffffff00) | v44;
                if (v44 != 0) break;
                if (v27 == 128) break;
                v45 = (void *)*(uint64_t __seg_gs *)0x58;
                *(uint8_t *)&local_508[84] = v43;
                rbp = *(uint64_u *)v31;
                v46 = *(ptr_u *)v45;
                *(uint32_u *)&local_548[60] = v27;
                v47 = v46->f0x130_32;
                v48 = (void *)v46->f0x138_64;
                if (v47 == 0) {
                    v49 = 0;
                } else {
                    v50 = v47 - 1;
                    v51 = v47 << 4;
                    v52 = (uint8_t)rbp & 0x7f;
                    v53 = (uint32_t)rbp >> 7;
                    for (;;) {
                        v54 = v53 & v50;
                        v55 = v48 + (uint64_t)v54 * 144;
                        v56 = *(uint128_t *)v55;
                        v57 = movemask8x16(v_eq8x16(v56, v_shuffle8x16(v52, v52, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                        if (v57 != 0) {
                            v58 = (uint16_t)v57;
                            for (;;) {
                                v59 = ctz32(v58);
                                if (*(uint64_u *)(v55 + ((uint64_t)v59 << 3) + 16) == rbp) {
                                    v60 = v59 | (v54 << 4);
                                    if (__builtin_expect(!!(v60 == -1 || v60 == v51), 1)) {
                                        v49 = v51;
                                        goto break_b53;
                                    }
                                    v61 = v60;
                                    do {
                                        if (!sub_overflow_s8(0, *(uint8_t *)(v48 + (uint64_t)(v61 >> 4) * 144 + (v61 & 0xf)))) {
                                            v49 = v61;
                                            goto break_b53;
                                        }
                                        v62 = v61 + 1;
                                        v61 = v62;
                                    } while (v51 != v61);
                                    v49 = v51;
                                    goto break_b53;
                                }
                                v63 = (v58 - 1) & v58;
                                if (v63 == 0) break;
                                v58 = v63;
                            }
                        }
                        if (movemask8x16(v_select8x16(v56, v_neg8x16(v56), v56) & v_ne8x16(v56, 0)) != 0) {
                            v49 = v51;
                            break;
                        }
                        v53 = v54 + 1;
                    }
                }
            break_b53:
                if ((uint64_t)(v49 >> 4) * 144 + ((uint64_t)(v49 & 0xf) << 3) != (uint64_t)(v47 << 4) * 9) {
                    v27 = *(uint32_u *)&local_548[60];
                } else {
                    v64 = (uint8_t)rbp & 0x7f;
                    *(uint32_u *)&local_508[88] = (uint32_t)rbp >> 7;
                    *(uint32_u *)&local_548[44] = ((uint64_t)(uint32_t)rbp & 0xffffffffffffff00) | v64;
                    v65 = v47;
                    for (;;) {
                        v66 = (uint32_t)v65 == 0;
                        if (v66) {
                            v67 = 0;
                        } else {
                            v68 = v65 - 1;
                            v69 = v68 & *(uint32_u *)&local_508[88];
                            for (;;) {
                                v70 = v48 + (uint64_t)v69 * 144;
                                v71 = *(uint128_t *)v70;
                                v72 = movemask8x16(v_eq8x16(v71, v_shuffle8x16((uint128_t)v64, (uint128_t)v64, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                if (__builtin_expect(!!(v72 != 0), 0)) {
                                    v73 = (uint16_t)v72;
                                    do {
                                        if (*(uint64_u *)(v70 + ((uint64_t)ctz32(v73) << 3) + 16) == rbp) goto break_b83;
                                        v74 = (v73 - 1) & v73;
                                        v73 = v74;
                                    } while (v73 != 0);
                                }
                                v75 = movemask8x16(v_select8x16(v71, v_neg8x16(v71), v71) & v_ne8x16(v71, 0));
                                if (v75 != 0) break;
                                v69 = (v69 + 1) & v68;
                            }
                            v76 = *(uint32_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 308);
                            if (v76 != (uint32_t)v65 * 1392 / 100) {
                                v77 = ctz32(v75);
                                v79 = (v69 << 4) | v77;
                                v78 = (uint32_t)v65 << 4;
                                *(uint8_t *)(v70 + v77) = *(uint32_u *)&local_548[44];
                                *(uint32_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 308) = v76 + 1;
                                if (v79 == v78) {
                                    v80 = v79;
                                } else {
                                    v80 = v79;
                                    for (;;) {
                                        if (!sub_overflow_s8(0, *(uint8_t *)(v48 + (uint64_t)(v80 >> 4) * 144 + (v80 & 0xf)))) break;
                                        v81 = v80 + 1;
                                        if (v78 == v81) {
                                            v80 = v78;
                                            break;
                                        }
                                        v80 = v81;
                                    }
                                }
                                *(uint64_u *)(v48 + (uint64_t)(v80 >> 4) * 144 + ((uint64_t)(v80 & 0xf) << 3) + 16) = rbp;
                                break;
                            }
                            v67 = v76;
                        }
                        v82 = v67 << 1;
                        v83 = mulhi_u64((uint64_t)(v82 < 17 ? 16 : v82) * 100 + 86, 0x2f149902f149903) - 1;
                        v84 = (v83 >> 1) | v83;
                        v85 = (v84 >> 2) | v84;
                        v86 = (v85 >> 4) | v85;
                        v87 = (v86 >> 8) | v86;
                        v88 = ((v87 >> 16) | v87) + 1;
                        v90 = v88 >> 4;
                        v89 = (v88 & 0xfffffffffffffff0) * 9;
                        v91 = (void *)sub_144d9c140(16, v89);
                        v92 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
                        v92->f0x138_64 = (uint64_t)v91;
                        v92->f0x130_32 = (uint32_t)(v88 >> 4);
                        v93 = 0;
                        do {
                            *(uint64_u *)(v91 + v93) = 0x8080808080808080;
                            *(uint64_u *)(v91 + v93 + 8) = 0x8080808080808080;
                            v93 = v93 + 144;
                        } while (v89 != v93);
                        if (!v66) {
                            v94 = v90 - 1;
                            v95 = (uint64_t)(uint32_t)v65 * 144 + (uint64_t)v48;
                            v96 = v48;
                            do {
                                v97 = 0;
                                do {
                                    v98 = v96 + v97;
                                    if (sub_overflow_s8(0, *(uint8_t *)v98)) goto continue_b70;
                                    v99 = (uint64_t)v96 + (v97 << 3) + 16;
                                    v100 = *(uint64_u *)v99;
                                    v101 = v100 >> 7;
                                    for (;;) {
                                        v102 = v101 & v94;
                                        v103 = v91 + (uint64_t)v102 * 144;
                                        v104 = *(uint128_t *)v103;
                                        v105 = movemask8x16(v_select8x16(v104, v_neg8x16(v104), v104) & v_ne8x16(v104, 0));
                                        if (v105 != 0) break;
                                        v101 = v102 + 1;
                                    }
                                    v106 = ctz32(v105);
                                    *(uint8_t *)(v103 + v106) = (uint8_t)v100 & 0x7f;
                                    *(uint64_u *)(v103 + (v106 << 3) + 16) = *(uint64_u *)v99;
                                    *(uint8_t *)v98 = 128;
                                continue_b70:
                                    v97 = v97 + 1;
                                } while (v97 != 16);
                                v96 = v96 + 144;
                            } while ((uint64_t)v96 != v95);
                        }
                        if (v48 == NULL) {
                            v48 = v91;
                            v65 = (uint32_t)(v88 >> 4);
                        } else {
                            sub_144d9c130(v48);
                            v107 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
                            v48 = (void *)v107->f0x138_64;
                            v65 = v107->f0x130_32;
                        }
                    }
                break_b83:
                    v108 = *(uint32_u *)&local_548[60];
                    v109 = (*(uint64_u *)&local_548[48] ^ rbp) * 0x9ddfea08eb382d69;
                    *(uint64_u *)(local_548 + ((uint64_t)v108 << 3) + 224) = rbp;
                    rbp = rbp ^ v109;
                    v110 = ((v109 >> 47) ^ rbp) * 0x9ddfea08eb382d69;
                    *(uint64_u *)&local_548[48] = ((v110 >> 47) ^ v110) * 0x9ddfea08eb382d69;
                    v27 = v108 + 1;
                }
                v111 = *(ptr_u *)&g_1498cc2d8;
                v112 = *(uint8_t *)&local_508[84];
                v24 = *(uint64_u *)&local_4a8[8];
                v113 = v111 + (uint64_t)(uint32_t)(v30 - 1) * 48;
                if (v112 != *(uint8_t *)(v113 + 37)) {
                    v114 = v112 + 1;
                    v115 = v114;
                    *(uint8_t *)&local_508[61] = v114;
                } else {
                    *(uint8_t *)&local_508[61] = 0;
                    v116 = ((*(uint32_u *)(v113 + 36) & 0xc) << 14) | *(uint16_u *)(v113 + 34);
                    if (v116 != 0) {
                        v117 = (uint64_t)v116 * 48;
                        v118 = v111 + v117;
                        v119 = (((uint32_t)*(uint8_t *)(v118 - 12) & 3) << 16) | *(uint16_u *)(v118 - 16);
                        if (v119 == 0) {
                            v30 = v116;
                        } else {
                            v120 = *(uint8_t *)&local_508[60];
                            v30 = v116;
                            v121 = v119;
                            do {
                                v122 = v120 + 1;
                                *(uint32_u *)(local_548 + ((uint64_t)v120 << 2) + 68) = v30;
                                v30 = v121;
                                v118 = v111 + v30 * 48;
                                v123 = (((uint32_t)*(uint8_t *)(v118 - 12) & 3) << 16) | *(uint16_u *)(v118 - 16);
                                v120 = v122;
                                v121 = v123;
                            } while (v121 != 0);
                            *(uint8_t *)&local_508[60] = v122;
                        }
                        v31 = v118 - 48;
                        *(ptr_u *)&local_508[64] = v31;
                        *(ptr_u *)&local_508[72] = v118 - 10;
                        *(uint32_u *)local_508 = v30;
                        continue;
                    }
                    v124 = *(uint8_t *)&local_508[60];
                    if (v124 == 0) {
                        *(ptr_u *)&local_508[64] = (void *)&g_1498cc218;
                        *(ptr_u *)&local_508[72] = (void *)&g_1498cc220;
                        *(uint32_u *)local_508 = 0;
                        v30 = 0;
                        v31 = (void *)&g_1498cc218;
                        continue;
                    }
                    v125 = v124 - 1;
                    *(uint8_t *)&local_508[60] = v125;
                    v126 = *(uint32_u *)(local_548 + ((uint64_t)v125 << 2) + 68);
                    *(uint32_u *)local_508 = v126;
                    v113 = v111 + (uint64_t)(v126 - 1) * 48;
                    v115 = 0;
                    v30 = v126;
                }
                v31 = v113 + (v115 << 3);
                *(ptr_u *)&local_508[64] = v31;
                *(ptr_u *)&local_508[72] = v113 + (v115 << 1) + 38;
            }
            v1 = *(ptr_u *)&local_4a8[32];
        }
        v127 = 0;
        v128 = (v26 & 0xffffffffffffff00) | ((uint8_t)v26 ^ 1);
        for (;;) {
            if (v127 >= *(uint32_u *)(v1->f0x10_64 + 12) || ((uint8_t)v128 & 1) != 0) break;
            *(uint32_u *)&local_4a8[8] = v127;
            v129 = 0;
            for (;;) {
                if (((uint8_t)v128 & 1) != 0) {
                    v27 = v27;
                    break;
                }
                v130 = (struct s_14548c960_35 *)v1->f0x10_64;
                sub_14548e3c0(v130->f0xc_32, v130->f0x10_64, local_480, v127, v129);
                v131 = *(uint32_u *)local_480;
                v132 = v131 & 0xfffffff;
                if (v132 != 0xfffffff) {
                    *(uint32_u *)local_4a8 = 0x80000000;
                    v133 = *(uint32_u *)&g_14abce0d8;
                    for (;;) {
                    continue_b111:
                        if (__builtin_expect(!!((v133 & 0x1ff0000) == 0), 1)) {
                            v134 = atomic_cas32((uint64_t)&g_14abce0d8, v133, v133 + 1);
                            v135 = v133 == v134;
                            if (v135) break;
                            v133 = v135 ? (uint64_t)v133 : (uint64_t)v134;
                        } else {
                            v136 = v133;
                            v137 = atomic_cas32((uint64_t)&g_14abce0d8, v133, v133 + 256);
                            v138 = v133 == v137;
                            if (v133 != v137) {
                                v133 = v138 ? v136 : (uint64_t)v137;
                                continue;
                            }
                            v139 = *(uint64_u *)&g_14abce0e0;
                            v140 = ((uint32_t)*(uint64_u *)&g_14abce0e0 >> 7) & 0xffffff;
                            v141 = v140;
                            while (v141 != 0) {
                                if (v139 < 4294967296) {
                                    pause();
                                    v139 = *(uint64_u *)&g_14abce0e0;
                                } else {
                                    v142 = atomic_cas64((uint64_t)&g_14abce0e0, (uint64_t)v139, (uint64_t)(v139 + -4294967296));
                                    v143 = v139 == v142;
                                    v144 = v143 ? v139 : v142;
                                    if (v139 == v144) {
                                        v133 = v136;
                                        goto continue_b111;
                                    }
                                    v139 = v144;
                                }
                                v141 = v141 - 1;
                            }
                            v145 = *(uint64_u *)&g_14abce0e0;
                            do {
                                *(uint64_u *)local_508 = v145;
                                for (; v145 <= 4294967295; v145 = *(uint64_u *)local_508) {
                                    if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_140006180)(&g_14abce0e0, 1, local_508, 0)   != 0) {
                                        v133 = v136;
                                        goto continue_b111;
                                    }
                                }
                                v146 = atomic_cas64((uint64_t)&g_14abce0e0, (uint64_t)v145, (uint64_t)(v145 + -4294967296));
                                v147 = v145 == v146;
                                v145 = v147 ? v145 : v146;
                            } while (*(uint64_u *)local_508 != (uint64_t)v145);
                            v133 = v136;
                        }
                    }
                    v148 = *(uint32_u *)&g_14abce0f0;
                    *(uint32_u *)&local_548[44] = v129;
                    if (v148 == 0) {
                        sub_144e3af50(local_4a8);
                        v149 = 0;
                    } else {
                        v150 = *(ptr_u *)&g_14abce0f8;
                        v151 = v148 - 1;
                        v152 = (uint8_t)v131 & 0x7f;
                        v153 = v132 >> 7;
                        for (;;) {
                            v154 = v153 & v151;
                            v155 = v150 + (uint64_t)v154 * 144;
                            v156 = *(uint128_t *)v155;
                            v157 = movemask8x16(v_eq8x16(v156, v_shuffle8x16(v152, v152, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                            if (v157 != 0) {
                                v158 = (uint16_t)v157;
                                for (;;) {
                                    v159 = ctz32(v158);
                                    v160 = *(uint32_u *)(v155 + ((uint64_t)v159 << 3) + 16) & 0xfffffff;
                                    if (((v160 != 0xfffffff) & (v132 == v160)) != 0) {
                                        v161 = (v154 << 4) | v159;
                                        if (__builtin_expect(!!(v161 == -1), 0)) {
                                            sub_144e3af50(local_4a8);
                                            v149 = 0;
                                            goto L_b137;
                                        }
                                        sub_144e9e0a0(local_4a8, v150 + (uint64_t)(v161 >> 4) * 144 + ((uint64_t)(v159 & 0xf) << 3) + 20);
                                        v149 = 1;
                                        goto L_b137;
                                    }
                                    v162 = (v158 - 1) & v158;
                                    if (v162 == 0) break;
                                    v158 = v162;
                                }
                            }
                            if (movemask8x16(v_select8x16(v156, v_neg8x16(v156), v156) & v_ne8x16(v156, 0)) != 0) break;
                            v153 = v154 + 1;
                        }
                        sub_144e3af50(local_4a8);
                        v149 = 0;
                    }
                L_b137:
                    v163 = atomic_add32((uint64_t)&g_14abce0d8, 0xffffffff);
                    v164 = v163 - 1;
                    if ((uint8_t)v164 == 0) {
                        if ((v164 & 0xff0000) == 0) {
                            if ((v164 & 0xff00) != 0) {
                                v165 = *(uint32_u *)&g_14abce0d8;
                                for (;;) {
                                    v166 = atomic_cas32((uint64_t)&g_14abce0d8, v165, v165 & 0xffff00ff);
                                    v167 = v165 == v166;
                                    v168 = v167 ? (uint64_t)v165 : (uint64_t)v166;
                                    if (v165 != v166) {
                                        v165 = v168;
                                    } else {
                                        break;
                                    }
                                }
                                v169 = (v168 >> 8) & 0xff;
                                if (v169 != 0) {
                                    v170 = *(uint64_u *)&g_14abce0e0;
                                    *(uint64_u *)local_508 = v170;
                                    v171 = (uint64_t)v169 << 32;
                                    for (;;) {
                                        if (v170 < 0) {
                                            if ((uint8_t)sub_1400062d0(&g_14abce0e0, v169, local_508) != 0) break;
                                            v170 = *(uint64_u *)local_508;
                                        } else {
                                            v172 = atomic_cas64((uint64_t)&g_14abce0e0, (uint64_t)v170, v170 + v171);
                                            v173 = v170 == v172;
                                            v170 = v173 ? v170 : v172;
                                            if (*(uint64_u *)local_508 == (uint64_t)v170) break;
                                            *(uint64_u *)local_508 = v170;
                                        }
                                    }
                                }
                            }
                        } else {
                            v174 = v164;
                            for (;;) {
                                if (((uint32_t)v174 & 0xff0000) == 0) break;
                                v175 = atomic_cas32((uint64_t)&g_14abce0d8, (uint32_t)v174, (uint32_t)(v174 - 0x10000));
                                v176 = (uint32_t)v174 == v175;
                                v177 = v176 ? (uint64_t)(uint32_t)v174 : (uint64_t)v175;
                                v178 = (uint32_t)v174 != v175;
                                if (v178) {
                                    v174 = v177;
                                } else {
                                    v179 = *(uint64_u *)&g_14abce0e8;
                                    for (;;) {
                                        *(uint64_u *)local_508 = v179;
                                        for (;;) {
                                            if (v179 > -1) {
                                                v180 = atomic_cas64((uint64_t)&g_14abce0e8, (uint64_t)v179, (uint64_t)(v179 + 4294967296));
                                                v181 = v179 == v180;
                                                v179 = v181 ? v179 : v180;
                                                if (*(uint64_u *)local_508 == (uint64_t)v179) goto break_b159;
                                                break;
                                            }
                                            if ((uint8_t)sub_1400062d0(&g_14abce0e8, 1, local_508) != 0) goto break_b159;
                                            v179 = *(uint64_u *)local_508;
                                        }
                                    }
                                }
                            break_b159:
                                if (!v178) break;
                            }
                        }
                    }
                    if (v149 == 0) {
                        v129 = *(uint32_u *)&local_548[44];
                        v27 = v27;
                        v127 = *(uint32_u *)&local_4a8[8];
                        sub_144e3af50(local_4a8);
                    } else {
                        v127 = *(uint32_u *)&local_4a8[8];
                        v129 = *(uint32_u *)&local_548[44];
                        v27 = v27;
                        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                            sub_1455db994();
                        }
                        v182 = *(uint32_u *)local_4a8;
                        if ((v182 & 0x1fffffff) != 0) {
                            v183 = *(uint32_u *)sub_140037af0(v182);
                            *(ptr_u *)&local_508[64] = (void *)&g_1498cc218;
                            *(ptr_u *)&local_508[72] = (void *)&g_1498cc220;
                            *(uint16_u *)&local_508[60] = 0;
                            v184 = v183 & 0x3ffff;
                            if (v184 != 0) {
                                v185 = *(ptr_u *)&g_1498cc2d8;
                                v186 = v185 + v184 * 48;
                                v187 = (((uint32_t)*(uint8_t *)(v186 - 12) & 3) << 16) | *(uint16_u *)(v186 - 16);
                                if (v187 == 0) {
                                    v188 = v184;
                                    v189 = v184;
                                } else {
                                    v190 = 0;
                                    v191 = v187;
                                    v192 = v184;
                                    do {
                                        v188 = v191;
                                        v193 = v190 + 1;
                                        *(uint32_u *)(local_548 + ((uint64_t)v190 << 2) + 68) = v192;
                                        v194 = v185 + v188 * 48;
                                        v195 = (((uint32_t)*(uint8_t *)(v194 - 12) & 3) << 16) | *(uint16_u *)(v194 - 16);
                                        v190 = v193;
                                        v191 = v195;
                                        v192 = v188;
                                    } while (v191 != 0);
                                    *(uint8_t *)&local_508[60] = v193;
                                    v189 = v188;
                                }
                                v196 = v185 + v188 * 48;
                                v197 = v196 - 48;
                                v198 = v196 - 10;
                                goto L_b219;
                            }
                            v189 = 0;
                            v197 = (void *)&g_1498cc218;
                        L_b166:
                            *(uint32_u *)local_508 = v189;
                            for (;;) {
                                sub_140037af0(*(uint32_u *)local_4a8);
                                v199 = *(uint8_t *)&local_508[61];
                                v200 = (v199 == 0) & ((uint32_t)v189 == 0);
                                v128 = (v128 & 0xffffffffffffff00) | v200;
                                if (v200 != 0) break;
                                if (v27 == 128) break;
                                v201 = *(uint64_u *)v197;
                                v202 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
                                v203 = v202->f0x130_32;
                                v204 = (void *)v202->f0x138_64;
                                if (v203 == 0) {
                                    v205 = 0;
                                } else {
                                    v206 = v203 - 1;
                                    v207 = v203 << 4;
                                    v208 = (uint8_t)v201 & 0x7f;
                                    v209 = (uint32_t)v201 >> 7;
                                    for (;;) {
                                        v210 = v209 & v206;
                                        v211 = v204 + (uint64_t)v210 * 144;
                                        v212 = *(uint128_t *)v211;
                                        v213 = movemask8x16(v_eq8x16(v212, v_shuffle8x16(v208, v208, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                        if (v213 != 0) {
                                            v214 = (uint16_t)v213;
                                            do {
                                                v215 = ctz32(v214);
                                                if (*(uint64_u *)(v211 + ((uint64_t)v215 << 3) + 16) != v201) goto continue_14548dbd1;
                                                v216 = v215 | (v210 << 4);
                                                if (v216 == -1 || v216 == v207) {
                                                    v205 = v207;
                                                    goto break_b178;
                                                }
                                                v217 = v216;
                                                do {
                                                    if (!sub_overflow_s8(0, *(uint8_t *)(v204 + (uint64_t)(v217 >> 4) * 144 + (v217 & 0xf)))) {
                                                        v205 = v217;
                                                        goto break_b178;
                                                    }
                                                    v218 = v217 + 1;
                                                    v217 = v218;
                                                } while (v207 != v217);
                                                v205 = v207;
                                                goto break_b178;
                                            continue_14548dbd1:
                                                v219 = (v214 - 1) & v214;
                                                v214 = v219;
                                            } while (v214 != 0);
                                        }
                                        if (movemask8x16(v_select8x16(v212, v_neg8x16(v212), v212) & v_ne8x16(v212, 0)) != 0) {
                                            v205 = v207;
                                            break;
                                        }
                                        v209 = v210 + 1;
                                    }
                                }
                            break_b178:
                                if ((uint64_t)(v205 >> 4) * 144 + ((uint64_t)(v205 & 0xf) << 3) == (uint64_t)(v203 << 4) * 9) {
                                    *(uint32_u *)&local_548[60] = v27;
                                    v220 = (uint8_t)v201 & 0x7f;
                                    *(uint32_u *)&local_508[88] = (uint32_t)v201 >> 7;
                                    *(uint32_u *)&local_508[84] = ((uint64_t)(uint32_t)v201 & 0xffffffffffffff00) | v220;
                                    v221 = v203;
                                    for (;;) {
                                        v222 = (uint32_t)v221 == 0;
                                        if (v222) {
                                            v223 = 0;
                                        } else {
                                            v224 = v221 - 1;
                                            v225 = *(uint32_u *)&local_548[60];
                                            v226 = v224 & *(uint32_u *)&local_508[88];
                                            for (;;) {
                                                v227 = v204 + (uint64_t)v226 * 144;
                                                v228 = *(uint128_t *)v227;
                                                v229 = movemask8x16(v_eq8x16(v228, v_shuffle8x16((uint128_t)v220, (uint128_t)v220, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                                if (v229 != 0) {
                                                    v230 = (uint16_t)v229;
                                                    do {
                                                        if (*(uint64_u *)(v227 + ((uint64_t)ctz32(v230) << 3) + 16) == v201) goto break_b209;
                                                        v231 = (v230 - 1) & v230;
                                                        v230 = v231;
                                                    } while (v230 != 0);
                                                }
                                                v232 = movemask8x16(v_select8x16(v228, v_neg8x16(v228), v228) & v_ne8x16(v228, 0));
                                                if (v232 != 0) break;
                                                v226 = (v226 + 1) & v224;
                                            }
                                            v233 = *(uint32_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 308);
                                            if (v233 != (uint32_t)v221 * 1392 / 100) {
                                                v234 = ctz32(v232);
                                                v235 = (uint32_t)v221 << 4;
                                                v236 = (v226 << 4) | v234;
                                                *(uint8_t *)(v227 + v234) = *(uint32_u *)&local_508[84];
                                                *(uint32_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 308) = v233 + 1;
                                                if (v236 != v235) {
                                                    v237 = v236;
                                                    for (;;) {
                                                        if (!sub_overflow_s8(0, *(uint8_t *)(v204 + (uint64_t)(v237 >> 4) * 144 + (v237 & 0xf)))) break;
                                                        v238 = v237 + 1;
                                                        if (v235 == v238) {
                                                            v237 = v235;
                                                            break;
                                                        }
                                                        v237 = v238;
                                                    }
                                                } else {
                                                    v237 = v236;
                                                }
                                                *(uint64_u *)(v204 + (uint64_t)(v237 >> 4) * 144 + ((uint64_t)(v237 & 0xf) << 3) + 16) = v201;
                                                break;
                                            }
                                            v223 = v233;
                                        }
                                        v239 = v223 << 1;
                                        v240 = mulhi_u64((uint64_t)(v239 < 17 ? 16 : v239) * 100 + 86, 0x2f149902f149903) - 1;
                                        v241 = (v240 >> 1) | v240;
                                        v242 = (v241 >> 2) | v241;
                                        v243 = (v242 >> 4) | v242;
                                        v244 = (v243 >> 8) | v243;
                                        v245 = ((v244 >> 16) | v244) + 1;
                                        v128 = (v245 & 0xfffffffffffffff0) * 9;
                                        v246 = v245 >> 4;
                                        v247 = (void *)sub_144d9c140(16, v128);
                                        v248 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
                                        v248->f0x138_64 = (uint64_t)v247;
                                        v248->f0x130_32 = (uint32_t)(v245 >> 4);
                                        v249 = 0;
                                        do {
                                            *(uint64_u *)(v247 + v249) = 0x8080808080808080;
                                            *(uint64_u *)(v247 + v249 + 8) = 0x8080808080808080;
                                            v249 = v249 + 144;
                                        } while (v128 != v249);
                                        if (!v222) {
                                            v250 = v246 - 1;
                                            v251 = (uint64_t)(uint32_t)v221 * 144 + (uint64_t)v204;
                                            v252 = v204;
                                            do {
                                                v253 = 0;
                                                do {
                                                    v254 = v252 + v253;
                                                    if (sub_overflow_s8(0, *(uint8_t *)v254)) goto continue_b201;
                                                    v255 = (uint64_t)v252 + (v253 << 3) + 16;
                                                    v256 = *(uint64_u *)v255;
                                                    v257 = v256 >> 7;
                                                    for (;;) {
                                                        v258 = v257 & v250;
                                                        v259 = v247 + (uint64_t)v258 * 144;
                                                        v260 = *(uint128_t *)v259;
                                                        v261 = movemask8x16(v_select8x16(v260, v_neg8x16(v260), v260) & v_ne8x16(v260, 0));
                                                        if (v261 != 0) break;
                                                        v257 = v258 + 1;
                                                    }
                                                    v262 = ctz32(v261);
                                                    *(uint8_t *)(v259 + v262) = (uint8_t)v256 & 0x7f;
                                                    *(uint64_u *)(v259 + (v262 << 3) + 16) = *(uint64_u *)v255;
                                                    *(uint8_t *)v254 = 128;
                                                    v128 = v261;
                                                continue_b201:
                                                    v253 = v253 + 1;
                                                } while (v253 != 16);
                                                v252 = v252 + 144;
                                            } while ((uint64_t)v252 != v251);
                                        }
                                        if (__builtin_expect(!!(v204 == NULL), 0)) {
                                            v204 = v247;
                                            v221 = (uint32_t)(v245 >> 4);
                                        } else {
                                            sub_144d9c130(v204);
                                            v263 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
                                            v204 = (void *)v263->f0x138_64;
                                            v221 = v263->f0x130_32;
                                        }
                                    }
                                break_b209:
                                    v264 = *(uint64_u *)&local_548[48];
                                    *(uint64_u *)(local_548 + ((uint64_t)v225 << 3) + 224) = v201;
                                    v265 = (v264 ^ v201) * 0x9ddfea08eb382d69;
                                    v266 = ((v265 >> 47) ^ (v201 ^ v265)) * 0x9ddfea08eb382d69;
                                    *(uint64_u *)&local_548[48] = ((v266 >> 47) ^ v266) * 0x9ddfea08eb382d69;
                                    v27 = v225 + 1;
                                }
                                v267 = *(ptr_u *)&g_1498cc2d8;
                                v268 = v267 + (uint64_t)(uint32_t)(v189 - 1) * 48;
                                if (v199 != *(uint8_t *)(v268 + 37)) {
                                    v269 = v199 + 1;
                                    *(uint8_t *)&local_508[61] = v269;
                                    v270 = v269;
                                } else {
                                    *(uint8_t *)&local_508[61] = 0;
                                    v271 = ((*(uint32_u *)(v268 + 36) & 0xc) << 14) | *(uint16_u *)(v268 + 34);
                                    if (v271 != 0) {
                                        v272 = (uint64_t)v271 * 48;
                                        v273 = v267 + v272;
                                        v274 = (((uint32_t)*(uint8_t *)(v273 - 12) & 3) << 16) | *(uint16_u *)(v273 - 16);
                                        if (v274 == 0) {
                                            v189 = v271;
                                        } else {
                                            v275 = *(uint8_t *)&local_508[60];
                                            v189 = v271;
                                            v276 = v274;
                                            do {
                                                v277 = v275 + 1;
                                                *(uint32_u *)(local_548 + ((uint64_t)v275 << 2) + 68) = v189;
                                                v189 = v276;
                                                v273 = v267 + v189 * 48;
                                                v278 = (((uint32_t)*(uint8_t *)(v273 - 12) & 3) << 16) | *(uint16_u *)(v273 - 16);
                                                v275 = v277;
                                                v276 = v278;
                                            } while (v276 != 0);
                                            *(uint8_t *)&local_508[60] = v277;
                                        }
                                        v197 = v273 - 48;
                                        v198 = v273 - 10;
                                        goto L_b219;
                                    }
                                    v279 = *(uint8_t *)&local_508[60];
                                    if (__builtin_expect(!!(v279 == 0), 1)) {
                                        *(ptr_u *)&local_508[64] = (void *)&g_1498cc218;
                                        *(ptr_u *)&local_508[72] = (void *)&g_1498cc220;
                                        *(uint32_u *)local_508 = 0;
                                        v189 = 0;
                                        v197 = (void *)&g_1498cc218;
                                        continue;
                                    }
                                    v280 = v279 - 1;
                                    *(uint8_t *)&local_508[60] = v280;
                                    v281 = *(uint32_u *)(local_548 + ((uint64_t)v280 << 2) + 68);
                                    *(uint32_u *)local_508 = v281;
                                    v268 = v267 + (uint64_t)(v281 - 1) * 48;
                                    v270 = 0;
                                    v189 = v281;
                                }
                                v197 = v268 + (v270 << 3);
                                *(ptr_u *)&local_508[64] = v197;
                                *(ptr_u *)&local_508[72] = v268 + (v270 << 1) + 38;
                            }
                            v129 = *(uint32_u *)&local_548[44];
                            v1 = *(ptr_u *)&local_4a8[32];
                            v127 = *(uint32_u *)&local_4a8[8];
                            v128 = (v128 & 0xffffffffffffff00) | ((uint8_t)v128 ^ 1);
                            sub_144e3af50(local_4a8);
                            goto continue_b105;
                        L_b219:
                            *(ptr_u *)&local_508[64] = v197;
                            *(ptr_u *)&local_508[72] = v198;
                            goto L_b166;
                        }
                        v282 = (v128 & 0xffffffffffffff00) | 1;
                        v128 = (v282 & 0xffffffffffffff00) | ((uint8_t)v282 ^ 1);
                        sub_144e3af50(local_4a8);
                    }
                } else {
                    v27 = v27;
                }
            continue_b105:
                if (v129 == 2) break;
                v129 = v129 + 1;
            }
            v127 = v127 + 1;
        }
        if (v27 == 0) {
            a1 = *(ptr_u *)&local_4a8[24];
            a2 = *(ptr_u *)&local_4a8[16];
        } else {
            a2 = *(ptr_u *)&local_4a8[16];
            v283 = v27;
            v284 = a2->f0x4_32;
            a1 = *(ptr_u *)&local_4a8[24];
            if (v284 >= v27) {
                v285 = (void *)a2->f0x8_64;
            } else {
                if (a2->f0x0_32 >= v27) {
                    v286 = v284;
                    v285 = (void *)a2->f0x8_64;
                } else {
                    v285 = (void *)sub_144d9c140(8, v283 << 3);
                    v287 = a2->f0x4_32;
                    if (v287 != 0) {
                        memcpy(v285, a2->f0x8_64, (uint64_t)v287 << 3);
                    }
                    v288 = a2->f0x8_64;
                    if (v288 != 0) {
                        sub_144d9c130(v288);
                    }
                    a2->f0x8_64 = (uint64_t)v285;
                    a2->f0x0_32 = v27;
                    v286 = a2->f0x4_32;
                }
                if (v286 != v27) {
                    v289 = v283 << 3;
                    v290 = (uint64_t)v286 << 3;
                    do {
                        v291 = v285 + v290;
                        if (v291 != NULL) {
                            *(uint64_u *)v291 = 0;
                        }
                        v290 = v290 + 8;
                    } while (v289 != v290);
                }
            }
            a2->f0x4_32 = v27;
            memcpy(v285, local_468, v283 << 3);
            a2->f0x10_64 = *(uint64_u *)&local_548[48];
        }
    }
    v292 = (struct s_144fd09e0_0 *)a1->f0x20_64;
    if (v292 == NULL) {
        return a2->f0x4_32 != 0;
    }
    local_4ac = 0x80000000;
    if ((uint8_t)sub_144fd09e0(v292, &local_4ac) == 0) {
        sub_144e3af50(&local_4ac);
        return a2->f0x4_32 != 0;
    }
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    v293 = local_4ac;
    if ((v293 & 0x1fffffff) == 0) {
        sub_144e3af50(&local_4ac);
        return a2->f0x4_32 != 0;
    }
    v294 = *(uint32_u *)sub_140037af0(v293);
    *(ptr_u *)&local_508[64] = (void *)&g_1498cc218;
    *(ptr_u *)&local_508[72] = (void *)&g_1498cc220;
    *(uint16_u *)&local_508[60] = 0;
    v295 = v294 & 0x3ffff;
    if (v295 == 0) {
        v296 = 0;
        v297 = 0;
        v298 = (void *)&g_1498cc218;
    } else {
        v299 = *(ptr_u *)&g_1498cc2d8;
        v300 = v299 + v295 * 48;
        v301 = (((uint32_t)*(uint8_t *)(v300 - 12) & 3) << 16) | *(uint16_u *)(v300 - 16);
        if (v301 == 0) {
            v302 = v295;
            v296 = v295;
            v297 = 0;
        } else {
            v303 = 0;
            v304 = v301;
            v305 = v295;
            do {
                v302 = v304;
                v306 = (uint8_t)v303 + 1;
                v297 = (v303 & 0xffffffffffffff00) | v306;
                *(uint32_u *)(local_548 + ((uint64_t)(uint8_t)v303 << 2) + 68) = v305;
                v307 = v299 + v302 * 48;
                v308 = (((uint32_t)*(uint8_t *)(v307 - 12) & 3) << 16) | *(uint16_u *)(v307 - 16);
                v303 = v297;
                v304 = v308;
                v305 = v302;
            } while (v304 != 0);
            *(uint8_t *)&local_508[60] = v306;
            v296 = v302;
        }
        v309 = v299 + v302 * 48;
        v298 = v309 - 48;
        *(ptr_u *)&local_508[64] = v298;
        *(ptr_u *)&local_508[72] = v309 - 10;
    }
    *(uint32_u *)local_508 = v296;
    v310 = 0;
    for (;;) {
        v311 = v297;
        sub_140037af0(local_4ac);
        v312 = *(uint8_t *)&local_508[61];
        if ((((uint32_t)v296 == 0) & (v312 == 0)) != 0) break;
        if ((uint32_t)v310 == 128) break;
        v313 = *(uint64_u *)v298;
        v314 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
        v315 = v314->f0x130_32;
        if (__builtin_expect(!!(v315 == 0), 0)) {
            v316 = 0;
        } else {
            v317 = (void *)v314->f0x138_64;
            v318 = v315 - 1;
            v319 = v315 << 4;
            v320 = (uint8_t)v313 & 0x7f;
            v321 = (uint32_t)v313 >> 7;
            for (;;) {
                v322 = v321 & v318;
                v323 = v317 + (uint64_t)v322 * 144;
                v324 = *(uint128_t *)v323;
                v325 = movemask8x16(v_eq8x16(v324, v_shuffle8x16(v320, v320, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v325 != 0) {
                    v326 = (uint16_t)v325;
                    do {
                        v327 = ctz32(v326);
                        if (*(uint64_u *)(v323 + ((uint64_t)v327 << 3) + 16) != v313) goto continue_14548e0b8;
                        v328 = v327 | (v322 << 4);
                        if (__builtin_expect(!!(v328 == -1 || v328 == v319), 0)) {
                            v316 = v319;
                            goto break_b269;
                        }
                        v329 = v328;
                        do {
                            if (__builtin_expect(!!(!sub_overflow_s8(0, *(uint8_t *)(v317 + (uint64_t)(v329 >> 4) * 144 + (v329 & 0xf)))), 1)) {
                                v316 = v329;
                                goto break_b269;
                            }
                            v330 = v329 + 1;
                            v329 = v330;
                        } while (v319 != v329);
                        v316 = v319;
                        goto break_b269;
                    continue_14548e0b8:
                        v331 = (v326 - 1) & v326;
                        v326 = v331;
                    } while (v326 != 0);
                }
                if (movemask8x16(v_select8x16(v324, v_neg8x16(v324), v324) & v_ne8x16(v324, 0)) != 0) {
                    v316 = v319;
                    break;
                }
                v321 = v322 + 1;
            }
        }
    break_b269:
        if ((uint64_t)(v316 >> 4) * 144 + ((uint64_t)(v316 & 0xf) << 3) == (uint64_t)(v315 << 4) * 9) {
            *(uint64_u *)local_4a8 = v313;
            sub_1421fba30(local_480, local_4a8);
            if (*(uint8_t *)&local_480[16] == 1) {
                v332 = *(uint32_u *)&local_480[12];
                *(uint64_u *)((uint64_t)(v332 >> 4) * 144 + *(uint64_u *)local_480 + ((uint64_t)(v332 & 0xf) << 3) + 16) = v313;
            }
            v333 = *(uint64_u *)&local_548[48];
            *(uint64_u *)(local_548 + ((uint64_t)(uint32_t)v310 << 3) + 224) = v313;
            v334 = (v333 ^ v313) * 0x9ddfea08eb382d69;
            v335 = ((v334 >> 47) ^ (v313 ^ v334)) * 0x9ddfea08eb382d69;
            *(uint64_u *)&local_548[48] = ((v335 >> 47) ^ v335) * 0x9ddfea08eb382d69;
            v310 = (uint32_t)v310 + 1;
        }
        v336 = *(ptr_u *)&g_1498cc2d8;
        v337 = (uint32_t)(v296 - 1);
        v338 = v336 + v337 * 48;
        if (!(v312 != *(uint8_t *)(v338 + 37))) {
            *(uint8_t *)&local_508[61] = 0;
            v341 = ((*(uint32_u *)(v338 + 36) & 0xc) << 14) | *(uint16_u *)(v338 + 34);
            if (v341 != 0) {
                v342 = v336 + (uint64_t)v341 * 48;
                v343 = (((uint32_t)*(uint8_t *)(v342 - 12) & 3) << 16) | *(uint16_u *)(v342 - 16);
                if (v343 == 0) {
                    v344 = v341;
                    v345 = v311;
                    v296 = v341;
                } else {
                    v346 = v343;
                    v347 = v341;
                    do {
                        v344 = v346;
                        v345 = (v311 & 0xffffffffffffff00) | (uint8_t)((uint8_t)v311 + 1);
                        *(uint32_u *)(local_548 + ((uint64_t)(uint8_t)v311 << 2) + 68) = v347;
                        v348 = v336 + v344 * 48;
                        v349 = (((uint32_t)*(uint8_t *)(v348 - 12) & 3) << 16) | *(uint16_u *)(v348 - 16);
                        v311 = v345;
                        v346 = v349;
                        v347 = v344;
                    } while (v346 != 0);
                    v296 = v344;
                }
                v297 = v345;
                v298 = v336 + v344 * 48 - 48;
                continue;
            }
            if ((uint8_t)v297 == 0) {
                v297 = 0;
                v296 = 0;
                v298 = (void *)&g_1498cc218;
                continue;
            }
            v350 = (uint8_t)v297 - 1;
            v351 = *(uint32_u *)(local_548 + ((uint64_t)v350 << 2) + 68);
            v337 = v351 - 1;
            v311 = (v311 & 0xffffffffffffff00) | v350;
            v340 = 0;
            v296 = v351;
        } else {
            v339 = v312 + 1;
            *(uint8_t *)&local_508[61] = v339;
            v340 = v339;
        }
        v297 = v311;
        v298 = v336 + v337 * 48 + (v340 << 3);
    }
    a2 = *(ptr_u *)&local_4a8[16];
    if ((uint32_t)v310 != 0) {
        v352 = a2->f0x4_32;
        sub_1421fbd40(a2, (uint32_t)(v352 + v310));
        memcpy((v352 << 3) + a2->f0x8_64, local_468, (uint64_t)(uint32_t)v310 << 3);
        a2->f0x10_64 = *(uint64_u *)&local_548[48];
    }
    sub_144e3af50(&local_4ac);
    return a2->f0x4_32 != 0;
}

uint64_t sub_14548e3c0(uint32_t a1, void *a2, void *a3, uint32_t a4, uint32_t a5)
{
    struct s_14548e3c0_32 *rax;
    uint32_t v1, v4;
    void *v2;
    uint8_t v3;
    uint64_t v5;

    v1 = a5;
    if (__builtin_expect(!!(a1 <= a4), 0)) {
        *(uint32_u *)a3 = 0xfffffff;
        return   (uint64_t)rax;
    }
    rax = *(ptr_u *)(a2 + ((uint64_t)a4 << 3));
    if (__builtin_expect(!!(rax == NULL), 1)) {
        *(uint32_u *)a3 = 0xfffffff;
        return   (uint64_t)rax;
    }
    v2 = (void *)rax + ((uint64_t)v1 << 5);
    if ((*(uint8_t *)(v2 + 44) & 0xf) != 4) {
        *(uint32_u *)a3 = 0xfffffff;
        return   (uint64_t)rax;
    }
    v3 = rax->f0x96_8;
    if (v3 != 0) {
        if (v3 != 1) {
            rax = (struct s_14548e3c0_32 *)(uint64_t)v3;
            *(uint32_u *)a3 = 0xfffffff;
            return   (uint64_t)rax;
        }
        v4 = *(uint32_u *)(v2 + 40);
        v5 = *(uint32_u *)&g_14a92e8a8;
    } else {
        v4 = *(uint32_u *)(v2 + 40);
        v5 = *(uint32_u *)&g_14a92e7d8;
    }
    return ((uint64_t (*)(FD_ANYARGS))sub_144d9edb0)(v5, a3, v4);
}

int8_t sub_14548e430(struct s_14548e430_0 *a1, void *a2, struct s_14548e430_2 *a3, struct s_14548e430_3 *a4, uint64_t a5)
{
    void *v1, *v15, *v18, *v19, *v21, *v38, *v41, *v51, *v56, *v60, *v67, *v69, *v80, *v82, *v83, *v84,
        *v87, *v90;
    uint16_t v2, v14;
    uint128_t v3, v4, v6, v7, v8, v9, v10, v12, v17, v35, v39;
    uint64_t v5, v13, v20, v22, v23, v24, v25, v26, v27, v29, v31, v32, v48, v50, v55, v57, v58, v62,
        v63, v64, v74, v81, v86, v88, v89;
    float v11, v16;
    uint32_t v28, v30, v33, v34, v36, v37, v40, v42, v43, v44, v45, v46, v47, v59, v72, v73, v75, v76,
        v79, v85;
    int8_t v49, v52, v53, v54, v61, v65, v66, v68, v70;
    struct s_14548e430_34 *v71;
    struct s_14548e430_35 *v77;
    struct s_14548e430_37 *v78;
    struct s_14548e430_33 *v91;
    uint8_t local_120[8];
    uint64_t local_118;
    uint8_t local_10c[28];
    uint8_t local_f0[56];

    v1 = (void *)a1->f0x20_64;
    *(ptr_u *)&local_f0[48] = a1;
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return 0;
    }
    v2 = a4->f0x8_16;
    if (__builtin_expect(!!(v2 == 0), 1)) {
        return 0;
    }
    v3 = *(uint128_t *)(v1 + 48);
    v4 = *(uint128_t *)(v1 + 64);
    v5 = *(uint64_u *)atan2f;
    v6 = v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fadd32x4(v4, v3), *(uint128_u *)a2);
    *(uint64_u *)local_120 = 0;
    local_118 = 0;
    v7 = v_fmax_x86_32x4(0, v_fmuladd32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fsub32x4(v3, v4), v6 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)));
    v8 = v_shuffle32x4(v_fmul32x4(v7, v7), 0, 0, 1, 2, 7);
    v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
    v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
    v11 = as_f32((uint32_t)v10) * *(float_u *)&g_147129138;
    v12 = insert128(v10, as_u32(f32_sqrt(as_f32((uint32_t)v10))), 0, 32);
    v13 = 0;
    v14 = v2;
    do {
        v15 = (void *)(v13 * 56 + a4->f0x0_64);
        if (__builtin_expect(!!(a3->f0xc43_8 == 1 && a3->f0x3f_8 == 1), 0)) {
            v16 = *(float_u *)(v15 + 44);
            ((fn_t)v5)(v16, v12,   &v17);
            if (a3->f0xc38_f32 > 57.295776f * (as_f32((uint32_t)~(int32_t)-(int32_t)(0.0f <= v16) & 0x40c90fdb) + as_f32((uint32_t)v17))) goto continue_b21;
        }
        v18 = v15 + 40;
        v19 = v15 + 48;
        if ((uint8_t)sub_144fcad50(*(uint32_u *)v18, *(uint32_u *)v19, 1.0f, a3->f0xc30_32, local_10c, 3) == 0) goto continue_b21;
        v20 = sub_144f50520(v11, local_10c, 3, a3->f0xc3c_32);
        v21 = *(ptr_u *)&g_147129088;
        v22 = *(uint64_u *)(a5 + 104);
        v23 = (a3->f0xc18_64 ^ v22) * 0x9ddfea08eb382d69;
        v24 = ((v23 >> 47) ^ (v22 ^ v23)) * 0x9ddfea08eb382d69;
        v25 = *(uint64_u *)(v15 + 24);
        *(ptr_u *)&local_10c[20] = local_f0;
        *(uint64_u *)&local_10c[12] = 4;
        *(uint64_u *)&local_f0[32] = 0;
        *(uint32_u *)&local_f0[40] = 0;
        *(uint16_u *)&local_f0[44] = 4;
        v26 = ((((v24 >> 47) ^ v24) * 0x9ddfea08eb382d69) ^ v25) * 0x9ddfea08eb382d69;
        v27 = ((v26 >> 47) ^ (v25 ^ v26)) * 0x9ddfea08eb382d69;
        v28 = *(uint32_u *)&g_147129080;
        v29 = ((v27 >> 47) ^ v27) * 0x9ddfea08eb382d69;
        if (v28 == 0) {
            v30 = v28 << 4;
        } else {
            v31 = ((v29 >> 33) ^ v29) * 0xff51afd7ed558ccd;
            v32 = ((v31 >> 33) ^ v31) * 0xc4ceb9fe1a85ec53;
            v34 = v28 - 1;
            v33 = (v32 >> 33) ^ v32;
            v35 = (uint8_t)v33 & 0x7f;
            v36 = v33 >> 7;
            for (;;) {
                v37 = v36 & v34;
                v38 = v21 + (uint64_t)v37 * 400;
                v39 = *(uint128_t *)v38;
                v40 = movemask8x16(v_eq8x16(v39, v_shuffle8x16(v35, v35, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v40 != 0) {
                    v41 = v38 + 16;
                    v42 = (uint16_t)v40;
                    do {
                        v43 = ctz32(v42);
                        if (*(uint64_u *)(v41 + (uint64_t)v43 * 24) != v29) goto continue_14548e892;
                        v44 = v43 | (v37 << 4);
                        if (v44 == -1) {
                            v30 = v28 << 4;
                            goto L_b15;
                        }
                        v45 = v28 << 4;
                        if (v44 == v45) {
                            v30 = v44;
                            goto L_b15;
                        }
                        v30 = v44;
                        for (;;) {
                            if (!sub_overflow_s8(0, *(uint8_t *)(v21 + (uint64_t)(v30 >> 4) * 400 + (v30 & 0xf)))) goto L_b15;
                            v46 = v30 + 1;
                            if (v45 == v46) {
                                v30 = v45;
                                goto L_b15;
                            }
                            v30 = v46;
                        }
                    continue_14548e892:
                        v47 = (v42 - 1) & v42;
                        v42 = v47;
                    } while (v42 != 0);
                }
                if (movemask8x16(v_select8x16(v39, v_neg8x16(v39), v39) & v_ne8x16(v39, 0)) != 0) break;
                v36 = v37 + 1;
            }
            v30 = v28 << 4;
        }
    L_b15:
        v48 = (uint64_t)(v30 >> 4) * 400 + (v30 & 0xf) * 24;
        if (v48 == (uint64_t)(v28 & 0xfffffff) * 400) {
            v49 = a3->f0x4c_8;
            v50 = sub_144fcab50(v49 < (uint8_t)v20 ? (uint32_t)v49 : (uint32_t)(uint8_t)v20, 0, *(uint64_u *)&local_f0[48]);
            if ((uint8_t)v50 == 0) goto L_b18;
            v51 = v15 + 52;
            v52 = *(uint8_t *)v51;
            if (v52 == 0) {
                v53 = local_118;
                *(uint8_t *)local_120 = v50;
                *(uint32_u *)&local_10c[16] = v52;
                v54 = 0;
                v55 = (uint64_t)local_f0;
                v56 = (void *)memcpy(v55, v15, (uint32_t)v54 << 3);
                v50 = ((uint64_t)v56 & 0xffffffffffffff00) | *(uint8_t *)local_120;
            } else {
                v53 = local_118;
                if (v52 < 5) {
                    v57 = 0;
                    v58 = (uint64_t)local_f0;
                } else {
                    *(uint8_t *)local_120 = v50;
                    v58 = sub_144d9c140(8, (uint64_t)v52 << 3);
                    v59 = *(uint32_u *)&local_10c[16];
                    if (v59 != 0) {
                        memcpy(v58, *(uint64_u *)&local_10c[20], (uint64_t)v59 << 3);
                    }
                    v60 = *(ptr_u *)&local_10c[20];
                    v61 = (void *)local_f0 == v60;
                    if (__builtin_expect(!!(((v60 == NULL) | v61) != 0), 0)) {
                        v62 = ((uint64_t)local_f0 & 0xffffffffffffff00) | v61;
                    } else {
                        ((void (*)(FD_ANYARGS))sub_144d9c130)(v60,   &v62);
                    }
                    *(uint64_u *)&local_10c[20] = v58;
                    *(uint32_u *)&local_10c[12] = v52;
                    v57 = *(uint32_u *)&local_10c[16];
                    v50 = (v62 & 0xffffffffffffff00) | *(uint8_t *)local_120;
                }
                if ((uint32_t)v57 != v52) {
                    v63 = (uint64_t)(uint32_t)v57 << 3;
                    v57 = v58 + v63;
                    v64 = ((uint64_t)v52 << 3) - v63;
                    do {
                        if (v57 != 0) {
                            *(uint64_u *)v57 = 0;
                        }
                        v57 = v57 + 8;
                        v64 = v64 - 8;
                    } while (v64 != 0);
                }
                v65 = *(uint8_t *)v51;
                v66 = v65;
                *(uint32_u *)&local_10c[16] = v52;
                if (__builtin_expect(!!(v65 != 2), 0)) {
                    *(uint8_t *)local_120 = v50;
                    v67 = (void *)memcpy(v58, v15, (uint32_t)v66 << 3);
                    v50 = ((uint64_t)v67 & 0xffffffffffffff00) | *(uint8_t *)local_120;
                } else {
                    *(uint128_u *)v58 = *(uint128_u *)v15;
                }
            }
        } else {
            v68 = a3->f0x4c_8;
            v69 = v21 + (v48 + 16);
            v70 = *(uint32_u *)(v69 + 8) >> 29;
            v50 = sub_144fcab50(v68 < (uint8_t)v20 ? (uint32_t)v68 : (uint32_t)(uint8_t)v20, v70, *(uint64_u *)&local_f0[48]);
            if ((uint8_t)v50 == v70) {
                *(uint16_u *)(v69 + 20) = 0;
                goto L_b18;
            }
            v53 = local_118;
        }
        v71 = (struct s_14548e430_34 *)a5;
        v72 = v71->f0x18_32;
        v73 = v71->f0x1c_32;
        *(ptr_u *)local_120 = (void *)v71 + 24;
        if ((v53 & 1) != 0) {
            v74 = v73;
            v75 = v72;
        } else {
            v76 = a4->f0x8_16 - (uint32_t)v13 + v73;
            if (v72 >= v76) {
                v74 = v73;
                v75 = v72;
            } else {
                sub_14011b890(*(uint64_u *)local_120, v76);
                v77 = (struct s_14548e430_35 *)a5;
                v50 = (uint32_t)v50;
                v74 = v77->f0x1c_32;
                v75 = v77->f0x18_32;
            }
        }
        *(uint8_t *)&local_f0[44] = v50;
        *(uint64_u *)&local_f0[32] = v29;
        *(uint32_u *)&local_f0[40] = (uint32_t)sub_144e9a3f0(*(uint32_u *)v18, *(uint32_u *)v19);
        if ((uint32_t)v74 == v75) {
            sub_14011b890(*(uint64_u *)local_120, (v75 < 2 ? 1 : v75 >> 1) + v75);
            v74 = *(uint32_u *)(a5 + 28);
        }
        v78 = (struct s_14548e430_37 *)a5;
        v79 = v74 + 1;
        v78->f0x1c_32 = v79;
        v80 = (void *)v78->f0x20_64;
        v81 = ((uint64_t)v79 & 0xffffffffffffff00) | 1;
        local_118 = v81;
        if (v80 == NULL) {
            *(uint64_u *)local_120 = v81;
        } else {
            v82 = v80 + ((uint64_t)(uint32_t)v74 << 6);
            v83 = v82 + 16;
            v84 = v82 + 8;
            *(ptr_u *)v84 = v83;
            *(uint64_u *)v82 = 4;
            v85 = *(uint32_u *)&local_10c[16];
            if (v85 != 0) {
                v86 = (uint64_t)v85 << 3;
                *(uint64_u *)local_120 = *(uint64_u *)&local_10c[20];
                if (v85 >= 5) {
                    v87 = (void *)sub_144d9c140(8, v86);
                    if (__builtin_expect(!!(v87 == NULL), 0)) {
                        v87 = v83;
                    }
                    *(ptr_u *)v84 = v87;
                    *(uint32_u *)v82 = v85;
                    v83 = v87;
                }
                memcpy(v83, *(uint64_u *)local_120, v86);
                *(uint32_u *)(v82 + 4) = v85;
            }
            v88 = *(uint64_u *)&local_f0[32];
            *(uint64_u *)(v82 + 54) = *(uint64_u *)&local_f0[38];
            *(uint64_u *)(v82 + 48) = v88;
            v89 = (v88 & 0xffffffffffffff00) | 1;
            *(uint64_u *)local_120 = v89;
        }
    L_b18:
        *(uint32_u *)&local_10c[16] = 0;
        v5 = *(uint64_u *)atan2f;
        v90 = *(ptr_u *)&local_10c[20];
        if (((v90 == NULL) | ((void *)local_f0 == v90)) == 0) {
            sub_144d9c130(v90);
        }
        v14 = a4->f0x8_16;
    continue_b21:
        v13 = v13 + 1;
    } while (v13 < v14);
    if ((*(uint8_t *)local_120 & 1) != 0) {
        v91 = (struct s_14548e430_33 *)a5;
        v91->f0x7c_8 = 1;
        return 1;
    }
    return 0;
}
