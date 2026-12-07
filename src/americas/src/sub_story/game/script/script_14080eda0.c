#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_14080eda0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_140014250.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/physics/physics_140055660.h"
#include "americas/src/sub_story/game/physics/physics_140057af0.h"
#include "americas/src/sub_story/game/task/ai_140133910.h"
#include "americas/src/sub_story/game/frontend/frontend_1401f1480.h"
#include "americas/src/sub_story/game/streaming/streaming_140314430.h"
#include "americas/src/sub_story/game/renderer/renderer_1403d6a30.h"
#include "americas/src/sub_story/game/vfx/vfx_140410be0.h"
#include "americas/src/sub_story/game/frontend/frontend_14047e480.h"
#include "americas/src/sub_story/game/peds/peds_1405618f0.h"
#include "americas/src/sub_story/game/frontend/onSettingsChanged.h"
#include "americas/src/sub_story/game/audio/audio_140844150.h"
#include "americas/src/sub_story/game/system/system_1408b7e10.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/control/control_140c192b0.h"
#include "americas/src/sub_story/game/control/control_141a1b450.h"
#include "americas/src/sub_story/game/scene/scene_141fe89b0.h"
#include "americas/src/sub_story/game/physics/physics_142a7f220.h"
#include "americas/src/sub_story/game/physics/physics_142a7f640.h"
#include "americas/src/sub_story/game/physics/physics_142a7f8e0.h"
#include "americas/src/sub_story/game/frontend/frontend_142b0dcd0.h"
#include "americas/src/sub_story/game/script/script_142f06d10.h"
#include "americas/src/sub_story/game/script/script_142f65de0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/streaming/streaming_144dd1920.h"
#include "americas/src/sub_story/game/streaming/streaming_144dd1a60.h"
#include "americas/src/sub_story/game/frontend/frontend_144ec8b40.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/peds/peds_1450b2900.h"
#include "americas/src/sub_story/game/peds/peds_145168680.h"
#include "americas/src/sub_story/game/physics/physics_1451d26c0.h"
#include "americas/src/sub_story/game/audio/audio_145571530.h"
#include "americas/src/sub_story/game/physics/physics_1455b8f30.h"
#include "americas/src/sub_story/game/physics/physics_1455b8f80.h"

int32_t sub_14080eda0(struct s_14080eda0_0 *a1, void *a2)
{
    uint64_t v1, v5, v18, v19, v33, v34, v35, v40, v41, v42, v52, v59, v60, v61, v62, v63, v95, v97, v98,
        v99, v100, v101, v102, v103, v104, v105, v106, v107, v108, v111, v117, v127, v153, v155, v156,
        v157, v158, v159, v160, v161, v162, v163, v164, v165, v166, v169, v175, v183, v185, v186, v189,
        v190, v197, v199, v206, v208, v216, v217, v219, v220, v224, v227, v231, v233, v234, v236, v237,
        v238, v239, v245, v246;
    uint128_t v2, v25, v27, v28, v29, v44, v45, v46, v47, v81, v119, v139, v177;
    struct s_14080eda0_32 *v3;
    uint32_t v4, v9, v16, v20, v26, v31, v37, v50, v57, v70, v72, v75, v76, v78, v79, v82, v84, v85, v86,
        v87, v88, v89, v90, v92, v93, v94, v96, v115, v116, v120, v121, v122, v125, v128, v130, v133,
        v134, v136, v137, v140, v142, v143, v144, v145, v146, v147, v148, v150, v151, v152, v154, v173,
        v174, v178, v179, v181, v182, v184, v188, v193, v194, v195, v196, v198, v200, v203, v204, v205,
        v207, v210, v214, v218, v222, v225, v228, v229, v232, v235, v244;
    void *v6, *v17, *v36, *v38, *v39, *v43, *v55, *v58, *v66, *v67, *v71, *v73, *v80, *v83, *v91, *v109,
        *v110, *v112, *v113, *v114, *v118, *v124, *v126, *v129, *v131, *v138, *v141, *v149, *v167, *v168,
        *v170, *v171, *v172, *v176, *v202, *v212, *v223, *v226, *v243, *v247, *v248, *v249, *v250, *v251,
        *v252, *v253, *v254, *v255, *v256, *v257, *v258, *v259, *v260, *v261, *v262, *v263;
    uint8_t v7, v8, v10, v11, v21, v22, v30, v49, v69, v77, v135, v201, v240;
    struct s_14080eda0_33 *v12, *v14;
    struct s_1451d29c0_0 *v13;
    struct s_14080eda0_35 *v15;
    float v23, v48;
    struct s_14080eda0_36 *v24;
    struct s_14080eda0_52 *v32;
    struct s_14080eda0_38 *v51;
    struct s_14080eda0_39 *v53;
    struct s_140c1a990_0 *v54;
    struct s_14080eda0_41 *v56;
    struct s_142f6bfc0_0 *v64;
    struct s_14080eda0_42 *v65;
    struct s_14080eda0_43 *v68;
    bool v74, v132, v211, v215;
    struct s_14080eda0_48 *v123;
    struct s_14080eda0_49 *v180;
    struct s_141a1b450_0 *v187;
    struct s_140c192b0_0 *v191;
    struct s_14080eda0_45 *v192;
    struct s_14080eda0_50 *v209, *v213;
    struct s_14080eda0_51 *v221;
    struct s_14080eda0_40 *v230;
    struct s_142a7f640_0 *v241;
    struct s_141a1b450_0 *v242;
    uint8_t local_685[37];
    uint32_t local_65c;
    uint8_t local_658[64];
    uint32_t local_618;
    uint8_t local_614[28];
    uint8_t local_5f8[60];
    uint8_t local_5bc[36];
    uint8_t local_598[80];
    uint8_t local_548[64];
    uint8_t local_508[32];
    uint8_t local_4e8[24];
    uint8_t local_4c8[544];

    *(uint64_u *)&g_149e255e0 = a1->f0x8_64;
    v1 = *(uint64_u *)&g_149e254c0;
    *(uint64_u *)&local_685[13] = a1->f0x0_64;
    if (v1 == 0) {
        v2 = 0;
    } else {
        v2 = *(uint128_t *)&g_149e25610;
    }
    v3 = *(ptr_u *)&local_685[13];
    *(uint64_u *)&local_658[56] = sub_142f6bf00(v3->f0x0_32);
    v4 = v3->f0x2c_32;
    *(uint64_u *)&local_658[24] = v4;
    if (v4 == 0) {
        v5 = 0;
    } else {
        *(uint32_u *)a2 = *(uint32_u *)a2 + 1;
        a1->f0x24_8 = 0;
        v6 = *(ptr_u *)(a1->f0x8_64 + 16);
        v7 = *(uint8_t *)(v6 + 32);
        v8 = *(uint8_t *)(v6 + 33);
        *(ptr_u *)&g_149e255e8 = a1;
        *(uint8_t *)&local_685[29] = v8;
        *(uint64_u *)&g_149e255f0 = 0;
        *(uint32_u *)&g_149e255f8 = 0xffffffff;
        *(uint64_u *)&g_149e25600 = 0;
        sub_144ed0120(&g_149e254d0, 1, 0);
        *(uint32_u *)&g_149e254c8 = 1;
        *(uint64_u *)&local_614[20] = sub_1455b8f80(a1);
        sub_1455b8f30(a1, local_614);
        v9 = *(uint32_u *)local_614;
        *(uint32_u *)&g_149e25620 = v9;
        v10 = ((uint8_t)v9 >> 2) & 1;
        v11 = v10;
        *(uint8_t *)local_685 = v10;
        if (((uint8_t)v9 & 0xc) == 0) {
            v12 = (struct s_14080eda0_33 *)a1->f0x8_64;
            if (v12 != NULL) {
                *(ptr_u *)local_4e8 = (void *)&g_149e24fe0;
                *(ptr_u *)local_508 = local_4e8;
                *(ptr_u *)&local_4e8[8] = local_685;
                *(ptr_u *)&local_508[8] = (void *)sub_142f6bf70;
                *(ptr_u *)&local_508[16] = (void *)sub_1408d04c0;
                *(ptr_u *)&local_508[24] = (void *)sub_140004380;
                sub_144dd1a60(v12, local_508);
                v11 = *(uint8_t *)local_685;
            }
        }
        if ((v11 & 1) == 0) {
            v13 = (struct s_1451d29c0_0 *)sub_140314430(*(uint32_u *)(*(uint64_u *)&local_685[13] + 4));
            if (v13 == NULL) {
                v14 = (struct s_14080eda0_33 *)a1->f0x8_64;
                if (v14 == NULL) {
                    v13 = NULL;
                } else {
                    v13 = (struct s_1451d29c0_0 *)v14->f0x20_64;
                }
            }
            *(uint64_u *)&local_658[48] = sub_1451d29c0(v13);
        } else {
            *(uint64_u *)&local_658[48] = 0;
        }
        *(uint32_u *)&g_149e254c8 = 2;
        *(ptr_u *)&local_685[5] = a1;
        v15 = *(ptr_u *)&g_149e255e8;
        *(ptr_u *)&local_598[72] = local_548;
        *(uint64_u *)&local_598[64] = 16;
        v16 = v15->f0x3c_32;
        if (v16 != 0) {
            v17 = (void *)v15->f0x40_64;
            v18 = (uint64_t)v16 << 2;
            if (v16 < 17) {
                v19 = (uint64_t)local_548;
            } else {
                v19 = sub_144d9c140(4, v18);
                if (v19 == 0) {
                    v19 = (uint64_t)local_548;
                }
                *(uint64_u *)&local_598[72] = v19;
                *(uint32_u *)&local_598[64] = v16;
            }
            memcpy(v19, v17, v18);
            a1 = *(ptr_u *)&local_685[5];
            *(uint32_u *)&local_598[68] = v16;
        }
        v20 = *(uint32_u *)&local_658[24];
        v21 = *(uint8_t *)local_685;
        v22 = v21;
        *(ptr_u *)&local_4e8[16] = local_4c8;
        *(uint64_u *)local_4e8 = 2;
        *(uint8_t *)&local_685[21] = v20 != 1;
        *(uint64_u *)local_4c8 = 0x8080808080808080;
        *(uint64_u *)&local_4c8[8] = 0x8080808080808080;
        *(uint64_u *)&local_4c8[528] = 0x8080808080808080;
        *(uint64_u *)&local_4c8[536] = 0x8080808080808080;
        if (v21 != 0) {
            *(uint32_u *)&local_685[1] = 0;
            v23 = 3.4028235e38f;
        } else {
            v24 = (struct s_14080eda0_36 *)a1->f0x50_64;
            if (v24->f0x34_8 != 0) {
                *(uint32_u *)&local_685[1] = 0;
                v23 = 3.4028235e38f;
            } else {
                sub_145571530(local_5f8, v24->f0x20_32, *(uint64_u *)(*(uint64_u *)&local_685[13] + 48));
                v25 = *(uint128_t *)local_5f8;
                v26 = movemask32x4(v_fcmp_oeq32x4(v25, 0));
                if ((~(uint8_t)v26 & 7) != 0) {
                    v27 = v_fsub32x4(v2, v25);
                    v28 = v_shuffle32x4(v_fmul32x4(v27, v27), 0, 0, 1, 2, 7);
                    v29 = v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7));
                    v23 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7)));
                    v30 = *(uint8_t *)&local_685[29];
                    *(uint32_u *)&local_685[1] = ((uint64_t)v26 & 0xffffffffffffff00) | (uint8_t)(22500.0f > v23);
                    if (v30 == 0) {
                        if (!(3.4028235e38f > v23)) {
                            v23 = 3.4028235e38f;
                        } else {
                            a1->f0x24_8 = 0;
                        }
                    } else {
                        v31 = v24->f0x18_32;
                        if ((uint8_t)sub_141fe89b0(v31) != 0) {
                            v23 = 3.4028235e38f;
                        } else if ((uint8_t)sub_140844150(v31) != 0) {
                            v23 = 3.4028235e38f;
                        } else if (3.4028235e38f > v23) {
                            a1->f0x24_8 = 0;
                        } else {
                            v23 = 3.4028235e38f;
                        }
                    }
                } else {
                    *(uint32_u *)&local_685[1] = 0;
                    v23 = 3.4028235e38f;
                }
            }
        }
        if (*(uint32_u *)&local_658[24] != 1) {
            *(uint8_t *)&local_685[21] = *(uint8_t *)&local_685[21] & v7;
            v32 = *(ptr_u *)&g_149e255e8;
            v33 = 32;
            v34 = 1;
            do {
                v35 = *(uint64_u *)(*(uint64_u *)&local_685[13] + 48);
                v36 = *(ptr_u *)(*(uint64_u *)&local_685[5] + 80);
                v32->f0x3c_32 = 0;
                v37 = *(uint32_u *)&local_598[68];
                v38 = (void *)(v35 + v33);
                if (v37 != 0) {
                    v39 = *(ptr_u *)&local_598[72];
                    v40 = (uint64_t)v37 << 2;
                    if (v32->f0x38_32 < v37) {
                        v41 = v32->f0x40_64;
                        if (v41 != 0) {
                            sub_144d9c130(v41);
                        }
                        v32->f0x40_64 = 0;
                        v32->f0x38_32 = 0;
                        v42 = sub_144d9c140(4, v40);
                        v32->f0x40_64 = v42;
                        if (v42 == 0) {
                            __trap("bp");
                        }
                        v32->f0x38_32 = v37;
                    }
                    memcpy(v32->f0x40_64, v39, v40);
                    v32->f0x3c_32 = v37;
                    v22 = *(uint8_t *)local_685;
                    v32 = *(ptr_u *)&g_149e255e8;
                }
                if ((v22 & 1) != 0) goto continue_b198;
                v43 = v36 + (v33 << 1);
                if (*(uint8_t *)(v43 + 52) != 0) goto continue_b198;
                if (((((uint8_t)*(uint32_u *)&local_685[1] ^ 1) | *(uint8_t *)&local_685[21]) & 1) == 0) goto continue_b198;
                sub_145571530(local_5f8, *(uint32_u *)(v43 + 32), v38);
                v44 = *(uint128_t *)local_5f8;
                if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, v44)) & 7) == 0) goto continue_b198;
                v45 = v_fsub32x4(v2, v44);
                v46 = v_shuffle32x4(v_fmul32x4(v45, v45), 0, 0, 1, 2, 7);
                v47 = v_fadd32x4(v_shuffle32x4(v46, v46, 0, 2, 4, 6), v_shuffle32x4(v46, v46, 1, 3, 5, 7));
                v48 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v47, v47, 0, 2, 4, 6), v_shuffle32x4(v47, v47, 1, 3, 5, 7)));
                v49 = *(uint8_t *)&local_685[29];
                *(uint32_u *)&local_685[1] = 22500.0f > v48 ? 1 : (uint32_t)(uint8_t)*(uint32_u *)&local_685[1];
                if (v49 != 0) {
                    v50 = *(uint32_u *)(v43 + 24);
                    if ((uint8_t)sub_141fe89b0(v50) != 0) goto continue_b198;
                    if ((uint8_t)sub_140844150(v50) != 0) goto continue_b198;
                }
                if (v23 > v48) {
                    *(uint8_t *)(*(uint64_u *)&local_685[5] + 36) = v34;
                    v23 = v48;
                }
            continue_b198:
                v34 = v34 + 1;
                v33 = v33 + 32;
            } while (*(uint64_u *)&local_658[24] != v34);
        }
        v51 = *(ptr_u *)&local_685[5];
        *(uint64_u *)&local_658[32] = 0;
        *(uint64_u *)&local_614[4] = 0;
        *(uint64_u *)&local_614[12] = 0;
        v52 = 0;
        do {
            v53 = *(ptr_u *)&local_685[13];
            *(uint64_u *)&local_685[21] = v52;
            v54 = (struct s_140c1a990_0 *)((v52 << 6) + v51->f0x50_64);
            v55 = (void *)((v52 << 5) + v53->f0x30_64);
            local_65c = 0;
            if (v52 != 0) {
                v56 = *(ptr_u *)&g_149e255e8;
                v56->f0x3c_32 = 0;
                v57 = *(uint32_u *)&local_598[68];
                if (v57 != 0) {
                    v58 = *(ptr_u *)&local_598[72];
                    v59 = (uint64_t)v57 << 2;
                    if (v56->f0x38_32 < v57) {
                        v60 = v56->f0x40_64;
                        if (v60 != 0) {
                            sub_144d9c130(v60);
                        }
                        v56->f0x40_64 = 0;
                        v56->f0x38_32 = 0;
                        v61 = sub_144d9c140(4, v59);
                        v56->f0x40_64 = v61;
                        if (v61 == 0) {
                            __trap("bp");
                        }
                        v56->f0x38_32 = v57;
                    }
                    memcpy(v56->f0x40_64, v58, v59);
                    v51 = *(ptr_u *)&local_685[5];
                    v56->f0x3c_32 = v57;
                }
            }
            v62 = *(uint64_u *)&local_685[21];
            if (*(uint8_t *)local_685 == 0) {
                if (*(uint64_u *)&local_658[48] != 0 && *(uint8_t *)((void *)v54 + 52) == 0) {
                    sub_145168680(v54, *(uint32_u *)(v55 + 16));
                    *(ptr_u *)&g_149e255f0 = v55;
                    *(uint32_u *)&g_149e255f8 = v62;
                    *(ptr_u *)&local_658[40] = v54;
                    v63 = sub_140c1a990(v54);
                    *(uint64_u *)&g_149e25600 = v63;
                    sub_144ed0120(&g_149e254d0, 1, v63);
                    v64 = *(ptr_u *)&local_614[20];
                    if (v64 != NULL) {
                        sub_142f6bfc0(v64, local_5f8, local_614, (uint32_t)v62);
                        *(uint32_u *)&g_149e25620 = *(uint32_u *)local_5f8;
                    }
                    v65 = (struct s_14080eda0_42 *)sub_1451d29c0(*(uint64_u *)&local_658[48]);
                    v54 = *(ptr_u *)&local_658[40];
                    if (v65 != NULL) {
                        v66 = (void *)v65->f0x8_64;
                        if (v66 != NULL) {
                            VCALL(v66, 4)(v66, &local_65c, v54);
                            v67 = (void *)sub_142f6bcb0(local_65c);
                            if (v67 != NULL) {
                                *(ptr_u *)local_5f8 = v51;
                                *(ptr_u *)&local_5f8[8] = v55;
                                *(uint32_u *)&local_5f8[40] = 0;
                                *(uint16_u *)&local_5f8[48] = 0;
                                *(uint32_u *)&local_5f8[56] = 0;
                                *(uint128_t *)&local_5f8[16] = 0;
                                *(uint32_u *)&local_5f8[52] = 4;
                                *(uint64_u *)&local_5bc[16] = 0x200000000;
                                *(uint32_u *)&local_5bc[24] = 0;
                                *(ptr_u *)&local_5bc[28] = local_598;
                                *(uint16_u *)&local_598[8] = 0;
                                *(uint64_u *)&local_598[12] = 0;
                                *(uint16_u *)&local_598[48] = 0;
                                VCALL(v67, 1)(v67, local_5f8);
                                v68 = *(ptr_u *)&local_614[20];
                                if (v68 == NULL) {
                                    v69 = 0;
                                } else {
                                    v69 = v68->f0x60_64 != 0;
                                }
                                *(uint8_t *)&local_598[48] = v69;
                                if (*(uint8_t *)&local_598[8] != 1) {
                                    v70 = *(uint32_u *)&local_5bc[24];
                                    if (v70 != 0) {
                                        v71 = *(ptr_u *)&local_5bc[28];
                                        *(ptr_u *)&local_685[29] = v71 + ((uint64_t)v70 << 2);
                                        for (;;) {
                                            v72 = *(uint32_u *)local_4e8;
                                            v73 = *(ptr_u *)&local_4e8[16];
                                            v74 = v72 == 0;
                                            if (!v74) {
                                                v75 = *(uint32_u *)v71;
                                                v76 = v72 - 1;
                                                v77 = (uint8_t)v75 & 0x7f;
                                                v78 = v75 >> 7;
                                                for (;;) {
                                                    v79 = v78 & v76;
                                                    v80 = v73 + (uint64_t)v79 * 528;
                                                    v81 = *(uint128_t *)v80;
                                                    v82 = movemask8x16(v_eq8x16(v81, v_shuffle8x16((uint128_t)v77, (uint128_t)v77, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                                    if (v82 != 0) {
                                                        v83 = v80 + 16;
                                                        v84 = (uint16_t)v82;
                                                        do {
                                                            if (*(uint32_u *)(v83 + (ctz32(v84) << 5)) == v75) goto break_b73;
                                                            v85 = (v84 - 1) & v84;
                                                            v84 = v85;
                                                        } while (v84 != 0);
                                                    }
                                                    v86 = movemask8x16(v_select8x16(v81, v_neg8x16(v81), v81) & v_ne8x16(v81, 0));
                                                    if (v86 == 0) goto continue_14080f488;
                                                    v87 = *(uint32_u *)&local_4e8[4];
                                                    if (v87 == v72 * 1392 / 100) {
                                                        v88 = v87;
                                                        goto L_b76;
                                                    }
                                                    v89 = ctz32(v86);
                                                    *(uint8_t *)(v80 + v89) = v77;
                                                    *(uint32_u *)&local_4e8[4] = *(uint32_u *)&local_4e8[4] + 1;
                                                    v90 = (v79 << 4) | v89;
                                                    v91 = *(ptr_u *)&local_4e8[16];
                                                    v92 = *(uint32_u *)local_4e8 << 4;
                                                    if (v90 == v92) {
                                                        v93 = v90;
                                                    } else {
                                                        v93 = v90;
                                                        for (;;) {
                                                            if (!sub_overflow_s8(0, *(uint8_t *)(v91 + (uint64_t)(v93 >> 4) * 528 + (v93 & 0xf)))) break;
                                                            v94 = v93 + 1;
                                                            if (v92 == v94) {
                                                                v93 = v92;
                                                                break;
                                                            }
                                                            v93 = v94;
                                                        }
                                                    }
                                                    v95 = ((v93 & 0xf) << 5) + ((uint64_t)v91 + (uint64_t)(v93 >> 4) * 528);
                                                    *(uint32_u *)(v95 + 16) = *(uint32_u *)v71;
                                                    *(uint128_t *)(v95 + 32) = *(uint128_t *)v55;
                                                    break;
                                                continue_14080f488:
                                                    v78 = v79 + 1;
                                                }
                                            break_b73:
                                                v71 = v71 + 4;
                                                if ((uint64_t)v71 != *(uint64_u *)&local_685[29]) continue;
                                                break;
                                            }
                                            v88 = 0;
                                        L_b76:
                                            v96 = v88 << 1;
                                            v97 = mulhi_u64((uint64_t)(v96 < 17 ? 16 : v96) * 100 + 86, 0x2f149902f149903) - 1;
                                            v98 = (v97 >> 1) | v97;
                                            v99 = (v98 >> 2) | v98;
                                            v100 = (v99 >> 4) | v99;
                                            v101 = (v100 >> 8) | v100;
                                            v102 = (v101 >> 16) | v101;
                                            v103 = v102 + 1;
                                            v104 = v103 >> 4;
                                            if (v102 < 47) {
                                                v105 = (uint64_t)local_4c8;
                                            } else {
                                                v105 = sub_144d9c140(16, v104 * 528);
                                            }
                                            v106 = v104 * 528;
                                            *(uint64_u *)&local_4e8[16] = v105;
                                            *(uint32_u *)local_4e8 = (uint32_t)(v103 >> 4);
                                            v107 = (uint64_t)v72 * 528 + (uint64_t)v73;
                                            v108 = 0;
                                            do {
                                                *(uint64_u *)(v105 + v108) = 0x8080808080808080;
                                                *(uint64_u *)((void *)(v105 + v108) + 8) = 0x8080808080808080;
                                                v108 = v108 + 528;
                                            } while (v106 != v108);
                                            if (!v74) {
                                                v109 = v73;
                                                do {
                                                    v110 = v109 + 16;
                                                    v111 = 0;
                                                    do {
                                                        v112 = v109 + v111;
                                                        if (sub_overflow_s8(0, *(uint8_t *)v112)) goto continue_b87;
                                                        v113 = *(ptr_u *)&local_4e8[16];
                                                        v114 = v110 + (v111 << 5);
                                                        v115 = *(uint32_u *)v114;
                                                        v116 = *(uint32_u *)local_4e8 - 1;
                                                        v117 = (v115 >> 7) & v116;
                                                        for (;;) {
                                                            v118 = v113 + v117 * 528;
                                                            v119 = *(uint128_t *)v118;
                                                            v120 = movemask8x16(v_select8x16(v119, v_neg8x16(v119), v119) & v_ne8x16(v119, 0));
                                                            if (v120 != 0) break;
                                                            v117 = ((uint32_t)v117 + 1) & v116;
                                                        }
                                                        v121 = ctz32(v120);
                                                        *(uint8_t *)(v118 + v121) = (uint8_t)v115 & 0x7f;
                                                        *(v256_u *)(v118 + (v121 << 5) + 16) = *(v256_u *)v114;
                                                        *(uint8_t *)v112 = 128;
                                                    continue_b87:
                                                        v111 = v111 + 1;
                                                    } while (v111 != 16);
                                                    v109 = v109 + 528;
                                                } while ((uint64_t)v109 != v107);
                                            }
                                            if (((v73 == NULL) | ((void *)local_4c8 == v73)) == 0) {
                                                sub_144d9c130(v73);
                                            }
                                        }
                                    }
                                    v122 = *(uint32_u *)(*(uint64_u *)&local_685[5] + 148);
                                    if (v122 != 0) {
                                        v123 = *(ptr_u *)(*(uint64_u *)&local_685[5] + 152);
                                        v124 = (void *)v123 + (uint64_t)v122 * 40;
                                        do {
                                            v125 = v123->f0x14_32;
                                            if (v125 == 0) goto continue_b96;
                                            v126 = (void *)v123->f0x18_64;
                                            v127 = (uint64_t)v125 << 2;
                                            do {
                                                *(uint32_u *)local_658 = v123->f0x20_32;
                                                sub_142b13e50(v126, local_658, v55);
                                                v126 = v126 + 4;
                                                v127 = v127 - 4;
                                            } while (v127 != 0);
                                        continue_b96:
                                            v123 = (void *)v123 + 40;
                                        } while (v123 != v124);
                                    }
                                    v51 = *(ptr_u *)&local_685[5];
                                    v128 = v51->f0xac_32;
                                    if (v128 != 0) {
                                        v129 = (void *)v51->f0xb0_64;
                                        *(ptr_u *)&local_685[29] = v129 + ((uint64_t)v128 << 2);
                                        for (;;) {
                                            v130 = *(uint32_u *)local_4e8;
                                            v131 = *(ptr_u *)&local_4e8[16];
                                            v132 = v130 == 0;
                                            if (!v132) {
                                                v133 = *(uint32_u *)v129;
                                                v134 = v130 - 1;
                                                v135 = (uint8_t)v133 & 0x7f;
                                                v136 = v133 >> 7;
                                                for (;;) {
                                                    v137 = v136 & v134;
                                                    v138 = v131 + (uint64_t)v137 * 528;
                                                    v139 = *(uint128_t *)v138;
                                                    v140 = movemask8x16(v_eq8x16(v139, v_shuffle8x16((uint128_t)v135, (uint128_t)v135, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                                    if (v140 != 0) {
                                                        v141 = v138 + 16;
                                                        v142 = (uint16_t)v140;
                                                        do {
                                                            if (*(uint32_u *)(v141 + (ctz32(v142) << 5)) == v133) goto break_b113;
                                                            v143 = (v142 - 1) & v142;
                                                            v142 = v143;
                                                        } while (v142 != 0);
                                                    }
                                                    v144 = movemask8x16(v_select8x16(v139, v_neg8x16(v139), v139) & v_ne8x16(v139, 0));
                                                    if (v144 == 0) goto continue_14080f7cb;
                                                    v145 = *(uint32_u *)&local_4e8[4];
                                                    if (v145 == v130 * 1392 / 100) {
                                                        v146 = v145;
                                                        goto L_b116;
                                                    }
                                                    v147 = ctz32(v144);
                                                    *(uint8_t *)(v138 + v147) = v135;
                                                    *(uint32_u *)&local_4e8[4] = *(uint32_u *)&local_4e8[4] + 1;
                                                    v148 = (v137 << 4) | v147;
                                                    v149 = *(ptr_u *)&local_4e8[16];
                                                    v150 = *(uint32_u *)local_4e8 << 4;
                                                    if (v148 == v150) {
                                                        v151 = v148;
                                                    } else {
                                                        v151 = v148;
                                                        for (;;) {
                                                            if (!sub_overflow_s8(0, *(uint8_t *)(v149 + (uint64_t)(v151 >> 4) * 528 + (v151 & 0xf)))) break;
                                                            v152 = v151 + 1;
                                                            if (v150 == v152) {
                                                                v151 = v150;
                                                                break;
                                                            }
                                                            v151 = v152;
                                                        }
                                                    }
                                                    v153 = ((v151 & 0xf) << 5) + ((uint64_t)v149 + (uint64_t)(v151 >> 4) * 528);
                                                    *(uint32_u *)(v153 + 16) = *(uint32_u *)v129;
                                                    *(uint128_t *)(v153 + 32) = *(uint128_t *)v55;
                                                    break;
                                                continue_14080f7cb:
                                                    v136 = v137 + 1;
                                                }
                                            break_b113:
                                                v129 = v129 + 4;
                                                if ((uint64_t)v129 != *(uint64_u *)&local_685[29]) continue;
                                                break;
                                            }
                                            v146 = 0;
                                        L_b116:
                                            v154 = v146 << 1;
                                            v155 = mulhi_u64((uint64_t)(v154 < 17 ? 16 : v154) * 100 + 86, 0x2f149902f149903) - 1;
                                            v156 = (v155 >> 1) | v155;
                                            v157 = (v156 >> 2) | v156;
                                            v158 = (v157 >> 4) | v157;
                                            v159 = (v158 >> 8) | v158;
                                            v160 = (v159 >> 16) | v159;
                                            v161 = v160 + 1;
                                            v162 = v161 >> 4;
                                            if (v160 < 47) {
                                                v163 = (uint64_t)local_4c8;
                                            } else {
                                                v163 = sub_144d9c140(16, v162 * 528);
                                            }
                                            v164 = v162 * 528;
                                            *(uint64_u *)&local_4e8[16] = v163;
                                            *(uint32_u *)local_4e8 = (uint32_t)(v161 >> 4);
                                            v165 = (uint64_t)v130 * 528 + (uint64_t)v131;
                                            v166 = 0;
                                            do {
                                                *(uint64_u *)(v163 + v166) = 0x8080808080808080;
                                                *(uint64_u *)((void *)(v163 + v166) + 8) = 0x8080808080808080;
                                                v166 = v166 + 528;
                                            } while (v164 != v166);
                                            if (!v132) {
                                                v167 = v131;
                                                do {
                                                    v168 = v167 + 16;
                                                    v169 = 0;
                                                    do {
                                                        v170 = v167 + v169;
                                                        if (sub_overflow_s8(0, *(uint8_t *)v170)) goto continue_b127;
                                                        v171 = *(ptr_u *)&local_4e8[16];
                                                        v172 = v168 + (v169 << 5);
                                                        v173 = *(uint32_u *)v172;
                                                        v174 = *(uint32_u *)local_4e8 - 1;
                                                        v175 = (v173 >> 7) & v174;
                                                        for (;;) {
                                                            v176 = v171 + v175 * 528;
                                                            v177 = *(uint128_t *)v176;
                                                            v178 = movemask8x16(v_select8x16(v177, v_neg8x16(v177), v177) & v_ne8x16(v177, 0));
                                                            if (v178 != 0) break;
                                                            v175 = ((uint32_t)v175 + 1) & v174;
                                                        }
                                                        v179 = ctz32(v178);
                                                        *(uint8_t *)(v176 + v179) = (uint8_t)v173 & 0x7f;
                                                        *(v256_u *)(v176 + (v179 << 5) + 16) = *(v256_u *)v172;
                                                        *(uint8_t *)v170 = 128;
                                                    continue_b127:
                                                        v169 = v169 + 1;
                                                    } while (v169 != 16);
                                                    v167 = v167 + 528;
                                                } while ((uint64_t)v167 != v165);
                                            }
                                            if (((v131 == NULL) | ((void *)local_4c8 == v131)) == 0) {
                                                sub_144d9c130(v131);
                                            }
                                        }
                                        v51 = *(ptr_u *)&local_685[5];
                                        v51->f0xac_32 = 0;
                                    }
                                    if (*(uint32_u *)&local_5f8[40] == 0) {
                                        v62 = *(uint64_u *)&local_685[21];
                                    } else if (*(uint32_u *)&local_5f8[36] == 0) {
                                        v62 = *(uint64_u *)&local_685[21];
                                    } else {
                                        sub_144ec8b40();
                                        v180 = (struct s_14080eda0_49 *)sub_1408b80d0();
                                        sub_14047e790(*(uint64_u *)&g_149e24db8, local_658, *(uint32_u *)&local_5f8[40]);
                                        v181 = *(uint32_u *)local_658;
                                        v182 = v51->f0xb8_32;
                                        if (v182 != *(uint32_u *)&local_5f8[36]) {
                                            sub_142a7f640(v180, v182);
                                            v183 = *(uint32_u *)&local_5f8[36];
                                            sub_142a7f220(v180, v183, v181);
                                            v184 = *(uint32_u *)&local_5f8[36];
                                        } else if (v182 == 0) {
                                            v185 = 0;
                                            sub_142a7f220(v180, v185, v181);
                                            v184 = *(uint32_u *)&local_5f8[36];
                                        } else if ((uint32_t)sub_142a7f8e0(v180->f0xa8_32, v180->f0xb0_64, v182) == v181) {
                                            v184 = v182;
                                        } else {
                                            sub_142a7f640(v180, v182);
                                            v186 = *(uint32_u *)&local_5f8[36];
                                            sub_142a7f220(v180, v186, v181);
                                            v184 = *(uint32_u *)&local_5f8[36];
                                        }
                                        v51 = *(ptr_u *)&local_685[5];
                                        v51->f0xb8_32 = v184;
                                        *(uint64_u *)&local_614[4] = ((uint64_t)v51 & 0xffffffffffffff00) | 1;
                                        v62 = *(uint64_u *)&local_685[21];
                                    }
                                    if (*(uint32_u *)&local_5f8[32] != 0) {
                                        sub_144ec8b40();
                                        v187 = (struct s_141a1b450_0 *)sub_1408b80d0();
                                        v188 = *(uint32_u *)&local_5f8[32];
                                        *(uint64_u *)&local_614[12] = (__clobbered_rcx & 0xffffffffffffff00) | 1;
                                        sub_141a1b450(v187, v188, 1);
                                        v51->f0xbc_32 = *(uint32_u *)&local_5f8[32];
                                    }
                                    sub_142f07120(local_658, *(uint32_u *)*(uint64_u *)&local_685[13], (uint32_t)v62);
                                    v189 = *(uint64_u *)&g_149e254c0;
                                    v190 = *(uint64_u *)&local_658[56];
                                    v191 = *(ptr_u *)&local_658[40];
                                    *(uint128_t *)&local_598[32] = *(uint128_t *)local_658;
                                    sub_140c192b0(v191, local_5f8, v51, v190, v189);
                                } else {
                                    v192 = *(ptr_u *)(*(uint64_u *)&local_685[13] + 32);
                                    if (v192 == NULL) {
                                        *(uint32_u *)local_658 = 0;
                                        v193 = 0;
                                    } else {
                                        v194 = *(uint32_u *)&local_598[12];
                                        if (v194 == 0) {
                                            *(uint32_u *)local_658 = 0;
                                        } else {
                                            v195 = v192->f0x0_32;
                                            if (v195 == 0) {
                                                v196 = 0;
                                            } else {
                                                v197 = v192->f0x8_64;
                                                v198 = v195 - 1;
                                                v199 = v198 & v194;
                                                v200 = *(uint32_u *)(v197 + (v199 << 3));
                                                v201 = v200 != 0;
                                                if (((v200 == v194) | (v200 == 0)) == 0) {
                                                    v202 = (void *)(v197 + 8);
                                                    do {
                                                        v199 = (uint32_t)(((uint64_t)v202 + (v199 << 3) - v197) >> 3) & v198;
                                                        v203 = *(uint32_u *)(v197 + (v199 << 3));
                                                        v201 = v203 != 0;
                                                    } while (v203 != 0 && v203 != v194);
                                                }
                                                if (v201 == 0) {
                                                    v196 = 0;
                                                } else {
                                                    v196 = *(uint32_u *)(v197 + (v199 << 3) + 4);
                                                }
                                            }
                                            *(uint32_u *)local_658 = v196;
                                        }
                                        v204 = *(uint32_u *)&local_598[16];
                                        if (v204 == 0) {
                                            v193 = 0;
                                        } else {
                                            v205 = v192->f0x0_32;
                                            if (v205 == 0) {
                                                v193 = 0;
                                            } else {
                                                v206 = v192->f0x8_64;
                                                v207 = v205 - 1;
                                                v208 = v207 & v204;
                                                v209 = (struct s_14080eda0_50 *)(v206 + (v208 << 3));
                                                v210 = *(uint32_u *)v209;
                                                v211 = v210 == 0;
                                                if (((v210 == v204) | v211) != 0) {
                                                    if (v211) {
                                                        v193 = 0;
                                                    } else {
                                                        v193 = v209->f0x4_32;
                                                    }
                                                } else {
                                                    v212 = (void *)(v206 + 8);
                                                    do {
                                                        v208 = (uint32_t)(((uint64_t)v212 + (v208 << 3) - v206) >> 3) & v207;
                                                        v213 = (struct s_14080eda0_50 *)(v206 + (v208 << 3));
                                                        v214 = *(uint32_u *)v213;
                                                        v215 = v214 == 0;
                                                    } while (!v215 && v214 != v204);
                                                    if (v215) {
                                                        v193 = 0;
                                                    } else if (v213 != NULL) {
                                                        v193 = v213->f0x4_32;
                                                    } else {
                                                        v193 = 0;
                                                    }
                                                }
                                            }
                                        }
                                    }
                                    local_618 = v193;
                                    v216 = sub_144dd1920(local_658, 4, 0);
                                    v217 = sub_144dd1920(&local_618, 4, (uint32_t)v216);
                                    v218 = *(uint32_u *)&local_5f8[56];
                                    if (v218 != 0) {
                                        v219 = (uint64_t)local_5bc;
                                        v220 = (uint64_t)v218 << 2;
                                        do {
                                            if (*(uint32_u *)v219 != 0) {
                                                v217 = sub_144dd1920(v219, 4, (uint32_t)v217);
                                            }
                                            v219 = v219 + 4;
                                            v220 = v220 - 4;
                                        } while (v220 != 0);
                                    }
                                    v221 = *(ptr_u *)local_5f8;
                                    v222 = v221->f0x2c_32;
                                    if (v222 != 0) {
                                        v223 = (void *)v221->f0x30_64;
                                        v224 = (uint64_t)v222 << 2;
                                        do {
                                            if (*(uint32_u *)v223 != 0) {
                                                v217 = sub_144dd1920(v223, 4, (uint32_t)v217);
                                            }
                                            v223 = v223 + 4;
                                            v224 = v224 - 4;
                                        } while (v224 != 0);
                                    }
                                    v225 = v221->f0x3c_32;
                                    if (v225 != 0) {
                                        v226 = (void *)v221->f0x40_64;
                                        v227 = (uint64_t)v225 << 2;
                                        do {
                                            if (*(uint32_u *)v226 != 0) {
                                                v217 = sub_144dd1920(v226, 4, (uint32_t)v217);
                                            }
                                            v226 = v226 + 4;
                                            v227 = v227 - 4;
                                        } while (v227 != 0);
                                    }
                                    v51 = *(ptr_u *)&local_685[5];
                                    v228 = v51->f0x4c_32;
                                    if (v228 == 0) {
                                        *(uint64_u *)&local_658[32] = (v217 & 0xffffffffffffff00) | 1;
                                    } else {
                                        v229 = v217 * 9;
                                        v230 = (struct s_14080eda0_40 *)v51->f0x50_64;
                                        v231 = ((uint64_t)v228 << 6) + (uint64_t)v230;
                                        v232 = ((v229 >> 11) ^ v229) * 0x8001;
                                        v233 = 0;
                                        for (;;) {
                                            if (v230->f0x30_32 == v232) {
                                                v230 = (void *)v230 + 64;
                                                if ((uint64_t)v230 != v231) continue;
                                                if (((uint8_t)v233 & 1) != 0) break;
                                                *(uint64_u *)&local_658[32] = (v233 & 0xffffffffffffff00) | 1;
                                                goto L_b185;
                                            }
                                            v234 = sub_1450b2900(v230, v51, *(uint64_u *)&local_658[56]);
                                            v230->f0x30_32 = v232;
                                            v230 = (void *)v230 + 64;
                                            if ((uint64_t)v230 == v231) break;
                                            v233 = (v234 & 0xffffffffffffff00) | 1;
                                        }
                                        v235 = v51->f0x88_32;
                                        if (v235 == 0) {
                                            ((void (*)(FD_ANYARGS))sub_142f6c1d0)(v51, local_5f8,   &v236);
                                            *(uint64_u *)&local_658[32] = (v236 & 0xffffffffffffff00) | 1;
                                        } else if (v235 == *(uint32_u *)&local_598[12]) {
                                            ((void (*)(FD_ANYARGS))sub_142f6c1d0)(v51, local_5f8,   &v237);
                                            *(uint64_u *)&local_658[32] = (v237 & 0xffffffffffffff00) | 1;
                                        } else {
                                            sub_142f6c080(v51);
                                            ((void (*)(FD_ANYARGS))sub_142f6c1d0)(v51, local_5f8,   &v238);
                                            *(uint64_u *)&local_658[32] = (v238 & 0xffffffffffffff00) | 1;
                                        }
                                    }
                                }
                            L_b185:
                                *(uint32_u *)&local_5bc[24] = 0;
                                v239 = *(uint64_u *)&local_5bc[28];
                                if (((v239 == 0) | ((uint64_t)local_598 == v239)) != 0) goto continue_b35;
                                sub_144d9c130(v239);
                                goto continue_b35;
                            }
                            v54 = *(ptr_u *)&local_658[40];
                        }
                    }
                }
            }
            sub_1450b2900(v54, v51, *(uint64_u *)&local_658[56]);
        continue_b35:
            v52 = v62 + 1;
        } while (v52 != *(uint64_u *)&local_658[24]);
        v5 = *(uint32_u *)&local_685[1];
        if (*(uint32_u *)&local_4e8[4] == 0) {
            v240 = *(uint64_u *)&local_658[32];
            if ((v240 & 1) == 0) {
                sub_1401f1480(*(uint64_u *)&local_685[13]);
            }
        } else {
            sub_142b132f0(*(uint64_u *)&local_685[13], local_4e8);
            v240 = *(uint64_u *)&local_658[32];
        }
        if ((((uint8_t)*(uint64_u *)&local_614[4] | (v51->f0xb8_32 == 0)) & 1) == 0) {
            sub_144ec8b40();
            v241 = (struct s_142a7f640_0 *)sub_1408b80d0();
            sub_142a7f640(v241, v51->f0xb8_32);
            v51->f0xb8_32 = 0;
        }
        if ((((uint8_t)*(uint64_u *)&local_614[12] | (v51->f0xbc_32 == 0)) & 1) == 0) {
            sub_144ec8b40();
            v242 = (struct s_141a1b450_0 *)sub_1408b80d0();
            sub_141a1b450(v242, v51->f0xbc_32, 0);
            v51->f0xbc_32 = 0;
        }
        if ((v240 & 1) == 0) {
            sub_142f6c080(v51);
        }
        v51->f0x3c_32 = 0;
        v243 = *(ptr_u *)&local_4e8[16];
        v244 = *(uint32_u *)local_4e8;
        if (v244 != 0) {
            v245 = (uint64_t)v244 * 528;
            v246 = 0;
            do {
                v247 = v243 + v246;
                if (!sub_overflow_s8(0, *(uint8_t *)v247)) {
                    *(uint8_t *)v247 = 128;
                }
                v248 = v247 + 1;
                if (!sub_overflow_s8(0, *(uint8_t *)v248)) {
                    *(uint8_t *)v248 = 128;
                }
                v249 = v247 + 2;
                if (!sub_overflow_s8(0, *(uint8_t *)v249)) {
                    *(uint8_t *)v249 = 128;
                }
                v250 = v247 + 3;
                if (!sub_overflow_s8(0, *(uint8_t *)v250)) {
                    *(uint8_t *)v250 = 128;
                }
                v251 = v247 + 4;
                if (!sub_overflow_s8(0, *(uint8_t *)v251)) {
                    *(uint8_t *)v251 = 128;
                }
                v252 = v247 + 5;
                if (!sub_overflow_s8(0, *(uint8_t *)v252)) {
                    *(uint8_t *)v252 = 128;
                }
                v253 = v247 + 6;
                if (!sub_overflow_s8(0, *(uint8_t *)v253)) {
                    *(uint8_t *)v253 = 128;
                }
                v254 = v247 + 7;
                if (!sub_overflow_s8(0, *(uint8_t *)v254)) {
                    *(uint8_t *)v254 = 128;
                }
                v255 = v247 + 8;
                if (!sub_overflow_s8(0, *(uint8_t *)v255)) {
                    *(uint8_t *)v255 = 128;
                }
                v256 = v247 + 9;
                if (!sub_overflow_s8(0, *(uint8_t *)v256)) {
                    *(uint8_t *)v256 = 128;
                }
                v257 = v247 + 10;
                if (!sub_overflow_s8(0, *(uint8_t *)v257)) {
                    *(uint8_t *)v257 = 128;
                }
                v258 = v247 + 11;
                if (!sub_overflow_s8(0, *(uint8_t *)v258)) {
                    *(uint8_t *)v258 = 128;
                }
                v259 = v247 + 12;
                if (!sub_overflow_s8(0, *(uint8_t *)v259)) {
                    *(uint8_t *)v259 = 128;
                }
                v260 = v247 + 13;
                if (!sub_overflow_s8(0, *(uint8_t *)v260)) {
                    *(uint8_t *)v260 = 128;
                }
                v261 = v247 + 14;
                if (!sub_overflow_s8(0, *(uint8_t *)v261)) {
                    *(uint8_t *)v261 = 128;
                }
                v262 = v247 + 15;
                if (!sub_overflow_s8(0, *(uint8_t *)v262)) {
                    *(uint8_t *)v262 = 128;
                }
                v246 = v246 + 528;
            } while (v245 != v246);
            v243 = *(ptr_u *)&local_4e8[16];
        }
        *(uint32_u *)&local_4e8[4] = 0;
        if (((v243 == NULL) | ((void *)local_4c8 == v243)) == 0) {
            sub_144d9c130(v243);
        }
        *(uint32_u *)&local_598[68] = 0;
        v263 = *(ptr_u *)&local_598[72];
        if (((v263 == NULL) | ((void *)local_548 == v263)) == 0) {
            sub_144d9c130(v263);
        }
    }
    return (v5 & 0xffffffffffffff00) | ((uint8_t)v5 & 1);
}
