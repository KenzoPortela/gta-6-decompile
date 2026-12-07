#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_142f019d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_1400580d0.h"
#include "americas/src/sub_story/game/scene/scene_1400fce80.h"
#include "americas/src/sub_story/game/task/ai_1402eb370.h"
#include "americas/src/sub_story/game/renderer/renderer_140314900.h"
#include "americas/src/sub_story/game/system/system_14037f560.h"
#include "americas/src/sub_story/game/physics/physics_14082e1a0.h"
#include "americas/src/sub_story/game/peds/peds_140ba1e50.h"
#include "americas/src/sub_story/game/task/ai_140ecc120.h"
#include "americas/src/sub_story/game/renderer/renderer_141622710.h"
#include "americas/src/sub_story/game/system/system_14165efd0.h"
#include "americas/src/sub_story/game/scene/scene_141fe8500.h"
#include "americas/src/sub_story/game/streaming/streaming_142b21d30.h"
#include "americas/src/sub_story/game/streaming/streaming_142b30050.h"
#include "americas/src/sub_story/game/streaming/streaming_142ee6510.h"
#include "americas/src/sub_story/game/script/script_142efcc60.h"
#include "americas/src/sub_story/game/system/system_142efef20.h"
#include "americas/src/sub_story/game/audio/audio_142f01990.h"
#include "americas/src/sub_story/game/renderer/renderer_14337c4d0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/streaming/streaming_144dd1a60.h"
#include "americas/src/sub_story/game/audio/audio_144ebb360.h"
#include "americas/src/sub_story/game/peds/peds_1450a9db0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void *class_1463acfb0::vf3(void *a2, struct s_142f019d0_2 *a3)
{
    struct s_142f019d0_33 *v1;
    uint32_t v2, v6, v8, v11, v13, v17, v20, v22, v23, v24, v26, v27, v30, v31, v32, v33, v35, v43, v45,
        v49, v50, v52, v56, v57, v59, v62, v63, v66, v69, v71, v72, v74, v77, v78, v81, v82, v89, v90,
        v93, v94, v96, v97, v98, v100, v103, v104, v106, v109, v110, v113, v116, v117, v119, v124, v125,
        v128, v129, v131, v132, v133, v136, v137, v139, v142, v146, v148, v150, v154, v155, v157, v159,
        v164, v169, v172, v173, v175, v178, v179, v181, v182, v184, v188, v189, v191, v194, v197, v200,
        v208, v211, v212, v215, v218, v219, v221, v223, v226, v227, v229, v231, v234, v235, v237, v239,
        v240, v242, v244, v246, v250, v251, v253, v254, v257, v258, v262, v263, v265, v266, v268, v269,
        v271, v272, v275, v276, v277, v279, v282, v283, v285, v288, v290, v292, v294, v297, v298, v300,
        v303, v304, v307, v310, v311;
    struct s_142f019d0_34 *v3;
    struct s_142f019d0_35 *v4, *v83, *v183;
    uint64_t v5, v7, v9, v10, v12, v14, v19, v34, v36, v37, v42, v46, v51, v54, v58, v60, v64, v67, v73,
        v75, v79, v88, v91, v95, v99, v101, v105, v107, v111, v114, v118, v126, v130, v134, v138, v140,
        v143, v144, v147, v152, v156, v158, v163, v167, v170, v174, v176, v180, v187, v196, v203, v209,
        v213, v216, v220, v222, v224, v228, v230, v232, v236, v238, v243, v245, v247, v252, v255, v259,
        v260, v264, v270, v273, v278, v280, v284, v286, v287, v289, v291, v293, v295, v299, v301, v305,
        v308, v312;
    void *v15, *v16, *v21, *v28, *v41, *v47, *v48, *v55, *v61, *v68, *v70, *v76, *v92, *v102, *v108, *v115,
        *v120, *v127, *v135, *v141, *v145, *v165, *v166, *v171, *v177, *v193, *v199, *v210, *v217, *v225,
        *v233, *v241, *v248, *v249, *v256, *v261, *v281, *v296, *v302, *v309;
    bool v18, v151, v185, v190, v195;
    uint128_t v25, v29, v206, v207;
    uint8_t v38, v39, v40, v44, v85, v121, v122, v160, v161, v162, v192, v198;
    struct s_142f019d0_36 *v53;
    struct s_144dd1a60_0 *v65, *v80, *v87, *v112, *v123, *v267, *v274, *v306;
    struct s_142f019d0_37 *v84;
    struct s_142f019d0_38 *v86;
    struct s_1402eb370_0 *v149;
    struct s_142f019d0_39 *v153;
    int64_t v168;
    struct s_142f019d0_42 *v186;
    int32_t v201, v202, v204, v205;
    struct s_142f019d0_48 *v214;
    uint64_t local_90;
    uint64_t local_88;
    uint64_t local_80;
    uint128_t local_78;

    v1 = (struct s_142f019d0_33 *)a3->f0x128_64;
    if (v1 == NULL) {
        v2 = 0;
        *(uint32_u *)a2 = v2;
        return a2;
    }
    sub_141fe8500(v1, 11, 8);
    sub_141fe8500(v1, 12, 8);
    sub_141fe8500(v1, 13, 8);
    sub_141fe8500(v1, 15, 8);
    sub_141fe8500(v1, 16, 8);
    sub_141fe8500(v1, 14, 8);
    sub_141fe8500(v1, 17, 8);
    v3 = (struct s_142f019d0_34 *)v1->f0x0_64;
    if (v3 == NULL) {
        v2 = 0;
        *(uint32_u *)a2 = v2;
        return a2;
    }
    v4 = (struct s_142f019d0_35 *)v3->f0x20_64;
    local_88 = (uint64_t)this;
    if (v4 == NULL) {
        v5 = 0;
    } else {
        v6 = v4->f0x0_32;
        if (v6 == 0) {
            v7 = 0;
            v5 = v7 == 0 ? v7 : v7 + 4;
        } else {
            v8 = this->f0x20_32;
            if (v8 == 0) {
                v9 = 0;
                v5 = v9 == 0 ? v9 : v9 + 4;
            } else {
                v10 = v4->f0x8_64;
                v11 = v6 - 1;
                v12 = v8 & v11;
                v13 = *(uint32_u *)(v10 + (v12 << 3));
                if (((v13 == v8) | (v13 == 0)) != 0) {
                    if (v13 == 0) {
                        v14 = 0;
                        v5 = v14 == 0 ? v14 : v14 + 4;
                        goto L_b15;
                    }
                    v15 = (void *)(v10 + (v12 << 3));
                } else {
                    v16 = (void *)(v10 + 8);
                    do {
                        v12 = (uint32_t)(((uint64_t)v16 + (v12 << 3) - v10) >> 3) & v11;
                        v17 = *(uint32_u *)(v10 + (v12 << 3));
                        v18 = v17 == 0;
                    } while (!v18 && v17 != v8);
                    if (v18) {
                        v19 = 0;
                        v5 = v19 == 0 ? v19 : v19 + 4;
                        goto L_b15;
                    }
                    v15 = (void *)(v10 + (v12 << 3));
                }
                v5 = v15 == NULL ? (uint64_t)v15 : (uint64_t)v15 + 4;
            }
        }
    }
L_b15:
    if ((v1->f0x11_8 & 4) == 0) {
        v20 = *(uint32_u *)&g_149e25450;
        v21 = *(ptr_u *)&g_149e25458;
        local_80 = (uint64_t)a2;
        if (v20 == 0) {
            v22 = 0xffffffff;
        } else {
            v23 = v3->f0x0_32;
            v24 = v20 - 1;
            v25 = (uint8_t)v23 & 0x7f;
            v26 = v23 >> 7;
            for (;;) {
                v27 = v26 & v24;
                v28 = ((char *)(v21)) + (uint64_t)v27 * 144;
                v29 = *(uint128_t *)v28;
                v30 = movemask8x16(v_eq8x16(v29, v_shuffle8x16(v25, v25, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v30 != 0) {
                    v31 = (uint16_t)v30;
                    do {
                        v32 = ctz32(v31);
                        if (*(uint32_u *)(((char *)(v28)) + ((uint64_t)v32 << 3) + 16) == v23) {
                            v22 = v32 | (v27 << 4);
                            goto break_b25;
                        }
                        v33 = (v31 - 1) & v31;
                        v31 = v33;
                    } while (v31 != 0);
                }
                if (movemask8x16(v_select8x16(v29, v_neg8x16(v29), v29) & v_ne8x16(v29, 0)) != 0) {
                    v22 = 0xffffffff;
                    break;
                }
                v26 = v27 + 1;
            }
        }
    break_b25:
        local_90 = v5;
        v34 = sub_142b30050(*(uint32_u *)(v22 == -1 ? (uint64_t)v3 : (v22 != -1 ? (uint64_t)v21 + (uint64_t)(v22 >> 4) * 144 + ((uint64_t)(v22 & 0xf) << 3) + 16 : 0) + 4));
        v35 = v3->f0x14_32;
        if (v35 == 0) {
            v36 = __clobbered_rdx;
            v37 = __clobbered_r8;
            v38 = 0;
            v39 = 0;
            v40 = 0;
        } else {
            v41 = (void *)v3->f0x18_64;
            v42 = (uint64_t)v35 << 2;
            v36 = 0;
            v38 = 0;
            v39 = 0;
            v40 = 0;
            do {
                v43 = *(uint32_u *)(((char *)(v41)) + v36);
                if (v43 == 0xc9cb541d) {
                    v40 = 1;
                    v37 = v43;
                } else if (v43 != 0xdc34120d) {
                    v44 = v43 == 0xd7bf2ddc;
                    v39 = v39 | v44;
                    v37 = ((uint64_t)v43 & 0xffffffffffffff00) | v44;
                } else {
                    v38 = 1;
                    v37 = v43;
                }
                v36 = v36 + 4;
            } while (v42 != v36);
        }
        if ((uint32_t)v34 == 1) {
            sub_14165efd0(v1, 15, 8);
            v45 = v1->f0x3c_32;
            if (v45 != v1->f0x38_32) {
                v46 = v45;
                v47 = (void *)v1->f0x40_64;
                v48 = (void *)local_90;
                a2 = (void *)local_80;
            } else {
                v49 = (v45 > 1 ? v45 >> 1 : 1) + v45;
                v47 = (void *)sub_144d9c140(4, (uint64_t)v49 << 2);
                v50 = v1->f0x3c_32;
                a2 = (void *)local_80;
                if (v50 != 0) {
                    memcpy(v47, ((void *)(v1->f0x40_64)), (uint64_t)v50 << 2);
                    v48 = (void *)local_90;
                } else {
                    v48 = (void *)local_90;
                }
                v51 = v1->f0x40_64;
                if (v51 != 0) {
                    sub_144d9c130(v51);
                    v48 = (void *)local_90;
                }
                v1->f0x40_64 = (uint64_t)v47;
                v1->f0x38_32 = v49;
                v46 = v1->f0x3c_32;
            }
            v1->f0x3c_32 = v46 + 1;
            *(uint32_u *)(((char *)(v47)) + ((uint64_t)(uint32_t)v46 << 2)) = 0xea9d3692;
            if (v48 == NULL) {
                if ((v38 & 1) == 0) {
                    v52 = v1->f0x3c_32;
                    v53 = (struct s_142f019d0_36 *)local_88;
                    if (v52 != v1->f0x38_32) {
                        v54 = v52;
                        v55 = (void *)v1->f0x40_64;
                    } else {
                        v56 = (v52 > 1 ? v52 >> 1 : 1) + v52;
                        v55 = (void *)sub_144d9c140(4, (uint64_t)v56 << 2);
                        v57 = v1->f0x3c_32;
                        if (v57 != 0) {
                            memcpy(v55, ((void *)(v1->f0x40_64)), (uint64_t)v57 << 2);
                        }
                        v58 = v1->f0x40_64;
                        if (v58 != 0) {
                            sub_144d9c130(v58);
                        }
                        v1->f0x40_64 = (uint64_t)v55;
                        v1->f0x38_32 = v56;
                        v54 = v1->f0x3c_32;
                    }
                    v1->f0x3c_32 = v54 + 1;
                    *(uint32_u *)(((char *)(v55)) + ((uint64_t)(uint32_t)v54 << 2)) = 0x97ab220e;
                    sub_14165efd0(v1, 13, 8);
                    goto L_b129;
                }
                v59 = v1->f0x3c_32;
                v53 = (struct s_142f019d0_36 *)local_88;
                if (v59 != v1->f0x38_32) {
                    v60 = v59;
                    v61 = (void *)v1->f0x40_64;
                } else {
                    v62 = (v59 > 1 ? v59 >> 1 : 1) + v59;
                    v61 = (void *)sub_144d9c140(4, (uint64_t)v62 << 2);
                    v63 = v1->f0x3c_32;
                    if (v63 != 0) {
                        memcpy(v61, ((void *)(v1->f0x40_64)), (uint64_t)v63 << 2);
                    }
                    v64 = v1->f0x40_64;
                    if (v64 != 0) {
                        sub_144d9c130(v64);
                    }
                    v1->f0x40_64 = (uint64_t)v61;
                    v1->f0x38_32 = v62;
                    v60 = v1->f0x3c_32;
                }
                v1->f0x3c_32 = v60 + 1;
                *(uint32_u *)(((char *)(v61)) + ((uint64_t)(uint32_t)v60 << 2)) = v53->f0x24_32;
                sub_14165efd0(v1, 14, 8);
                if ((v1->f0x11_8 & 1) == 0) {
                    v65 = (struct s_144dd1a60_0 *)v1->f0x8_64;
                    if (v65 == NULL) {
                        v2 = v53->f0x14_32;
                        *(uint32_u *)a2 = v2;
                        return a2;
                    }
                    if ((uint8_t)sub_142efef20(v65, 0xbd255b9f) == 0) {
                        v2 = v53->f0x14_32;
                        *(uint32_u *)a2 = v2;
                        return a2;
                    }
                }
                v66 = v1->f0xac_32;
                if (v66 != v1->f0xa8_32) {
                    v67 = v66;
                    v68 = ((char *)((void *)v1)) + 172;
                    v69 = 0x2d5292ae;
                    v70 = (void *)v1->f0xb0_64;
                    goto L_b138;
                }
                v71 = (v66 > 1 ? v66 >> 1 : 1) + v66;
                v70 = (void *)sub_144d9c140(4, (uint64_t)v71 << 2);
                v72 = v1->f0xac_32;
                if (v72 != 0) {
                    memcpy(v70, ((void *)(v1->f0xb0_64)), (uint64_t)v72 << 2);
                }
                v73 = v1->f0xb0_64;
                if (v73 != 0) {
                    sub_144d9c130(v73);
                }
                v1->f0xb0_64 = (uint64_t)v70;
                v1->f0xa8_32 = v71;
                v68 = ((char *)((void *)v1)) + 172;
                v69 = 0x2d5292ae;
                v67 = v1->f0xac_32;
                goto L_b138;
            }
            v74 = v1->f0x3c_32;
            v53 = (struct s_142f019d0_36 *)local_88;
            if (v74 != v1->f0x38_32) {
                v75 = v74;
                v76 = (void *)v1->f0x40_64;
            } else {
                v77 = (v74 > 1 ? v74 >> 1 : 1) + v74;
                v76 = (void *)sub_144d9c140(4, (uint64_t)v77 << 2);
                v78 = v1->f0x3c_32;
                if (v78 != 0) {
                    memcpy(v76, ((void *)(v1->f0x40_64)), (uint64_t)v78 << 2);
                    v48 = (void *)local_90;
                }
                v79 = v1->f0x40_64;
                if (v79 != 0) {
                    sub_144d9c130(v79);
                    v48 = (void *)local_90;
                }
                v1->f0x40_64 = (uint64_t)v76;
                v1->f0x38_32 = v77;
                v75 = v1->f0x3c_32;
            }
            v1->f0x3c_32 = v75 + 1;
            *(uint32_u *)(((char *)(v76)) + ((uint64_t)(uint32_t)v75 << 2)) = *(uint32_u *)v48;
            sub_14165efd0(v1, 13, 8);
            if ((v1->f0x11_8 & 1) == 0) {
                v80 = (struct s_144dd1a60_0 *)v1->f0x8_64;
                if (v80 == NULL) {
                    v2 = v53->f0x14_32;
                    *(uint32_u *)a2 = v2;
                    return a2;
                }
                if ((uint8_t)sub_142efef20(v80, 0xbd255b9f) == 0) {
                    v2 = v53->f0x14_32;
                    *(uint32_u *)a2 = v2;
                    return a2;
                }
            }
            v81 = *(uint32_u *)v48;
            v67 = v1->f0xac_32;
            v82 = v1->f0xa8_32;
            v68 = ((char *)((void *)v1)) + 172;
        } else {
            if ((uint32_t)v34 != 2) {
                v83 = (struct s_142f019d0_35 *)v3->f0x20_64;
                if (v83 != NULL) {
                    if ((uint8_t)sub_1400fce80(0xfe86c6b5) != 0) {
                        v84 = ((struct s_14082e1a0_33 *)(*(ptr_u *)&g_14a94b7a8));
                        if (v84 == NULL) {
                            if ((v38 & 1) != 0) goto L_142f02257;
                        } else {
                            v85 = v84->f0x13c_8;
                            if (((~v38 | v85) & 1) == 0) goto L_142f02257;
                            if (v85 != 0) {
                                if ((v39 & 1) == 0) {
                                    v37 = __clobbered_r8;
                                    v36 = __clobbered_rdx;
                                    goto L_b161;
                                }
                                v5 = local_90;
                                if (v5 != 0) {
                                    a2 = (void *)local_80;
                                    v86 = (struct s_142f019d0_38 *)local_88;
                                    if ((v1->f0x11_8 & 1) == 0) {
                                        v87 = (struct s_144dd1a60_0 *)v1->f0x8_64;
                                        if (v87 == NULL) {
                                            sub_14165efd0(v1, 15, 8);
                                            v88 = v1->f0x3c_32;
                                            goto L_b280;
                                        }
                                        if ((uint8_t)sub_142efef20(v87, 0xbd255b9f) == 0) {
                                            sub_14165efd0(v1, 15, 8);
                                            v88 = v1->f0x3c_32;
                                            goto L_b280;
                                        }
                                    }
                                    v89 = v1->f0xa8_32;
                                    v90 = v1->f0xac_32;
                                    if (*(uint32_u *)v5 != 0x56d7fe7a) {
                                        if (v90 != v89) {
                                            v91 = v90;
                                            v92 = (void *)v1->f0xb0_64;
                                        } else {
                                            v93 = (v90 > 1 ? v90 >> 1 : 1) + v90;
                                            v92 = (void *)sub_144d9c140(4, (uint64_t)v93 << 2);
                                            v94 = v1->f0xac_32;
                                            if (v94 != 0) {
                                                memcpy(v92, ((void *)(v1->f0xb0_64)), (uint64_t)v94 << 2);
                                                v5 = local_90;
                                            }
                                            v95 = v1->f0xb0_64;
                                            if (v95 != 0) {
                                                sub_144d9c130(v95);
                                                v5 = local_90;
                                            }
                                            v1->f0xb0_64 = (uint64_t)v92;
                                            v1->f0xa8_32 = v93;
                                            v91 = v1->f0xac_32;
                                        }
                                        v96 = 0x3fd79160;
                                    } else if (v90 != v89) {
                                        v91 = v90;
                                        v96 = 0xe8fb5fdd;
                                        v92 = (void *)v1->f0xb0_64;
                                    } else {
                                        v97 = (v90 > 1 ? v90 >> 1 : 1) + v90;
                                        v92 = (void *)sub_144d9c140(4, (uint64_t)v97 << 2);
                                        v98 = v1->f0xac_32;
                                        if (v98 != 0) {
                                            memcpy(v92, ((void *)(v1->f0xb0_64)), (uint64_t)v98 << 2);
                                            v5 = local_90;
                                        }
                                        v99 = v1->f0xb0_64;
                                        if (v99 != 0) {
                                            sub_144d9c130(v99);
                                            v5 = local_90;
                                        }
                                        v1->f0xb0_64 = (uint64_t)v92;
                                        v1->f0xa8_32 = v97;
                                        v91 = v1->f0xac_32;
                                        v96 = 0xe8fb5fdd;
                                    }
                                    v1->f0xac_32 = v91 + 1;
                                    *(uint32_u *)(((char *)(v92)) + ((uint64_t)(uint32_t)v91 << 2)) = v96;
                                    sub_14165efd0(v1, 15, 8);
                                    v88 = v1->f0x3c_32;
                                    goto L_b280;
                                }
                                sub_14165efd0(v1, 15, 8);
                                v100 = v1->f0x3c_32;
                                a2 = (void *)local_80;
                                v86 = (struct s_142f019d0_38 *)local_88;
                                if (v100 != v1->f0x38_32) {
                                    v101 = v100;
                                    v102 = (void *)v1->f0x40_64;
                                } else {
                                    v103 = (v100 > 1 ? v100 >> 1 : 1) + v100;
                                    v102 = (void *)sub_144d9c140(4, (uint64_t)v103 << 2);
                                    v104 = v1->f0x3c_32;
                                    if (v104 != 0) {
                                        memcpy(v102, ((void *)(v1->f0x40_64)), (uint64_t)v104 << 2);
                                    }
                                    v105 = v1->f0x40_64;
                                    if (v105 != 0) {
                                        sub_144d9c130(v105);
                                    }
                                    v1->f0x40_64 = (uint64_t)v102;
                                    v1->f0x38_32 = v103;
                                    v101 = v1->f0x3c_32;
                                }
                                v1->f0x3c_32 = v101 + 1;
                                *(uint32_u *)(((char *)(v102)) + ((uint64_t)(uint32_t)v101 << 2)) = 0xea9d3692;
                                sub_14165efd0(v1, 13, 8);
                                v106 = v1->f0x3c_32;
                                if (v106 != v1->f0x38_32) {
                                    v107 = v106;
                                    v108 = (void *)v1->f0x40_64;
                                } else {
                                    v109 = (v106 > 1 ? v106 >> 1 : 1) + v106;
                                    v108 = (void *)sub_144d9c140(4, (uint64_t)v109 << 2);
                                    v110 = v1->f0x3c_32;
                                    if (v110 != 0) {
                                        memcpy(v108, ((void *)(v1->f0x40_64)), (uint64_t)v110 << 2);
                                    }
                                    v111 = v1->f0x40_64;
                                    if (v111 != 0) {
                                        sub_144d9c130(v111);
                                    }
                                    v1->f0x40_64 = (uint64_t)v108;
                                    v1->f0x38_32 = v109;
                                    v107 = v1->f0x3c_32;
                                }
                                v1->f0x3c_32 = v107 + 1;
                                *(uint32_u *)(((char *)(v108)) + ((uint64_t)(uint32_t)v107 << 2)) = 0x2dc998fa;
                                if ((v1->f0x11_8 & 1) == 0) {
                                    v112 = (struct s_144dd1a60_0 *)v1->f0x8_64;
                                    if (v112 == NULL) {
                                        v2 = v86->f0x14_32;
                                        *(uint32_u *)a2 = v2;
                                        return a2;
                                    }
                                    if ((uint8_t)sub_142efef20(v112, 0xbd255b9f) == 0) {
                                        v2 = v86->f0x14_32;
                                        *(uint32_u *)a2 = v2;
                                        return a2;
                                    }
                                }
                                v113 = v1->f0xac_32;
                                if (v113 != v1->f0xa8_32) {
                                    v114 = v113;
                                    v115 = (void *)v1->f0xb0_64;
                                } else {
                                    v116 = (v113 > 1 ? v113 >> 1 : 1) + v113;
                                    v115 = (void *)sub_144d9c140(4, (uint64_t)v116 << 2);
                                    v117 = v1->f0xac_32;
                                    if (v117 != 0) {
                                        memcpy(v115, ((void *)(v1->f0xb0_64)), (uint64_t)v117 << 2);
                                    }
                                    v118 = v1->f0xb0_64;
                                    if (v118 != 0) {
                                        sub_144d9c130(v118);
                                    }
                                    v1->f0xb0_64 = (uint64_t)v115;
                                    v1->f0xa8_32 = v116;
                                    v114 = v1->f0xac_32;
                                }
                                v1->f0xac_32 = v114 + 1;
                                *(uint32_u *)(((char *)(v115)) + ((uint64_t)(uint32_t)v114 << 2)) = 0xab15f4e6;
                                v2 = v86->f0x14_32;
                                *(uint32_u *)a2 = v2;
                                return a2;
                            }
                        }
                        if (local_90 == 0) {
                            v37 = __clobbered_r8;
                            v36 = __clobbered_rdx;
                            goto L_b161;
                        }
                        v119 = a3->f0x170_32;
                        if (v119 == 0x72b3ff4) {
                            v120 = (void *)local_90;
                            v121 = 0;
                            v122 = *(uint32_u *)v120 == 0x4e21d02a;
                        } else {
                            if (v119 == 0) {
                                v37 = __clobbered_r8;
                                v36 = __clobbered_rdx;
                                goto L_b161;
                            }
                            if (v119 != 0xd058819f) {
                                v121 = 0;
                            } else {
                                v121 = *(uint32_u *)local_90 == 0x56d7fe7a;
                            }
                            v122 = 0;
                        }
                        if (v121 == 0 && v122 == 0) {
                            v37 = __clobbered_r8;
                            v36 = __clobbered_rdx;
                            goto L_b161;
                        }
                        a2 = (void *)local_80;
                        v5 = local_90;
                        if ((v1->f0x11_8 & 1) == 0) {
                            v123 = (struct s_144dd1a60_0 *)v1->f0x8_64;
                            if (v123 == NULL) {
                                sub_14165efd0(v1, 15, 8);
                                v88 = v1->f0x3c_32;
                                v86 = (struct s_142f019d0_38 *)local_88;
                                goto L_b280;
                            }
                            if ((uint8_t)sub_142efef20(v123, 0xbd255b9f) == 0) {
                                sub_14165efd0(v1, 15, 8);
                                v88 = v1->f0x3c_32;
                                v86 = (struct s_142f019d0_38 *)local_88;
                                goto L_b280;
                            }
                        }
                        v124 = v1->f0xa8_32;
                        v125 = v1->f0xac_32;
                        if (v121 == 0) {
                            if (v125 != v124) {
                                v126 = v125;
                                v127 = (void *)v1->f0xb0_64;
                            } else {
                                v128 = (v125 > 1 ? v125 >> 1 : 1) + v125;
                                v127 = (void *)sub_144d9c140(4, (uint64_t)v128 << 2);
                                v129 = v1->f0xac_32;
                                if (v129 != 0) {
                                    memcpy(v127, ((void *)(v1->f0xb0_64)), (uint64_t)v129 << 2);
                                    v5 = local_90;
                                }
                                v130 = v1->f0xb0_64;
                                if (v130 != 0) {
                                    sub_144d9c130(v130);
                                    v5 = local_90;
                                }
                                v1->f0xb0_64 = (uint64_t)v127;
                                v1->f0xa8_32 = v128;
                                v126 = v1->f0xac_32;
                            }
                            v131 = 0x3fd79160;
                        } else if (v125 != v124) {
                            v126 = v125;
                            v131 = 0xe8fb5fdd;
                            v127 = (void *)v1->f0xb0_64;
                        } else {
                            v132 = (v125 > 1 ? v125 >> 1 : 1) + v125;
                            v127 = (void *)sub_144d9c140(4, (uint64_t)v132 << 2);
                            v133 = v1->f0xac_32;
                            if (v133 != 0) {
                                memcpy(v127, ((void *)(v1->f0xb0_64)), (uint64_t)v133 << 2);
                                v5 = local_90;
                            }
                            v134 = v1->f0xb0_64;
                            if (v134 != 0) {
                                sub_144d9c130(v134);
                                v5 = local_90;
                            }
                            v1->f0xb0_64 = (uint64_t)v127;
                            v1->f0xa8_32 = v132;
                            v126 = v1->f0xac_32;
                            v131 = 0xe8fb5fdd;
                        }
                        v1->f0xac_32 = v126 + 1;
                        *(uint32_u *)(((char *)(v127)) + ((uint64_t)(uint32_t)v126 << 2)) = v131;
                        sub_14165efd0(v1, 15, 8);
                        v88 = v1->f0x3c_32;
                        v86 = (struct s_142f019d0_38 *)local_88;
                    L_b280:
                        if ((uint32_t)v88 != v1->f0x38_32) {
                            v135 = (void *)v1->f0x40_64;
                        } else {
                            v136 = ((uint32_t)v88 > 1 ? (uint32_t)v88 >> 1 : 1) + (uint32_t)v88;
                            v135 = (void *)sub_144d9c140(4, (uint64_t)v136 << 2);
                            v137 = v1->f0x3c_32;
                            if (v137 != 0) {
                                memcpy(v135, ((void *)(v1->f0x40_64)), (uint64_t)v137 << 2);
                                v5 = local_90;
                            }
                            v138 = v1->f0x40_64;
                            if (v138 != 0) {
                                sub_144d9c130(v138);
                                v5 = local_90;
                            }
                            v1->f0x40_64 = (uint64_t)v135;
                            v1->f0x38_32 = v136;
                            v88 = v1->f0x3c_32;
                        }
                        v1->f0x3c_32 = v88 + 1;
                        *(uint32_u *)(((char *)(v135)) + ((uint64_t)(uint32_t)v88 << 2)) = 0xea9d3692;
                        sub_14165efd0(v1, 13, 8);
                        v139 = v1->f0x3c_32;
                        if (v139 != v1->f0x38_32) {
                            v140 = v139;
                            v141 = (void *)v1->f0x40_64;
                            v1->f0x3c_32 = v140 + 1;
                            v142 = *(uint32_u *)v5;
                            v143 = (uint32_t)v140;
                            *(uint32_u *)(((char *)(v141)) + (v143 << 2)) = v142;
                            v2 = v86->f0x14_32;
                            *(uint32_u *)a2 = v2;
                            return a2;
                        }
                        v144 = (v139 > 1 ? v139 >> 1 : 1) + v139;
                        v145 = (void *)sub_144d9c140(4, v144 << 2);
                        v146 = v1->f0x3c_32;
                        if (v146 != 0) {
                            memcpy(v145, ((void *)(v1->f0x40_64)), (uint64_t)v146 << 2);
                            v5 = local_90;
                        }
                        v147 = v1->f0x40_64;
                        if (v147 == 0) goto L_b306;
                        sub_144d9c130(v147);
                        v5 = local_90;
                        goto L_b306;
                    }
                    v37 = __clobbered_r8;
                    v36 = __clobbered_rdx;
                }
            L_b161:
                v148 = (uint32_t)v34 - 3;
                if (v148 > 5) {
                    a2 = (void *)local_80;
                    v5 = local_90;
                    if ((v40 & 1) != 0) {
                        v149 = ((struct s_1400016d0_33 *)(*(ptr_u *)&g_14ab56e38));
                        local_78 = *(uint128_t *)a3->f0x130_64;
                        if ((uint8_t)sub_140ecc120(v149, &local_78, 1, 0) != 0) {
                            sub_14165efd0(v1, 11, 8);
                            v150 = v1->f0x3c_32;
                            v151 = v150 == v1->f0x38_32;
                            v152 = v150;
                            goto L_b178;
                        }
                        v83 = (struct s_142f019d0_35 *)v3->f0x20_64;
                        v36 = __clobbered_rdx;
                        v37 = __clobbered_r8;
                    }
                    if (v83 == NULL) goto L_b295;
                    v153 = (struct s_142f019d0_39 *)local_88;
                    v154 = v153->f0x40_32;
                    if (v154 != 0) {
                        v155 = v83->f0x10_32;
                        if (v155 != 0) {
                            v156 = v83->f0x18_64;
                            v157 = v155 - 1;
                            v158 = v157 & v154;
                            v159 = *(uint32_u *)(v156 + (v158 << 3));
                            v160 = v159 != 0;
                            v161 = v159 == 0;
                            v162 = (v159 == v154) | v161;
                            if (v162 != 0) {
                                v37 = ((uint64_t)v159 & 0xffffffffffffff00) | v162;
                                v163 = (__clobbered_r9 & 0xffffffffffffff00) | v161;
                            } else {
                                v37 = v156 + 8;
                                do {
                                    v158 = (uint32_t)((v37 + (v158 << 3) - v156) >> 3) & v157;
                                    v164 = *(uint32_u *)(v156 + (v158 << 3));
                                    v160 = v164 != 0;
                                } while (v164 != 0 && v164 != v154);
                                v163 = v164;
                            }
                            if (v160 != 0) {
                                v165 = (void *)sub_1450ab0d0(*(uint32_u *)(*(uint64_u *)&g_14ab56e38 + 156));
                                if (v165 != NULL) {
                                    v166 = *(ptr_u *)v165;
                                    v167 = VTCALL(v166, 1)(v165, v166, v37, v163);
                                    v168 = sub_142ee6510((uint32_t)v167, 0x96f2de61);
                                    if (v168 < *(int32_u *)(v156 + (v158 << 3) + 4)) {
                                        sub_14165efd0(v1, 17, 8);
                                        v169 = v1->f0x3c_32;
                                        if (v169 != v1->f0x38_32) {
                                            v170 = v169;
                                            v171 = (void *)v1->f0x40_64;
                                        } else {
                                            v172 = (v169 > 1 ? v169 >> 1 : 1) + v169;
                                            v171 = (void *)sub_144d9c140(4, (uint64_t)v172 << 2);
                                            v173 = v1->f0x3c_32;
                                            if (v173 != 0) {
                                                memcpy(v171, ((void *)(v1->f0x40_64)), (uint64_t)v173 << 2);
                                            }
                                            v174 = v1->f0x40_64;
                                            if (v174 != 0) {
                                                sub_144d9c130(v174);
                                            }
                                            v1->f0x40_64 = (uint64_t)v171;
                                            v1->f0x38_32 = v172;
                                            v170 = v1->f0x3c_32;
                                            v153 = (struct s_142f019d0_39 *)local_88;
                                            a2 = (void *)local_80;
                                        }
                                        v1->f0x3c_32 = v170 + 1;
                                        *(uint32_u *)(((char *)(v171)) + ((uint64_t)(uint32_t)v170 << 2)) = v153->f0x3c_32;
                                        v2 = v153->f0x14_32;
                                        *(uint32_u *)a2 = v2;
                                        return a2;
                                    }
                                    v37 = __clobbered_r8;
                                }
                            }
                        }
                    }
                    if ((v1->f0x12_8 & 0x10) != 0) {
                        sub_141622710(v1, 16, 1, 8);
                        v175 = v1->f0x3c_32;
                        if (v175 != v1->f0x38_32) {
                            v176 = v175;
                            v177 = (void *)v1->f0x40_64;
                        } else {
                            v178 = (v175 > 1 ? v175 >> 1 : 1) + v175;
                            v177 = (void *)sub_144d9c140(4, (uint64_t)v178 << 2);
                            v179 = v1->f0x3c_32;
                            if (v179 != 0) {
                                memcpy(v177, ((void *)(v1->f0x40_64)), (uint64_t)v179 << 2);
                            }
                            v180 = v1->f0x40_64;
                            if (v180 != 0) {
                                sub_144d9c130(v180);
                            }
                            v1->f0x40_64 = (uint64_t)v177;
                            v1->f0x38_32 = v178;
                            v176 = v1->f0x3c_32;
                        }
                        v1->f0x3c_32 = v176 + 1;
                        *(uint32_u *)(((char *)(v177)) + ((uint64_t)(uint32_t)v176 << 2)) = v153->f0x28_32;
                        v2 = v153->f0x14_32;
                        *(uint32_u *)a2 = v2;
                        return a2;
                    }
                    v181 = v153->f0x2c_32;
                    v5 = local_90;
                    if (v181 == 0) goto L_b295;
                    v182 = *(uint32_u *)(local_88 + 48);
                    if (v182 == 0) goto L_b295;
                    v183 = (struct s_142f019d0_35 *)v3->f0x20_64;
                    v184 = v183->f0x10_32;
                    v185 = v184 == 0;
                    if (v185) {
                        v186 = NULL;
                    } else {
                        v187 = v183->f0x18_64;
                        v188 = v184 - 1;
                        v37 = v188 & v181;
                        v186 = (struct s_142f019d0_42 *)(v187 + (v37 << 3));
                        v189 = *(uint32_u *)v186;
                        v190 = v189 == 0;
                        if (((v189 == v181) | v190) != 0) {
                            if (!v190) {
                                v191 = v188;
                                v192 = 1;
                                goto L_b266;
                            }
                            v5 = local_90;
                            v186 = NULL;
                        } else {
                            v193 = (void *)(v187 + 8);
                            do {
                                v37 = (uint32_t)(((uint64_t)v193 + (v37 << 3) - v187) >> 3) & v188;
                                v186 = (struct s_142f019d0_42 *)(v187 + (v37 << 3));
                                v194 = *(uint32_u *)v186;
                                v195 = v194 == 0;
                            } while (!v195 && v194 != v181);
                            v5 = local_90;
                            if (v195) {
                                v186 = NULL;
                            }
                        }
                    }
                    if (v185) goto L_b295;
                    v191 = v184 - 1;
                    v187 = v183->f0x18_64;
                    v192 = v186 != NULL;
                L_b266:
                    v196 = v191 & v182;
                    v197 = *(uint32_u *)(v187 + (v196 << 3));
                    v198 = v197 != 0;
                    if (((v197 == v182) | (v197 == 0)) == 0) {
                        v199 = (void *)(v187 + 8);
                        do {
                            v196 = (uint32_t)(((uint64_t)v199 + (v196 << 3) - v187) >> 3) & v191;
                            v200 = *(uint32_u *)(v187 + (v196 << 3));
                            v198 = v200 != 0;
                        } while (v200 != 0 && v200 != v182);
                    }
                    if ((v192 & v198) != 1) {
                        v5 = local_90;
                        goto L_b295;
                    }
                    v201 = *(uint32_u *)(v187 + (v196 << 3) + 4);
                    v202 = v186->f0x4_32;
                    v203 = sub_144ebb890(((struct s_14007c4d0_32 *)(&g_14ab5cdd0)));
                    if (v202 < 25) {
                        v204 = v202 * 3600;
                        v205 = v201 * 3600;
                    } else {
                        v206 = insert128(__clobbered_xmm3, as_u32((float)v201 * 0.001f), 0, 32);
                        v207 = sub_14337c4d0(insert128(__clobbered_xmm3, as_u32((float)v202 * 0.001f), 0, 32));
                        v205 = f32_to_i32_trunc(as_f32((uint32_t)sub_14337c4d0(v206)) * 86400.0f);
                        v204 = f32_to_i32_trunc(as_f32((uint32_t)v207) * 86400.0f);
                    }
                    v5 = local_90;
                    if (v204 <= v205) {
                        if ((int32_t)v203 >= v205) goto L_142f03269;
                    } else if ((int32_t)v203 < v205) goto L_b295;
                    if (v204 <= (int32_t)v203) goto L_b295;
                L_142f03269:
                    sub_14165efd0(v1, 16, 8);
                    v208 = v1->f0x3c_32;
                    if (v208 != v1->f0x38_32) {
                        v209 = v208;
                        v210 = (void *)v1->f0x40_64;
                    } else {
                        v211 = (v208 > 1 ? v208 >> 1 : 1) + v208;
                        v210 = (void *)sub_144d9c140(4, (uint64_t)v211 << 2);
                        v212 = v1->f0x3c_32;
                        if (v212 != 0) {
                            memcpy(v210, ((void *)(v1->f0x40_64)), (uint64_t)v212 << 2);
                        }
                        v213 = v1->f0x40_64;
                        if (v213 != 0) {
                            sub_144d9c130(v213);
                        }
                        v1->f0x40_64 = (uint64_t)v210;
                        v1->f0x38_32 = v211;
                        v209 = v1->f0x3c_32;
                    }
                    v214 = (struct s_142f019d0_48 *)local_88;
                    a2 = (void *)local_80;
                    v1->f0x3c_32 = v209 + 1;
                    *(uint32_u *)(((char *)(v210)) + ((uint64_t)(uint32_t)v209 << 2)) = v214->f0x28_32;
                    v2 = v214->f0x14_32;
                    *(uint32_u *)a2 = v2;
                    return a2;
                }
                switch ((uint64_t)v148) {
                case 0:
                    sub_14165efd0(v1, 16, 8);
                    v215 = v1->f0x3c_32;
                    a2 = (void *)local_80;
                    v86 = (struct s_142f019d0_38 *)local_88;
                    if (v215 != v1->f0x38_32) {
                        v216 = v215;
                        v217 = (void *)v1->f0x40_64;
                    } else {
                        v218 = (v215 > 1 ? v215 >> 1 : 1) + v215;
                        v217 = (void *)sub_144d9c140(4, (uint64_t)v218 << 2);
                        v219 = v1->f0x3c_32;
                        if (v219 != 0) {
                            memcpy(v217, ((void *)(v1->f0x40_64)), (uint64_t)v219 << 2);
                        }
                        v220 = v1->f0x40_64;
                        if (v220 != 0) {
                            sub_144d9c130(v220);
                        }
                        v1->f0x40_64 = (uint64_t)v217;
                        v1->f0x38_32 = v218;
                        v216 = v1->f0x3c_32;
                    }
                    v1->f0x3c_32 = v216 + 1;
                    v221 = v86->f0x28_32;
                    v222 = (uint32_t)v216;
                    *(uint32_u *)(((char *)(v217)) + (v222 << 2)) = v221;
                    v2 = v86->f0x14_32;
                    *(uint32_u *)a2 = v2;
                    return a2;
                case 1:
                    sub_14165efd0(v1, 17, 8);
                    v223 = v1->f0x3c_32;
                    a2 = (void *)local_80;
                    v86 = (struct s_142f019d0_38 *)local_88;
                    if (v223 != v1->f0x38_32) {
                        v224 = v223;
                        v225 = (void *)v1->f0x40_64;
                    } else {
                        v226 = (v223 > 1 ? v223 >> 1 : 1) + v223;
                        v225 = (void *)sub_144d9c140(4, (uint64_t)v226 << 2);
                        v227 = v1->f0x3c_32;
                        if (v227 != 0) {
                            memcpy(v225, ((void *)(v1->f0x40_64)), (uint64_t)v227 << 2);
                        }
                        v228 = v1->f0x40_64;
                        if (v228 != 0) {
                            sub_144d9c130(v228);
                        }
                        v1->f0x40_64 = (uint64_t)v225;
                        v1->f0x38_32 = v226;
                        v224 = v1->f0x3c_32;
                    }
                    v1->f0x3c_32 = v224 + 1;
                    v229 = v86->f0x3c_32;
                    v230 = (uint32_t)v224;
                    *(uint32_u *)(((char *)(v225)) + (v230 << 2)) = v229;
                    v2 = v86->f0x14_32;
                    *(uint32_u *)a2 = v2;
                    return a2;
                case 2: case 3: case 5:
                    sub_14165efd0(v1, 12, 8);
                    v231 = v1->f0x3c_32;
                    a2 = (void *)local_80;
                    v86 = (struct s_142f019d0_38 *)local_88;
                    if (v231 != v1->f0x38_32) {
                        v232 = v231;
                        v233 = (void *)v1->f0x40_64;
                    } else {
                        v234 = (v231 > 1 ? v231 >> 1 : 1) + v231;
                        v233 = (void *)sub_144d9c140(4, (uint64_t)v234 << 2);
                        v235 = v1->f0x3c_32;
                        if (v235 != 0) {
                            memcpy(v233, ((void *)(v1->f0x40_64)), (uint64_t)v235 << 2);
                        }
                        v236 = v1->f0x40_64;
                        if (v236 != 0) {
                            sub_144d9c130(v236);
                        }
                        v1->f0x40_64 = (uint64_t)v233;
                        v1->f0x38_32 = v234;
                        v232 = v1->f0x3c_32;
                    }
                    v1->f0x3c_32 = v232 + 1;
                    v237 = v86->f0x1c_32;
                    v238 = (uint32_t)v232;
                    *(uint32_u *)(((char *)(v233)) + (v238 << 2)) = v237;
                    v2 = v86->f0x14_32;
                    *(uint32_u *)a2 = v2;
                    return a2;
                case 4:
                    sub_14165efd0(v1, 11, 8);
                    v239 = v1->f0x3c_32;
                    v151 = v239 == v1->f0x38_32;
                    v152 = v239;
                    a2 = (void *)local_80;
                    break;
                default:
                    __unreachable();
                }
            L_b178:
                v86 = (struct s_142f019d0_38 *)local_88;
                if (v151) {
                    v240 = ((uint32_t)v152 > 1 ? (uint32_t)v152 >> 1 : 1) + (uint32_t)v152;
                    v241 = (void *)sub_144d9c140(4, (uint64_t)v240 << 2);
                    v242 = v1->f0x3c_32;
                    if (v242 != 0) {
                        memcpy(v241, ((void *)(v1->f0x40_64)), (uint64_t)v242 << 2);
                    }
                    v243 = v1->f0x40_64;
                    if (v243 != 0) {
                        sub_144d9c130(v243);
                    }
                    v1->f0x40_64 = (uint64_t)v241;
                    v1->f0x38_32 = v240;
                    v152 = v1->f0x3c_32;
                } else {
                    v241 = (void *)v1->f0x40_64;
                }
                v1->f0x3c_32 = v152 + 1;
                v244 = v86->f0x18_32;
                v245 = (uint32_t)v152;
                *(uint32_u *)(((char *)(v241)) + (v245 << 2)) = v244;
                v2 = v86->f0x14_32;
                *(uint32_u *)a2 = v2;
                return a2;
            }
            sub_14165efd0(v1, 13, 8);
            sub_14165efd0(v1, 15, 8);
            v246 = v1->f0x3c_32;
            a2 = (void *)local_80;
            if (v246 != v1->f0x38_32) {
                v247 = v246;
                v248 = (void *)v1->f0x40_64;
                v249 = (void *)local_90;
                v53 = (struct s_142f019d0_36 *)local_88;
            } else {
                v250 = (v246 > 1 ? v246 >> 1 : 1) + v246;
                v248 = (void *)sub_144d9c140(4, (uint64_t)v250 << 2);
                v251 = v1->f0x3c_32;
                if (v251 != 0) {
                    memcpy(v248, ((void *)(v1->f0x40_64)), (uint64_t)v251 << 2);
                    v249 = (void *)local_90;
                } else {
                    v249 = (void *)local_90;
                }
                v252 = v1->f0x40_64;
                v53 = (struct s_142f019d0_36 *)local_88;
                if (v252 != 0) {
                    sub_144d9c130(v252);
                    v249 = (void *)local_90;
                }
                v1->f0x40_64 = (uint64_t)v248;
                v1->f0x38_32 = v250;
                v247 = v1->f0x3c_32;
            }
            v1->f0x3c_32 = v247 + 1;
            *(uint32_u *)(((char *)(v248)) + ((uint64_t)(uint32_t)v247 << 2)) = 0xea9d3692;
            v253 = v1->f0x38_32;
            v254 = v1->f0x3c_32;
            if (v249 == NULL) {
                if (v254 != v253) {
                    v255 = v254;
                    v256 = (void *)v1->f0x40_64;
                } else {
                    v257 = (v254 > 1 ? v254 >> 1 : 1) + v254;
                    v256 = (void *)sub_144d9c140(4, (uint64_t)v257 << 2);
                    v258 = v1->f0x3c_32;
                    if (v258 != 0) {
                        memcpy(v256, ((void *)(v1->f0x40_64)), (uint64_t)v258 << 2);
                    }
                    v259 = v1->f0x40_64;
                    if (v259 != 0) {
                        sub_144d9c130(v259);
                    }
                    v1->f0x40_64 = (uint64_t)v256;
                    v1->f0x38_32 = v257;
                    v255 = v1->f0x3c_32;
                }
                v1->f0x3c_32 = v255 + 1;
                *(uint32_u *)(((char *)(v256)) + ((uint64_t)(uint32_t)v255 << 2)) = 0x97ab220e;
                goto L_b129;
            }
            if (v254 != v253) {
                v260 = v254;
                v261 = (void *)v1->f0x40_64;
            } else {
                v262 = (v254 > 1 ? v254 >> 1 : 1) + v254;
                v261 = (void *)sub_144d9c140(4, (uint64_t)v262 << 2);
                v263 = v1->f0x3c_32;
                if (v263 != 0) {
                    memcpy(v261, ((void *)(v1->f0x40_64)), (uint64_t)v263 << 2);
                    v249 = (void *)local_90;
                }
                v264 = v1->f0x40_64;
                if (v264 != 0) {
                    sub_144d9c130(v264);
                    v249 = (void *)local_90;
                }
                v1->f0x40_64 = (uint64_t)v261;
                v1->f0x38_32 = v262;
                v260 = v1->f0x3c_32;
            }
            v1->f0x3c_32 = v260 + 1;
            v265 = *(uint32_u *)v249;
            *(uint32_u *)(((char *)(v261)) + ((uint64_t)(uint32_t)v260 << 2)) = v265;
            if ((v1->f0x11_8 & 1) != 0) {
                v266 = v265;
            } else {
                v267 = (struct s_144dd1a60_0 *)v1->f0x8_64;
                if (v267 == NULL) {
                    v2 = v53->f0x14_32;
                    *(uint32_u *)a2 = v2;
                    return a2;
                }
                if ((uint8_t)sub_142efef20(v267, 0xbd255b9f) == 0) {
                    v2 = v53->f0x14_32;
                    *(uint32_u *)a2 = v2;
                    return a2;
                }
                v266 = *(uint32_u *)v249;
            }
            v81 = v266;
            v67 = v1->f0xac_32;
            v82 = v1->f0xa8_32;
            v68 = ((char *)((void *)v1)) + 172;
        }
        if (v81 != 0x56d7fe7a) {
            if ((uint32_t)v67 != v82) {
                v69 = 0x3fd79160;
                v70 = (void *)v1->f0xb0_64;
                goto L_b138;
            }
            v268 = ((uint32_t)v67 > 1 ? (uint32_t)v67 >> 1 : 1) + (uint32_t)v67;
            v70 = (void *)sub_144d9c140(4, (uint64_t)v268 << 2);
            v269 = *(uint32_u *)v68;
            if (v269 != 0) {
                memcpy(v70, ((void *)(v1->f0xb0_64)), (uint64_t)v269 << 2);
            }
            v270 = v1->f0xb0_64;
            if (v270 != 0) {
                sub_144d9c130(v270);
            }
            v1->f0xb0_64 = (uint64_t)v70;
            v1->f0xa8_32 = v268;
            v69 = 0x3fd79160;
            v67 = v1->f0xac_32;
            goto L_b138;
        }
        if ((uint32_t)v67 != v82) {
            v69 = 0xe8fb5fdd;
            v70 = (void *)v1->f0xb0_64;
            goto L_b138;
        }
        v271 = ((uint32_t)v67 > 1 ? (uint32_t)v67 >> 1 : 1) + (uint32_t)v67;
        v70 = (void *)sub_144d9c140(4, (uint64_t)v271 << 2);
        v272 = *(uint32_u *)v68;
        if (v272 != 0) {
            memcpy(v70, ((void *)(v1->f0xb0_64)), (uint64_t)v272 << 2);
        }
        v273 = v1->f0xb0_64;
        if (v273 != 0) {
            sub_144d9c130(v273);
        }
        v1->f0xb0_64 = (uint64_t)v70;
        v1->f0xa8_32 = v271;
        v69 = 0xe8fb5fdd;
        v67 = v1->f0xac_32;
        goto L_b138;
    L_b129:
        if ((v1->f0x11_8 & 1) == 0) {
            v274 = (struct s_144dd1a60_0 *)v1->f0x8_64;
            if (v274 == NULL) {
                v2 = v53->f0x14_32;
                *(uint32_u *)a2 = v2;
                return a2;
            }
            if ((uint8_t)sub_142efef20(v274, 0xbd255b9f) == 0) {
                v2 = v53->f0x14_32;
                *(uint32_u *)a2 = v2;
                return a2;
            }
        }
        v275 = v1->f0xac_32;
        if (v275 != v1->f0xa8_32) {
            v67 = v275;
            v70 = (void *)v1->f0xb0_64;
            v68 = ((char *)((void *)v1)) + 172;
            v69 = 0xab15f4e6;
        } else {
            v276 = (v275 > 1 ? v275 >> 1 : 1) + v275;
            v70 = (void *)sub_144d9c140(4, (uint64_t)v276 << 2);
            v277 = v1->f0xac_32;
            if (v277 != 0) {
                memcpy(v70, ((void *)(v1->f0xb0_64)), (uint64_t)v277 << 2);
            }
            v278 = v1->f0xb0_64;
            if (v278 != 0) {
                sub_144d9c130(v278);
            }
            v1->f0xb0_64 = (uint64_t)v70;
            v1->f0xa8_32 = v276;
            v67 = v1->f0xac_32;
            v68 = ((char *)((void *)v1)) + 172;
            v69 = 0xab15f4e6;
        }
    L_b138:
        *(uint32_u *)v68 = v67 + 1;
        *(uint32_u *)(((char *)(v70)) + ((uint64_t)(uint32_t)v67 << 2)) = v69;
        v2 = v53->f0x14_32;
        *(uint32_u *)a2 = v2;
        return a2;
    }
L_b295:
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                }
            }
        }
    }
    if ((v1->f0x11_8 & 2) != 0) {
        v279 = v1->f0x3c_32;
        v86 = (struct s_142f019d0_38 *)local_88;
        if (v279 != v1->f0x38_32) {
            v280 = v279;
            v281 = (void *)v1->f0x40_64;
        } else {
            v282 = (v279 > 1 ? v279 >> 1 : 1) + v279;
            v281 = (void *)sub_144d9c140(4, (uint64_t)v282 << 2);
            v283 = v1->f0x3c_32;
            if (v283 != 0) {
                memcpy(v281, ((void *)(v1->f0x40_64)), (uint64_t)v283 << 2);
            }
            v284 = v1->f0x40_64;
            if (v284 != 0) {
                sub_144d9c130(v284);
            }
            v1->f0x40_64 = (uint64_t)v281;
            v1->f0x38_32 = v282;
            v280 = v1->f0x3c_32;
        }
        v1->f0x3c_32 = v280 + 1;
        v285 = v86->f0x38_32;
        v286 = (uint32_t)v280;
        *(uint32_u *)(((char *)(v281)) + (v286 << 2)) = v285;
        v2 = v86->f0x14_32;
        *(uint32_u *)a2 = v2;
        return a2;
    }
    v287 = sub_1400fce80(0xfe86c6b5);
    v86 = (struct s_142f019d0_38 *)local_88;
    if (((v5 == 0) | ((uint8_t)v287 ^ 1)) != 0) {
        v2 = v86->f0x10_32;
        *(uint32_u *)a2 = v2;
        return a2;
    }
    sub_14165efd0(v1, 13, 8);
    v288 = v1->f0x3c_32;
    if (v288 != v1->f0x38_32) {
        v289 = v288;
        v145 = (void *)v1->f0x40_64;
        goto L_b315;
    }
    v144 = (v288 > 1 ? v288 >> 1 : 1) + v288;
    v145 = (void *)sub_144d9c140(4, v144 << 2);
    v290 = v1->f0x3c_32;
    if (v290 != 0) {
        memcpy(v145, ((void *)(v1->f0x40_64)), (uint64_t)v290 << 2);
    }
    v291 = v1->f0x40_64;
    if (v291 != 0) {
        sub_144d9c130(v291);
    }
L_b306:
    v1->f0x40_64 = (uint64_t)v145;
    v1->f0x38_32 = v144;
    v289 = v1->f0x3c_32;
L_b315:
    v1->f0x3c_32 = v289 + 1;
    v292 = *(uint32_u *)v5;
    v293 = (uint32_t)v289;
    *(uint32_u *)(((char *)(v145)) + (v293 << 2)) = v292;
    v2 = v86->f0x14_32;
    *(uint32_u *)a2 = v2;
    return a2;
L_142f02257:
    sub_14165efd0(v1, 14, 8);
    v294 = v1->f0x3c_32;
    v86 = (struct s_142f019d0_38 *)local_88;
    if (v294 != v1->f0x38_32) {
        v295 = v294;
        v296 = (void *)v1->f0x40_64;
        a2 = (void *)local_80;
    } else {
        v297 = (v294 > 1 ? v294 >> 1 : 1) + v294;
        v296 = (void *)sub_144d9c140(4, (uint64_t)v297 << 2);
        v298 = v1->f0x3c_32;
        a2 = (void *)local_80;
        if (v298 != 0) {
            memcpy(v296, ((void *)(v1->f0x40_64)), (uint64_t)v298 << 2);
        }
        v299 = v1->f0x40_64;
        if (v299 != 0) {
            sub_144d9c130(v299);
        }
        v1->f0x40_64 = (uint64_t)v296;
        v1->f0x38_32 = v297;
        v295 = v1->f0x3c_32;
    }
    v1->f0x3c_32 = v295 + 1;
    *(uint32_u *)(((char *)(v296)) + ((uint64_t)(uint32_t)v295 << 2)) = v86->f0x24_32;
    sub_14165efd0(v1, 15, 8);
    v300 = v1->f0x3c_32;
    if (v300 != v1->f0x38_32) {
        v301 = v300;
        v302 = (void *)v1->f0x40_64;
    } else {
        v303 = (v300 > 1 ? v300 >> 1 : 1) + v300;
        v302 = (void *)sub_144d9c140(4, (uint64_t)v303 << 2);
        v304 = v1->f0x3c_32;
        if (v304 != 0) {
            memcpy(v302, ((void *)(v1->f0x40_64)), (uint64_t)v304 << 2);
        }
        v305 = v1->f0x40_64;
        if (v305 != 0) {
            sub_144d9c130(v305);
        }
        v1->f0x40_64 = (uint64_t)v302;
        v1->f0x38_32 = v303;
        v301 = v1->f0x3c_32;
    }
    v1->f0x3c_32 = v301 + 1;
    *(uint32_u *)(((char *)(v302)) + ((uint64_t)(uint32_t)v301 << 2)) = 0xea9d3692;
    if ((v1->f0x11_8 & 1) == 0) {
        v306 = (struct s_144dd1a60_0 *)v1->f0x8_64;
        if (v306 == NULL) {
            v2 = v86->f0x14_32;
            *(uint32_u *)a2 = v2;
            return a2;
        }
        if ((uint8_t)sub_142efef20(v306, 0xbd255b9f) == 0) {
            v2 = v86->f0x14_32;
            *(uint32_u *)a2 = v2;
            return a2;
        }
    }
    v307 = v1->f0xac_32;
    if (v307 != v1->f0xa8_32) {
        v308 = v307;
        v309 = (void *)v1->f0xb0_64;
    } else {
        v310 = (v307 > 1 ? v307 >> 1 : 1) + v307;
        v309 = (void *)sub_144d9c140(4, (uint64_t)v310 << 2);
        v311 = v1->f0xac_32;
        if (v311 != 0) {
            memcpy(v309, ((void *)(v1->f0xb0_64)), (uint64_t)v311 << 2);
        }
        v312 = v1->f0xb0_64;
        if (v312 != 0) {
            sub_144d9c130(v312);
        }
        v1->f0xb0_64 = (uint64_t)v309;
        v1->f0xa8_32 = v310;
        v308 = v1->f0xac_32;
    }
    v1->f0xac_32 = v308 + 1;
    *(uint32_u *)(((char *)(v309)) + ((uint64_t)(uint32_t)v308 << 2)) = 0x2d5292ae;
    v2 = v86->f0x14_32;
    *(uint32_u *)a2 = v2;
    return a2;
}
