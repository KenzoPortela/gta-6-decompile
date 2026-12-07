#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145416d60.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/scene/scene_1400f0220.h"
#include "americas/src/sub_story/game/renderer/renderer_1404a1f50.h"
#include "americas/src/sub_story/game/scene/scene_14073a4f0.h"
#include "americas/src/sub_story/game/physics/physics_14082c960.h"
#include "americas/src/sub_story/game/audio/audio_1408ffe40.h"
#include "americas/src/sub_story/game/animation/animation_140cfe960.h"
#include "americas/src/sub_story/game/animation/animation_140cfe990.h"
#include "americas/src/sub_story/game/animation/animation_140cfeed0.h"
#include "americas/src/sub_story/game/peds/peds_141a049a0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1432ea440.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/system/system_144e523e0.h"
#include "americas/src/sub_story/game/audio/audio_144e681a0.h"
#include "americas/src/sub_story/game/audio/audio_144e681d0.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

void sub_145416d60(struct s_145416d60_0 *a1, void *a2, uint32_t a3)
{
    uint32_t v1, v2, v3, v8, v9, v15, v18, v22, v27, v28, v33, v40, v41, v42, v46, v47, v52, v59, v60,
        v61, v68, v69, v74, v81, v82, v83, v85, v89, v90, v95, v102, v103, v104, v108, v109, v110, v116,
        v120, v121, v126, v133, v134, v135, v139, v140, v141, v155, v156, v161, v168, v169, v170, v171,
        v181, v184, v185, v195, v198, v211, v225, v226, v229, v235, v250, v260, v265;
    void *v4, *v7, *v23, *v29, *v30, *v36, *v37, *v48, *v49, *v55, *v56, *v62, *v70, *v71, *v77, *v78,
        *v86, *v88, *v91, *v92, *v98, *v99, *v105, *v113, *v117, *v118, *v122, *v123, *v129, *v130, *v136,
        *v146, *v152, *v157, *v158, *v164, *v165, *v174, *v183, *v212, *v213, *v218, *v219, *v220, *v222,
        *v223, *v224, *v227, *v230, *v236, *v237, *v261, *v266, *v279, *v282;
    uint128_t v5, v6, v12, v13, v20, v21, v178;
    uint64_t v10, v11, v14, v16, v17, v19, v31, v32, v38, v39, v50, v51, v57, v58, v63, v64, v65, v66,
        v72, v73, v79, v80, v93, v94, v100, v101, v106, v107, v111, v112, v114, v115, v124, v125, v131,
        v132, v137, v138, v142, v143, v144, v145, v147, v148, v150, v159, v160, v166, v167, v173, v175,
        v176, v179, v180, v182, v186, v187, v188, v189, v190, v191, v192, v193, v194, v196, v197, v199,
        v201, v202, v206, v214, v215, v216, v217, v221, v228, v231, v232, v234, v238, v239, v240, v241,
        v242, v243, v244, v245, v246, v247, v248, v249, v252, v253, v255, v256, v267, v268, v269, v270,
        v271, v272, v273, v274, v275, v276, v277, v278, v280, v281, v283;
    struct s_145416d60_32 *v24;
    struct s_145416d60_33 *v25;
    struct s_145416d60_34 *v26;
    struct s_145416d60_35 *v34;
    int32_t v35, v54, v76, v97, v128, v149, v163, v200, v254;
    struct s_145416d60_36 *v43;
    struct s_145416d60_40 *v44, *v53, *v162, *v263;
    struct s_145416d60_39 *v45;
    struct s_145416d60_45 *v67;
    struct s_145416d60_46 *v75;
    struct s_145416d60_52 *v84;
    struct s_145416d60_43 *v87;
    struct s_145416d60_44 *v96;
    struct s_145416d60_48 *v119;
    struct s_145416d60_49 *v127;
    struct s_145416d60_53 *v151;
    int64_t v153, v154, v203, v204, v205, v207, v208, v209, v257, v258;
    struct s_145416d60_37 *v172, *v251;
    float v177;
    struct s_145416d60_47 *v210;
    struct s_145416d60_51 *v233;
    struct s_145416d60_50 *v259;
    struct s_145416d60_42 *v262;
    struct s_145416d60_41 *v264;
    uint8_t local_19f8[3584];
    uint8_t local_bf8[896];
    uint32_t local_878;
    uint8_t local_7f8[432];
    uint8_t local_648[52];
    uint8_t local_610[52];
    uint8_t local_5d8[16];
    uint8_t local_5c8[32];
    uint8_t local_5a8[32];
    uint8_t local_588[32];
    uint8_t local_568[32];
    uint8_t local_548[32];
    uint8_t local_528[32];
    uint8_t local_508[32];
    uint8_t local_4e8[32];
    uint8_t local_4c8[32];
    uint8_t local_4a8[32];
    uint8_t local_488[32];
    uint8_t local_468[32];
    uint8_t local_448[32];
    uint8_t local_428[32];
    uint8_t local_408[32];
    uint8_t local_3e8[32];
    uint8_t local_3c8[32];
    uint8_t local_3a8[32];
    uint8_t local_388[32];
    uint8_t local_368[32];
    uint8_t local_348[32];
    uint8_t local_328[32];
    uint8_t local_308[32];
    uint8_t local_2e8[32];
    uint8_t local_2c8[32];
    uint8_t local_2a8[32];
    uint8_t local_288[32];
    uint8_t local_268[32];
    uint8_t local_248[32];
    uint8_t local_228[32];
    uint8_t local_208[32];
    uint8_t local_1e8[32];
    uint8_t local_1c8[32];
    uint8_t local_1a8[32];
    uint8_t local_188[16];
    uint8_t local_178[104];
    uint8_t local_110[64];
    uint32_t local_d0;
    uint32_t local_cc;
    uint32_t local_c8;
    uint8_t local_c4[20];
    uint8_t local_ac[20];
    uint8_t local_98[48];

    *(ptr_u *)&local_ac[4] = a2;
    if (a1 == NULL) {
        return;
    }
    v1 = a1->f0x9c_32;
    if (sub_144e681d0(v1) == 0) {
        return;
    }
    __chkstk();
    *(ptr_u *)&local_c4[12] = local_bf8;
    ((struct class_146505540 *)((struct class_146505540 *)local_610))->ctor_3();
    __chkstk();
    ((struct class_146505540 *)((struct class_146505540 *)local_648))->ctor_2();
    *(uint32_u *)&local_98[44] = 0;
    v2 = v1;
    for (;;) {
        if ((uint8_t)sub_144e681a0(v2, ((struct s_144e68240_1 *)(local_610))) == 0) break;
        v3 = *(uint32_u *)&local_98[44];
        v4 = *(ptr_u *)&local_c4[12];
        v5 = *(uint128_u *)&local_610[8];
        v6 = *(uint128_u *)&local_610[32];
        *(uint32_u *)&local_98[44] = v3 + 1;
        v7 = ((char *)(v4)) + (uint64_t)v3 * 56;
        *(uint64_u *)(((char *)(v7)) + 24) = *(uint64_u *)&local_610[24];
        v8 = *(uint32_u *)&local_610[48];
        *(uint128_u *)(((char *)(v7)) + 8) = v5;
        *(uint128_u *)(((char *)(v7)) + 32) = v6;
        *(uint32_u *)(((char *)(v7)) + 48) = v8;
        *(ptr_u *)v7 = (void *)&g_146505540;
        v2 = a1->f0x9c_32;
    }
    v9 = 0;
    for (;;) {
        v10 = sub_144e681a0(a1->f0x9c_32, ((struct s_144e68240_1 *)(local_648)));
        v11 = v9;
        if ((uint8_t)v10 == 0) break;
        v12 = *(uint128_u *)&local_648[8];
        v13 = *(uint128_u *)&local_648[32];
        v14 = (uint64_t)local_19f8 + v11 * 56;
        *(uint64_u *)(v14 + 24) = *(uint64_u *)&local_648[24];
        v15 = *(uint32_u *)&local_648[48];
        *(uint128_u *)(v14 + 8) = v12;
        *(uint128_u *)(v14 + 32) = v13;
        *(uint32_u *)(v14 + 48) = v15;
        *(ptr_u *)v14 = (void *)&g_146505540;
        v9 = v9 + 1;
    }
    if (v9 == 0) {
        *(uint64_u *)&local_110[56] = *(uint32_u *)&local_98[44];
    } else {
        *(uint64_u *)&local_178[88] = v11;
        *(ptr_u *)&local_178[72] = a1;
        *(ptr_u *)&local_178[80] = local_19f8;
        *(uint32_u *)&local_98[12] = a3;
        v16 = *(uint32_u *)&local_98[44];
        *(ptr_u *)&local_178[64] = ((char *)((void *)local_19f8)) + v11 * 56;
        *(uint64_u *)&local_110[56] = v16;
        *(uint64_u *)&local_178[96] = v16 * 56;
        v17 = (uint64_t)local_19f8;
        v18 = a3;
        do {
            v19 = *(uint64_u *)(v17 + 24);
            v20 = *(uint128_u *)(v17 + 8);
            v21 = *(uint128_u *)(v17 + 32);
            *(uint64_u *)&local_178[56] = v17;
            *(uint64_u *)&local_110[24] = v19;
            v22 = *(uint32_u *)(v17 + 48);
            *(uint128_u *)&local_110[8] = v20;
            *(uint32_u *)&local_110[48] = v22;
            *(uint128_u *)&local_110[32] = v21;
            *(ptr_u *)local_110 = (void *)&g_146505540;
            v23 = *(ptr_u *)&local_110[32];
            sub_140900a10(v23, &local_d0);
            v24 = ((struct s_1400095e0_32 *)(*(ptr_u *)&g_148fe0d00));
            v25 = (struct s_145416d60_33 *)sub_140900980(v24->f0x4_32, ((void *)(v24->f0x8_64)), local_d0);
            if (v25 == NULL) goto continue_b158;
            if (v25->f0xc_32 == 0) goto continue_b158;
            sub_140900a30(v23, &local_cc);
            v26 = ((struct s_140049890_33 *)(*(ptr_u *)&g_148fe11a0));
            if (v26 != NULL) {
                v27 = local_cc;
                if (v27 != 0) {
                    if (v26->f0x20_8 != 1 || v26->f0x21_8 == 1) {
                        v28 = v26->f0x14_32;
                        if (v28 == 0) goto L_b19;
                        v29 = (void *)v26->f0x18_64;
                        v30 = *(ptr_u *)&g_14ab83ec0;
                        v31 = (uint64_t)v28 << 2;
                        v32 = 0;
                        for (;;) {
                            v33 = *(uint32_u *)(((char *)(v29)) + v32);
                            v34 = ((struct s_1404a1f50_33 *)(((char *)(v30)) + v33));
                            if (*(uint32_u *)((v33 != 0 ? (uint64_t)v34 : (uint64_t)v33) + 32) == v27) break;
                            v32 = v32 + 4;
                            if (v31 == v32) goto L_b19;
                        }
                    } else {
                        v35 = v26->f0x14_32 - 1;
                        if (v35 < 0) goto L_b19;
                        v36 = (void *)v26->f0x18_64;
                        v37 = *(ptr_u *)&g_14ab83ec0;
                        v38 = 0;
                        v39 = (uint32_t)v35;
                        for (;;) {
                            v40 = (uint32_t)(v38 + v39) >> 1;
                            v41 = *(uint32_u *)(((char *)(v36)) + ((uint64_t)v40 << 2));
                            v34 = ((struct s_1404a1f50_33 *)(((char *)(v37)) + v41));
                            v42 = *(uint32_u *)((v41 != 0 ? (uint64_t)v34 : (uint64_t)v41) + 32);
                            if (v42 == v27) break;
                            if (v42 > v27) {
                                v39 = v40 - 1;
                            } else {
                                v38 = v40 + 1;
                            }
                            if ((int32_t)v38 > (int32_t)v39) goto L_b19;
                        }
                    }
                    if (v34 != NULL && v34->f0x19_8 == 1) {
                        v43 = (struct s_145416d60_36 *)sub_14073b020(((void *)(v34->f0x10_64)));
                        *(uint64_u *)&local_98[24] = ((uint64_t)v43 & 0xffffffffffffff00) | 1;
                        goto L_b21;
                    }
                }
            }
        L_b19:
            if ((uint8_t)sub_140900990(((struct s_140026960_0 *)(local_110))) == 0) goto continue_b158;
            *(uint64_u *)&local_98[24] = 0;
            v43 = NULL;
        L_b21:
            sub_144e523e0(local_98, *(uint8_t *)*(uint64_u *)(v25->f0x10_64 + 32) + v18);
            ((struct class_1463e2020 *)((struct class_1463e2020 *)local_178))->ctor_31();
            for (;;) {
                if ((uint8_t)sub_144e681a0(*(uint32_u *)(*(uint64_u *)&local_178[72] + 156), ((struct s_144e68240_1 *)(local_178))) == 0) break;
                sub_1432ea440(((void *)(*(uint64_u *)&local_178[32])), local_5d8);
                sub_140900d30(v23, &local_878);
                if (*(uint32_u *)local_5d8 == local_878) break;
            }
            *(ptr_u *)&local_5d8[8] = local_5c8;
            *(uint64_u *)local_5d8 = 2;
            *(ptr_u *)&local_5c8[24] = local_5a8;
            *(uint64_u *)&local_5c8[16] = 2;
            *(ptr_u *)&local_5a8[24] = local_588;
            *(uint64_u *)&local_5a8[16] = 2;
            *(ptr_u *)&local_588[24] = local_568;
            *(uint64_u *)&local_588[16] = 2;
            *(ptr_u *)&local_568[24] = local_548;
            *(uint64_u *)&local_568[16] = 2;
            *(ptr_u *)&local_548[24] = local_528;
            *(uint64_u *)&local_548[16] = 2;
            *(ptr_u *)&local_528[24] = local_508;
            *(uint64_u *)&local_528[16] = 2;
            *(ptr_u *)&local_508[24] = local_4e8;
            *(uint64_u *)&local_508[16] = 2;
            *(uint32_u *)&local_4e8[20] = 0;
            *(ptr_u *)&local_4e8[24] = local_4c8;
            *(uint32_u *)&local_4e8[16] = 2;
            *(ptr_u *)&local_4c8[24] = local_4a8;
            *(uint64_u *)&local_4c8[16] = 2;
            *(ptr_u *)&local_4a8[24] = local_488;
            *(uint64_u *)&local_4a8[16] = 2;
            *(ptr_u *)&local_488[24] = local_468;
            *(uint64_u *)&local_488[16] = 2;
            *(ptr_u *)&local_468[24] = local_448;
            *(uint64_u *)&local_468[16] = 2;
            *(ptr_u *)&local_448[24] = local_428;
            *(uint64_u *)&local_448[16] = 2;
            *(ptr_u *)&local_428[24] = local_408;
            *(uint64_u *)&local_428[16] = 2;
            *(ptr_u *)&local_408[24] = local_3e8;
            *(uint64_u *)&local_408[16] = 2;
            *(uint32_u *)&local_3e8[20] = 0;
            *(ptr_u *)&local_3e8[24] = local_3c8;
            *(uint32_u *)&local_3e8[16] = 2;
            *(ptr_u *)&local_3c8[24] = local_3a8;
            *(uint64_u *)&local_3c8[16] = 2;
            *(ptr_u *)&local_3a8[24] = local_388;
            *(uint64_u *)&local_3a8[16] = 2;
            *(ptr_u *)&local_388[24] = local_368;
            *(uint64_u *)&local_388[16] = 2;
            *(ptr_u *)&local_368[24] = local_348;
            *(uint64_u *)&local_368[16] = 2;
            *(ptr_u *)&local_348[24] = local_328;
            *(uint64_u *)&local_348[16] = 2;
            *(ptr_u *)&local_328[24] = local_308;
            *(uint64_u *)&local_328[16] = 2;
            *(ptr_u *)&local_308[24] = local_2e8;
            *(uint64_u *)&local_308[16] = 2;
            *(uint32_u *)&local_2e8[20] = 0;
            *(ptr_u *)&local_2e8[24] = local_2c8;
            *(uint32_u *)&local_2e8[16] = 2;
            *(uint32_u *)&local_2c8[20] = 0;
            *(ptr_u *)&local_2c8[24] = local_2a8;
            *(uint32_u *)&local_2c8[16] = 2;
            *(uint32_u *)&local_2a8[20] = 0;
            *(ptr_u *)&local_2a8[24] = local_288;
            *(uint32_u *)&local_2a8[16] = 2;
            *(uint32_u *)&local_288[20] = 0;
            *(ptr_u *)&local_288[24] = local_268;
            *(uint32_u *)&local_288[16] = 2;
            *(uint32_u *)&local_268[20] = 0;
            *(ptr_u *)&local_268[24] = local_248;
            *(uint32_u *)&local_268[16] = 2;
            *(uint32_u *)&local_248[20] = 0;
            *(ptr_u *)&local_248[24] = local_228;
            *(uint32_u *)&local_248[16] = 2;
            *(uint32_u *)&local_228[20] = 0;
            *(ptr_u *)&local_228[24] = local_208;
            *(uint32_u *)&local_228[16] = 2;
            *(uint32_u *)&local_208[20] = 0;
            *(ptr_u *)&local_208[24] = local_1e8;
            *(uint32_u *)&local_208[16] = 2;
            *(uint32_u *)&local_1e8[20] = 0;
            *(ptr_u *)&local_1e8[24] = local_1c8;
            *(uint32_u *)&local_1e8[16] = 2;
            *(uint32_u *)&local_1c8[20] = 0;
            *(ptr_u *)&local_1c8[24] = local_1a8;
            *(uint32_u *)&local_1c8[16] = 2;
            *(uint32_u *)&local_1a8[20] = 0;
            *(ptr_u *)&local_1a8[24] = local_188;
            *(uint32_u *)&local_1a8[16] = 2;
            if ((uint8_t)sub_140900990(((struct s_140026960_0 *)(local_110))) == 0) {
                v44 = NULL;
            } else {
                sub_140900a50(((void *)(*(uint64_u *)&local_110[32])), &local_c8);
                v45 = ((struct s_140049890_33 *)(*(ptr_u *)&g_148fe11a8));
                if (v45 == NULL) {
                    v44 = NULL;
                } else {
                    v46 = local_c8;
                    if (v46 == 0) {
                        v44 = NULL;
                    } else {
                        if (v45->f0x20_8 != 1 || v45->f0x21_8 == 1) {
                            v47 = v45->f0x14_32;
                            if (v47 == 0) {
                                v44 = NULL;
                                goto L_b33;
                            }
                            v48 = (void *)v45->f0x18_64;
                            v49 = *(ptr_u *)&g_14ab83ec0;
                            v50 = (uint64_t)v47 << 2;
                            v51 = 0;
                            for (;;) {
                                v52 = *(uint32_u *)(((char *)(v48)) + v51);
                                v53 = ((struct s_141a049a0_35 *)(((char *)(v49)) + v52));
                                if (*(uint32_u *)((v52 != 0 ? (uint64_t)v53 : (uint64_t)v52) + 32) == v46) break;
                                v51 = v51 + 4;
                                if (v50 == v51) {
                                    v44 = NULL;
                                    goto L_b33;
                                }
                            }
                        } else {
                            v54 = v45->f0x14_32 - 1;
                            if (v54 < 0) {
                                v44 = NULL;
                                goto L_b33;
                            }
                            v55 = (void *)v45->f0x18_64;
                            v56 = *(ptr_u *)&g_14ab83ec0;
                            v57 = 0;
                            v58 = (uint32_t)v54;
                            for (;;) {
                                v59 = (uint32_t)(v57 + v58) >> 1;
                                v60 = *(uint32_u *)(((char *)(v55)) + ((uint64_t)v59 << 2));
                                v53 = ((struct s_141a049a0_35 *)(((char *)(v56)) + v60));
                                v61 = *(uint32_u *)((v60 != 0 ? (uint64_t)v53 : (uint64_t)v60) + 32);
                                if (v61 == v46) break;
                                if (v61 > v46) {
                                    v58 = v59 - 1;
                                } else {
                                    v57 = v59 + 1;
                                }
                                if ((int32_t)v57 > (int32_t)v58) {
                                    v44 = NULL;
                                    goto L_b33;
                                }
                            }
                        }
                        if (v53 == NULL) {
                            v44 = NULL;
                        } else {
                            v44 = v53->f0x19_8 == 0 ? NULL : v53;
                        }
                    }
                }
            }
        L_b33:
            if (*(uint32_u *)&local_98[44] != 0) {
                *(ptr_u *)&local_ac[12] = v43;
                v62 = *(ptr_u *)&local_110[32];
                v63 = *(uint64_u *)&local_c4[12];
                v64 = 0;
                v65 = *(uint64_u *)&local_178[96];
                do {
                    sub_140900d30(v62, &local_878);
                    sub_140900d50(((void *)(*(uint64_u *)(v63 + 32))), local_ac);
                    v64 = local_878 == *(uint32_u *)local_ac ? v63 : v64;
                    v63 = v63 + 56;
                    v65 = v65 - 56;
                } while (v65 != 0);
                v18 = *(uint32_u *)&local_98[12];
                v43 = ((struct s_1400095e0_32 *)(*(ptr_u *)&local_ac[12]));
                if (v64 != 0) {
                    v66 = sub_140900d70(((void *)(*(uint64_u *)(v64 + 32))), local_c4);
                    v67 = ((struct s_140049890_33 *)(*(ptr_u *)&g_148fe11a0));
                    *(uint32_u *)&local_98[16] = (v66 & 0xffffffffffffff00) | 1;
                    if (v67 == NULL) goto L_b36;
                    v68 = *(uint32_u *)local_c4;
                    if (v68 == 0) goto L_b36;
                    if (v67->f0x20_8 != 1 || v67->f0x21_8 == 1) {
                        v69 = v67->f0x14_32;
                        if (v69 == 0) goto L_b36;
                        v70 = (void *)v67->f0x18_64;
                        v71 = *(ptr_u *)&g_14ab83ec0;
                        v72 = (uint64_t)v69 << 2;
                        v73 = 0;
                        for (;;) {
                            v74 = *(uint32_u *)(((char *)(v70)) + v73);
                            v75 = ((struct s_1404a1f50_33 *)(((char *)(v71)) + v74));
                            if (*(uint32_u *)((v74 != 0 ? (uint64_t)v75 : (uint64_t)v74) + 32) == v68) break;
                            v73 = v73 + 4;
                            if (v72 == v73) goto L_b36;
                        }
                    } else {
                        v76 = v67->f0x14_32 - 1;
                        if (v76 < 0) goto L_b36;
                        v77 = (void *)v67->f0x18_64;
                        v78 = *(ptr_u *)&g_14ab83ec0;
                        v79 = 0;
                        v80 = (uint32_t)v76;
                        for (;;) {
                            v81 = (uint32_t)(v79 + v80) >> 1;
                            v82 = *(uint32_u *)(((char *)(v77)) + ((uint64_t)v81 << 2));
                            v75 = ((struct s_1404a1f50_33 *)(((char *)(v78)) + v82));
                            v83 = *(uint32_u *)((v82 != 0 ? (uint64_t)v75 : (uint64_t)v82) + 32);
                            if (v83 == v68) break;
                            if (v83 > v68) {
                                v80 = v81 - 1;
                            } else {
                                v79 = v81 + 1;
                            }
                            if ((int32_t)v79 > (int32_t)v80) goto L_b36;
                        }
                    }
                    if (v75 == NULL) goto L_b36;
                    if (v75->f0x19_8 != 1) goto L_b36;
                    v84 = (struct s_145416d60_52 *)sub_14073b020(((void *)(v75->f0x10_64)));
                    v85 = v84->f0x4_32;
                    if (v85 == 0) goto L_b36;
                    v86 = (void *)v84->f0x8_64;
                    v87 = ((struct s_140049890_33 *)(*(ptr_u *)&g_148fe11a8));
                    v88 = ((char *)(v86)) + ((uint64_t)v85 << 2);
                    *(ptr_u *)&local_98[32] = v88;
                    do {
                        if (v87 != NULL) {
                            v89 = *(uint32_u *)v86;
                            if (v89 == 0) goto continue_b92;
                            if (v87->f0x20_8 != 1 || v87->f0x21_8 == 1) {
                                v90 = v87->f0x14_32;
                                if (v90 == 0) goto continue_b92;
                                v91 = (void *)v87->f0x18_64;
                                v92 = *(ptr_u *)&g_14ab83ec0;
                                v93 = (uint64_t)v90 << 2;
                                v94 = 0;
                                do {
                                    v95 = *(uint32_u *)(((char *)(v91)) + v94);
                                    v96 = ((struct s_141a049a0_35 *)(((char *)(v92)) + v95));
                                    if (*(uint32_u *)((v95 != 0 ? (uint64_t)v96 : (uint64_t)v95) + 32) == v89) goto L_b87;
                                    v94 = v94 + 4;
                                } while (v93 != v94);
                            } else {
                                v97 = v87->f0x14_32 - 1;
                                if (v97 < 0) goto continue_b92;
                                v98 = (void *)v87->f0x18_64;
                                v99 = *(ptr_u *)&g_14ab83ec0;
                                v100 = 0;
                                v101 = (uint32_t)v97;
                                for (;;) {
                                    v102 = (uint32_t)(v100 + v101) >> 1;
                                    v103 = *(uint32_u *)(((char *)(v98)) + ((uint64_t)v102 << 2));
                                    v96 = ((struct s_141a049a0_35 *)(((char *)(v99)) + v103));
                                    v104 = *(uint32_u *)((v103 != 0 ? (uint64_t)v96 : (uint64_t)v103) + 32);
                                    if (v104 == v89) goto L_b87;
                                    if (v104 > v89) {
                                        v101 = v102 - 1;
                                    } else {
                                        v100 = v102 + 1;
                                    }
                                    if ((int32_t)v100 > (int32_t)v101) break;
                                }
                            }
                            v88 = *(ptr_u *)&local_98[32];
                            goto continue_b92;
                        L_b87:
                            v88 = *(ptr_u *)&local_98[32];
                            if (v96 == NULL || v96->f0x19_8 != 1) goto continue_b92;
                            v105 = (void *)v96->f0x10_64;
                            v106 = ((uint32_t)*(uint8_t *)(((char *)(v105)) + 68) << 5) + ((uint64_t)local_7f8 + ((uint32_t)((uint64_t)*(uint8_t *)(((char *)(v105)) + 67) * 5) << 5) + 544);
                            v107 = v106 + 4;
                            v108 = *(uint32_u *)v107;
                            if (v108 == *(uint32_u *)v106) {
                                v109 = (v108 < 2 ? 1 : v108 >> 1) + v108;
                                if (v109 < 3) {
                                    *(uint64_u *)&local_c4[4] = v106 + 16;
                                    v110 = v108;
                                } else {
                                    *(uint64_u *)&local_c4[4] = sub_144d9c140(8, (uint64_t)v109 << 3);
                                    v110 = *(uint32_u *)v107;
                                }
                                if (v110 != 0) {
                                    memcpy(((void *)(*(uint64_u *)&local_c4[4])), ((void *)(*(uint64_u *)(v106 + 8))), (uint64_t)v110 << 3);
                                }
                                v111 = v106 + 8;
                                v112 = *(uint64_u *)v111;
                                if (((v112 == 0) | (v106 + 16 == v112)) == 0) {
                                    sub_144d9c130(v112);
                                }
                                v113 = *(ptr_u *)&local_c4[4];
                                v88 = *(ptr_u *)&local_98[32];
                                *(ptr_u *)v111 = v113;
                                *(uint32_u *)v106 = v109;
                                v114 = *(uint32_u *)v107;
                                v43 = ((struct s_1400095e0_32 *)(*(ptr_u *)&local_ac[12]));
                            } else {
                                v114 = v108;
                                v113 = *(ptr_u *)(v106 + 8);
                            }
                            *(uint32_u *)v107 = v114 + 1;
                            *(ptr_u *)(((char *)(v113)) + ((uint64_t)(uint32_t)v114 << 3)) = v96;
                            v87 = ((struct s_140049890_33 *)(*(ptr_u *)&g_148fe11a8));
                            v18 = *(uint32_u *)&local_98[12];
                        }
                    continue_b92:
                        v86 = ((char *)(v86)) + 4;
                    } while (v86 != v88);
                    goto L_b36;
                }
            }
            v115 = sub_140900990(((struct s_140026960_0 *)(local_110)));
            if ((((uint8_t)v115 ^ 1) & *(uint8_t *)&local_98[24]) == 1) {
                v116 = v43->f0x4_32;
                if (v116 == 0) {
                    *(uint32_u *)&local_98[16] = 0;
                } else {
                    v117 = (void *)v43->f0x8_64;
                    v118 = ((char *)(v117)) + ((uint64_t)v116 << 2);
                    v119 = ((struct s_140049890_33 *)(*(ptr_u *)&g_148fe11a8));
                    *(ptr_u *)&local_98[32] = v118;
                    do {
                        if (v119 != NULL) {
                            v120 = *(uint32_u *)v117;
                            if (v120 == 0) goto continue_b184;
                            if (v119->f0x20_8 != 1 || v119->f0x21_8 == 1) {
                                v121 = v119->f0x14_32;
                                if (v121 == 0) goto continue_b184;
                                v122 = (void *)v119->f0x18_64;
                                v123 = *(ptr_u *)&g_14ab83ec0;
                                v124 = (uint64_t)v121 << 2;
                                v125 = 0;
                                do {
                                    v126 = *(uint32_u *)(((char *)(v122)) + v125);
                                    v127 = ((struct s_141a049a0_35 *)(((char *)(v123)) + v126));
                                    if (*(uint32_u *)((v126 != 0 ? (uint64_t)v127 : (uint64_t)v126) + 32) == v120) goto L_b179;
                                    v125 = v125 + 4;
                                } while (v124 != v125);
                            } else {
                                v128 = v119->f0x14_32 - 1;
                                if (v128 < 0) goto continue_b184;
                                v129 = (void *)v119->f0x18_64;
                                v130 = *(ptr_u *)&g_14ab83ec0;
                                v131 = 0;
                                v132 = (uint32_t)v128;
                                for (;;) {
                                    v133 = (uint32_t)(v131 + v132) >> 1;
                                    v134 = *(uint32_u *)(((char *)(v129)) + ((uint64_t)v133 << 2));
                                    v127 = ((struct s_141a049a0_35 *)(((char *)(v130)) + v134));
                                    v135 = *(uint32_u *)((v134 != 0 ? (uint64_t)v127 : (uint64_t)v134) + 32);
                                    if (v135 == v120) goto L_b179;
                                    if (v135 > v120) {
                                        v132 = v133 - 1;
                                    } else {
                                        v131 = v133 + 1;
                                    }
                                    if ((int32_t)v131 > (int32_t)v132) break;
                                }
                            }
                            v118 = *(ptr_u *)&local_98[32];
                            goto continue_b184;
                        L_b179:
                            v118 = *(ptr_u *)&local_98[32];
                            if (v127 == NULL || v127->f0x19_8 != 1) goto continue_b184;
                            v136 = (void *)v127->f0x10_64;
                            v137 = ((uint32_t)*(uint8_t *)(((char *)(v136)) + 68) << 5) + ((uint64_t)local_7f8 + ((uint32_t)((uint64_t)*(uint8_t *)(((char *)(v136)) + 67) * 5) << 5) + 544);
                            v138 = v137 + 4;
                            v139 = *(uint32_u *)v138;
                            if (v139 == *(uint32_u *)v137) {
                                *(ptr_u *)&local_ac[12] = v43;
                                v140 = (v139 < 2 ? 1 : v139 >> 1) + v139;
                                if (v140 < 3) {
                                    v141 = v139;
                                    v142 = v137 + 16;
                                } else {
                                    v142 = sub_144d9c140(8, (uint64_t)v140 << 3);
                                    v141 = *(uint32_u *)v138;
                                }
                                if (v141 != 0) {
                                    memcpy(((void *)(v142)), ((void *)(*(uint64_u *)(v137 + 8))), (uint64_t)v141 << 3);
                                }
                                v143 = v137 + 8;
                                v144 = *(uint64_u *)v143;
                                if (((v144 == 0) | (v137 + 16 == v144)) == 0) {
                                    sub_144d9c130(v144);
                                }
                                *(uint64_u *)v143 = v142;
                                *(uint32_u *)v137 = v140;
                                v145 = *(uint32_u *)v138;
                                v118 = *(ptr_u *)&local_98[32];
                                v43 = ((struct s_1400095e0_32 *)(*(ptr_u *)&local_ac[12]));
                            } else {
                                v145 = v139;
                                v142 = *(uint64_u *)(v137 + 8);
                            }
                            *(uint32_u *)v138 = v145 + 1;
                            *(ptr_u *)(v142 + ((uint64_t)(uint32_t)v145 << 3)) = v127;
                            v119 = ((struct s_140049890_33 *)(*(ptr_u *)&g_148fe11a8));
                            v18 = *(uint32_u *)&local_98[12];
                        }
                    continue_b184:
                        v117 = ((char *)(v117)) + 4;
                        *(uint32_u *)&local_98[16] = 0;
                    } while (v117 != v118);
                }
            } else {
                *(uint32_u *)&local_98[16] = 0;
            }
        L_b36:
            v146 = *(ptr_u *)&local_110[32];
            if ((uint8_t)sub_1409009c0(v146) != 0) {
                v147 = sub_140900990(((struct s_140026960_0 *)(local_110)));
                if (((uint8_t)*(uint64_u *)&local_98[24] & ((uint8_t)v147 ^ 1)) == 1) {
                    v148 = *(uint64_u *)local_98;
                    v149 = v43->f0x4_32;
                    v150 = (uint64_t)(uint32_t)v148 * 0x5cdcfaa7 + (v148 >> 32);
                    v151 = ((struct s_140049890_33 *)(*(ptr_u *)&g_148fe11a8));
                    *(uint64_u *)local_98 = v150;
                    if (v151 == NULL) {
                        v44 = NULL;
                    } else {
                        v152 = (void *)v43->f0x8_64;
                        v153 = (uint32_t)v150 & 0x7fffffff;
                        v154 = v153 / v149;
                        if ((int32_t)v154 != v154) __trap("de");
                        v155 = *(uint32_u *)(((char *)(v152)) + ((uint64_t)(uint32_t)(v153 % v149) << 2));
                        if (v155 == 0) {
                            v44 = NULL;
                        } else {
                            if (v151->f0x20_8 != 1 || v151->f0x21_8 == 1) {
                                v156 = v151->f0x14_32;
                                if (v156 == 0) {
                                    v44 = NULL;
                                    goto L_b37;
                                }
                                v157 = (void *)v151->f0x18_64;
                                v158 = *(ptr_u *)&g_14ab83ec0;
                                v159 = (uint64_t)v156 << 2;
                                v160 = 0;
                                for (;;) {
                                    v161 = *(uint32_u *)(((char *)(v157)) + v160);
                                    v162 = ((struct s_141a049a0_35 *)(((char *)(v158)) + v161));
                                    if (*(uint32_u *)((v161 != 0 ? (uint64_t)v162 : (uint64_t)v161) + 32) == v155) break;
                                    v160 = v160 + 4;
                                    if (v159 == v160) {
                                        v44 = NULL;
                                        goto L_b37;
                                    }
                                }
                            } else {
                                v163 = v151->f0x14_32 - 1;
                                if (v163 < 0) {
                                    v44 = NULL;
                                    goto L_b37;
                                }
                                v164 = (void *)v151->f0x18_64;
                                v165 = *(ptr_u *)&g_14ab83ec0;
                                v166 = 0;
                                v167 = (uint32_t)v163;
                                for (;;) {
                                    v168 = (uint32_t)(v166 + v167) >> 1;
                                    v169 = *(uint32_u *)(((char *)(v164)) + ((uint64_t)v168 << 2));
                                    v162 = ((struct s_141a049a0_35 *)(((char *)(v165)) + v169));
                                    v170 = *(uint32_u *)((v169 != 0 ? (uint64_t)v162 : (uint64_t)v169) + 32);
                                    if (v170 == v155) break;
                                    if (v170 > v155) {
                                        v167 = v168 - 1;
                                    } else {
                                        v166 = v168 + 1;
                                    }
                                    if ((int32_t)v166 > (int32_t)v167) {
                                        v44 = NULL;
                                        goto L_b37;
                                    }
                                }
                            }
                            if (v162 == NULL) {
                                v44 = NULL;
                            } else {
                                v44 = v162->f0x19_8 != 0 ? v162 : NULL;
                            }
                        }
                    }
                }
            }
        L_b37:
            if ((uint8_t)((struct class_146505540 *)(local_110))->sub_140900aa0() == 0) {
                memset(&local_878, 0, 560);
                v171 = v25->f0xc_32;
                if (v171 != 0) {
                    v172 = (struct s_145416d60_37 *)v25->f0x10_64;
                    *(uint64_u *)&local_98[24] = ((uint64_t)v171 << 3) + ((uint64_t)v171 << 5);
                    v173 = 0;
                    do {
                        v174 = ((char *)((void *)v172)) + v173;
                        if (*(uint32_u *)(((char *)(v174)) + 28) == 0) goto continue_b119;
                        v175 = *(uint64_u *)local_98;
                        v176 = (uint64_t)(uint32_t)v175 * 0x5cdcfaa7 + (v175 >> 32);
                        *(uint64_u *)local_98 = v176;
                        v177 = (float)(int32_t)((uint32_t)v176 & 0x7fffff) * 1.1920929e-7f;
                        sub_140900af0(v146, local_ac);
                        __unknown("unlifted vcvtph2ps",   *(uint16_u *)local_ac,   &v178);
                        if (!(v177 >= as_f32((uint32_t)v178))) goto continue_b119;
                        v179 = ((uint32_t)*(uint8_t *)(((char *)(v174)) + 10) << 4) + ((uint64_t)local_7f8 + ((uint32_t)((uint64_t)*(uint8_t *)(((char *)(v174)) + 9) * 5) << 4) - 128);
                        v180 = v179 + 4;
                        v181 = *(uint32_u *)v180;
                        if (v181 != *(uint32_u *)v179) {
                            v182 = v181;
                            v183 = *(ptr_u *)(v179 + 8);
                        } else {
                            v184 = (v181 < 2 ? 1 : v181 >> 1) + v181;
                            v183 = (void *)sub_144d9c140(8, (uint64_t)v184 << 3);
                            v185 = *(uint32_u *)v180;
                            if (v185 != 0) {
                                memcpy(v183, ((void *)(*(uint64_u *)(v179 + 8))), (uint64_t)v185 << 3);
                            }
                            v186 = v179 + 8;
                            v187 = *(uint64_u *)v186;
                            if (v187 != 0) {
                                sub_144d9c130(v187);
                            }
                            *(ptr_u *)v186 = v183;
                            *(uint32_u *)v179 = v184;
                            v182 = *(uint32_u *)v180;
                        }
                        *(uint32_u *)v180 = v182 + 1;
                        *(ptr_u *)(((char *)(v183)) + ((uint64_t)(uint32_t)v182 << 3)) = v174;
                    continue_b119:
                        v173 = v173 + 40;
                    } while (*(uint64_u *)&local_98[24] != v173);
                }
                if ((uint8_t)sub_1409009c0(v146) == 0) {
                    v188 = sub_140900990(((struct s_140026960_0 *)(local_110)));
                    if (((uint8_t)*(uint32_u *)&local_98[16] | ((uint8_t)v188 ^ 1)) == 1) {
                        v189 = 0;
                        for (;;) {
                            v190 = 0;
                            v191 = (uint64_t)local_7f8 + v189 * 160 + 544;
                            v192 = v189 * 5;
                            do {
                                v193 = v191 + (v190 << 5);
                                v194 = v193 + 4;
                                v195 = *(uint32_u *)v194;
                                if (v195 == 0) goto continue_b127;
                                v196 = (v190 << 4) + ((uint64_t)local_7f8 + (v192 << 4) - 128);
                                v197 = v196 + 4;
                                v198 = *(uint32_u *)v197;
                                if (v198 == 0) goto continue_b127;
                                *(uint64_u *)&local_98[32] = v192;
                                *(uint64_u *)&local_ac[12] = v191;
                                v199 = v195;
                                v200 = v198;
                                for (;;) {
                                    v201 = *(uint64_u *)local_98;
                                    v202 = (uint64_t)(uint32_t)v201 * 0x5cdcfaa7 + (v201 >> 32);
                                    v203 = (uint32_t)v202 & 0x7fffffff;
                                    v204 = (int32_t)v199;
                                    v205 = v203 / v204;
                                    if ((int32_t)v205 != v205) __trap("de");
                                    *(uint32_u *)&local_98[16] = v203 % v204;
                                    v206 = (uint64_t)(uint32_t)v202 * 0x5cdcfaa7 + (v202 >> 32);
                                    *(uint64_u *)local_98 = v206;
                                    v207 = (uint32_t)v206 & 0x7fffffff;
                                    v208 = v200;
                                    v209 = v207 / v208;
                                    if ((int32_t)v209 != v209) __trap("de");
                                    v210 = ((struct s_1400095e0_32 *)(*(ptr_u *)&local_ac[4]));
                                    *(uint32_u *)&local_98[24] = v207 % v208;
                                    v211 = v210->f0x4_32;
                                    v212 = (void *)v210->f0x8_64;
                                    v210->f0x4_32 = v211 + 1;
                                    v213 = ((char *)(v212)) + (uint64_t)v211 * 80;
                                    if (v212 != NULL) {
                                        ((struct class_1463e2020 *)((struct class_1463e2020 *)((uint64_t)v213 + 16)))->ctor_31();
                                        *(uint64_u *)(((char *)(v213)) + 8) = 0;
                                        *(uint64_u *)(((char *)(v213)) + 72) = 0;
                                    }
                                    v214 = v196 + 8;
                                    v215 = (uint64_t)*(uint32_u *)&local_98[24] << 3;
                                    *(uint64_u *)v213 = *(uint64_u *)(*(uint64_u *)v214 + v215);
                                    *(uint64_u *)(((char *)(v213)) + 40) = *(uint64_u *)&local_178[24];
                                    *(uint128_u *)(((char *)(v213)) + 24) = *(uint128_u *)&local_178[8];
                                    *(uint128_u *)(((char *)(v213)) + 48) = *(uint128_u *)&local_178[32];
                                    v216 = *(uint32_u *)&local_98[16];
                                    *(uint32_u *)(((char *)(v213)) + 64) = *(uint32_u *)&local_178[48];
                                    *(uint64_u *)&local_98[16] = v216;
                                    v217 = v193 + 8;
                                    *(uint64_u *)(((char *)(v213)) + 8) = *(uint64_u *)(*(uint64_u *)v217 + (v216 << 3));
                                    sub_140900b10(((struct s_140900b10_0 *)(v213)), ((struct s_1400095e0_32 *)(*(uint64_u *)&local_ac[4])));
                                    v218 = *(ptr_u *)v214;
                                    v219 = ((char *)(v218)) + v215;
                                    v220 = ((char *)(v219)) + 8;
                                    memmove(v219, v220, ((uint64_t)(((char *)(v218)) + ((uint64_t)*(uint32_u *)v197 << 3) - (uint64_t)v220)));
                                    *(uint32_u *)v197 = *(uint32_u *)v197 - 1;
                                    v221 = sub_140900ad0(v146);
                                    v199 = *(uint32_u *)v194;
                                    if ((uint8_t)v221 == 0) {
                                        v222 = *(ptr_u *)v217;
                                        v223 = ((char *)(v222)) + (*(uint64_u *)&local_98[16] << 3);
                                        v224 = ((char *)(v223)) + 8;
                                        memmove(v223, v224, ((uint64_t)(((char *)(v222)) + (v199 << 3) - (uint64_t)v224)));
                                        v225 = *(uint32_u *)v194 - 1;
                                        *(uint32_u *)v194 = v225;
                                        v199 = v225;
                                    }
                                    v192 = *(uint64_u *)&local_98[32];
                                    v191 = *(uint64_u *)&local_ac[12];
                                    if ((uint32_t)v199 == 0) break;
                                    v226 = *(uint32_u *)v197;
                                    if (v226 == 0) break;
                                    v200 = v226;
                                }
                            continue_b127:
                                v190 = v190 + 1;
                            } while (v190 != 5);
                            if (v189 == 6) goto L_b138;
                            v189 = v189 + 1;
                        }
                    }
                }
                if (v44 != NULL) {
                    v227 = (void *)v44->f0x10_64;
                    v228 = ((uint32_t)*(uint8_t *)(((char *)(v227)) + 68) << 4) + ((uint64_t)local_7f8 + ((uint32_t)((uint64_t)*(uint8_t *)(((char *)(v227)) + 67) * 5) << 4) - 128);
                    v229 = *(uint32_u *)(v228 + 4);
                    if (v229 != 0) {
                        v230 = *(ptr_u *)(v228 + 8);
                        v231 = (uint64_t)v229 << 3;
                        v232 = 0;
                        for (;;) {
                            v233 = ((struct s_1400095e0_32 *)(*(ptr_u *)&local_ac[4]));
                            v234 = *(uint64_u *)(((char *)(v230)) + v232);
                            v235 = v233->f0x4_32;
                            v236 = (void *)v233->f0x8_64;
                            v233->f0x4_32 = v235 + 1;
                            v237 = ((char *)(v236)) + (uint64_t)v235 * 80;
                            if (v236 != NULL) {
                                ((struct class_1463e2020 *)((struct class_1463e2020 *)((uint64_t)v237 + 16)))->ctor_31();
                                *(uint64_u *)(((char *)(v237)) + 8) = 0;
                                *(uint64_u *)(((char *)(v237)) + 72) = 0;
                            }
                            *(uint64_u *)v237 = v234;
                            *(uint128_u *)(((char *)(v237)) + 24) = *(uint128_u *)&local_178[8];
                            *(uint64_u *)(((char *)(v237)) + 40) = *(uint64_u *)&local_178[24];
                            *(uint128_u *)(((char *)(v237)) + 48) = *(uint128_u *)&local_178[32];
                            *(uint32_u *)(((char *)(v237)) + 64) = *(uint32_u *)&local_178[48];
                            *(ptr_u *)(((char *)(v237)) + 8) = v44;
                            sub_140900b10(((struct s_140900b10_0 *)(v237)), ((struct s_1400095e0_32 *)(*(uint64_u *)&local_ac[4])));
                            v232 = v232 + 8;
                            if (v231 == v232) break;
                        }
                    }
                }
            L_b138:
                v18 = *(uint32_u *)&local_98[12];
                v238 = 560;
                do {
                    v239 = (uint64_t)local_7f8 + v238;
                    *(uint32_u *)(v239 - 140) = 0;
                    v240 = v239 - 136;
                    v241 = *(uint64_u *)v240;
                    if (v241 != 0) {
                        sub_144d9c130(v241);
                    }
                    *(uint32_u *)(v239 - 144) = 0;
                    *(uint64_u *)v240 = 0;
                    *(uint32_u *)(v239 - 156) = 0;
                    v242 = v239 - 152;
                    v243 = *(uint64_u *)v242;
                    if (v243 != 0) {
                        sub_144d9c130(v243);
                    }
                    *(uint32_u *)(v239 - 160) = 0;
                    *(uint64_u *)v242 = 0;
                    *(uint32_u *)(v239 - 172) = 0;
                    v244 = v239 - 168;
                    v245 = *(uint64_u *)v244;
                    if (v245 != 0) {
                        sub_144d9c130(v245);
                    }
                    *(uint32_u *)(v239 - 176) = 0;
                    *(uint64_u *)v244 = 0;
                    *(uint32_u *)(v239 - 188) = 0;
                    v246 = v239 - 184;
                    v247 = *(uint64_u *)v246;
                    if (v247 != 0) {
                        sub_144d9c130(v247);
                    }
                    *(uint32_u *)(v239 - 192) = 0;
                    *(uint64_u *)v246 = 0;
                    *(uint32_u *)(v239 - 204) = 0;
                    v248 = v239 - 200;
                    v249 = *(uint64_u *)v248;
                    if (v249 != 0) {
                        sub_144d9c130(v249);
                    }
                    *(uint32_u *)(v239 - 208) = 0;
                    *(uint64_u *)v248 = 0;
                    v238 = v238 - 80;
                } while (v238 != 0);
            } else {
                v250 = v25->f0xc_32;
                if (v250 != 0) {
                    v251 = (struct s_145416d60_37 *)v25->f0x10_64;
                    v252 = ((uint64_t)v250 << 3) + ((uint64_t)v250 << 5);
                    do {
                        sub_140900960(v146, &local_878);
                        if (v251->f0x0_32 != local_878 || v251->f0x1c_32 == 0) goto continue_b41;
                        v253 = sub_140900990(((struct s_140026960_0 *)(local_110)));
                        if ((((uint8_t)v253 ^ 1) | *(uint8_t *)&local_98[16]) == 1) {
                            v254 = *(uint32_u *)(local_7f8 + ((uint32_t)((uint64_t)v251->f0x9_8 * 5) << 5) + 544 + ((uint32_t)v251->f0xa_8 << 5) + 4);
                            if (v254 == 0) goto continue_b41;
                            v255 = *(uint64_u *)local_98;
                            v256 = (uint64_t)(uint32_t)v255 * 0x5cdcfaa7 + (v255 >> 32);
                            *(uint64_u *)local_98 = v256;
                            v257 = (uint32_t)v256 & 0x7fffffff;
                            v258 = v257 / v254;
                            if ((int32_t)v258 != v258) __trap("de");
                            v259 = ((struct s_1400095e0_32 *)(*(ptr_u *)&local_ac[4]));
                            *(uint32_u *)&local_98[24] = v257 % v254;
                            v260 = v259->f0x4_32;
                            v261 = (void *)v259->f0x8_64;
                            v259->f0x4_32 = v260 + 1;
                            v262 = ((struct s_140900b10_0 *)(((char *)(v261)) + (uint64_t)v260 * 80));
                            if (v261 != NULL) {
                                ((struct class_1463e2020 *)((struct class_1463e2020 *)((uint64_t)v262 + 16)))->ctor_31();
                                v262->f0x8_64 = 0;
                                *(uint64_u *)(((char *)((void *)v262)) + 72) = 0;
                            }
                            *(ptr_u *)v262 = v251;
                            *(uint64_u *)(((char *)((void *)v262)) + 40) = *(uint64_u *)&local_178[24];
                            *(uint128_u *)(((char *)((void *)v262)) + 24) = *(uint128_u *)&local_178[8];
                            *(uint32_u *)(((char *)((void *)v262)) + 64) = *(uint32_u *)&local_178[48];
                            *(uint128_u *)(((char *)((void *)v262)) + 48) = *(uint128_u *)&local_178[32];
                            v263 = ((struct s_141a049a0_35 *)(*(ptr_u *)(*(uint64_u *)(local_7f8 + ((uint32_t)((uint64_t)v251->f0x9_8 * 5) << 5) + 544 + ((uint32_t)v251->f0xa_8 << 5) + 8) + ((uint64_t)*(uint32_u *)&local_98[24] << 3))));
                        } else {
                            v264 = ((struct s_1400095e0_32 *)(*(ptr_u *)&local_ac[4]));
                            v265 = v264->f0x4_32;
                            v266 = (void *)v264->f0x8_64;
                            v264->f0x4_32 = v265 + 1;
                            v262 = ((struct s_140900b10_0 *)(((char *)(v266)) + (uint64_t)v265 * 80));
                            if (v266 != NULL) {
                                ((struct class_1463e2020 *)((struct class_1463e2020 *)((uint64_t)v262 + 16)))->ctor_31();
                                v262->f0x8_64 = 0;
                                *(uint64_u *)(((char *)((void *)v262)) + 72) = 0;
                            }
                            *(ptr_u *)v262 = v251;
                            *(uint128_u *)(((char *)((void *)v262)) + 24) = *(uint128_u *)&local_178[8];
                            *(uint64_u *)(((char *)((void *)v262)) + 40) = *(uint64_u *)&local_178[24];
                            *(uint128_u *)(((char *)((void *)v262)) + 48) = *(uint128_u *)&local_178[32];
                            *(uint32_u *)(((char *)((void *)v262)) + 64) = *(uint32_u *)&local_178[48];
                            v263 = v44;
                        }
                        v262->f0x8_64 = (uint64_t)v263;
                        sub_140900b10(v262, ((struct s_1400095e0_32 *)(*(uint64_u *)&local_ac[4])));
                    continue_b41:
                        v251 = ((struct s_145416d60_37 *)(((char *)((void *)v251)) + 40));
                        v252 = v252 - 40;
                    } while (v252 != 0);
                }
            }
            v267 = 1120;
            do {
                v268 = (uint64_t)local_7f8 + v267;
                *(uint32_u *)(v268 + 516) = 0;
                v269 = v268 + 520;
                v270 = *(uint64_u *)v269;
                if (v268 + 528 != v270 && v270 != 0) {
                    sub_144d9c130(v270);
                }
                *(uint32_u *)(v268 + 512) = 2;
                *(uint64_u *)v269 = 0;
                *(uint32_u *)(v268 + 484) = 0;
                v271 = v268 + 488;
                v272 = *(uint64_u *)v271;
                if (v268 + 496 != v272 && v272 != 0) {
                    sub_144d9c130(v272);
                }
                *(uint32_u *)(v268 + 480) = 2;
                *(uint64_u *)v271 = 0;
                *(uint32_u *)(v268 + 452) = 0;
                v273 = v268 + 456;
                v274 = *(uint64_u *)v273;
                if (v268 + 464 != v274 && v274 != 0) {
                    sub_144d9c130(v274);
                }
                *(uint32_u *)(v268 + 448) = 2;
                *(uint64_u *)v273 = 0;
                *(uint32_u *)(v268 + 420) = 0;
                v275 = v268 + 424;
                v276 = *(uint64_u *)v275;
                if (v268 + 432 != v276 && v276 != 0) {
                    sub_144d9c130(v276);
                }
                *(uint32_u *)(v268 + 416) = 2;
                *(uint64_u *)v275 = 0;
                *(uint32_u *)(v268 + 388) = 0;
                v277 = v268 + 392;
                v278 = *(uint64_u *)v277;
                if (v268 + 400 != v278 && v278 != 0) {
                    sub_144d9c130(v278);
                }
                *(uint32_u *)(v268 + 384) = 2;
                *(uint64_u *)v277 = 0;
                v267 = v267 - 160;
            } while (v267 != 0);
        continue_b158:
            v17 = *(uint64_u *)&local_178[56] + 56;
        } while (v17 != *(uint64_u *)&local_178[64]);
        v279 = *(ptr_u *)&local_178[80];
        v280 = *(uint64_u *)&local_178[88] * 56;
        do {
            VCALL(v279, 0)(v279, 0);
            v279 = ((char *)(v279)) + 56;
            v280 = v280 - 56;
        } while (v280 != 0);
    }
    if (*(uint32_u *)&local_98[44] != 0) {
        v281 = *(uint64_u *)&local_110[56] * 56;
        for (;;) {
            v282 = *(ptr_u *)&local_c4[12];
            VCALL(v282, 0)(v282, 0);
            v283 = v281 - 56;
            *(ptr_u *)&local_c4[12] = ((char *)(v282)) + 56;
            if (v281 == 56) break;
            v281 = v283;
        }
    }
    return;
}
