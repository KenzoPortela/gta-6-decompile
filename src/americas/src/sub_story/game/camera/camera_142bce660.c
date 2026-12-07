#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_142bce660.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/animation/animation_14003b530.h"
#include "americas/src/sub_story/game/audio/audio_140080c20.h"
#include "americas/src/sub_story/game/audio/audio_14011b580.h"
#include "americas/src/sub_story/game/peds/peds_1401a0620.h"
#include "americas/src/sub_story/game/audio/audio_14021ae50.h"
#include "americas/src/sub_story/game/script/script_14044a6e0.h"
#include "americas/src/sub_story/game/system/system_141c82b20.h"
#include "americas/src/sub_story/game/camera/camera_141fcbca0.h"
#include "americas/src/sub_story/game/physics/physics_14211cbc0.h"
#include "americas/src/sub_story/game/physics/physics_14211cbe0.h"
#include "americas/src/sub_story/game/physics/physics_14211cc00.h"
#include "americas/src/sub_story/game/streaming/streaming_1423c2d20.h"
#include "americas/src/sub_story/game/animation/AnimSceneStore.h"
#include "americas/src/sub_story/game/animation/animation_142b93a00.h"
#include "americas/src/sub_story/game/task/ai_144838b30.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/animation/animation_144d9edb0.h"
#include "americas/src/sub_story/game/peds/peds_144da2980.h"
#include "americas/src/sub_story/game/streaming/streaming_1455b5680.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"
#include "americas/src/sub_story/game/network/network_145b2cb40.h"
#include "americas/src/sub_story/game/animation/animation_145ec3620.h"

int32_t sub_142bce660(void *a1)
{
    uint64_t v1;

    v1 = sub_145b2cb40(a1);
    sub_142bce680();
    return v1;
}

void sub_142bce680(void)
{
    uint128_t xmm6;
    uint32_t v1, v2, v3, v4, v11, v13, v15, v17, v18, v19, v22, v23, v26, v27, v28, v29, v30, v31, v32,
        v33, v34, v35, v36, v38, v40, v41, v42, v54, v55, v61, v62, v67, v69, v70, v71, v72, v75, v76,
        v77, v78, v79, v81, v82, v85, v86, v87, v88, v89, v90, v91, v92, v93, v95, v96, v98, v99, v101,
        v102, v106, v126, v127, v128, v129, v130, v132, v134, v135, v138, v140, v141, v142, v143, v144,
        v145, v146, v149, v150, v151, v152, v153, v154, v155, v156, v157, v158, v165, v166, v168, v171,
        v173, v175, v176, v177, v178, v179, v181, v182, v185, v186, v187, v188, v189, v190, v193, v195,
        v196, v197, v199, v200, v204, v207, v208, v215, v216, v218, v223, v224, v226, v227, v229, v230,
        v233, v234, v235, v236, v237, v238, v239, v240, v242, v243, v244, v246, v248, v250, v255, v256,
        v257, v258, v259, v260, v262, v265, v282;
    uint64_t v5, v6, v7, v9, v10, v43, v44, v45, v46, v47, v48, v49, v50, v51, v53, v56, v58, v60, v63,
        v64, v68, v83, v94, v103, v104, v105, v108, v109, v147, v148, v159, v160, v170, v174, v183, v191,
        v205, v211, v219, v220, v221, v222, v252, v253, v261, v264, v266, v267, v268, v269, v270, v271,
        v272, v273, v274, v275, v276, v277, v278, v279, v280, v281, v283, v284, v285, v286, v287, v288,
        v289, v290, v291, v292, v293, v294, v295, v296, v297, v298, v299, v300, v301, v302, v303, v304;
    void *v8, *v12, *v20, *v24, *v25, *v37, *v39, *v52, *v57, *v59, *v65, *v97, *v100, *v107, *v110, *v111,
        *v112, *v113, *v114, *v115, *v116, *v117, *v118, *v119, *v120, *v121, *v122, *v123, *v124, *v125,
        *v133, *v136, *v139, *v161, *v162, *v163, *v164, *v167, *v169, *v192, *v194, *v203, *v206, *v209,
        *v210, *v212, *v228, *v231, *v241, *v245, *v247, *v249, *v251, *v254, *v305, *v306, *v307, *v308,
        *v309, *v310, *v311, *v312, *v313, *v314, *v315, *v316, *v317, *v318, *v319, *v320;
    uint8_t v14, v80, v131, v225;
    bool v16, v73, v263;
    uint128_t v21, v66, v84, v137, v180, v184, v232;
    struct class_14619b600 *v74;
    struct s_142bce680_32 *v172;
    struct s_142bce680_33 *v198;
    struct s_142bce680_34 *v201;
    struct s_142bce680_35 *v202;
    uint16_t v213;
    struct s_144da2980_0 *v214;
    struct s_144da2980_0 *v217;
    uint8_t local_1438[136];
    uint8_t local_13a8[160];
    uint8_t local_1288[24];
    uint8_t local_1268[4480];
    uint128_t local_68;

    __chkstk();
    local_68 = xmm6;
    v1 = *(uint32_u *)&g_14ab75f80;
    *(uint64_u *)&local_1438[48] = *(uint64_u *)&g_14ab75f88;
    v2 = v1 << 4;
    *(uint32_u *)&local_1438[44] = v2;
    if (v2 == 0) {
        v3 = 0;
    } else {
        v3 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)((v3 & 0xf) + ((uint64_t)(v3 >> 4) * 400 + *(uint64_u *)&local_1438[48])))) break;
            v4 = v3 + 1;
            if (*(uint32_u *)&local_1438[44] == v4) {
                v3 = *(uint32_u *)&local_1438[44];
                break;
            }
            v3 = v4;
        }
    }
    v5 = (uint64_t)(v1 & 0xfffffff) * 400;
    v6 = (uint64_t)(v3 >> 4) * 400 + (v3 & 0xf) * 24;
    if (v6 != v5) {
        *(uint32_u *)&local_1438[56] = v3;
        *(uint32_u *)&local_1438[64] = 0;
        *(uint64_u *)&local_1438[88] = v5 + 16;
        v7 = v6 + 16;
        v8 = NULL;
        v9 = 0;
        do {
            v10 = *(uint64_u *)&local_1438[48] + v7;
            v11 = *(uint32_u *)(v10 + 12);
            if (v11 != 0) {
                v12 = *(ptr_u *)(v10 + 16);
                *(ptr_u *)&local_1438[96] = v12 + ((uint64_t)v11 << 4);
                do {
                    v13 = *(uint32_u *)v12;
                    *(ptr_u *)&local_1438[104] = v12;
                    v14 = (uint8_t)v13 & 0x7f;
                    v15 = v13 >> 7;
                    *(uint32_u *)&local_1438[80] = ((uint64_t)v13 & 0xffffffffffffff00) | v14;
                    for (;;) {
                        v16 = (uint32_t)v9 == 0;
                        if (__builtin_expect(!!(v16), 0)) {
                            v17 = 0;
                        } else {
                            v18 = v9 - 1;
                            v19 = v18 & v15;
                            for (;;) {
                                v20 = v8 + (uint64_t)v19 * 80;
                                v21 = *(uint128_t *)v20;
                                v22 = movemask8x16(v_eq8x16(v21, v_shuffle8x16((uint128_t)v14, (uint128_t)v14, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                if (v22 != 0) {
                                    v23 = (uint16_t)v22;
                                    do {
                                        if (__builtin_expect(!!(*(uint32_u *)(v20 + ((uint64_t)ctz32(v23) << 2) + 16) == v13), 0)) {
                                            v24 = *(ptr_u *)&local_1438[104];
                                            v25 = *(ptr_u *)&local_1438[96];
                                            goto break_b37;
                                        }
                                        v26 = (v23 - 1) & v23;
                                        v23 = v26;
                                    } while (v23 != 0);
                                }
                                v27 = movemask8x16(v_select8x16(v21, v_neg8x16(v21), v21) & v_ne8x16(v21, 0));
                                if (v27 != 0) break;
                                v19 = (v19 + 1) & v18;
                            }
                            v28 = *(uint32_u *)&local_1438[64];
                            if (__builtin_expect(!!(v28 != (uint32_t)v9 * 1392 / 100), 1)) {
                                v29 = ctz32(v27);
                                v30 = (v19 << 4) | v29;
                                *(uint8_t *)(v20 + v29) = *(uint32_u *)&local_1438[80];
                                v31 = (uint32_t)v9 << 4;
                                if (v30 != v31) {
                                    v24 = *(ptr_u *)&local_1438[104];
                                    v32 = v30;
                                    for (;;) {
                                        if (!sub_overflow_s8(0, *(uint8_t *)(v8 + (uint64_t)(v32 >> 4) * 80 + (v32 & 0xf)))) break;
                                        v33 = v32 + 1;
                                        if (v31 == v33) {
                                            v32 = v31;
                                            break;
                                        }
                                        v32 = v33;
                                    }
                                } else {
                                    v32 = v30;
                                    v24 = *(ptr_u *)&local_1438[104];
                                }
                                *(uint32_u *)(v8 + (uint64_t)(v32 >> 4) * 80 + ((uint64_t)(v32 & 0xf) << 2) + 16) = v13;
                                v34 = *(uint32_u *)v24;
                                v35 = *(uint32_u *)(*(uint64_u *)&g_147bdfa80 + ((uint64_t)(v34 % *(uint32_u *)&g_147bdfa88) << 2));
                                if (v35 == -1) {
                                    v36 = 0x3fffff;
                                } else {
                                    v37 = *(ptr_u *)&g_147bdfa70;
                                    v38 = v35;
                                    for (;;) {
                                        v39 = v37 + (uint64_t)v38 * 12;
                                        if (*(uint32_u *)v39 == v34) break;
                                        v40 = *(uint32_u *)(v39 + 8);
                                        if (v40 == -1) {
                                            v36 = 0x3fffff;
                                            goto L_b51;
                                        }
                                        v38 = v40;
                                    }
                                    v41 = *(uint32_u *)(v39 + 4);
                                    if (v41 == -1) {
                                        v36 = 0x3fffff;
                                    } else {
                                        v36 = ((*(uint32_u *)&g_147bdf9fc & 0x3f) << 22) | (v41 & 0x3fffff);
                                    }
                                }
                            L_b51:
                                *(uint32_u *)&local_1438[64] = *(uint32_u *)&local_1438[64] + 1;
                                if ((uint8_t)sub_1455b5680(v36) != 0) {
                                    sub_144d9edb0(*(uint32_u *)&g_147bdf9f8, local_1288, v36);
                                    sub_14044a6e0(*(uint32_u *)local_1288, (__clobbered_rdx & 0xffffffffffff0000) | 16, 3);
                                }
                                v25 = *(ptr_u *)&local_1438[96];
                                break;
                            }
                            v17 = v28;
                        }
                        v42 = v17 << 1;
                        v43 = mulhi_u64((uint64_t)(v42 < 17 ? 16 : v42) * 100 + 86, 0x2f149902f149903) - 1;
                        v44 = (v43 >> 1) | v43;
                        v45 = (v44 >> 2) | v44;
                        v46 = (v45 >> 4) | v45;
                        v47 = (v46 >> 8) | v46;
                        v48 = (v47 >> 16) | v47;
                        v49 = ((v48 >> 32) | v48) + 1;
                        v50 = (v49 & 0xfffffffffffffff0) * 5;
                        v51 = v49 >> 4;
                        v52 = (void *)sub_144d9c140(16, v50);
                        v53 = 0;
                        do {
                            *(uint64_u *)(v52 + v53) = 0x8080808080808080;
                            *(uint64_u *)(v52 + v53 + 8) = 0x8080808080808080;
                            v53 = v53 + 80;
                        } while (v50 != v53);
                        if (!v16) {
                            v54 = v51 + 0x1ffffff;
                            v55 = v51 - 1;
                            v56 = (uint64_t)(uint32_t)v9 * 80 + (uint64_t)v8;
                            v57 = v8;
                            do {
                                v58 = 0;
                                do {
                                    v59 = v57 + v58;
                                    if (sub_overflow_s8(0, *(uint8_t *)v59)) goto continue_b32;
                                    v60 = (uint64_t)v57 + (v58 << 2) + 16;
                                    v61 = *(uint32_u *)v60;
                                    v62 = (v61 >> 7) & v54;
                                    v63 = v62 * 80;
                                    v64 = v62;
                                    for (;;) {
                                        v65 = v52 + v63;
                                        v66 = *(uint128_t *)v65;
                                        v67 = movemask8x16(v_select8x16(v66, v_neg8x16(v66), v66) & v_ne8x16(v66, 0));
                                        if (v67 != 0) break;
                                        v64 = ((uint32_t)v64 + 1) & v55;
                                        v63 = v64 * 80;
                                    }
                                    v68 = ctz32(v67);
                                    *(uint8_t *)(v65 + v68) = (uint8_t)v61 & 0x7f;
                                    *(uint32_u *)(v65 + (v68 << 2) + 16) = *(uint32_u *)v60;
                                    *(uint8_t *)v59 = 128;
                                continue_b32:
                                    v58 = v58 + 1;
                                } while (v58 != 16);
                                v57 = v57 + 80;
                            } while ((uint64_t)v57 != v56);
                        }
                        v9 = (uint32_t)(v49 >> 4);
                        if (__builtin_expect(!!(v8 == NULL), 0)) {
                            v8 = v52;
                        } else {
                            sub_144d9c130(v8);
                            v8 = v52;
                        }
                    }
                break_b37:
                    v12 = v24 + 16;
                } while (v12 != v25);
            }
            v70 = *(uint32_u *)&local_1438[56];
            v69 = *(uint32_u *)&local_1438[44];
            if (v70 == v69) {
                v71 = v69;
                goto continue_b62;
            }
            v71 = v70 + 1;
            for (;;) {
                v72 = *(uint32_u *)&local_1438[44];
                v73 = v71 == v72;
                if (v71 >= v72) {
                    if (v73) break;
                } else if (!sub_overflow_s8(0, *(uint8_t *)((v71 & 0xf) + ((uint64_t)(v71 >> 4) * 400 + *(uint64_u *)&local_1438[48])))) goto continue_b62;
                v71 = v71 + 1;
            }
            v71 = *(uint32_u *)&local_1438[44];
        continue_b62:
            *(uint32_u *)&local_1438[56] = v71;
            v7 = (uint64_t)(v71 >> 4) * 400 + (v71 & 0xf) * 24 + 16;
        } while (v7 != *(uint64_u *)&local_1438[88]);
    } else {
        v8 = NULL;
        v9 = 0;
    }
    v74 = *(ptr_u *)&g_147bdfaa0;
    *(ptr_u *)&local_1438[56] = v8;
    *(uint64_u *)&local_1438[88] = v9;
    v74->vt->vf1(v74, 0);
    *(uint64_u *)&local_1438[128] = 2;
    *(uint64_u *)local_13a8 = 0x8080808080808080;
    *(uint64_u *)&local_13a8[8] = 0x8080808080808080;
    *(uint64_u *)&local_13a8[144] = 0x8080808080808080;
    *(uint64_u *)&local_13a8[152] = 0x8080808080808080;
    v75 = 0;
    do {
        sub_144838b30(local_1288, (uint8_t)v75);
        v76 = *(uint32_u *)local_1288;
        v77 = ((v76 >> 16) ^ v76) * 0x85ebca6b;
        v78 = ((v77 >> 13) ^ v77) * 0xc2b2ae35;
        v79 = (v78 >> 16) ^ v78;
        v81 = v79 >> 7;
        v80 = (uint8_t)v79 & 0x7f;
        for (;;) {
            v82 = v81 & 1;
            v83 = (uint64_t)local_13a8 + (uint64_t)v82 * 144;
            v84 = *(uint128_t *)v83;
            v85 = movemask8x16(v_eq8x16(v84, v_shuffle8x16((uint128_t)v80, (uint128_t)v80, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (__builtin_expect(!!(v85 != 0), 1)) {
                v86 = (uint16_t)v85;
                for (;;) {
                    if (*(uint32_u *)(v83 + ((uint64_t)ctz32(v86) << 3) + 16) == v76) goto break_b80;
                    v87 = (v86 - 1) & v86;
                    if (v87 == 0) break;
                    v86 = v87;
                }
            }
            v88 = movemask8x16(v_select8x16(v84, v_neg8x16(v84), v84) & v_ne8x16(v84, 0));
            if (v88 == 0) goto continue_142bcebed;
            v89 = *(uint32_u *)&local_1438[132];
            if (__builtin_expect(!!(v89 == 27), 1)) {
                __trap("bp");
            }
            v90 = ctz32(v88);
            v91 = (v82 << 4) | v90;
            *(uint8_t *)(v83 + v90) = v80;
            *(uint32_u *)&local_1438[132] = v89 + 1;
            if (v91 == 32) {
                v92 = 32;
            } else {
                v93 = v91;
                do {
                    if (!sub_overflow_s8(0, *(uint8_t *)(local_13a8 + (uint64_t)(v93 >> 4) * 144 + (v93 & 0xf)))) {
                        v92 = v93;
                        goto L_b79;
                    }
                    v93 = v93 + 1;
                } while (v93 != 32);
                v92 = 32;
            }
        L_b79:
            v94 = (uint64_t)(v92 >> 4) * 144 + (uint64_t)local_13a8 + ((uint64_t)(v92 & 0xf) << 3);
            *(uint32_u *)(v94 + 16) = *(uint32_u *)local_1288;
            *(uint16_u *)(v94 + 20) = v75;
            break;
        continue_142bcebed:
            v81 = v82 + 1;
        }
    break_b80:
        v95 = v75 + 1;
        v75 = v95;
    } while ((uint16_t)v75 != 21);
    sub_145ec3a10();
    v96 = *(uint32_u *)&g_14ab75f80;
    v97 = *(ptr_u *)&g_14ab75f88;
    *(ptr_u *)&local_1288[16] = local_1268;
    *(uint64_u *)local_1288 = 32;
    *(uint64_u *)local_1268 = 0x8080808080808080;
    *(uint64_u *)&local_1268[8] = 0x8080808080808080;
    *(uint64_u *)&local_1268[144] = 0x8080808080808080;
    *(uint64_u *)&local_1268[152] = 0x8080808080808080;
    *(uint64_u *)&local_1268[288] = 0x8080808080808080;
    *(uint64_u *)&local_1268[296] = 0x8080808080808080;
    *(uint64_u *)&local_1268[432] = 0x8080808080808080;
    *(uint64_u *)&local_1268[440] = 0x8080808080808080;
    *(uint64_u *)&local_1268[576] = 0x8080808080808080;
    *(uint64_u *)&local_1268[584] = 0x8080808080808080;
    *(uint64_u *)&local_1268[720] = 0x8080808080808080;
    *(uint64_u *)&local_1268[728] = 0x8080808080808080;
    *(uint64_u *)&local_1268[864] = 0x8080808080808080;
    *(uint64_u *)&local_1268[872] = 0x8080808080808080;
    *(uint64_u *)&local_1268[1008] = 0x8080808080808080;
    *(uint64_u *)&local_1268[1016] = 0x8080808080808080;
    *(uint64_u *)&local_1268[1152] = 0x8080808080808080;
    *(uint64_u *)&local_1268[1160] = 0x8080808080808080;
    *(uint64_u *)&local_1268[1296] = 0x8080808080808080;
    *(uint64_u *)&local_1268[1304] = 0x8080808080808080;
    *(uint64_u *)&local_1268[1440] = 0x8080808080808080;
    *(uint64_u *)&local_1268[1448] = 0x8080808080808080;
    *(uint64_u *)&local_1268[1584] = 0x8080808080808080;
    *(uint64_u *)&local_1268[1592] = 0x8080808080808080;
    *(uint64_u *)&local_1268[1728] = 0x8080808080808080;
    *(uint64_u *)&local_1268[1736] = 0x8080808080808080;
    *(uint64_u *)&local_1268[1872] = 0x8080808080808080;
    *(uint64_u *)&local_1268[1880] = 0x8080808080808080;
    *(uint64_u *)&local_1268[2016] = 0x8080808080808080;
    *(uint64_u *)&local_1268[2024] = 0x8080808080808080;
    *(uint64_u *)&local_1268[2160] = 0x8080808080808080;
    *(uint64_u *)&local_1268[2168] = 0x8080808080808080;
    *(uint64_u *)&local_1268[2304] = 0x8080808080808080;
    *(uint64_u *)&local_1268[2312] = 0x8080808080808080;
    *(uint64_u *)&local_1268[2448] = 0x8080808080808080;
    *(uint64_u *)&local_1268[2456] = 0x8080808080808080;
    *(uint64_u *)&local_1268[2592] = 0x8080808080808080;
    *(uint64_u *)&local_1268[2600] = 0x8080808080808080;
    *(uint64_u *)&local_1268[2736] = 0x8080808080808080;
    *(uint64_u *)&local_1268[2744] = 0x8080808080808080;
    *(uint64_u *)&local_1268[2880] = 0x8080808080808080;
    *(uint64_u *)&local_1268[2888] = 0x8080808080808080;
    *(uint64_u *)&local_1268[3024] = 0x8080808080808080;
    *(uint64_u *)&local_1268[3032] = 0x8080808080808080;
    *(uint64_u *)&local_1268[3168] = 0x8080808080808080;
    *(uint64_u *)&local_1268[3176] = 0x8080808080808080;
    *(uint64_u *)&local_1268[3312] = 0x8080808080808080;
    *(uint64_u *)&local_1268[3320] = 0x8080808080808080;
    *(uint64_u *)&local_1268[3456] = 0x8080808080808080;
    *(uint64_u *)&local_1268[3464] = 0x8080808080808080;
    *(uint64_u *)&local_1268[3600] = 0x8080808080808080;
    *(uint64_u *)&local_1268[3608] = 0x8080808080808080;
    *(uint64_u *)&local_1268[3744] = 0x8080808080808080;
    *(uint64_u *)&local_1268[3752] = 0x8080808080808080;
    *(uint64_u *)&local_1268[3888] = 0x8080808080808080;
    *(uint64_u *)&local_1268[3896] = 0x8080808080808080;
    *(uint64_u *)&local_1268[4032] = 0x8080808080808080;
    *(uint64_u *)&local_1268[4040] = 0x8080808080808080;
    *(uint64_u *)&local_1268[4176] = 0x8080808080808080;
    *(uint64_u *)&local_1268[4184] = 0x8080808080808080;
    *(uint64_u *)&local_1268[4320] = 0x8080808080808080;
    *(uint64_u *)&local_1268[4328] = 0x8080808080808080;
    *(uint64_u *)&local_1268[4464] = 0x8080808080808080;
    *(uint64_u *)&local_1268[4472] = 0x8080808080808080;
    v98 = v96 << 4;
    if (v98 == 0) {
        v99 = 0;
        v100 = *(ptr_u *)&local_1438[56];
        v101 = *(uint64_u *)&local_1438[88];
    } else {
        v100 = *(ptr_u *)&local_1438[56];
        v101 = *(uint64_u *)&local_1438[88];
        v99 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v97 + (uint64_t)(v99 >> 4) * 400 + (v99 & 0xf)))) break;
            v102 = v99 + 1;
            if (v98 == v102) {
                v99 = v98;
                break;
            }
            v99 = v102;
        }
    }
    v103 = (uint64_t)(v96 & 0xfffffff) * 400;
    v104 = (uint64_t)(v99 >> 4) * 400 + (v99 & 0xf) * 24;
    if (v104 != v103) {
        *(ptr_u *)&local_1438[80] = v97;
        *(uint32_u *)&local_1438[116] = v98;
        *(uint64_u *)&local_1438[120] = v103 + 16;
        v105 = v104 + 16;
        do {
            v106 = *(uint32_u *)local_1288;
            if (v106 != 0) {
                v107 = *(ptr_u *)&local_1288[16];
                v108 = ((uint64_t)v106 << 4) + ((uint64_t)v106 << 7);
                v109 = 0;
                do {
                    v110 = v107 + v109;
                    if (!sub_overflow_s8(0, *(uint8_t *)v110)) {
                        *(uint8_t *)v110 = 128;
                    }
                    v111 = v110 + 1;
                    if (!sub_overflow_s8(0, *(uint8_t *)v111)) {
                        *(uint8_t *)v111 = 128;
                    }
                    v112 = v110 + 2;
                    if (!sub_overflow_s8(0, *(uint8_t *)v112)) {
                        *(uint8_t *)v112 = 128;
                    }
                    v113 = v110 + 3;
                    if (!sub_overflow_s8(0, *(uint8_t *)v113)) {
                        *(uint8_t *)v113 = 128;
                    }
                    v114 = v110 + 4;
                    if (!sub_overflow_s8(0, *(uint8_t *)v114)) {
                        *(uint8_t *)v114 = 128;
                    }
                    v115 = v110 + 5;
                    if (!sub_overflow_s8(0, *(uint8_t *)v115)) {
                        *(uint8_t *)v115 = 128;
                    }
                    v116 = v110 + 6;
                    if (!sub_overflow_s8(0, *(uint8_t *)v116)) {
                        *(uint8_t *)v116 = 128;
                    }
                    v117 = v110 + 7;
                    if (!sub_overflow_s8(0, *(uint8_t *)v117)) {
                        *(uint8_t *)v117 = 128;
                    }
                    v118 = v110 + 8;
                    if (!sub_overflow_s8(0, *(uint8_t *)v118)) {
                        *(uint8_t *)v118 = 128;
                    }
                    v119 = v110 + 9;
                    if (!sub_overflow_s8(0, *(uint8_t *)v119)) {
                        *(uint8_t *)v119 = 128;
                    }
                    v120 = v110 + 10;
                    if (!sub_overflow_s8(0, *(uint8_t *)v120)) {
                        *(uint8_t *)v120 = 128;
                    }
                    v121 = v110 + 11;
                    if (!sub_overflow_s8(0, *(uint8_t *)v121)) {
                        *(uint8_t *)v121 = 128;
                    }
                    v122 = v110 + 12;
                    if (!sub_overflow_s8(0, *(uint8_t *)v122)) {
                        *(uint8_t *)v122 = 128;
                    }
                    v123 = v110 + 13;
                    if (!sub_overflow_s8(0, *(uint8_t *)v123)) {
                        *(uint8_t *)v123 = 128;
                    }
                    v124 = v110 + 14;
                    if (!sub_overflow_s8(0, *(uint8_t *)v124)) {
                        *(uint8_t *)v124 = 128;
                    }
                    v125 = v110 + 15;
                    if (!sub_overflow_s8(0, *(uint8_t *)v125)) {
                        *(uint8_t *)v125 = 128;
                    }
                    v109 = v109 + 144;
                } while (v108 != v109);
            }
            *(uint32_u *)&local_1288[4] = 0;
            *(uint32_u *)&local_1438[104] = v99;
            v126 = *(uint32_u *)(v97 + v105);
            v127 = ((v126 >> 16) ^ v126) * 0x85ebca6b;
            v128 = ((v127 >> 13) ^ v127) * 0xc2b2ae35;
            v129 = (v128 >> 16) ^ v128;
            v130 = v129 >> 7;
            v131 = (uint8_t)v129 & 0x7f;
            for (;;) {
                v132 = *(uint32_u *)&g_14ab75f90;
                if (v132 != 0) {
                    v133 = *(ptr_u *)&g_14ab75f98;
                    v134 = v132 - 1;
                    v135 = v130 & v134;
                    for (;;) {
                        v136 = v133 + (uint64_t)v135 * 784;
                        v137 = *(uint128_t *)v136;
                        v138 = movemask8x16(v_eq8x16(v137, v_shuffle8x16((uint128_t)v131, (uint128_t)v131, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                        if (__builtin_expect(!!(v138 != 0), 0)) {
                            v139 = v136 + 16;
                            v140 = (uint16_t)v138;
                            for (;;) {
                                v141 = ctz32(v140);
                                if (__builtin_expect(!!(*(uint32_u *)(v139 + v141 * 48) == v126), 0)) {
                                    v142 = v132 << 4;
                                    v143 = v141 | (v135 << 4);
                                    if (__builtin_expect(!!(v143 == v142), 1)) {
                                        v144 = v142;
                                    } else {
                                        v145 = v143;
                                        do {
                                            if (!sub_overflow_s8(0, *(uint8_t *)(v133 + (uint64_t)(v145 >> 4) * 784 + (v145 & 0xf)))) {
                                                v144 = v145;
                                                goto L_b241;
                                            }
                                            v146 = v145 + 1;
                                            v145 = v146;
                                        } while (v142 != v145);
                                        v144 = v142;
                                    }
                                L_b241:
                                    v147 = v144 >> 4;
                                    v148 = v144 & 0xf;
                                    v97 = *(ptr_u *)&local_1438[80];
                                    goto break_b143;
                                }
                                v149 = (v140 - 1) & v140;
                                if (v149 == 0) {
                                    v97 = *(ptr_u *)&local_1438[80];
                                    break;
                                }
                                v140 = v149;
                            }
                        }
                        v150 = movemask8x16(v_select8x16(v137, v_neg8x16(v137), v137) & v_ne8x16(v137, 0));
                        if (v150 != 0) break;
                        v135 = (v135 + 1) & v134;
                    }
                    v151 = *(uint32_u *)&g_14ab75f94;
                    if (v151 == v132 * 1392 / 100) {
                        v152 = v151;
                        goto continue_b136;
                    }
                    v153 = ctz32(v150);
                    *(uint8_t *)(v136 + v153) = v131;
                    *(uint32_u *)&g_14ab75f94 = *(uint32_u *)&g_14ab75f94 + 1;
                    v154 = (v135 << 4) | v153;
                    v133 = *(ptr_u *)&g_14ab75f98;
                    v155 = *(uint32_u *)&g_14ab75f90 << 4;
                    if (v154 == v155) {
                        v156 = v154;
                    } else {
                        v156 = v154;
                        for (;;) {
                            if (!sub_overflow_s8(0, *(uint8_t *)(v133 + (uint64_t)(v156 >> 4) * 784 + (v156 & 0xf)))) break;
                            v157 = v156 + 1;
                            if (v155 == v157) {
                                v156 = v155;
                                break;
                            }
                            v156 = v157;
                        }
                    }
                    v158 = v156 & 0xf;
                    v147 = v156 >> 4;
                    v159 = v158 * 48 + (v147 * 784 + (uint64_t)v133);
                    *(uint32_u *)(v159 + 16) = v126;
                    *(v256_u *)(v159 + 24) = v256(0, 0, 0, 0);
                    *(uint8_t *)(v159 + 56) = 0;
                    v148 = v158;
                    break;
                }
                v152 = 0;
            continue_b136:
                sub_141fcbca0(v152 << 1);
            }
        break_b143:
            v160 = ((uint32_t)(v148 * 3) << 4) + (v147 * 784 + (uint64_t)v133);
            v161 = (void *)(v160 + 24);
            v162 = (void *)(v160 + 56);
            *(uint8_t *)v162 = 1;
            v163 = v97 + v105;
            v164 = v163 + 12;
            v165 = *(uint32_u *)v164;
            if (__builtin_expect(!!(*(uint32_u *)v161 >= v165), 0)) {
                v166 = v165;
            } else {
                v167 = (void *)sub_144d9c140(8, (uint64_t)v165 << 4);
                v168 = *(uint32_u *)(v160 + 28);
                if (v168 != 0) {
                    memcpy(v167, *(uint64_u *)(v160 + 32), (uint64_t)v168 << 4);
                }
                v169 = (void *)(v160 + 32);
                v170 = *(uint64_u *)v169;
                if (v170 != 0) {
                    sub_144d9c130(v170);
                }
                *(ptr_u *)v169 = v167;
                *(uint32_u *)v161 = v165;
                v166 = *(uint32_u *)v164;
            }
            if (v166 != 0) {
                v171 = *(uint32_u *)&local_1438[128];
                if (v171 == 0) {
                    *(uint8_t *)v162 = 0;
                } else {
                    v172 = *(ptr_u *)(v163 + 16);
                    v173 = v171;
                    v174 = ((uint64_t)v166 << 4) + (uint64_t)v172;
                    for (;;) {
                        if (v173 != 0) {
                            v175 = v172->f0x8_32;
                            v176 = v173 - 1;
                            v177 = ((v175 >> 16) ^ v175) * 0x85ebca6b;
                            v178 = ((v177 >> 13) ^ v177) * 0xc2b2ae35;
                            v179 = (v178 >> 16) ^ v178;
                            v180 = (uint8_t)v179 & 0x7f;
                            v181 = v179 >> 7;
                            for (;;) {
                                v182 = v181 & v176;
                                v183 = (uint64_t)local_13a8 + (uint64_t)v182 * 144;
                                v184 = *(uint128_t *)v183;
                                v185 = movemask8x16(v_eq8x16(v184, v_shuffle8x16(v180, v180, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                if (v185 != 0) {
                                    v186 = (uint16_t)v185;
                                    do {
                                        v187 = ctz32(v186);
                                        if (*(uint32_u *)(v183 + ((uint64_t)v187 << 3) + 16) != v175) goto continue_142bcf36c;
                                        v188 = (v182 << 4) | v187;
                                        if (v188 == -1) goto break_b177;
                                        v189 = v172->f0x0_32;
                                        v190 = *(uint32_u *)(*(uint64_u *)&g_147bdfa80 + ((uint64_t)(v189 % *(uint32_u *)&g_147bdfa88) << 2));
                                        if (v190 == -1) goto break_b177;
                                        v191 = (uint64_t)(v188 >> 4) * 144 + (uint64_t)local_13a8 + ((uint64_t)(v187 & 0xf) << 3) + 20;
                                        v192 = *(ptr_u *)&g_147bdfa70;
                                        v193 = v190;
                                        for (;;) {
                                            v194 = v192 + (uint64_t)v193 * 12;
                                            if (*(uint32_u *)v194 == v189) break;
                                            v195 = *(uint32_u *)(v194 + 8);
                                            if (v195 == -1) goto break_b177;
                                            v193 = v195;
                                        }
                                        v196 = *(uint32_u *)(v194 + 4);
                                        if (v196 == -1) goto break_b177;
                                        v197 = v196 & 0x3fffff;
                                        if (v197 == 0x3fffff) goto break_b177;
                                        v198 = *(ptr_u *)sub_14003b530(&g_147bdf9f0, ((*(uint32_u *)&g_147bdf9fc & 0x3f) << 22) | v197);
                                        if (v198 == NULL) goto break_b177;
                                        v199 = v198->f0x50_32;
                                        if (v199 == 0) goto break_b177;
                                        v200 = v172->f0x4_32;
                                        v201 = *(ptr_u *)(v198->f0x48_64 + ((uint64_t)(v200 % v199) << 3));
                                        for (;;) {
                                            if (v201 == NULL) goto break_b177;
                                            if (v201->f0x0_32 != v200) goto continue_142bcf464;
                                            v202 = (struct s_142bce680_35 *)v201->f0x8_64;
                                            if (v202 == NULL) goto break_b177;
                                            v203 = (void *)(v160 + 28);
                                            v204 = *(uint32_u *)v203;
                                            if (v204 != *(uint32_u *)v161) {
                                                v205 = v204;
                                                v206 = *(ptr_u *)(v160 + 32);
                                            } else {
                                                v207 = (v204 < 2 ? 1 : v204 >> 1) + v204;
                                                v206 = (void *)sub_144d9c140(8, (uint64_t)v207 << 4);
                                                v208 = *(uint32_u *)v203;
                                                if (__builtin_expect(!!(v208 != 0), 0)) {
                                                    v209 = *(ptr_u *)(v160 + 32);
                                                    *(uint64_u *)&local_1438[48] = v174;
                                                    memcpy(v206, v209, (uint64_t)v208 << 4);
                                                    v174 = *(uint64_u *)&local_1438[48];
                                                }
                                                v210 = (void *)(v160 + 32);
                                                v211 = *(uint64_u *)v210;
                                                if (__builtin_expect(!!(v211 != 0), 0)) {
                                                    *(uint64_u *)&local_1438[48] = v174;
                                                    sub_144d9c130(v211);
                                                    v174 = *(uint64_u *)&local_1438[48];
                                                }
                                                *(ptr_u *)v210 = v206;
                                                *(uint32_u *)v161 = v207;
                                                v205 = *(uint32_u *)v203;
                                                v97 = *(ptr_u *)&local_1438[80];
                                            }
                                            *(uint32_u *)v203 = v205 + 1;
                                            v212 = v206 + ((uint64_t)(uint32_t)v205 << 4);
                                            *(ptr_u *)v212 = v202;
                                            *(uint16_u *)(v212 + 8) = *(uint16_u *)v191;
                                            v213 = v172->f0xc_16;
                                            *(uint16_u *)(v212 + 10) = v213;
                                            v214 = (struct s_144da2980_0 *)v202->f0x20_64;
                                            *(ptr_u *)&local_1438[96] = v214;
                                            v215 = (uint32_t)((int16_t (*)(FD_ANYARGS))sub_14211cbc0)(v214, (uint8_t)v213);
                                            *(uint32_u *)&local_1438[44] = v215;
                                            if (v215 == 0) goto L_b178;
                                            *(uint64_u *)&local_1438[48] = v174;
                                            v216 = 0;
                                            do {
                                                v217 = *(ptr_u *)&local_1438[96];
                                                v218 = (uint32_t)sub_14211cbe0(v217, v216);
                                                v219 = sub_14211cc00(v217, v216);
                                                *(uint64_u *)&local_1438[64] = v218;
                                                v220 = ((uint64_t)v218 << 32) | (uint32_t)v219;
                                                v221 = ((v218 >> 1) ^ v220) * 0xff51afd7ed558ccd;
                                                v222 = ((v221 >> 33) ^ v221) * 0xc4ceb9fe1a85ec53;
                                                v223 = (v222 >> 33) ^ v222;
                                                v224 = v223 >> 7;
                                                v225 = (uint8_t)v223 & 0x7f;
                                                for (;;) {
                                                    v226 = *(uint32_u *)local_1288;
                                                    if (__builtin_expect(!!(v226 == 0), 0)) {
                                                        v227 = 0;
                                                    } else {
                                                        v228 = *(ptr_u *)&local_1288[16];
                                                        v229 = v226 - 1;
                                                        v230 = v229 & v224;
                                                        for (;;) {
                                                            v231 = v228 + (uint64_t)v230 * 144;
                                                            v232 = *(uint128_t *)v231;
                                                            v233 = movemask8x16(v_eq8x16(v232, v_shuffle8x16((uint128_t)v225, (uint128_t)v225, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                                            if (v233 != 0) {
                                                                v234 = (uint16_t)v233;
                                                                for (;;) {
                                                                    *(uint32_u *)&local_1438[76] = v234;
                                                                    if (*(uint64_u *)(v231 + ((uint64_t)ctz32(v234) << 3) + 16) == v220) goto break_b212;
                                                                    v235 = *(uint32_u *)&local_1438[76];
                                                                    v236 = (v235 - 1) & v235;
                                                                    if (v236 == 0) break;
                                                                    v234 = v236;
                                                                }
                                                            }
                                                            v237 = movemask8x16(v_select8x16(v232, v_neg8x16(v232), v232) & v_ne8x16(v232, 0));
                                                            if (v237 != 0) break;
                                                            v230 = (v230 + 1) & v229;
                                                        }
                                                        v238 = *(uint32_u *)&local_1288[4];
                                                        if (__builtin_expect(!!(v238 != v226 * 1392 / 100), 1)) {
                                                            v239 = ctz32(v237);
                                                            *(uint8_t *)(v231 + v239) = v225;
                                                            *(uint32_u *)&local_1288[4] = *(uint32_u *)&local_1288[4] + 1;
                                                            v240 = (v230 << 4) | v239;
                                                            v241 = *(ptr_u *)&local_1288[16];
                                                            v242 = *(uint32_u *)local_1288 << 4;
                                                            if (v240 == v242) {
                                                                v243 = v240;
                                                            } else {
                                                                v243 = v240;
                                                                for (;;) {
                                                                    if (!sub_overflow_s8(0, *(uint8_t *)(v241 + (uint64_t)(v243 >> 4) * 144 + (v243 & 0xf)))) break;
                                                                    v244 = v243 + 1;
                                                                    if (v242 == v244) {
                                                                        v243 = v242;
                                                                        break;
                                                                    }
                                                                    v243 = v244;
                                                                }
                                                            }
                                                            *(uint64_u *)(v241 + (uint64_t)(v243 >> 4) * 144 + ((uint64_t)(v243 & 0xf) << 3) + 16) = v220;
                                                            v245 = (void *)(v160 + 44);
                                                            v246 = *(uint32_u *)v245;
                                                            v247 = (void *)(v160 + 40);
                                                            if (v246 == *(uint32_u *)v247) {
                                                                v248 = (v246 < 2 ? 1 : v246 >> 1) + v246;
                                                                v249 = (void *)sub_144d9c140(4, ((uint64_t)v248 << 2) + ((uint64_t)v248 << 3));
                                                                v250 = *(uint32_u *)v245;
                                                                if (v250 != 0) {
                                                                    memcpy(v249, *(uint64_u *)(v160 + 48), ((uint64_t)v250 << 2) + ((uint64_t)v250 << 3));
                                                                }
                                                                v251 = (void *)(v160 + 48);
                                                                v252 = *(uint64_u *)v251;
                                                                if (v252 != 0) {
                                                                    sub_144d9c130(v252);
                                                                }
                                                                *(ptr_u *)v251 = v249;
                                                                *(uint32_u *)v247 = v248;
                                                                v253 = *(uint32_u *)v245;
                                                                v219 = (uint32_t)v219;
                                                            } else {
                                                                v253 = v246;
                                                                v249 = *(ptr_u *)(v160 + 48);
                                                            }
                                                            *(uint32_u *)v245 = v253 + 1;
                                                            v254 = v249 + (uint64_t)(uint32_t)v253 * 12;
                                                            if (v249 != NULL) {
                                                                *(uint64_u *)v254 = 0;
                                                                *(uint16_u *)(v254 + 8) = 7936;
                                                            }
                                                            *(uint32_u *)(v254 + 4) = v219;
                                                            v255 = *(uint64_u *)&local_1438[64];
                                                            if (__builtin_expect(!!(v255 == 0), 1)) {
                                                                *(uint8_t *)(v254 + 8) = 4;
                                                                *(uint32_u *)v254 = 0x2deefadd;
                                                                break;
                                                            }
                                                            v256 = v255 - 1;
                                                            if (v256 > 3) {
                                                                __trap("bp");
                                                            }
                                                            switch ((uint64_t)v256) {
                                                            case 0:
                                                                *(uint8_t *)(v254 + 8) = 2;
                                                                *(uint32_u *)v254 = 0xf791a95f;
                                                                goto break_b212;
                                                            case 1:
                                                                *(uint8_t *)(v254 + 8) = 2;
                                                                *(uint32_u *)v254 = 0;
                                                                goto break_b212;
                                                            case 2:
                                                                *(uint8_t *)(v254 + 8) = 0;
                                                                *(uint32_u *)v254 = 0x98e1750c;
                                                                goto break_b212;
                                                            case 3:
                                                                *(uint8_t *)(v254 + 8) = 2;
                                                                *(uint32_u *)v254 = 0x7aaa9f60;
                                                                goto break_b212;
                                                            default:
                                                                __unreachable();
                                                            }
                                                        }
                                                        v227 = v238;
                                                    }
                                                    *(uint32_u *)&local_1438[76] = v219;
                                                    sub_142bcfcb0(local_1288, v227 << 1);
                                                    v219 = *(uint32_u *)&local_1438[76];
                                                }
                                            break_b212:
                                                v97 = *(ptr_u *)&local_1438[80];
                                                v174 = *(uint64_u *)&local_1438[48];
                                                v257 = v216 + 1;
                                                v216 = v257;
                                            } while (v216 != *(uint32_u *)&local_1438[44]);
                                            goto L_b178;
                                        continue_142bcf464:
                                            v201 = (struct s_142bce680_34 *)v201->f0x10_64;
                                        }
                                    continue_142bcf36c:
                                        v258 = (v186 - 1) & v186;
                                        v186 = v258;
                                    } while (v186 != 0);
                                }
                                if (movemask8x16(v_select8x16(v184, v_neg8x16(v184), v184) & v_ne8x16(v184, 0)) != 0) break;
                                v181 = v182 + 1;
                            }
                        }
                    break_b177:
                        *(uint8_t *)v162 = 0;
                    L_b178:
                        v172 = (void *)v172 + 16;
                        if ((uint64_t)v172 == v174) break;
                        v173 = *(uint32_u *)&local_1438[128];
                    }
                }
            }
            v259 = *(uint32_u *)&local_1438[116];
            v260 = *(uint32_u *)&local_1438[104];
            v100 = *(ptr_u *)&local_1438[56];
            v101 = *(uint64_u *)&local_1438[88];
            v261 = *(uint64_u *)&local_1438[120];
            if (v260 == v259) {
                v262 = v259;
                goto continue_b232;
            }
            v262 = v260 + 1;
            for (;;) {
                v263 = v262 == v259;
                if (v262 >= v259) {
                    if (v263) break;
                } else if (!sub_overflow_s8(0, *(uint8_t *)(v97 + (uint64_t)(v262 >> 4) * 400 + (v262 & 0xf)))) goto continue_b232;
                v262 = v262 + 1;
            }
            v262 = v259;
        continue_b232:
            v105 = (uint64_t)(v262 >> 4) * 400 + (v262 & 0xf) * 24 + 16;
            v99 = v262;
        } while (v105 != v261);
        v264 = *(uint64_u *)&local_1288[16];
        v265 = *(uint32_u *)local_1288;
        if (v265 == 0) goto L_b278;
        v266 = (uint64_t)v265 * 144 + v264;
    } else {
        v264 = (uint64_t)local_1268;
        v266 = (uint64_t)&local_68;
    }
    do {
        if (!sub_overflow_s8(0, *(uint8_t *)v264)) {
            *(uint8_t *)v264 = 128;
        }
        v267 = v264 + 1;
        if (!sub_overflow_s8(0, *(uint8_t *)v267)) {
            *(uint8_t *)v267 = 128;
        }
        v268 = v264 + 2;
        if (!sub_overflow_s8(0, *(uint8_t *)v268)) {
            *(uint8_t *)v268 = 128;
        }
        v269 = v264 + 3;
        if (!sub_overflow_s8(0, *(uint8_t *)v269)) {
            *(uint8_t *)v269 = 128;
        }
        v270 = v264 + 4;
        if (!sub_overflow_s8(0, *(uint8_t *)v270)) {
            *(uint8_t *)v270 = 128;
        }
        v271 = v264 + 5;
        if (!sub_overflow_s8(0, *(uint8_t *)v271)) {
            *(uint8_t *)v271 = 128;
        }
        v272 = v264 + 6;
        if (!sub_overflow_s8(0, *(uint8_t *)v272)) {
            *(uint8_t *)v272 = 128;
        }
        v273 = v264 + 7;
        if (!sub_overflow_s8(0, *(uint8_t *)v273)) {
            *(uint8_t *)v273 = 128;
        }
        v274 = v264 + 8;
        if (!sub_overflow_s8(0, *(uint8_t *)v274)) {
            *(uint8_t *)v274 = 128;
        }
        v275 = v264 + 9;
        if (!sub_overflow_s8(0, *(uint8_t *)v275)) {
            *(uint8_t *)v275 = 128;
        }
        v276 = v264 + 10;
        if (!sub_overflow_s8(0, *(uint8_t *)v276)) {
            *(uint8_t *)v276 = 128;
        }
        v277 = v264 + 11;
        if (!sub_overflow_s8(0, *(uint8_t *)v277)) {
            *(uint8_t *)v277 = 128;
        }
        v278 = v264 + 12;
        if (!sub_overflow_s8(0, *(uint8_t *)v278)) {
            *(uint8_t *)v278 = 128;
        }
        v279 = v264 + 13;
        if (!sub_overflow_s8(0, *(uint8_t *)v279)) {
            *(uint8_t *)v279 = 128;
        }
        v280 = v264 + 14;
        if (!sub_overflow_s8(0, *(uint8_t *)v280)) {
            *(uint8_t *)v280 = 128;
        }
        v281 = v264 + 15;
        if (!sub_overflow_s8(0, *(uint8_t *)v281)) {
            *(uint8_t *)v281 = 128;
        }
        v264 = v264 + 144;
    } while (v264 != v266);
    v264 = *(uint64_u *)&local_1288[16];
L_b278:
    *(uint32_u *)&local_1288[4] = 0;
    if (__builtin_expect(!!((uint64_t)local_1268 != v264 && v264 != 0), 1)) {
        sub_144d9c130(v264);
        v100 = *(ptr_u *)&local_1438[56];
    }
    v282 = *(uint32_u *)&local_1438[128];
    if (__builtin_expect(!!(v282 != 0), 0)) {
        v283 = ((uint64_t)v282 << 4) + ((uint64_t)v282 << 7);
        v284 = 0;
        do {
            v285 = (uint64_t)local_1438 + v284;
            v286 = v285 + 144;
            if (!sub_overflow_s8(0, *(uint8_t *)v286)) {
                *(uint8_t *)v286 = 128;
            }
            v287 = v285 + 145;
            if (!sub_overflow_s8(0, *(uint8_t *)v287)) {
                *(uint8_t *)v287 = 128;
            }
            v288 = v285 + 146;
            if (!sub_overflow_s8(0, *(uint8_t *)v288)) {
                *(uint8_t *)v288 = 128;
            }
            v289 = v285 + 147;
            if (!sub_overflow_s8(0, *(uint8_t *)v289)) {
                *(uint8_t *)v289 = 128;
            }
            v290 = v285 + 148;
            if (!sub_overflow_s8(0, *(uint8_t *)v290)) {
                *(uint8_t *)v290 = 128;
            }
            v291 = v285 + 149;
            if (!sub_overflow_s8(0, *(uint8_t *)v291)) {
                *(uint8_t *)v291 = 128;
            }
            v292 = v285 + 150;
            if (!sub_overflow_s8(0, *(uint8_t *)v292)) {
                *(uint8_t *)v292 = 128;
            }
            v293 = v285 + 151;
            if (!sub_overflow_s8(0, *(uint8_t *)v293)) {
                *(uint8_t *)v293 = 128;
            }
            v294 = v285 + 152;
            if (!sub_overflow_s8(0, *(uint8_t *)v294)) {
                *(uint8_t *)v294 = 128;
            }
            v295 = v285 + 153;
            if (!sub_overflow_s8(0, *(uint8_t *)v295)) {
                *(uint8_t *)v295 = 128;
            }
            v296 = v285 + 154;
            if (!sub_overflow_s8(0, *(uint8_t *)v296)) {
                *(uint8_t *)v296 = 128;
            }
            v297 = v285 + 155;
            if (!sub_overflow_s8(0, *(uint8_t *)v297)) {
                *(uint8_t *)v297 = 128;
            }
            v298 = v285 + 156;
            if (!sub_overflow_s8(0, *(uint8_t *)v298)) {
                *(uint8_t *)v298 = 128;
            }
            v299 = v285 + 157;
            if (!sub_overflow_s8(0, *(uint8_t *)v299)) {
                *(uint8_t *)v299 = 128;
            }
            v300 = v285 + 158;
            if (!sub_overflow_s8(0, *(uint8_t *)v300)) {
                *(uint8_t *)v300 = 128;
            }
            v301 = v285 + 159;
            if (!sub_overflow_s8(0, *(uint8_t *)v301)) {
                *(uint8_t *)v301 = 128;
            }
            v284 = v284 + 144;
        } while (v283 != v284);
    }
    if (v101 != 0) {
        v302 = v101;
        v303 = (v302 << 4) + (v302 << 6);
        v304 = 0;
        do {
            v305 = v100 + v304;
            if (!sub_overflow_s8(0, *(uint8_t *)v305)) {
                *(uint8_t *)v305 = 128;
            }
            v306 = v305 + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v306)) {
                *(uint8_t *)v306 = 128;
            }
            v307 = v305 + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v307)) {
                *(uint8_t *)v307 = 128;
            }
            v308 = v305 + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v308)) {
                *(uint8_t *)v308 = 128;
            }
            v309 = v305 + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v309)) {
                *(uint8_t *)v309 = 128;
            }
            v310 = v305 + 5;
            if (__builtin_expect(!!(!sub_overflow_s8(0, *(uint8_t *)v310)), 0)) {
                *(uint8_t *)v310 = 128;
            }
            v311 = v305 + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v311)) {
                *(uint8_t *)v311 = 128;
            }
            v312 = v305 + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v312)) {
                *(uint8_t *)v312 = 128;
            }
            v313 = v305 + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v313)) {
                *(uint8_t *)v313 = 128;
            }
            v314 = v305 + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v314)) {
                *(uint8_t *)v314 = 128;
            }
            v315 = v305 + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v315)) {
                *(uint8_t *)v315 = 128;
            }
            v316 = v305 + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v316)) {
                *(uint8_t *)v316 = 128;
            }
            v317 = v305 + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v317)) {
                *(uint8_t *)v317 = 128;
            }
            v318 = v305 + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v318)) {
                *(uint8_t *)v318 = 128;
            }
            v319 = v305 + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v319)) {
                *(uint8_t *)v319 = 128;
            }
            v320 = v305 + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v320)) {
                *(uint8_t *)v320 = 128;
            }
            v304 = v304 + 80;
        } while (v303 != v304);
    }
    if (v100 != NULL) {
        sub_144d9c130(v100);
    }
    return;
}

void sub_142bcfcb0(struct s_142bcfcb0_0 *a1, uint32_t a2)
{
    uint32_t v1, v20, v24, v28;
    void *v2, *v11, *v15, *v17, *v22, *v26;
    uint64_t v3, v4, v5, v6, v7, v8, v9, v10, v12, v13, v14, v16, v18, v19, v21, v23, v25, v29;
    uint128_t v27;

    v1 = a1->f0x0_32;
    v2 = (void *)a1->f0x10_64;
    v3 = (uint64_t)v1 * 144;
    v4 = mulhi_u64((uint64_t)(a2 > 16 ? a2 : 16) * 100 + 86, 0x2f149902f149903) - 1;
    v5 = (v4 >> 1) | v4;
    v6 = (v5 >> 2) | v5;
    v7 = (v6 >> 4) | v6;
    v8 = (v7 >> 8) | v7;
    v9 = (v8 >> 16) | v8;
    v10 = v9 + 1;
    if (v9 < 527) {
        v11 = (void *)a1 + 32;
    } else {
        v11 = (void *)sub_144d9c140(16, (v10 & 0xfffffffffffffff0) * 9);
    }
    a1->f0x10_64 = (uint64_t)v11;
    a1->f0x0_32 = (uint32_t)(v10 >> 4);
    v12 = v3 + (uint64_t)v2;
    v13 = (v10 & 0xfffffffffffffff0) * 9;
    v14 = 0;
    do {
        *(uint64_u *)(v11 + v14) = 0x8080808080808080;
        *(uint64_u *)(v11 + v14 + 8) = 0x8080808080808080;
        v14 = v14 + 144;
    } while (v13 != v14);
    if (v1 == 0) {
        if (__builtin_expect(!!(((v2 == NULL) | ((uint64_t)a1 + 32 == (uint64_t)v2)) == 0), 1)) {
            sub_144d9c130(v2); return;
        }
        return;
    }
    v15 = v2;
    do {
        v16 = 0;
        do {
            v17 = v15 + v16;
            if (sub_overflow_s8(0, *(uint8_t *)v17)) goto continue_b13;
            v18 = (uint64_t)v15 + (v16 << 3) + 16;
            v19 = *(uint64_u *)v18;
            v20 = a1->f0x0_32 - 1;
            v22 = (void *)a1->f0x10_64;
            v21 = ((v19 >> 33) ^ v19) * 0xff51afd7ed558ccd;
            v23 = ((v21 >> 33) ^ v21) * 0xc4ceb9fe1a85ec53;
            v24 = (v23 >> 33) ^ v23;
            v25 = (v24 >> 7) & v20;
            for (;;) {
                v26 = v22 + v25 * 144;
                v27 = *(uint128_t *)v26;
                v28 = movemask8x16(v_select8x16(v27, v_neg8x16(v27), v27) & v_ne8x16(v27, 0));
                if (v28 != 0) break;
                v25 = ((uint32_t)v25 + 1) & v20;
            }
            v29 = ctz32(v28);
            *(uint8_t *)(v26 + v29) = (uint8_t)v24 & 0x7f;
            *(uint64_u *)(v26 + (v29 << 3) + 16) = *(uint64_u *)v18;
            *(uint8_t *)v17 = 128;
        continue_b13:
            v16 = v16 + 1;
        } while (v16 != 16);
        v15 = v15 + 144;
    } while ((uint64_t)v15 != v12);
    if (((v2 == NULL) | ((uint64_t)a1 + 32 == (uint64_t)v2)) == 0) {
        sub_144d9c130(v2); return;
    }
    return;
}

void *sub_142bcfe90(uint32_t a1)
{
    uint32_t v1, v2, v4, v6, v7, v10, v12, v13, v15;
    void *v3, *v8, *v11;
    uint128_t v5, v9;
    bool v14;

    v1 = *(uint32_u *)&g_14ab75f80;
    if (v1 == 0) {
        v2 = 0xffffffff;
        v3 = *(ptr_u *)&g_14ab75f88;
    } else {
        v3 = *(ptr_u *)&g_14ab75f88;
        v4 = v1 - 1;
        v5 = (uint8_t)a1 & 0x7f;
        v6 = a1 >> 7;
        for (;;) {
            v7 = v6 & v4;
            v8 = v3 + (uint64_t)v7 * 400;
            v9 = *(uint128_t *)v8;
            v10 = movemask8x16(v_eq8x16(v9, v_shuffle8x16(v5, v5, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v10 != 0) {
                v11 = v8 + 16;
                v12 = (uint16_t)v10;
                do {
                    v13 = ctz32(v12);
                    if (*(uint32_u *)(v11 + (uint64_t)v13 * 24) == a1) {
                        v2 = v13 | (v7 << 4);
                        v14 = v2 == -1;
                        return (void *)(v14 ? 0 : (v14 ? 0 : (uint64_t)(v2 >> 4) * 400 + (uint64_t)v3 + (uint64_t)(v2 & 0xf) * 24 + 16) + 8);
                    }
                    v15 = (v12 - 1) & v12;
                    v12 = v15;
                } while (v12 != 0);
            }
            if (movemask8x16(v_select8x16(v9, v_neg8x16(v9), v9) & v_ne8x16(v9, 0)) != 0) {
                v2 = 0xffffffff;
                break;
            }
            v6 = v7 + 1;
        }
    }
    v14 = v2 == -1;
    return (void *)(v14 ? 0 : (v14 ? 0 : (uint64_t)(v2 >> 4) * 400 + (uint64_t)v3 + (uint64_t)(v2 & 0xf) * 24 + 16) + 8);
}

void sub_142bcff70(uint32_t a1, struct s_142bcff70_1 *a2)
{
    struct s_142bcff70_32 *v1;
    uint32_t v2, v5, v7, v8, v9, v11, v13, v14, v15;
    void *v3, *v6, *v10, *v12, *v16;
    uint64_t v4;

    v1 = (struct s_142bcff70_32 *)sub_142bcfe90(a1);
    if (v1 == NULL) {
        return;
    }
    v2 = v1->f0x4_32;
    if (v2 == 0) {
        return;
    }
    v3 = (void *)v1->f0x8_64;
    v4 = ((uint64_t)v2 << 4) + (uint64_t)v3;
    v6 = *(ptr_u *)&g_147bdfa80;
    v5 = *(uint32_u *)&g_147bdfa88;
    do {
        v7 = *(uint32_u *)v3;
        v8 = *(uint32_u *)(v6 + ((uint64_t)(v7 % v5) << 2));
        if (v8 == -1) {
            v9 = 0x3fffff;
        } else {
            v10 = *(ptr_u *)&g_147bdfa70;
            v11 = v8;
            for (;;) {
                v12 = v10 + (uint64_t)v11 * 12;
                if (*(uint32_u *)v12 == v7) break;
                v13 = *(uint32_u *)(v12 + 8);
                if (v13 == -1) {
                    v9 = 0x3fffff;
                    goto L_b10;
                }
                v11 = v13;
            }
            v14 = *(uint32_u *)(v12 + 4);
            if (v14 == -1) {
                v9 = 0x3fffff;
            } else {
                v9 = ((*(uint32_u *)&g_147bdf9fc & 0x3f) << 22) | (v14 & 0x3fffff);
            }
        }
    L_b10:
        if ((uint8_t)sub_1455b5680(v9) != 0) {
            v16 = (void *)a2->f0x8_64;
            v15 = a2->f0x4_32;
            a2->f0x4_32 = v15 + 1;
            *(uint32_u *)(v16 + ((uint64_t)v15 << 2)) = v9;
            v6 = *(ptr_u *)&g_147bdfa80;
            v5 = *(uint32_u *)&g_147bdfa88;
        }
        v3 = v3 + 16;
    } while ((uint64_t)v3 != v4);
    return;
}
