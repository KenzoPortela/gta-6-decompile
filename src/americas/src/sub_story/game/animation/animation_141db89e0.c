#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_141db89e0.h"
#include "americas/src/sub_story/game/network/network_140004850.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/stats/stats_14003aff0.h"
#include "americas/src/sub_story/game/audio/audio_140058f30.h"
#include "americas/src/sub_story/game/task/ai_1400607c0.h"
#include "americas/src/sub_story/game/task/ai_1401338a0.h"
#include "americas/src/sub_story/game/renderer/renderer_14015dbd0.h"
#include "americas/src/sub_story/game/streaming/streaming_1401bd1f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/vfx/vfx_14041bc50.h"
#include "americas/src/sub_story/game/renderer/renderer_1404a0870.h"
#include "americas/src/sub_story/game/animation/animation_1404a22b0.h"
#include "americas/src/sub_story/game/animation/animation_14086c3a0.h"
#include "americas/src/sub_story/game/frontend/frontend_140dafa90.h"
#include "americas/src/sub_story/game/system/system_140f698a0.h"
#include "americas/src/sub_story/game/animation/animation_1410e9dd0.h"
#include "americas/src/sub_story/game/camera/camera_141231740.h"
#include "americas/src/sub_story/game/scene/scene_141323bf0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14179c3c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1417ac820.h"
#include "americas/src/sub_story/game/network/network_141a5dbf0.h"
#include "americas/src/sub_story/game/vfx/vfx_141af15b0.h"
#include "americas/src/sub_story/game/animation/animation_141d59910.h"
#include "americas/src/sub_story/game/animation/animation_14205df30.h"
#include "americas/src/sub_story/game/animation/animation_14205feb0.h"
#include "americas/src/sub_story/game/animation/animation_14205fff0.h"
#include "americas/src/sub_story/game/animation/animation_142060690.h"
#include "americas/src/sub_story/game/animation/animation_1420607a0.h"
#include "americas/src/sub_story/game/animation/animation_1420608d0.h"
#include "americas/src/sub_story/game/animation/animation_142060ca0.h"
#include "americas/src/sub_story/game/script/script_143102ac0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/system/system_144dec770.h"
#include "americas/src/sub_story/game/animation/animation_145024900.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"
#include "americas/src/sub_story/game/renderer/renderer_145829080.h"
#include "americas/src/sub_story/game/animation/animation_145b2d340.h"
#include "americas/src/sub_story/game/animation/animation_145d2d520.h"

void sub_141db89e0(void)
{
    struct s_141db89e0_32 *v1;
    uint32_t v2, v4, v9, v12, v13, v16, v20, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33,
        v36, v39, v44, v45, v47, v50, v56, v59, v60, v63, v65, v71, v74, v77, v78, v80, v83, v85, v86,
        v87, v88, v89, v90, v91, v92, v93, v94, v95, v96, v97, v98, v99, v101, v104, v110, v113, v114,
        v118, v120, v122, v126, v128, v129, v130, v131, v135, v137, v139, v141, v143, v144, v147, v149,
        v150, v151, v152, v153, v155, v158, v161, v166, v167, v169, v172, v178, v181, v182, v185, v187,
        v193, v196, v198, v200, v202, v203, v206, v208, v209, v210, v211, v212, v213, v214, v215, v216,
        v217, v218, v219, v220, v221, v222, v224, v232, v235, v236, v240, v242, v243, v245, v246, v249,
        v251, v252, v253, v254, v258, v260, v262, v264, v266, v267, v270, v272, v273, v274, v275, v276;
    uint64_t v3, v7, v10, v34, v38, v40, v41, v49, v51, v52, v54, v57, v62, v67, v70, v100, v102, v105,
        v106, v108, v111, v116, v123, v134, v154, v156, v160, v162, v163, v171, v173, v174, v176, v179,
        v184, v189, v192, v223, v225, v227, v228, v230, v233, v238, v257, v277;
    struct s_141db89e0_33 *v5;
    void *v6, *v11, *v14, *v15, *v17, *v21, *v37, *v43, *v46, *v48, *v55, *v58, *v61, *v64, *v66, *v68,
        *v69, *v72, *v79, *v81, *v84, *v103, *v109, *v112, *v115, *v117, *v119, *v121, *v124, *v127, *v132,
        *v133, *v136, *v145, *v148, *v159, *v165, *v168, *v170, *v177, *v180, *v183, *v186, *v188, *v190,
        *v191, *v194, *v201, *v204, *v207, *v226, *v231, *v234, *v237, *v239, *v241, *v244, *v247, *v250,
        *v255, *v256, *v259, *v268, *v271;
    struct s_141db89e0_34 *v8;
    uint16_t v18, v19;
    struct s_141db89e0_35 *v35;
    struct s_141db89e0_36 *v42;
    struct s_141db89e0_37 *v53;
    struct s_141db89e0_38 *v73;
    uint8_t v75, v140, v197, v263;
    uint128_t v76, v82, v125, v142, v146, v199, v205, v248, v265, v269;
    struct s_141db89e0_39 *v107;
    bool v138, v261;
    struct s_141db89e0_40 *v157;
    struct s_141db89e0_41 *v164;
    struct s_141db89e0_42 *v175;
    struct s_141db89e0_43 *v195;
    struct s_141db89e0_44 *v229;
    uint8_t local_3118[32];
    uint8_t local_30f8[16];
    uint8_t local_30e8[17];
    uint8_t local_30c4[52];
    uint32_t local_308c;
    uint8_t local_3088[8];
    uint8_t local_2880[2184];
    uint8_t local_1ff8[3984];

    __chkstk();
    v1 = *(ptr_u *)&g_14abcd238;
    sub_1401bd1f0(local_1ff8, 0, 0);
    *(uint64_u *)&local_1ff8[29] = 0;
    *(uint64_u *)&local_1ff8[24] = 0;
    *(uint32_u *)&local_1ff8[37] = 1;
    *(uint8_t *)&local_1ff8[41] = 1;
    *(uint64_u *)&local_1ff8[44] = 0;
    *(uint64_u *)&local_1ff8[56] = 0;
    *(v256_u *)&local_2880[2056] = v256(0, 0, 0, 0);
    *(v256_u *)&local_2880[2088] = v256(0, 0, 0, 0);
    *(v256_u *)&local_2880[2120] = v256(0, 0, 0, 0);
    *(v256_u *)&local_2880[2152] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1ff8[16] = 0xffffffff000002a6;
    v2 = v1->f0x4_32 + 1;
    v3 = 0xffffffffffffff40;
    for (;;) {
        v4 = v2 - 1;
        if (v2 == 1) {
            v5 = (void *)v1 + 96;
            break;
        }
        v6 = (void *)v1->f0x8_64;
        v7 = v3 + 192;
        if (*(uint32_u *)(v6 + v3 + 336) == 678) {
            v5 = v6 + v7;
            break;
        }
        v2 = v4;
        v3 = v7;
    }
    sub_1403c9020(local_1ff8);
    if (v5->f0x94_32 != -1) {
        sub_145b2d340(v5);
    }
    sub_1458291a0(&g_148fef118);
    sub_1458291a0(&g_148fef178);
    v8 = *(ptr_u *)&g_14a4b9c40;
    *(uint64_u *)local_2880 = 256;
    *(uint64_u *)&local_2880[2056] = 512;
    *(uint64_u *)local_3088 = 256;
    *(uint64_u *)&local_1ff8[3976] = 512;
    v9 = v8->f0xc_32;
    if (v9 == 0) {
        v10 = 0;
    } else {
        v11 = (void *)v8->f0x28_64;
        v12 = v8->f0x30_32;
        v10 = 0;
        for (;;) {
            if ((~*(uint32_u *)(v11 + ((uint64_t)((uint32_t)v10 & 0x1ffff) << 2)) & v12) == 0) break;
            v13 = (uint32_t)v10 + 1;
            if (v9 == v13) goto L_b139;
            v10 = v13;
        }
    }
    if ((uint32_t)v10 != v9) {
        do {
            v14 = (void *)(v8->f0x0_64 + v8->f0x8_32 * (uint32_t)v10);
            v15 = v14 + 96;
            if ((uint8_t)sub_1404a22b0(*(uint64_u *)v15) != 0) {
                if ((uint8_t)sub_14205feb0(v14) == 0) {
                    if ((uint8_t)sub_14179c3c0(*(uint64_u *)v15) == 0) goto L_141db8ba8;
                }
                v16 = *(uint32_u *)&local_2880[4];
                *(uint32_u *)&local_2880[4] = v16 + 1;
                *(ptr_u *)(local_3118 + ((uint64_t)v16 << 3) + 2208) = v14;
            L_141db8ba8:
                v17 = v14 + 968;
                v18 = *(uint16_u *)v17;
                if ((uint8_t)sub_14205df30(v18) == 0) {
                    v19 = v18;
                } else {
                    v20 = *(uint32_u *)&local_2880[2060];
                    *(uint32_u *)&local_2880[2060] = v20 + 1;
                    *(ptr_u *)(local_3118 + ((uint64_t)v20 << 3) + 4264) = v14;
                    v21 = v14 + 92;
                    v22 = *(uint32_u *)v21;
                    *(uint32_u *)local_30f8 = v22;
                    sub_145024900(&g_148fef118, local_30e8, local_30f8);
                    if (*(uint8_t *)&local_30e8[16] == 1) {
                        v23 = *(uint32_u *)&local_30e8[12];
                        *(uint32_u *)((uint64_t)(v23 >> 4) * 80 + *(uint64_u *)local_30e8 + ((uint64_t)(v23 & 0xf) << 2) + 16) = v22;
                    }
                    sub_144deca10(&local_308c, *(uint32_u *)v21);
                    sub_140058f30(&g_14a1f0f80, local_308c);
                    v19 = *(uint16_u *)v17;
                }
                if ((uint8_t)sub_142060690(v19) == 0) {
                    if ((uint8_t)sub_1417ac820(*(uint64_u *)v15) == 0) goto L_141db8c73;
                }
                v24 = *(uint32_u *)&local_3088[4];
                *(uint32_u *)&local_3088[4] = v24 + 1;
                *(ptr_u *)(local_3118 + ((uint64_t)v24 << 3) + 152) = v14;
            L_141db8c73:
                if ((uint8_t)sub_1420608d0(*(uint16_u *)v17) != 0) {
                    v25 = *(uint32_u *)&local_1ff8[3980];
                    *(uint32_u *)&local_1ff8[3980] = v25 + 1;
                    *(ptr_u *)(local_3118 + ((uint64_t)v25 << 3) + 8368) = v14;
                    v26 = *(uint32_u *)(v14 + 92);
                    *(uint32_u *)local_30f8 = v26;
                    sub_145024900(&g_148fef178, local_30e8, local_30f8);
                    if (*(uint8_t *)&local_30e8[16] == 1) {
                        v27 = *(uint32_u *)&local_30e8[12];
                        *(uint32_u *)((uint64_t)(v27 >> 4) * 80 + *(uint64_u *)local_30e8 + ((uint64_t)(v27 & 0xf) << 2) + 16) = v26;
                    }
                }
            }
            v28 = v8->f0xc_32;
            v29 = v10 + 1;
            v30 = v28 > v29 ? v28 : v29;
            v31 = v30 - 1;
            for (;;) {
                if (v31 == (uint32_t)v10) {
                    v10 = v30;
                    break;
                }
                v32 = (uint32_t)v10 + 1;
                if ((~*(uint32_u *)(v8->f0x28_64 + ((uint64_t)(v32 & 0x1ffff) << 2)) & v8->f0x30_32) == 0) {
                    v10 = v32;
                    break;
                }
                v10 = v32;
            }
        } while ((uint32_t)v10 != v9);
        v33 = *(uint32_u *)&local_2880[4];
        if (v33 != 0) {
            *(ptr_u *)&local_30c4[28] = (void *)local_3118 + ((uint64_t)v33 << 3) + 2200;
            v34 = (uint64_t)local_2880;
            do {
                v35 = *(ptr_u *)(v34 + 8);
                *(uint64_u *)&local_30c4[36] = v34;
                sub_144deca10(local_30f8, v35->f0x5c_32);
                sub_141d59910(&g_14a1f2290, local_30e8, local_30f8);
                v36 = *(uint32_u *)&local_30e8[12];
                v37 = *(ptr_u *)local_30e8;
                v38 = v36 >> 4;
                v39 = (uint64_t)(v36 & 0xf) * 3;
                if (*(uint8_t *)&local_30e8[16] == 1) {
                    v40 = (v39 << 4) + (v38 * 784 + (uint64_t)v37);
                    *(uint32_u *)(v40 + 16) = *(uint32_u *)local_30f8;
                    *(v256_u *)(v40 + 24) = v256(0, 0, 0, 0);
                    *(uint8_t *)(v40 + 56) = 0;
                }
                v41 = (v39 << 4) + ((uint64_t)v37 + v38 * 784);
                v42 = (struct s_141db89e0_36 *)(v41 + 24);
                v43 = (void *)(v41 + 40);
                v44 = *(uint32_u *)v43;
                if (v44 > 49) {
                    v45 = v44;
                } else {
                    v46 = (void *)sub_144d9c140(4, 400);
                    v47 = *(uint32_u *)(v41 + 44);
                    if (v47 != 0) {
                        memcpy(v46, *(uint64_u *)(v41 + 48), (uint64_t)v47 << 3);
                    }
                    v48 = (void *)(v41 + 48);
                    v49 = *(uint64_u *)v48;
                    if (v49 != 0) {
                        sub_144d9c130(v49);
                    }
                    *(ptr_u *)v48 = v46;
                    *(uint32_u *)v43 = 50;
                    v45 = 50;
                }
                v50 = *(uint32_u *)&local_2880[2060];
                if (v50 != 0) {
                    v51 = (uint64_t)v50 << 3;
                    v52 = 0;
                    do {
                        v53 = *(ptr_u *)(local_3118 + v52 + 4264);
                        sub_144deca10(local_30e8, v53->f0x5c_32);
                        if ((uint8_t)sub_14205fff0(v35, v53) == 0) goto continue_b56;
                        v54 = *(uint32_u *)local_30e8;
                        v55 = (void *)(v41 + 44);
                        v56 = *(uint32_u *)v55;
                        if (v56 != *(uint32_u *)v43) {
                            v57 = v56;
                            v58 = *(ptr_u *)(v41 + 48);
                        } else {
                            v59 = (v56 < 2 ? 1 : v56 >> 1) + v56;
                            v58 = (void *)sub_144d9c140(4, (uint64_t)v59 << 3);
                            v60 = *(uint32_u *)v55;
                            if (v60 != 0) {
                                memcpy(v58, *(uint64_u *)(v41 + 48), (uint64_t)v60 << 3);
                            }
                            v61 = (void *)(v41 + 48);
                            v62 = *(uint64_u *)v61;
                            if (v62 != 0) {
                                sub_144d9c130(v62);
                            }
                            *(ptr_u *)v61 = v58;
                            *(uint32_u *)v43 = v59;
                            v57 = *(uint32_u *)v55;
                        }
                        *(uint32_u *)v55 = v57 + 1;
                        *(uint64_u *)(v58 + ((uint64_t)(uint32_t)v57 << 3)) = v54;
                    continue_b56:
                        v52 = v52 + 8;
                    } while (v51 != v52);
                    v63 = *(uint32_u *)v43;
                    if (v63 == 0) goto L_b67;
                    v45 = v63;
                }
                v64 = (void *)(v41 + 44);
                v65 = *(uint32_u *)v64;
                if (v45 > v65) {
                    if (v65 == 0) {
                        v66 = (void *)(v41 + 48);
                        v67 = *(uint64_u *)v66;
                        if (v67 != 0) {
                            sub_144d9c130(v67);
                        }
                        *(uint64_u *)v66 = 0;
                    } else {
                        v68 = (void *)sub_144d9c140(4, (uint64_t)v65 << 3);
                        v69 = (void *)(v41 + 48);
                        memcpy(v68, *(uint64_u *)v69, (uint64_t)*(uint32_u *)v64 << 3);
                        v70 = *(uint64_u *)v69;
                        if (v70 != 0) {
                            sub_144d9c130(v70);
                        }
                        *(ptr_u *)v69 = v68;
                    }
                    *(uint32_u *)v43 = v65;
                }
            L_b67:
                *(uint128_t *)local_30e8 = 0;
                sub_141af15b0(v35, local_30e8);
                *(uint64_u *)&local_30c4[4] = *(uint64_u *)&local_30e8[8];
                v71 = *(uint32_u *)&local_30e8[4];
                if (v71 != 0) {
                    v72 = *(ptr_u *)&local_30c4[4];
                    *(ptr_u *)&local_30c4[12] = v42;
                    *(ptr_u *)&local_30c4[44] = v72 + ((uint64_t)v71 << 3);
                    do {
                        v73 = *(ptr_u *)v72;
                        *(ptr_u *)&local_30c4[20] = v72;
                        v74 = v73->f0x20_32;
                        v75 = (uint8_t)v74 & 0x7f;
                        *(uint64_u *)&local_30f8[8] = v74 >> 7;
                        v76 = v_shuffle8x16((uint128_t)v75, (uint128_t)v75, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
                        for (;;) {
                            v77 = v42->f0x0_32;
                            if (v77 != 0) {
                                v78 = v77 - 1;
                                v79 = (void *)v42->f0x8_64;
                                v80 = v78 & *(uint32_u *)&local_30f8[8];
                                for (;;) {
                                    v81 = v79 + (uint64_t)v80 * 400;
                                    v82 = *(uint128_t *)v81;
                                    v83 = movemask8x16(v_eq8x16(v82, v76));
                                    if (v83 != 0) {
                                        v84 = v81 + 16;
                                        v85 = (uint16_t)v83;
                                        do {
                                            v86 = ctz32(v85);
                                            if (*(uint32_u *)(v84 + (uint64_t)v86 * 24) != v74) goto continue_141db900e;
                                            v87 = v77 << 4;
                                            v88 = v86 | (v80 << 4);
                                            if (v88 == v87) {
                                                v89 = v87;
                                                goto break_b93;
                                            }
                                            v90 = v88;
                                            do {
                                                if (!sub_overflow_s8(0, *(uint8_t *)(v79 + (uint64_t)(v90 >> 4) * 400 + (v90 & 0xf)))) {
                                                    v89 = v90;
                                                    goto break_b93;
                                                }
                                                v91 = v90 + 1;
                                                v90 = v91;
                                            } while (v87 != v90);
                                            v89 = v87;
                                            goto break_b93;
                                        continue_141db900e:
                                            v92 = (v85 - 1) & v85;
                                            v85 = v92;
                                        } while (v85 != 0);
                                    }
                                    v93 = movemask8x16(v_select8x16(v82, v_neg8x16(v82), v82) & v_ne8x16(v82, 0));
                                    if (v93 != 0) break;
                                    v80 = (v80 + 1) & v78;
                                }
                                v94 = v42->f0x4_32;
                                if (v94 == v77 * 1392 / 100) {
                                    v95 = v94;
                                    goto continue_b81;
                                }
                                v96 = ctz32(v93);
                                *(uint8_t *)(v81 + v96) = v75;
                                v42->f0x4_32 = v42->f0x4_32 + 1;
                                v97 = (v80 << 4) | v96;
                                v79 = (void *)v42->f0x8_64;
                                v98 = v42->f0x0_32 << 4;
                                if (v97 == v98) {
                                    v89 = v97;
                                } else {
                                    v89 = v97;
                                    for (;;) {
                                        if (!sub_overflow_s8(0, *(uint8_t *)(v79 + (uint64_t)(v89 >> 4) * 400 + (v89 & 0xf)))) break;
                                        v99 = v89 + 1;
                                        if (v98 == v99) {
                                            v89 = v98;
                                            break;
                                        }
                                        v89 = v99;
                                    }
                                }
                                v100 = (uint64_t)(v89 >> 4) * 400 + (uint64_t)v79 + (uint64_t)(v89 & 0xf) * 24;
                                *(uint32_u *)(v100 + 16) = v74;
                                *(uint128_u *)(v100 + 24) = 0;
                                break;
                            }
                            v95 = 0;
                        continue_b81:
                            sub_143104f20(v42, v95 << 1);
                        }
                    break_b93:
                        v101 = *(uint32_u *)&local_2880[2060];
                        v102 = (uint64_t)(v89 >> 4) * 400 + (uint64_t)v79 + (uint64_t)(v89 & 0xf) * 24;
                        v103 = (void *)(v102 + 24);
                        if (v101 == 0) {
                            v104 = v74;
                        } else {
                            v105 = (uint64_t)v101 << 3;
                            *(uint32_u *)&local_30f8[4] = v74;
                            v106 = 0;
                            v104 = v74;
                            do {
                                v107 = *(ptr_u *)(local_3118 + v106 + 4264);
                                sub_144deca10(local_30c4, v107->f0x5c_32);
                                if ((uint8_t)sub_141323bf0(v73, v107) == 0) goto continue_b104;
                                v108 = *(uint32_u *)local_30c4;
                                v109 = (void *)(v102 + 28);
                                v110 = *(uint32_u *)v109;
                                if (v110 != *(uint32_u *)v103) {
                                    v111 = v110;
                                    v112 = *(ptr_u *)(v102 + 32);
                                } else {
                                    v113 = (v110 < 2 ? 1 : v110 >> 1) + v110;
                                    v112 = (void *)sub_144d9c140(4, (uint64_t)v113 << 3);
                                    v114 = *(uint32_u *)v109;
                                    if (v114 != 0) {
                                        memcpy(v112, *(uint64_u *)(v102 + 32), (uint64_t)v114 << 3);
                                    }
                                    v115 = (void *)(v102 + 32);
                                    v116 = *(uint64_u *)v115;
                                    if (v116 != 0) {
                                        sub_144d9c130(v116);
                                    }
                                    *(ptr_u *)v115 = v112;
                                    *(uint32_u *)v103 = v113;
                                    v111 = *(uint32_u *)v109;
                                    v104 = *(uint32_u *)&local_30f8[4];
                                }
                                *(uint32_u *)v109 = v111 + 1;
                                *(uint64_u *)(v112 + ((uint64_t)(uint32_t)v111 << 3)) = v108;
                            continue_b104:
                                v106 = v106 + 8;
                            } while (v105 != v106);
                        }
                        v117 = (void *)(v102 + 28);
                        v118 = *(uint32_u *)v117;
                        if (v118 == 0) {
                            v42 = *(ptr_u *)&local_30c4[12];
                            v119 = *(ptr_u *)&local_30c4[20];
                            v120 = v42->f0x0_32;
                            if (v120 == 0) goto L_b110;
                            v121 = (void *)v42->f0x8_64;
                            v122 = v120 - 1;
                            for (;;) {
                                v123 = (uint32_t)*(uint64_u *)&local_30f8[8] & v122;
                                *(uint64_u *)&local_30f8[8] = v123;
                                v124 = v121 + v123 * 400;
                                v125 = *(uint128_t *)v124;
                                v126 = movemask8x16(v_eq8x16(v125, v76));
                                if (v126 != 0) {
                                    v127 = v124 + 16;
                                    v128 = (uint16_t)v126;
                                    do {
                                        v129 = ctz32(v128);
                                        if (*(uint32_u *)(v127 + (uint64_t)v129 * 24) != v104) goto continue_141db92bc;
                                        v130 = v129 | ((uint32_t)*(uint64_u *)&local_30f8[8] << 4);
                                        if (v130 == -1) goto L_b110;
                                        sub_143105170(v42, v130);
                                        goto L_b110;
                                    continue_141db92bc:
                                        v131 = (v128 - 1) & v128;
                                        v128 = v131;
                                    } while (v128 != 0);
                                }
                                if (movemask8x16(v_select8x16(v125, v_neg8x16(v125), v125) & v_ne8x16(v125, 0)) != 0) break;
                                *(uint64_u *)&local_30f8[8] = (uint32_t)*(uint64_u *)&local_30f8[8] + 1;
                            }
                        } else {
                            v42 = *(ptr_u *)&local_30c4[12];
                            v119 = *(ptr_u *)&local_30c4[20];
                            if (*(uint32_u *)v103 <= v118) goto L_b110;
                            v132 = (void *)sub_144d9c140(4, (uint64_t)v118 << 3);
                            v133 = (void *)(v102 + 32);
                            memcpy(v132, *(uint64_u *)v133, (uint64_t)*(uint32_u *)v117 << 3);
                            v134 = *(uint64_u *)v133;
                            if (v134 != 0) {
                                sub_144d9c130(v134);
                            }
                            *(ptr_u *)v133 = v132;
                            *(uint32_u *)v103 = v118;
                        }
                    L_b110:
                        v72 = v119 + 8;
                    } while ((uint64_t)v72 != *(uint64_u *)&local_30c4[44]);
                }
                if (v42->f0x14_32 == 0 && v42->f0x4_32 == 0) {
                    v135 = *(uint32_u *)&g_14a1f2290;
                    if (v135 != 0) {
                        v136 = *(ptr_u *)&g_14a1f2298;
                        v137 = *(uint32_u *)local_30f8 & 0x3fffff;
                        v138 = v137 == 0x3fffff;
                        v139 = v138 ? 0xffffffff : v137;
                        v140 = v137 != 0x3fffff;
                        v141 = v135 - 1;
                        v142 = (uint8_t)v139 & 0x7f;
                        v143 = v139 >> 7;
                        for (;;) {
                            v144 = v143 & v141;
                            v145 = v136 + (uint64_t)v144 * 784;
                            v146 = *(uint128_t *)v145;
                            v147 = movemask8x16(v_eq8x16(v146, v_shuffle8x16(v142, v142, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                            if (v147 != 0) {
                                v148 = v145 + 16;
                                v149 = (uint16_t)v147;
                                for (;;) {
                                    v150 = ctz32(v149);
                                    v151 = *(uint32_u *)(v148 + v150 * 48) & 0x3fffff;
                                    if ((uint8_t)(v151 != 0x3fffff ? (uint32_t)((v137 == v151) & v140) : (uint32_t)v138) != 0) {
                                        v152 = v150 | (v144 << 4);
                                        if (v152 == -1) goto break_b124;
                                        sub_145d2d520(&g_14a1f2290, v152);
                                        goto break_b124;
                                    }
                                    v153 = (v149 - 1) & v149;
                                    if (v153 == 0) break;
                                    v149 = v153;
                                }
                            }
                            if (movemask8x16(v_select8x16(v146, v_neg8x16(v146), v146) & v_ne8x16(v146, 0)) != 0) break;
                            v143 = v144 + 1;
                        }
                    }
                }
            break_b124:
                v154 = *(uint64_u *)&local_30c4[4];
                if (v154 != 0) {
                    sub_144d9c130(v154);
                }
                v34 = *(uint64_u *)&local_30c4[36] + 8;
            } while (v34 != *(uint64_u *)&local_30c4[28]);
        }
    }
L_b139:
    v155 = *(uint32_u *)&local_3088[4];
    if (v155 == 0) {
        return;
    }
    *(ptr_u *)&local_30c4[28] = (void *)local_3118 + ((uint64_t)v155 << 3) + 144;
    v156 = (uint64_t)local_3088;
    do {
        v157 = *(ptr_u *)(v156 + 8);
        *(uint64_u *)&local_30c4[36] = v156;
        sub_144deca10(local_30f8, v157->f0x5c_32);
        sub_141d59910(&g_14a1f22a0, local_30e8, local_30f8);
        v158 = *(uint32_u *)&local_30e8[12];
        v159 = *(ptr_u *)local_30e8;
        v160 = v158 >> 4;
        v161 = (uint64_t)(v158 & 0xf) * 3;
        if (*(uint8_t *)&local_30e8[16] == 1) {
            v162 = (v161 << 4) + (v160 * 784 + (uint64_t)v159);
            *(uint32_u *)(v162 + 16) = *(uint32_u *)local_30f8;
            *(v256_u *)(v162 + 24) = v256(0, 0, 0, 0);
            *(uint8_t *)(v162 + 56) = 0;
        }
        v163 = (v161 << 4) + ((uint64_t)v159 + v160 * 784);
        v164 = (struct s_141db89e0_41 *)(v163 + 24);
        v165 = (void *)(v163 + 40);
        v166 = *(uint32_u *)v165;
        if (v166 > 49) {
            v167 = v166;
        } else {
            v168 = (void *)sub_144d9c140(4, 400);
            v169 = *(uint32_u *)(v163 + 44);
            if (v169 != 0) {
                memcpy(v168, *(uint64_u *)(v163 + 48), (uint64_t)v169 << 3);
            }
            v170 = (void *)(v163 + 48);
            v171 = *(uint64_u *)v170;
            if (v171 != 0) {
                sub_144d9c130(v171);
            }
            *(ptr_u *)v170 = v168;
            *(uint32_u *)v165 = 50;
            v167 = 50;
        }
        v172 = *(uint32_u *)&local_1ff8[3980];
        if (v172 != 0) {
            v173 = (uint64_t)v172 << 3;
            v174 = 0;
            do {
                v175 = *(ptr_u *)(local_3118 + v174 + 8368);
                sub_144deca10(local_30e8, v175->f0x5c_32);
                if ((uint8_t)sub_142060ca0(v157->f0x3c8_16, v175->f0x60_64, v175->f0x3c8_16) == 0) goto continue_b160;
                v176 = *(uint32_u *)local_30e8;
                v177 = (void *)(v163 + 44);
                v178 = *(uint32_u *)v177;
                if (v178 != *(uint32_u *)v165) {
                    v179 = v178;
                    v180 = *(ptr_u *)(v163 + 48);
                } else {
                    v181 = (v178 < 2 ? 1 : v178 >> 1) + v178;
                    v180 = (void *)sub_144d9c140(4, (uint64_t)v181 << 3);
                    v182 = *(uint32_u *)v177;
                    if (v182 != 0) {
                        memcpy(v180, *(uint64_u *)(v163 + 48), (uint64_t)v182 << 3);
                    }
                    v183 = (void *)(v163 + 48);
                    v184 = *(uint64_u *)v183;
                    if (v184 != 0) {
                        sub_144d9c130(v184);
                    }
                    *(ptr_u *)v183 = v180;
                    *(uint32_u *)v165 = v181;
                    v179 = *(uint32_u *)v177;
                }
                *(uint32_u *)v177 = v179 + 1;
                *(uint64_u *)(v180 + ((uint64_t)(uint32_t)v179 << 3)) = v176;
            continue_b160:
                v174 = v174 + 8;
            } while (v173 != v174);
            v185 = *(uint32_u *)v165;
            if (v185 == 0) goto L_b171;
            v167 = v185;
        }
        v186 = (void *)(v163 + 44);
        v187 = *(uint32_u *)v186;
        if (v167 > v187) {
            if (v187 == 0) {
                v188 = (void *)(v163 + 48);
                v189 = *(uint64_u *)v188;
                if (v189 != 0) {
                    sub_144d9c130(v189);
                }
                *(uint64_u *)v188 = 0;
            } else {
                v190 = (void *)sub_144d9c140(4, (uint64_t)v187 << 3);
                v191 = (void *)(v163 + 48);
                memcpy(v190, *(uint64_u *)v191, (uint64_t)*(uint32_u *)v186 << 3);
                v192 = *(uint64_u *)v191;
                if (v192 != 0) {
                    sub_144d9c130(v192);
                }
                *(ptr_u *)v191 = v190;
            }
            *(uint32_u *)v165 = v187;
        }
    L_b171:
        *(uint128_t *)local_30e8 = 0;
        sub_1420607a0(v157, local_30e8);
        *(uint64_u *)&local_30c4[4] = *(uint64_u *)&local_30e8[8];
        v193 = *(uint32_u *)&local_30e8[4];
        if (v193 != 0) {
            v194 = *(ptr_u *)&local_30c4[4];
            *(ptr_u *)&local_30c4[12] = v164;
            *(ptr_u *)&local_30c4[44] = v194 + ((uint64_t)v193 << 3);
            do {
                v195 = *(ptr_u *)v194;
                *(ptr_u *)&local_30f8[8] = v194;
                v196 = v195->f0x20_32;
                *(uint32_u *)&local_30f8[4] = v196;
                v197 = (uint8_t)v196 & 0x7f;
                v198 = v196 >> 7;
                *(uint64_u *)&local_30c4[20] = v198;
                v199 = v_shuffle8x16((uint128_t)v197, (uint128_t)v197, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
                for (;;) {
                    v200 = v164->f0x0_32;
                    if (v200 != 0) {
                        v201 = (void *)v164->f0x8_64;
                        v202 = v200 - 1;
                        v203 = v202 & v198;
                        for (;;) {
                            v204 = v201 + (uint64_t)v203 * 400;
                            v205 = *(uint128_t *)v204;
                            v206 = movemask8x16(v_eq8x16(v205, v199));
                            if (v206 != 0) {
                                v207 = v204 + 16;
                                v208 = (uint16_t)v206;
                                do {
                                    v209 = ctz32(v208);
                                    if (*(uint32_u *)(v207 + (uint64_t)v209 * 24) != *(uint32_u *)&local_30f8[4]) goto continue_141db972a;
                                    v210 = v200 << 4;
                                    v211 = v209 | (v203 << 4);
                                    if (v211 == v210) {
                                        v212 = v210;
                                        goto break_b197;
                                    }
                                    v213 = v211;
                                    do {
                                        if (!sub_overflow_s8(0, *(uint8_t *)(v201 + (uint64_t)(v213 >> 4) * 400 + (v213 & 0xf)))) {
                                            v212 = v213;
                                            goto break_b197;
                                        }
                                        v214 = v213 + 1;
                                        v213 = v214;
                                    } while (v210 != v213);
                                    v212 = v210;
                                    goto break_b197;
                                continue_141db972a:
                                    v215 = (v208 - 1) & v208;
                                    v208 = v215;
                                } while (v208 != 0);
                            }
                            v216 = movemask8x16(v_select8x16(v205, v_neg8x16(v205), v205) & v_ne8x16(v205, 0));
                            if (v216 != 0) break;
                            v203 = (v203 + 1) & v202;
                        }
                        v217 = v164->f0x4_32;
                        if (v217 == v200 * 1392 / 100) {
                            v218 = v217;
                            goto continue_b185;
                        }
                        v219 = ctz32(v216);
                        *(uint8_t *)(v204 + v219) = v197;
                        v164->f0x4_32 = v164->f0x4_32 + 1;
                        v220 = (v203 << 4) | v219;
                        v201 = (void *)v164->f0x8_64;
                        v221 = v164->f0x0_32 << 4;
                        if (v220 == v221) {
                            v212 = v220;
                        } else {
                            v212 = v220;
                            for (;;) {
                                if (!sub_overflow_s8(0, *(uint8_t *)(v201 + (uint64_t)(v212 >> 4) * 400 + (v212 & 0xf)))) break;
                                v222 = v212 + 1;
                                if (v221 == v222) {
                                    v212 = v221;
                                    break;
                                }
                                v212 = v222;
                            }
                        }
                        v223 = (uint64_t)(v212 >> 4) * 400 + (uint64_t)v201 + (uint64_t)(v212 & 0xf) * 24;
                        *(uint32_u *)(v223 + 16) = *(uint32_u *)&local_30f8[4];
                        *(uint128_u *)(v223 + 24) = 0;
                        break;
                    }
                    v218 = 0;
                continue_b185:
                    sub_143104f20(v164, v218 << 1);
                }
            break_b197:
                v224 = *(uint32_u *)&local_1ff8[3980];
                v225 = (uint64_t)(v212 >> 4) * 400 + (uint64_t)v201 + (uint64_t)(v212 & 0xf) * 24;
                v226 = (void *)(v225 + 24);
                if (v224 != 0) {
                    v227 = (uint64_t)v224 << 3;
                    v228 = 0;
                    do {
                        v229 = *(ptr_u *)(local_3118 + v228 + 8368);
                        sub_144deca10(local_30c4, v229->f0x5c_32);
                        if ((uint8_t)sub_14086c3a0(v195, v229) == 0) {
                            if ((uint8_t)sub_1410e9dd0(v195, v229) == 0) goto continue_b209;
                        }
                        v230 = *(uint32_u *)local_30c4;
                        v231 = (void *)(v225 + 28);
                        v232 = *(uint32_u *)v231;
                        if (v232 != *(uint32_u *)v226) {
                            v233 = v232;
                            v234 = *(ptr_u *)(v225 + 32);
                        } else {
                            v235 = (v232 < 2 ? 1 : v232 >> 1) + v232;
                            v234 = (void *)sub_144d9c140(4, (uint64_t)v235 << 3);
                            v236 = *(uint32_u *)v231;
                            if (v236 != 0) {
                                memcpy(v234, *(uint64_u *)(v225 + 32), (uint64_t)v236 << 3);
                            }
                            v237 = (void *)(v225 + 32);
                            v238 = *(uint64_u *)v237;
                            if (v238 != 0) {
                                sub_144d9c130(v238);
                            }
                            *(ptr_u *)v237 = v234;
                            *(uint32_u *)v226 = v235;
                            v233 = *(uint32_u *)v231;
                        }
                        *(uint32_u *)v231 = v233 + 1;
                        *(uint64_u *)(v234 + ((uint64_t)(uint32_t)v233 << 3)) = v230;
                    continue_b209:
                        v228 = v228 + 8;
                    } while (v227 != v228);
                }
                v239 = (void *)(v225 + 28);
                v240 = *(uint32_u *)v239;
                if (v240 == 0) {
                    v164 = *(ptr_u *)&local_30c4[12];
                    v241 = *(ptr_u *)&local_30f8[8];
                    v242 = *(uint64_u *)&local_30c4[20];
                    v243 = v164->f0x0_32;
                    if (v243 == 0) goto L_b215;
                    v244 = (void *)v164->f0x8_64;
                    v245 = v243 - 1;
                    for (;;) {
                        v246 = v242 & v245;
                        v247 = v244 + (uint64_t)v246 * 400;
                        v248 = *(uint128_t *)v247;
                        v249 = movemask8x16(v_eq8x16(v248, v199));
                        if (v249 != 0) {
                            v250 = v247 + 16;
                            v251 = (uint16_t)v249;
                            do {
                                v252 = ctz32(v251);
                                if (*(uint32_u *)(v250 + (uint64_t)v252 * 24) != *(uint32_u *)&local_30f8[4]) goto continue_141db99da;
                                v253 = v252 | (v246 << 4);
                                if (v253 == -1) goto L_b215;
                                sub_143105170(v164, v253);
                                goto L_b215;
                            continue_141db99da:
                                v254 = (v251 - 1) & v251;
                                v251 = v254;
                            } while (v251 != 0);
                        }
                        if (movemask8x16(v_select8x16(v248, v_neg8x16(v248), v248) & v_ne8x16(v248, 0)) != 0) break;
                        v242 = v246 + 1;
                    }
                } else {
                    v164 = *(ptr_u *)&local_30c4[12];
                    v241 = *(ptr_u *)&local_30f8[8];
                    if (*(uint32_u *)v226 <= v240) goto L_b215;
                    v255 = (void *)sub_144d9c140(4, (uint64_t)v240 << 3);
                    v256 = (void *)(v225 + 32);
                    memcpy(v255, *(uint64_u *)v256, (uint64_t)*(uint32_u *)v239 << 3);
                    v257 = *(uint64_u *)v256;
                    if (v257 != 0) {
                        sub_144d9c130(v257);
                    }
                    *(ptr_u *)v256 = v255;
                    *(uint32_u *)v226 = v240;
                }
            L_b215:
                v194 = v241 + 8;
            } while ((uint64_t)v194 != *(uint64_u *)&local_30c4[44]);
        }
        if (v164->f0x14_32 == 0 && v164->f0x4_32 == 0) {
            v258 = *(uint32_u *)&g_14a1f22a0;
            if (v258 != 0) {
                v259 = *(ptr_u *)&g_14a1f22a8;
                v260 = *(uint32_u *)local_30f8 & 0x3fffff;
                v261 = v260 == 0x3fffff;
                v262 = v261 ? 0xffffffff : v260;
                v263 = v260 != 0x3fffff;
                v264 = v258 - 1;
                v265 = (uint8_t)v262 & 0x7f;
                v266 = v262 >> 7;
                for (;;) {
                    v267 = v266 & v264;
                    v268 = v259 + (uint64_t)v267 * 784;
                    v269 = *(uint128_t *)v268;
                    v270 = movemask8x16(v_eq8x16(v269, v_shuffle8x16(v265, v265, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v270 != 0) {
                        v271 = v268 + 16;
                        v272 = (uint16_t)v270;
                        for (;;) {
                            v273 = ctz32(v272);
                            v274 = *(uint32_u *)(v271 + v273 * 48) & 0x3fffff;
                            if ((uint8_t)(v274 != 0x3fffff ? (uint32_t)((v260 == v274) & v263) : (uint32_t)v261) != 0) {
                                v275 = v273 | (v267 << 4);
                                if (v275 == -1) goto break_b229;
                                sub_145d2d520(&g_14a1f22a0, v275);
                                goto break_b229;
                            }
                            v276 = (v272 - 1) & v272;
                            if (v276 == 0) break;
                            v272 = v276;
                        }
                    }
                    if (movemask8x16(v_select8x16(v269, v_neg8x16(v269), v269) & v_ne8x16(v269, 0)) != 0) break;
                    v266 = v267 + 1;
                }
            }
        }
    break_b229:
        v277 = *(uint64_u *)&local_30c4[4];
        if (v277 != 0) {
            sub_144d9c130(v277);
        }
        v156 = *(uint64_u *)&local_30c4[36] + 8;
    } while (v156 != *(uint64_u *)&local_30c4[28]);
    return;
}
