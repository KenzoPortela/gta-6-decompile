#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_1454cb6e0.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/vfx/vfx_140eca4d0.h"
#include "americas/src/sub_story/game/scene/scene_140eca500.h"

void sub_1454cb6e0(void *a1, uint16_t a2, void *a3)
{
    uint64_t v1, v2, v5, v14, v22, v30, v41, v52, v63, v73, v83, v93, v103, v113, v123, v133, v143, v153,
        v163, v173, v183, v193, v203, v213, v223, v233, v243, v253, v263, v273, v283, v292, v294;
    void *v3, *v8, *v9, *v16, *v17, *v24, *v25, *v32, *v33, *v37, *v43, *v44, *v48, *v54, *v55, *v59,
        *v65, *v66, *v69, *v75, *v76, *v79, *v85, *v86, *v89, *v95, *v96, *v99, *v105, *v106, *v109, *v115,
        *v116, *v119, *v125, *v126, *v129, *v135, *v136, *v139, *v145, *v146, *v149, *v155, *v156, *v159,
        *v165, *v166, *v169, *v175, *v176, *v179, *v185, *v186, *v189, *v195, *v196, *v199, *v205, *v206,
        *v209, *v215, *v216, *v219, *v225, *v226, *v229, *v235, *v236, *v239, *v245, *v246, *v249, *v255,
        *v256, *v259, *v265, *v266, *v269, *v275, *v276, *v279, *v285, *v286, *v289;
    struct s_1454cb6e0_32 *v4;
    int8_t v6, v15, v23, v31, v42, v53, v64, v74, v84, v94, v104, v114, v124, v134, v144, v154, v164,
        v174, v184, v194, v204, v214, v224, v234, v244, v254, v264, v274, v284;
    struct s_1454cb6e0_33 *v7;
    struct s_1454cb6e0_109 *v10;
    struct s_1454cb6e0_110 *v11, *v12;
    struct s_1454cb6e0_111 *v13;
    struct s_1454cb6e0_34 *v18;
    struct s_1454cb6e0_35 *v19, *v20;
    struct s_1454cb6e0_36 *v21;
    struct s_1454cb6e0_106 *v26;
    struct s_1454cb6e0_107 *v27, *v28;
    struct s_1454cb6e0_108 *v29;
    struct s_1454cb6e0_112 *v34;
    int32_t v35, v46, v57, v68, v78, v88, v98, v108, v118, v128, v138, v148, v158, v168, v178, v188, v198,
        v208, v218, v228, v238, v248, v258, v268, v278, v288;
    uint32_t v36, v47, v58;
    struct s_1454cb6e0_113 *v38, *v39;
    struct s_1454cb6e0_114 *v40;
    struct s_1454cb6e0_115 *v45;
    struct s_1454cb6e0_116 *v49, *v50;
    struct s_1454cb6e0_117 *v51;
    struct s_1454cb6e0_118 *v56;
    struct s_1454cb6e0_119 *v60, *v61;
    struct s_1454cb6e0_120 *v62;
    struct s_1454cb6e0_61 *v67;
    struct s_1454cb6e0_62 *v70, *v71;
    struct s_1454cb6e0_63 *v72;
    struct s_1454cb6e0_64 *v77;
    struct s_1454cb6e0_65 *v80, *v81;
    struct s_1454cb6e0_66 *v82;
    struct s_1454cb6e0_67 *v87;
    struct s_1454cb6e0_68 *v90, *v91;
    struct s_1454cb6e0_69 *v92;
    struct s_1454cb6e0_49 *v97;
    struct s_1454cb6e0_50 *v100, *v101;
    struct s_1454cb6e0_51 *v102;
    struct s_1454cb6e0_52 *v107;
    struct s_1454cb6e0_53 *v110, *v111;
    struct s_1454cb6e0_54 *v112;
    struct s_1454cb6e0_55 *v117;
    struct s_1454cb6e0_56 *v120, *v121;
    struct s_1454cb6e0_57 *v122;
    struct s_1454cb6e0_58 *v127;
    struct s_1454cb6e0_59 *v130, *v131;
    struct s_1454cb6e0_60 *v132;
    struct s_1454cb6e0_94 *v137;
    struct s_1454cb6e0_95 *v140, *v141;
    struct s_1454cb6e0_96 *v142;
    struct s_1454cb6e0_97 *v147;
    struct s_1454cb6e0_98 *v150, *v151;
    struct s_1454cb6e0_99 *v152;
    struct s_1454cb6e0_100 *v157;
    struct s_1454cb6e0_101 *v160, *v161;
    struct s_1454cb6e0_102 *v162;
    struct s_1454cb6e0_103 *v167;
    struct s_1454cb6e0_104 *v170, *v171;
    struct s_1454cb6e0_105 *v172;
    struct s_1454cb6e0_37 *v177;
    struct s_1454cb6e0_38 *v180, *v181;
    struct s_1454cb6e0_39 *v182;
    struct s_1454cb6e0_40 *v187;
    struct s_1454cb6e0_41 *v190, *v191;
    struct s_1454cb6e0_42 *v192;
    struct s_1454cb6e0_43 *v197;
    struct s_1454cb6e0_44 *v200, *v201;
    struct s_1454cb6e0_45 *v202;
    struct s_1454cb6e0_46 *v207;
    struct s_1454cb6e0_47 *v210, *v211;
    struct s_1454cb6e0_48 *v212;
    struct s_1454cb6e0_82 *v217;
    struct s_1454cb6e0_83 *v220, *v221;
    struct s_1454cb6e0_84 *v222;
    struct s_1454cb6e0_85 *v227;
    struct s_1454cb6e0_86 *v230, *v231;
    struct s_1454cb6e0_87 *v232;
    struct s_1454cb6e0_88 *v237;
    struct s_1454cb6e0_89 *v240, *v241;
    struct s_1454cb6e0_90 *v242;
    struct s_1454cb6e0_91 *v247;
    struct s_1454cb6e0_92 *v250, *v251;
    struct s_1454cb6e0_93 *v252;
    struct s_1454cb6e0_70 *v257;
    struct s_1454cb6e0_71 *v260, *v261;
    struct s_1454cb6e0_72 *v262;
    struct s_1454cb6e0_73 *v267;
    struct s_1454cb6e0_74 *v270, *v271;
    struct s_1454cb6e0_75 *v272;
    struct s_1454cb6e0_76 *v277;
    struct s_1454cb6e0_77 *v280, *v281;
    struct s_1454cb6e0_78 *v282;
    struct s_1454cb6e0_79 *v287;
    struct s_1454cb6e0_80 *v290, *v291;
    struct s_1454cb6e0_81 *v293;
    uint8_t local_148[260];

    *(uint128_t *)&local_148[240] = 0;
    *(uint32_u *)&local_148[256] = 0;
    *(uint128_t *)&local_148[208] = 0;
    *(uint32_u *)&local_148[224] = 0;
    *(uint128_t *)&local_148[176] = 0;
    *(uint32_u *)&local_148[192] = 0;
    *(uint128_t *)&local_148[144] = 0;
    *(uint32_u *)&local_148[160] = 0;
    *(uint128_t *)&local_148[112] = 0;
    *(uint32_u *)&local_148[128] = 0;
    *(uint128_t *)&local_148[80] = 0;
    *(uint32_u *)&local_148[96] = 0;
    *(uint128_t *)&local_148[48] = 0;
    *(uint32_u *)&local_148[64] = 0;
    if (a2 == 0) {
        return;
    }
    v1 = (uint32_t)a2 << 3;
    v2 = 0;
    for (;;) {
        v3 = a1 + v2;
        v4 = (struct s_1454cb6e0_32 *)sub_140eca500(*(uint32_u *)(v3 + 4));
        if (v4 != NULL) {
            v5 = v4->f0x50_8;
            v6 = v4->f0x18_8;
            *(uint64_u *)&local_148[32] = v5;
            v7 = a3 + v5 * 1160;
            *(ptr_u *)&local_148[40] = v7;
            if (v6 > -1) {
                v8 = (void *)(v4->f0x40_64 + ((int64_t)v6 << 7));
                if (*(uint8_t *)(v8 + 117) == 1) {
                    v9 = v8 + 96;
                    v10 = *(ptr_u *)v9;
                    if (v10 != NULL && v10->f0x40_64 != 0 && *(uint32_u *)v7 == 0) {
                        *(uint32_u *)v7 = *(uint32_u *)v3;
                        v11 = (struct s_1454cb6e0_110 *)sub_140eca4d0(v8);
                        if (v11 == NULL) {
                            v12 = NULL;
                        } else {
                            v12 = v11->f0x8_8 != 0 ? v11 : NULL;
                        }
                        v7 = *(ptr_u *)&local_148[40];
                        v5 = *(uint64_u *)&local_148[32];
                        v7->f0x8_64 = (uint64_t)v12;
                        v13 = *(ptr_u *)v9;
                        if (v13 != NULL) {
                            v14 = v13->f0x40_64;
                            if (v14 != 0) {
                                v7->f0x10_64 = *(uint8_t *)(v14 + 8) != 0 ? v14 : 0;
                                v7->f0x18_64 = *(uint8_t *)(v14 + 24) == 0 ? 0 : v14 + 16;
                                v7->f0x20_64 = *(uint8_t *)(v14 + 40) == 0 ? 0 : v14 + 32;
                            }
                        }
                    }
                }
            }
            v15 = v4->f0x2f_8;
            if (v15 > -1) {
                v16 = (void *)(v4->f0x40_64 + ((int64_t)v15 << 7));
                if (*(uint8_t *)(v16 + 117) == 1) {
                    v17 = v16 + 96;
                    v18 = *(ptr_u *)v17;
                    if (v18 != NULL && v18->f0x40_64 != 0) {
                        if (v7->f0x398_32 == 0) {
                            v7->f0x398_32 = *(uint32_u *)v3;
                            v19 = (struct s_1454cb6e0_35 *)sub_140eca4d0(v16);
                            if (v19 == NULL) {
                                v20 = NULL;
                            } else {
                                v20 = v19->f0x8_8 == 0 ? NULL : v19;
                            }
                            v7 = *(ptr_u *)&local_148[40];
                            v5 = *(uint64_u *)&local_148[32];
                            v7->f0x3a0_64 = (uint64_t)v20;
                            v21 = *(ptr_u *)v17;
                            if (v21 != NULL) {
                                v22 = v21->f0x40_64;
                                if (v22 != 0) {
                                    v7->f0x3a8_64 = *(uint8_t *)(v22 + 8) != 0 ? v22 : 0;
                                    v7->f0x3b0_64 = *(uint8_t *)(v22 + 24) == 0 ? 0 : v22 + 16;
                                    v7->f0x3b8_64 = *(uint8_t *)(v22 + 40) == 0 ? 0 : v22 + 32;
                                }
                            }
                        }
                    }
                }
            }
            v23 = v4->f0x34_8;
            if (v23 > -1) {
                v24 = (void *)(v4->f0x40_64 + ((int64_t)v23 << 7));
                if (*(uint8_t *)(v24 + 117) == 1) {
                    v25 = v24 + 96;
                    v26 = *(ptr_u *)v25;
                    if (v26 != NULL && v26->f0x40_64 != 0) {
                        if (v7->f0x460_32 == 0) {
                            v7->f0x460_32 = *(uint32_u *)v3;
                            v27 = (struct s_1454cb6e0_107 *)sub_140eca4d0(v24);
                            if (v27 == NULL) {
                                v28 = NULL;
                            } else {
                                v28 = v27->f0x8_8 != 0 ? v27 : NULL;
                            }
                            v7 = *(ptr_u *)&local_148[40];
                            v5 = *(uint64_u *)&local_148[32];
                            v7->f0x468_64 = (uint64_t)v28;
                            v29 = *(ptr_u *)v25;
                            if (v29 != NULL) {
                                v30 = v29->f0x40_64;
                                if (v30 != 0) {
                                    v7->f0x470_64 = *(uint8_t *)(v30 + 8) != 0 ? v30 : 0;
                                    v7->f0x478_64 = *(uint8_t *)(v30 + 24) == 0 ? 0 : v30 + 16;
                                    v7->f0x480_64 = *(uint8_t *)(v30 + 40) == 0 ? 0 : v30 + 32;
                                }
                            }
                        }
                    }
                }
            }
            v31 = v4->f0x19_8;
            if (v31 > -1) {
                v32 = (void *)(v4->f0x40_64 + ((int64_t)v31 << 7));
                if (*(uint8_t *)(v32 + 117) == 1) {
                    v33 = v32 + 96;
                    v34 = *(ptr_u *)v33;
                    if (v34 != NULL) {
                        v35 = *(uint32_u *)(local_148 + (v5 << 2) + 240);
                        if (v34->f0x40_64 != 0 && v35 > 2) goto L_b10;
                        if (v34->f0x40_64 != 0) {
                            v36 = v35 + 1;
                            v37 = (void *)v7 + (uint64_t)(uint8_t)v36 * 40;
                            if (*(uint32_u *)v37 == 0) {
                                *(uint32_u *)v37 = *(uint32_u *)v3;
                                v38 = (struct s_1454cb6e0_113 *)sub_140eca4d0(v32);
                                if (v38 == NULL) {
                                    v39 = NULL;
                                } else {
                                    v39 = v38->f0x8_8 != 0 ? v38 : NULL;
                                }
                                *(ptr_u *)(v37 + 8) = v39;
                                v40 = *(ptr_u *)v33;
                                if (v40 != NULL) {
                                    v41 = v40->f0x40_64;
                                    if (v41 != 0) {
                                        *(uint64_u *)(v37 + 16) = *(uint8_t *)(v41 + 8) != 0 ? v41 : 0;
                                        *(uint64_u *)(v37 + 24) = *(uint8_t *)(v41 + 24) == 0 ? 0 : v41 + 16;
                                        *(uint64_u *)(v37 + 32) = *(uint8_t *)(v41 + 40) == 0 ? 0 : v41 + 32;
                                    }
                                }
                                v5 = *(uint64_u *)&local_148[32];
                                v7 = *(ptr_u *)&local_148[40];
                                *(uint32_u *)(local_148 + (v5 << 2) + 240) = v36;
                            }
                        }
                    }
                }
            }
            v42 = v4->f0x1a_8;
            if (v42 > -1) {
                v43 = (void *)(v4->f0x40_64 + ((int64_t)v42 << 7));
                if (*(uint8_t *)(v43 + 117) == 1) {
                    v44 = v43 + 96;
                    v45 = *(ptr_u *)v44;
                    if (v45 != NULL) {
                        v46 = *(uint32_u *)(local_148 + (v5 << 2) + 240);
                        if (v45->f0x40_64 != 0 && v46 > 2) goto L_b10;
                        if (v45->f0x40_64 != 0) {
                            v47 = v46 + 1;
                            v48 = (void *)v7 + (uint64_t)(uint8_t)v47 * 40;
                            if (*(uint32_u *)v48 == 0) {
                                *(uint32_u *)v48 = *(uint32_u *)v3;
                                v49 = (struct s_1454cb6e0_116 *)sub_140eca4d0(v43);
                                if (v49 == NULL) {
                                    v50 = NULL;
                                } else {
                                    v50 = v49->f0x8_8 != 0 ? v49 : NULL;
                                }
                                *(ptr_u *)(v48 + 8) = v50;
                                v51 = *(ptr_u *)v44;
                                if (v51 != NULL) {
                                    v52 = v51->f0x40_64;
                                    if (v52 != 0) {
                                        *(uint64_u *)(v48 + 16) = *(uint8_t *)(v52 + 8) != 0 ? v52 : 0;
                                        *(uint64_u *)(v48 + 24) = *(uint8_t *)(v52 + 24) == 0 ? 0 : v52 + 16;
                                        *(uint64_u *)(v48 + 32) = *(uint8_t *)(v52 + 40) == 0 ? 0 : v52 + 32;
                                    }
                                }
                                v5 = *(uint64_u *)&local_148[32];
                                v7 = *(ptr_u *)&local_148[40];
                                *(uint32_u *)(local_148 + (v5 << 2) + 240) = v47;
                            }
                        }
                    }
                }
            }
            v53 = v4->f0x1b_8;
            if (v53 > -1) {
                v54 = (void *)(v4->f0x40_64 + ((int64_t)v53 << 7));
                if (*(uint8_t *)(v54 + 117) == 1) {
                    v55 = v54 + 96;
                    v56 = *(ptr_u *)v55;
                    if (v56 != NULL) {
                        v57 = *(uint32_u *)(local_148 + (v5 << 2) + 240);
                        if ((v56->f0x40_64 == 0 || v57 <= 2) && v56->f0x40_64 != 0) {
                            v58 = v57 + 1;
                            v59 = (void *)v7 + (uint64_t)(uint8_t)v58 * 40;
                            if (*(uint32_u *)v59 == 0) {
                                *(uint32_u *)v59 = *(uint32_u *)v3;
                                v60 = (struct s_1454cb6e0_119 *)sub_140eca4d0(v54);
                                if (v60 == NULL) {
                                    v61 = NULL;
                                } else {
                                    v61 = v60->f0x8_8 != 0 ? v60 : NULL;
                                }
                                *(ptr_u *)(v59 + 8) = v61;
                                v62 = *(ptr_u *)v55;
                                if (v62 != NULL) {
                                    v63 = v62->f0x40_64;
                                    if (v63 != 0) {
                                        *(uint64_u *)(v59 + 16) = *(uint8_t *)(v63 + 8) != 0 ? v63 : 0;
                                        *(uint64_u *)(v59 + 24) = *(uint8_t *)(v63 + 24) == 0 ? 0 : v63 + 16;
                                        *(uint64_u *)(v59 + 32) = *(uint8_t *)(v63 + 40) == 0 ? 0 : v63 + 32;
                                    }
                                }
                                v5 = *(uint64_u *)&local_148[32];
                                v7 = *(ptr_u *)&local_148[40];
                                *(uint32_u *)(local_148 + (v5 << 2) + 240) = v58;
                            }
                        }
                    }
                }
            }
        L_b10:
            v64 = v4->f0x24_8;
            if (v64 > -1) {
                v65 = (void *)(v4->f0x40_64 + ((int64_t)v64 << 7));
                if (*(uint8_t *)(v65 + 117) == 1) {
                    v66 = v65 + 96;
                    v67 = *(ptr_u *)v66;
                    if (v67 != NULL) {
                        v68 = *(uint32_u *)(local_148 + (v5 << 2) + 208);
                        if (v67->f0x40_64 != 0 && v68 > 2) goto L_b13;
                        if (v67->f0x40_64 != 0) {
                            v69 = (void *)v7 + (uint64_t)(uint8_t)(v68 + 12) * 40;
                            if (*(uint32_u *)v69 == 0) {
                                *(uint32_u *)v69 = *(uint32_u *)v3;
                                v70 = (struct s_1454cb6e0_62 *)sub_140eca4d0(v65);
                                if (v70 == NULL) {
                                    v71 = NULL;
                                } else {
                                    v71 = v70->f0x8_8 == 0 ? NULL : v70;
                                }
                                *(ptr_u *)(v69 + 8) = v71;
                                v5 = *(uint64_u *)&local_148[32];
                                v7 = *(ptr_u *)&local_148[40];
                                v72 = *(ptr_u *)v66;
                                if (v72 != NULL) {
                                    v73 = v72->f0x40_64;
                                    if (v73 != 0) {
                                        *(uint64_u *)(v69 + 16) = *(uint8_t *)(v73 + 8) != 0 ? v73 : 0;
                                        *(uint64_u *)(v69 + 24) = *(uint8_t *)(v73 + 24) == 0 ? 0 : v73 + 16;
                                        *(uint64_u *)(v69 + 32) = *(uint8_t *)(v73 + 40) == 0 ? 0 : v73 + 32;
                                    }
                                }
                                *(uint32_u *)(local_148 + (v5 << 2) + 208) = v68 + 1;
                            }
                        }
                    }
                }
            }
            v74 = v4->f0x25_8;
            if (v74 > -1) {
                v75 = (void *)(v4->f0x40_64 + ((int64_t)v74 << 7));
                if (*(uint8_t *)(v75 + 117) == 1) {
                    v76 = v75 + 96;
                    v77 = *(ptr_u *)v76;
                    if (v77 != NULL) {
                        v78 = *(uint32_u *)(local_148 + (v5 << 2) + 208);
                        if (v77->f0x40_64 != 0 && v78 > 2) goto L_b13;
                        if (v77->f0x40_64 != 0) {
                            v79 = (void *)v7 + (uint64_t)(uint8_t)(v78 + 12) * 40;
                            if (*(uint32_u *)v79 == 0) {
                                *(uint32_u *)v79 = *(uint32_u *)v3;
                                v80 = (struct s_1454cb6e0_65 *)sub_140eca4d0(v75);
                                if (v80 == NULL) {
                                    v81 = NULL;
                                } else {
                                    v81 = v80->f0x8_8 == 0 ? NULL : v80;
                                }
                                *(ptr_u *)(v79 + 8) = v81;
                                v5 = *(uint64_u *)&local_148[32];
                                v7 = *(ptr_u *)&local_148[40];
                                v82 = *(ptr_u *)v76;
                                if (v82 != NULL) {
                                    v83 = v82->f0x40_64;
                                    if (v83 != 0) {
                                        *(uint64_u *)(v79 + 16) = *(uint8_t *)(v83 + 8) != 0 ? v83 : 0;
                                        *(uint64_u *)(v79 + 24) = *(uint8_t *)(v83 + 24) == 0 ? 0 : v83 + 16;
                                        *(uint64_u *)(v79 + 32) = *(uint8_t *)(v83 + 40) == 0 ? 0 : v83 + 32;
                                    }
                                }
                                *(uint32_u *)(local_148 + (v5 << 2) + 208) = v78 + 1;
                            }
                        }
                    }
                }
            }
            v84 = v4->f0x26_8;
            if (v84 > -1) {
                v85 = (void *)(v4->f0x40_64 + ((int64_t)v84 << 7));
                if (*(uint8_t *)(v85 + 117) == 1) {
                    v86 = v85 + 96;
                    v87 = *(ptr_u *)v86;
                    if (v87 != NULL) {
                        v88 = *(uint32_u *)(local_148 + (v5 << 2) + 208);
                        if ((v87->f0x40_64 == 0 || v88 <= 2) && v87->f0x40_64 != 0) {
                            v89 = (void *)v7 + (uint64_t)(uint8_t)(v88 + 12) * 40;
                            if (*(uint32_u *)v89 == 0) {
                                *(uint32_u *)v89 = *(uint32_u *)v3;
                                v90 = (struct s_1454cb6e0_68 *)sub_140eca4d0(v85);
                                if (v90 == NULL) {
                                    v91 = NULL;
                                } else {
                                    v91 = v90->f0x8_8 == 0 ? NULL : v90;
                                }
                                *(ptr_u *)(v89 + 8) = v91;
                                v5 = *(uint64_u *)&local_148[32];
                                v7 = *(ptr_u *)&local_148[40];
                                v92 = *(ptr_u *)v86;
                                if (v92 != NULL) {
                                    v93 = v92->f0x40_64;
                                    if (v93 != 0) {
                                        *(uint64_u *)(v89 + 16) = *(uint8_t *)(v93 + 8) != 0 ? v93 : 0;
                                        *(uint64_u *)(v89 + 24) = *(uint8_t *)(v93 + 24) == 0 ? 0 : v93 + 16;
                                        *(uint64_u *)(v89 + 32) = *(uint8_t *)(v93 + 40) == 0 ? 0 : v93 + 32;
                                    }
                                }
                                *(uint32_u *)(local_148 + (v5 << 2) + 208) = v88 + 1;
                            }
                        }
                    }
                }
            }
        L_b13:
            v94 = v4->f0x27_8;
            if (v94 > -1) {
                v95 = (void *)(v4->f0x40_64 + ((int64_t)v94 << 7));
                if (*(uint8_t *)(v95 + 117) == 1) {
                    v96 = v95 + 96;
                    v97 = *(ptr_u *)v96;
                    if (v97 != NULL) {
                        v98 = *(uint32_u *)(local_148 + (v5 << 2) + 176);
                        if (v97->f0x40_64 != 0 && v98 > 3) goto L_b17;
                        if (v97->f0x40_64 != 0) {
                            v99 = (void *)v7 + (uint64_t)(uint8_t)(v98 + 15) * 40;
                            if (*(uint32_u *)v99 == 0) {
                                *(uint32_u *)v99 = *(uint32_u *)v3;
                                v100 = (struct s_1454cb6e0_50 *)sub_140eca4d0(v95);
                                if (v100 == NULL) {
                                    v101 = NULL;
                                } else {
                                    v101 = v100->f0x8_8 == 0 ? NULL : v100;
                                }
                                *(ptr_u *)(v99 + 8) = v101;
                                v5 = *(uint64_u *)&local_148[32];
                                v7 = *(ptr_u *)&local_148[40];
                                v102 = *(ptr_u *)v96;
                                if (v102 != NULL) {
                                    v103 = v102->f0x40_64;
                                    if (v103 != 0) {
                                        *(uint64_u *)(v99 + 16) = *(uint8_t *)(v103 + 8) != 0 ? v103 : 0;
                                        *(uint64_u *)(v99 + 24) = *(uint8_t *)(v103 + 24) == 0 ? 0 : v103 + 16;
                                        *(uint64_u *)(v99 + 32) = *(uint8_t *)(v103 + 40) == 0 ? 0 : v103 + 32;
                                    }
                                }
                                *(uint32_u *)(local_148 + (v5 << 2) + 176) = v98 + 1;
                            }
                        }
                    }
                }
            }
            v104 = v4->f0x28_8;
            if (v104 > -1) {
                v105 = (void *)(v4->f0x40_64 + ((int64_t)v104 << 7));
                if (*(uint8_t *)(v105 + 117) == 1) {
                    v106 = v105 + 96;
                    v107 = *(ptr_u *)v106;
                    if (v107 != NULL) {
                        v108 = *(uint32_u *)(local_148 + (v5 << 2) + 176);
                        if (v107->f0x40_64 != 0 && v108 > 3) goto L_b17;
                        if (v107->f0x40_64 != 0) {
                            v109 = (void *)v7 + (uint64_t)(uint8_t)(v108 + 15) * 40;
                            if (*(uint32_u *)v109 == 0) {
                                *(uint32_u *)v109 = *(uint32_u *)v3;
                                v110 = (struct s_1454cb6e0_53 *)sub_140eca4d0(v105);
                                if (v110 == NULL) {
                                    v111 = NULL;
                                } else {
                                    v111 = v110->f0x8_8 == 0 ? NULL : v110;
                                }
                                *(ptr_u *)(v109 + 8) = v111;
                                v5 = *(uint64_u *)&local_148[32];
                                v7 = *(ptr_u *)&local_148[40];
                                v112 = *(ptr_u *)v106;
                                if (v112 != NULL) {
                                    v113 = v112->f0x40_64;
                                    if (v113 != 0) {
                                        *(uint64_u *)(v109 + 16) = *(uint8_t *)(v113 + 8) != 0 ? v113 : 0;
                                        *(uint64_u *)(v109 + 24) = *(uint8_t *)(v113 + 24) == 0 ? 0 : v113 + 16;
                                        *(uint64_u *)(v109 + 32) = *(uint8_t *)(v113 + 40) == 0 ? 0 : v113 + 32;
                                    }
                                }
                                *(uint32_u *)(local_148 + (v5 << 2) + 176) = v108 + 1;
                            }
                        }
                    }
                }
            }
            v114 = v4->f0x29_8;
            if (v114 > -1) {
                v115 = (void *)(v4->f0x40_64 + ((int64_t)v114 << 7));
                if (*(uint8_t *)(v115 + 117) == 1) {
                    v116 = v115 + 96;
                    v117 = *(ptr_u *)v116;
                    if (v117 != NULL) {
                        v118 = *(uint32_u *)(local_148 + (v5 << 2) + 176);
                        if (v117->f0x40_64 != 0 && v118 > 3) goto L_b17;
                        if (v117->f0x40_64 != 0) {
                            v119 = (void *)v7 + (uint64_t)(uint8_t)(v118 + 15) * 40;
                            if (*(uint32_u *)v119 == 0) {
                                *(uint32_u *)v119 = *(uint32_u *)v3;
                                v120 = (struct s_1454cb6e0_56 *)sub_140eca4d0(v115);
                                if (v120 == NULL) {
                                    v121 = NULL;
                                } else {
                                    v121 = v120->f0x8_8 == 0 ? NULL : v120;
                                }
                                *(ptr_u *)(v119 + 8) = v121;
                                v5 = *(uint64_u *)&local_148[32];
                                v7 = *(ptr_u *)&local_148[40];
                                v122 = *(ptr_u *)v116;
                                if (v122 != NULL) {
                                    v123 = v122->f0x40_64;
                                    if (v123 != 0) {
                                        *(uint64_u *)(v119 + 16) = *(uint8_t *)(v123 + 8) != 0 ? v123 : 0;
                                        *(uint64_u *)(v119 + 24) = *(uint8_t *)(v123 + 24) == 0 ? 0 : v123 + 16;
                                        *(uint64_u *)(v119 + 32) = *(uint8_t *)(v123 + 40) == 0 ? 0 : v123 + 32;
                                    }
                                }
                                *(uint32_u *)(local_148 + (v5 << 2) + 176) = v118 + 1;
                            }
                        }
                    }
                }
            }
            v124 = v4->f0x2a_8;
            if (v124 > -1) {
                v125 = (void *)(v4->f0x40_64 + ((int64_t)v124 << 7));
                if (*(uint8_t *)(v125 + 117) == 1) {
                    v126 = v125 + 96;
                    v127 = *(ptr_u *)v126;
                    if (v127 != NULL) {
                        v128 = *(uint32_u *)(local_148 + (v5 << 2) + 176);
                        if ((v127->f0x40_64 == 0 || v128 <= 3) && v127->f0x40_64 != 0) {
                            v129 = (void *)v7 + (uint64_t)(uint8_t)(v128 + 15) * 40;
                            if (*(uint32_u *)v129 == 0) {
                                *(uint32_u *)v129 = *(uint32_u *)v3;
                                v130 = (struct s_1454cb6e0_59 *)sub_140eca4d0(v125);
                                if (v130 == NULL) {
                                    v131 = NULL;
                                } else {
                                    v131 = v130->f0x8_8 == 0 ? NULL : v130;
                                }
                                *(ptr_u *)(v129 + 8) = v131;
                                v5 = *(uint64_u *)&local_148[32];
                                v7 = *(ptr_u *)&local_148[40];
                                v132 = *(ptr_u *)v126;
                                if (v132 != NULL) {
                                    v133 = v132->f0x40_64;
                                    if (v133 != 0) {
                                        *(uint64_u *)(v129 + 16) = *(uint8_t *)(v133 + 8) != 0 ? v133 : 0;
                                        *(uint64_u *)(v129 + 24) = *(uint8_t *)(v133 + 24) == 0 ? 0 : v133 + 16;
                                        *(uint64_u *)(v129 + 32) = *(uint8_t *)(v133 + 40) == 0 ? 0 : v133 + 32;
                                    }
                                }
                                *(uint32_u *)(local_148 + (v5 << 2) + 176) = v128 + 1;
                            }
                        }
                    }
                }
            }
        L_b17:
            v134 = v4->f0x20_8;
            if (v134 > -1) {
                v135 = (void *)(v4->f0x40_64 + ((int64_t)v134 << 7));
                if (*(uint8_t *)(v135 + 117) == 1) {
                    v136 = v135 + 96;
                    v137 = *(ptr_u *)v136;
                    if (v137 != NULL) {
                        v138 = *(uint32_u *)(local_148 + (v5 << 2) + 112);
                        if (v137->f0x40_64 != 0 && v138 > 3) goto L_b21;
                        if (v137->f0x40_64 != 0) {
                            v139 = (void *)v7 + (uint64_t)(uint8_t)(v138 + 8) * 40;
                            if (*(uint32_u *)v139 == 0) {
                                *(uint32_u *)v139 = *(uint32_u *)v3;
                                v140 = (struct s_1454cb6e0_95 *)sub_140eca4d0(v135);
                                if (v140 == NULL) {
                                    v141 = NULL;
                                } else {
                                    v141 = v140->f0x8_8 != 0 ? v140 : NULL;
                                }
                                *(ptr_u *)(v139 + 8) = v141;
                                v5 = *(uint64_u *)&local_148[32];
                                v7 = *(ptr_u *)&local_148[40];
                                v142 = *(ptr_u *)v136;
                                if (v142 != NULL) {
                                    v143 = v142->f0x40_64;
                                    if (v143 != 0) {
                                        *(uint64_u *)(v139 + 16) = *(uint8_t *)(v143 + 8) != 0 ? v143 : 0;
                                        *(uint64_u *)(v139 + 24) = *(uint8_t *)(v143 + 24) == 0 ? 0 : v143 + 16;
                                        *(uint64_u *)(v139 + 32) = *(uint8_t *)(v143 + 40) == 0 ? 0 : v143 + 32;
                                    }
                                }
                                *(uint32_u *)(local_148 + (v5 << 2) + 112) = v138 + 1;
                            }
                        }
                    }
                }
            }
            v144 = v4->f0x21_8;
            if (v144 > -1) {
                v145 = (void *)(v4->f0x40_64 + ((int64_t)v144 << 7));
                if (*(uint8_t *)(v145 + 117) == 1) {
                    v146 = v145 + 96;
                    v147 = *(ptr_u *)v146;
                    if (v147 != NULL) {
                        v148 = *(uint32_u *)(local_148 + (v5 << 2) + 112);
                        if (v147->f0x40_64 != 0 && v148 > 3) goto L_b21;
                        if (v147->f0x40_64 != 0) {
                            v149 = (void *)v7 + (uint64_t)(uint8_t)(v148 + 8) * 40;
                            if (*(uint32_u *)v149 == 0) {
                                *(uint32_u *)v149 = *(uint32_u *)v3;
                                v150 = (struct s_1454cb6e0_98 *)sub_140eca4d0(v145);
                                if (v150 == NULL) {
                                    v151 = NULL;
                                } else {
                                    v151 = v150->f0x8_8 != 0 ? v150 : NULL;
                                }
                                *(ptr_u *)(v149 + 8) = v151;
                                v5 = *(uint64_u *)&local_148[32];
                                v7 = *(ptr_u *)&local_148[40];
                                v152 = *(ptr_u *)v146;
                                if (v152 != NULL) {
                                    v153 = v152->f0x40_64;
                                    if (v153 != 0) {
                                        *(uint64_u *)(v149 + 16) = *(uint8_t *)(v153 + 8) != 0 ? v153 : 0;
                                        *(uint64_u *)(v149 + 24) = *(uint8_t *)(v153 + 24) == 0 ? 0 : v153 + 16;
                                        *(uint64_u *)(v149 + 32) = *(uint8_t *)(v153 + 40) == 0 ? 0 : v153 + 32;
                                    }
                                }
                                *(uint32_u *)(local_148 + (v5 << 2) + 112) = v148 + 1;
                            }
                        }
                    }
                }
            }
            v154 = v4->f0x22_8;
            if (v154 > -1) {
                v155 = (void *)(v4->f0x40_64 + ((int64_t)v154 << 7));
                if (*(uint8_t *)(v155 + 117) == 1) {
                    v156 = v155 + 96;
                    v157 = *(ptr_u *)v156;
                    if (v157 != NULL) {
                        v158 = *(uint32_u *)(local_148 + (v5 << 2) + 112);
                        if (v157->f0x40_64 != 0 && v158 > 3) goto L_b21;
                        if (v157->f0x40_64 != 0) {
                            v159 = (void *)v7 + (uint64_t)(uint8_t)(v158 + 8) * 40;
                            if (*(uint32_u *)v159 == 0) {
                                *(uint32_u *)v159 = *(uint32_u *)v3;
                                v160 = (struct s_1454cb6e0_101 *)sub_140eca4d0(v155);
                                if (v160 == NULL) {
                                    v161 = NULL;
                                } else {
                                    v161 = v160->f0x8_8 != 0 ? v160 : NULL;
                                }
                                *(ptr_u *)(v159 + 8) = v161;
                                v5 = *(uint64_u *)&local_148[32];
                                v7 = *(ptr_u *)&local_148[40];
                                v162 = *(ptr_u *)v156;
                                if (v162 != NULL) {
                                    v163 = v162->f0x40_64;
                                    if (v163 != 0) {
                                        *(uint64_u *)(v159 + 16) = *(uint8_t *)(v163 + 8) != 0 ? v163 : 0;
                                        *(uint64_u *)(v159 + 24) = *(uint8_t *)(v163 + 24) == 0 ? 0 : v163 + 16;
                                        *(uint64_u *)(v159 + 32) = *(uint8_t *)(v163 + 40) == 0 ? 0 : v163 + 32;
                                    }
                                }
                                *(uint32_u *)(local_148 + (v5 << 2) + 112) = v158 + 1;
                            }
                        }
                    }
                }
            }
            v164 = v4->f0x23_8;
            if (v164 > -1) {
                v165 = (void *)(v4->f0x40_64 + ((int64_t)v164 << 7));
                if (*(uint8_t *)(v165 + 117) == 1) {
                    v166 = v165 + 96;
                    v167 = *(ptr_u *)v166;
                    if (v167 != NULL) {
                        v168 = *(uint32_u *)(local_148 + (v5 << 2) + 112);
                        if ((v167->f0x40_64 == 0 || v168 <= 3) && v167->f0x40_64 != 0) {
                            v169 = (void *)v7 + (uint64_t)(uint8_t)(v168 + 8) * 40;
                            if (*(uint32_u *)v169 == 0) {
                                *(uint32_u *)v169 = *(uint32_u *)v3;
                                v170 = (struct s_1454cb6e0_104 *)sub_140eca4d0(v165);
                                if (v170 == NULL) {
                                    v171 = NULL;
                                } else {
                                    v171 = v170->f0x8_8 != 0 ? v170 : NULL;
                                }
                                *(ptr_u *)(v169 + 8) = v171;
                                v5 = *(uint64_u *)&local_148[32];
                                v7 = *(ptr_u *)&local_148[40];
                                v172 = *(ptr_u *)v166;
                                if (v172 != NULL) {
                                    v173 = v172->f0x40_64;
                                    if (v173 != 0) {
                                        *(uint64_u *)(v169 + 16) = *(uint8_t *)(v173 + 8) != 0 ? v173 : 0;
                                        *(uint64_u *)(v169 + 24) = *(uint8_t *)(v173 + 24) == 0 ? 0 : v173 + 16;
                                        *(uint64_u *)(v169 + 32) = *(uint8_t *)(v173 + 40) == 0 ? 0 : v173 + 32;
                                    }
                                }
                                *(uint32_u *)(local_148 + (v5 << 2) + 112) = v168 + 1;
                            }
                        }
                    }
                }
            }
        L_b21:
            v174 = v4->f0x2b_8;
            if (v174 > -1) {
                v175 = (void *)(v4->f0x40_64 + ((int64_t)v174 << 7));
                if (*(uint8_t *)(v175 + 117) == 1) {
                    v176 = v175 + 96;
                    v177 = *(ptr_u *)v176;
                    if (v177 != NULL) {
                        v178 = *(uint32_u *)(local_148 + (v5 << 2) + 144);
                        if (v177->f0x40_64 != 0 && v178 > 3) goto L_b25;
                        if (v177->f0x40_64 != 0) {
                            v179 = (void *)v7 + (uint64_t)(uint8_t)(v178 + 19) * 40;
                            if (*(uint32_u *)v179 == 0) {
                                *(uint32_u *)v179 = *(uint32_u *)v3;
                                v180 = (struct s_1454cb6e0_38 *)sub_140eca4d0(v175);
                                if (v180 == NULL) {
                                    v181 = NULL;
                                } else {
                                    v181 = v180->f0x8_8 == 0 ? NULL : v180;
                                }
                                *(ptr_u *)(v179 + 8) = v181;
                                v5 = *(uint64_u *)&local_148[32];
                                v7 = *(ptr_u *)&local_148[40];
                                v182 = *(ptr_u *)v176;
                                if (v182 != NULL) {
                                    v183 = v182->f0x40_64;
                                    if (v183 != 0) {
                                        *(uint64_u *)(v179 + 16) = *(uint8_t *)(v183 + 8) != 0 ? v183 : 0;
                                        *(uint64_u *)(v179 + 24) = *(uint8_t *)(v183 + 24) == 0 ? 0 : v183 + 16;
                                        *(uint64_u *)(v179 + 32) = *(uint8_t *)(v183 + 40) == 0 ? 0 : v183 + 32;
                                    }
                                }
                                *(uint32_u *)(local_148 + (v5 << 2) + 144) = v178 + 1;
                            }
                        }
                    }
                }
            }
            v184 = v4->f0x2c_8;
            if (v184 > -1) {
                v185 = (void *)(v4->f0x40_64 + ((int64_t)v184 << 7));
                if (*(uint8_t *)(v185 + 117) == 1) {
                    v186 = v185 + 96;
                    v187 = *(ptr_u *)v186;
                    if (v187 != NULL) {
                        v188 = *(uint32_u *)(local_148 + (v5 << 2) + 144);
                        if (v187->f0x40_64 != 0 && v188 > 3) goto L_b25;
                        if (v187->f0x40_64 != 0) {
                            v189 = (void *)v7 + (uint64_t)(uint8_t)(v188 + 19) * 40;
                            if (*(uint32_u *)v189 == 0) {
                                *(uint32_u *)v189 = *(uint32_u *)v3;
                                v190 = (struct s_1454cb6e0_41 *)sub_140eca4d0(v185);
                                if (v190 == NULL) {
                                    v191 = NULL;
                                } else {
                                    v191 = v190->f0x8_8 == 0 ? NULL : v190;
                                }
                                *(ptr_u *)(v189 + 8) = v191;
                                v5 = *(uint64_u *)&local_148[32];
                                v7 = *(ptr_u *)&local_148[40];
                                v192 = *(ptr_u *)v186;
                                if (v192 != NULL) {
                                    v193 = v192->f0x40_64;
                                    if (v193 != 0) {
                                        *(uint64_u *)(v189 + 16) = *(uint8_t *)(v193 + 8) != 0 ? v193 : 0;
                                        *(uint64_u *)(v189 + 24) = *(uint8_t *)(v193 + 24) == 0 ? 0 : v193 + 16;
                                        *(uint64_u *)(v189 + 32) = *(uint8_t *)(v193 + 40) == 0 ? 0 : v193 + 32;
                                    }
                                }
                                *(uint32_u *)(local_148 + (v5 << 2) + 144) = v188 + 1;
                            }
                        }
                    }
                }
            }
            v194 = v4->f0x2d_8;
            if (v194 > -1) {
                v195 = (void *)(v4->f0x40_64 + ((int64_t)v194 << 7));
                if (*(uint8_t *)(v195 + 117) == 1) {
                    v196 = v195 + 96;
                    v197 = *(ptr_u *)v196;
                    if (v197 != NULL) {
                        v198 = *(uint32_u *)(local_148 + (v5 << 2) + 144);
                        if (v197->f0x40_64 != 0 && v198 > 3) goto L_b25;
                        if (v197->f0x40_64 != 0) {
                            v199 = (void *)v7 + (uint64_t)(uint8_t)(v198 + 19) * 40;
                            if (*(uint32_u *)v199 == 0) {
                                *(uint32_u *)v199 = *(uint32_u *)v3;
                                v200 = (struct s_1454cb6e0_44 *)sub_140eca4d0(v195);
                                if (v200 == NULL) {
                                    v201 = NULL;
                                } else {
                                    v201 = v200->f0x8_8 == 0 ? NULL : v200;
                                }
                                *(ptr_u *)(v199 + 8) = v201;
                                v5 = *(uint64_u *)&local_148[32];
                                v7 = *(ptr_u *)&local_148[40];
                                v202 = *(ptr_u *)v196;
                                if (v202 != NULL) {
                                    v203 = v202->f0x40_64;
                                    if (v203 != 0) {
                                        *(uint64_u *)(v199 + 16) = *(uint8_t *)(v203 + 8) != 0 ? v203 : 0;
                                        *(uint64_u *)(v199 + 24) = *(uint8_t *)(v203 + 24) == 0 ? 0 : v203 + 16;
                                        *(uint64_u *)(v199 + 32) = *(uint8_t *)(v203 + 40) == 0 ? 0 : v203 + 32;
                                    }
                                }
                                *(uint32_u *)(local_148 + (v5 << 2) + 144) = v198 + 1;
                            }
                        }
                    }
                }
            }
            v204 = v4->f0x2e_8;
            if (v204 > -1) {
                v205 = (void *)(v4->f0x40_64 + ((int64_t)v204 << 7));
                if (*(uint8_t *)(v205 + 117) == 1) {
                    v206 = v205 + 96;
                    v207 = *(ptr_u *)v206;
                    if (v207 != NULL) {
                        v208 = *(uint32_u *)(local_148 + (v5 << 2) + 144);
                        if ((v207->f0x40_64 == 0 || v208 <= 3) && v207->f0x40_64 != 0) {
                            v209 = (void *)v7 + (uint64_t)(uint8_t)(v208 + 19) * 40;
                            if (*(uint32_u *)v209 == 0) {
                                *(uint32_u *)v209 = *(uint32_u *)v3;
                                v210 = (struct s_1454cb6e0_47 *)sub_140eca4d0(v205);
                                if (v210 == NULL) {
                                    v211 = NULL;
                                } else {
                                    v211 = v210->f0x8_8 == 0 ? NULL : v210;
                                }
                                *(ptr_u *)(v209 + 8) = v211;
                                v5 = *(uint64_u *)&local_148[32];
                                v7 = *(ptr_u *)&local_148[40];
                                v212 = *(ptr_u *)v206;
                                if (v212 != NULL) {
                                    v213 = v212->f0x40_64;
                                    if (v213 != 0) {
                                        *(uint64_u *)(v209 + 16) = *(uint8_t *)(v213 + 8) != 0 ? v213 : 0;
                                        *(uint64_u *)(v209 + 24) = *(uint8_t *)(v213 + 24) == 0 ? 0 : v213 + 16;
                                        *(uint64_u *)(v209 + 32) = *(uint8_t *)(v213 + 40) == 0 ? 0 : v213 + 32;
                                    }
                                }
                                *(uint32_u *)(local_148 + (v5 << 2) + 144) = v208 + 1;
                            }
                        }
                    }
                }
            }
        L_b25:
            v214 = v4->f0x1c_8;
            if (v214 > -1) {
                v215 = (void *)(v4->f0x40_64 + ((int64_t)v214 << 7));
                if (*(uint8_t *)(v215 + 117) == 1) {
                    v216 = v215 + 96;
                    v217 = *(ptr_u *)v216;
                    if (v217 != NULL) {
                        v218 = *(uint32_u *)(local_148 + (v5 << 2) + 80);
                        if (v217->f0x40_64 != 0 && v218 > 3) goto L_b29;
                        if (v217->f0x40_64 != 0) {
                            v219 = (void *)v7 + (uint64_t)(uint8_t)(v218 + 4) * 40;
                            if (*(uint32_u *)v219 == 0) {
                                *(uint32_u *)v219 = *(uint32_u *)v3;
                                v220 = (struct s_1454cb6e0_83 *)sub_140eca4d0(v215);
                                if (v220 == NULL) {
                                    v221 = NULL;
                                } else {
                                    v221 = v220->f0x8_8 != 0 ? v220 : NULL;
                                }
                                *(ptr_u *)(v219 + 8) = v221;
                                v5 = *(uint64_u *)&local_148[32];
                                v7 = *(ptr_u *)&local_148[40];
                                v222 = *(ptr_u *)v216;
                                if (v222 != NULL) {
                                    v223 = v222->f0x40_64;
                                    if (v223 != 0) {
                                        *(uint64_u *)(v219 + 16) = *(uint8_t *)(v223 + 8) != 0 ? v223 : 0;
                                        *(uint64_u *)(v219 + 24) = *(uint8_t *)(v223 + 24) == 0 ? 0 : v223 + 16;
                                        *(uint64_u *)(v219 + 32) = *(uint8_t *)(v223 + 40) == 0 ? 0 : v223 + 32;
                                    }
                                }
                                *(uint32_u *)(local_148 + (v5 << 2) + 80) = v218 + 1;
                            }
                        }
                    }
                }
            }
            v224 = v4->f0x1d_8;
            if (v224 > -1) {
                v225 = (void *)(v4->f0x40_64 + ((int64_t)v224 << 7));
                if (*(uint8_t *)(v225 + 117) == 1) {
                    v226 = v225 + 96;
                    v227 = *(ptr_u *)v226;
                    if (v227 != NULL) {
                        v228 = *(uint32_u *)(local_148 + (v5 << 2) + 80);
                        if (v227->f0x40_64 != 0 && v228 > 3) goto L_b29;
                        if (v227->f0x40_64 != 0) {
                            v229 = (void *)v7 + (uint64_t)(uint8_t)(v228 + 4) * 40;
                            if (*(uint32_u *)v229 == 0) {
                                *(uint32_u *)v229 = *(uint32_u *)v3;
                                v230 = (struct s_1454cb6e0_86 *)sub_140eca4d0(v225);
                                if (v230 == NULL) {
                                    v231 = NULL;
                                } else {
                                    v231 = v230->f0x8_8 != 0 ? v230 : NULL;
                                }
                                *(ptr_u *)(v229 + 8) = v231;
                                v5 = *(uint64_u *)&local_148[32];
                                v7 = *(ptr_u *)&local_148[40];
                                v232 = *(ptr_u *)v226;
                                if (v232 != NULL) {
                                    v233 = v232->f0x40_64;
                                    if (v233 != 0) {
                                        *(uint64_u *)(v229 + 16) = *(uint8_t *)(v233 + 8) != 0 ? v233 : 0;
                                        *(uint64_u *)(v229 + 24) = *(uint8_t *)(v233 + 24) == 0 ? 0 : v233 + 16;
                                        *(uint64_u *)(v229 + 32) = *(uint8_t *)(v233 + 40) == 0 ? 0 : v233 + 32;
                                    }
                                }
                                *(uint32_u *)(local_148 + (v5 << 2) + 80) = v228 + 1;
                            }
                        }
                    }
                }
            }
            v234 = v4->f0x1e_8;
            if (v234 > -1) {
                v235 = (void *)(v4->f0x40_64 + ((int64_t)v234 << 7));
                if (*(uint8_t *)(v235 + 117) == 1) {
                    v236 = v235 + 96;
                    v237 = *(ptr_u *)v236;
                    if (v237 != NULL) {
                        v238 = *(uint32_u *)(local_148 + (v5 << 2) + 80);
                        if (v237->f0x40_64 != 0 && v238 > 3) goto L_b29;
                        if (v237->f0x40_64 != 0) {
                            v239 = (void *)v7 + (uint64_t)(uint8_t)(v238 + 4) * 40;
                            if (*(uint32_u *)v239 == 0) {
                                *(uint32_u *)v239 = *(uint32_u *)v3;
                                v240 = (struct s_1454cb6e0_89 *)sub_140eca4d0(v235);
                                if (v240 == NULL) {
                                    v241 = NULL;
                                } else {
                                    v241 = v240->f0x8_8 != 0 ? v240 : NULL;
                                }
                                *(ptr_u *)(v239 + 8) = v241;
                                v5 = *(uint64_u *)&local_148[32];
                                v7 = *(ptr_u *)&local_148[40];
                                v242 = *(ptr_u *)v236;
                                if (v242 != NULL) {
                                    v243 = v242->f0x40_64;
                                    if (v243 != 0) {
                                        *(uint64_u *)(v239 + 16) = *(uint8_t *)(v243 + 8) != 0 ? v243 : 0;
                                        *(uint64_u *)(v239 + 24) = *(uint8_t *)(v243 + 24) == 0 ? 0 : v243 + 16;
                                        *(uint64_u *)(v239 + 32) = *(uint8_t *)(v243 + 40) == 0 ? 0 : v243 + 32;
                                    }
                                }
                                *(uint32_u *)(local_148 + (v5 << 2) + 80) = v238 + 1;
                            }
                        }
                    }
                }
            }
            v244 = v4->f0x1f_8;
            if (v244 > -1) {
                v245 = (void *)(v4->f0x40_64 + ((int64_t)v244 << 7));
                if (*(uint8_t *)(v245 + 117) == 1) {
                    v246 = v245 + 96;
                    v247 = *(ptr_u *)v246;
                    if (v247 != NULL) {
                        v248 = *(uint32_u *)(local_148 + (v5 << 2) + 80);
                        if ((v247->f0x40_64 == 0 || v248 <= 3) && v247->f0x40_64 != 0) {
                            v249 = (void *)v7 + (uint64_t)(uint8_t)(v248 + 4) * 40;
                            if (*(uint32_u *)v249 == 0) {
                                *(uint32_u *)v249 = *(uint32_u *)v3;
                                v250 = (struct s_1454cb6e0_92 *)sub_140eca4d0(v245);
                                if (v250 == NULL) {
                                    v251 = NULL;
                                } else {
                                    v251 = v250->f0x8_8 != 0 ? v250 : NULL;
                                }
                                *(ptr_u *)(v249 + 8) = v251;
                                v5 = *(uint64_u *)&local_148[32];
                                v7 = *(ptr_u *)&local_148[40];
                                v252 = *(ptr_u *)v246;
                                if (v252 != NULL) {
                                    v253 = v252->f0x40_64;
                                    if (v253 != 0) {
                                        *(uint64_u *)(v249 + 16) = *(uint8_t *)(v253 + 8) != 0 ? v253 : 0;
                                        *(uint64_u *)(v249 + 24) = *(uint8_t *)(v253 + 24) == 0 ? 0 : v253 + 16;
                                        *(uint64_u *)(v249 + 32) = *(uint8_t *)(v253 + 40) == 0 ? 0 : v253 + 32;
                                    }
                                }
                                *(uint32_u *)(local_148 + (v5 << 2) + 80) = v248 + 1;
                            }
                        }
                    }
                }
            }
        L_b29:
            v254 = v4->f0x30_8;
            if (v254 > -1) {
                v255 = (void *)(v4->f0x40_64 + ((int64_t)v254 << 7));
                if (*(uint8_t *)(v255 + 117) == 1) {
                    v256 = v255 + 96;
                    v257 = *(ptr_u *)v256;
                    if (v257 != NULL) {
                        v258 = *(uint32_u *)(local_148 + (v5 << 2) + 48);
                        if (v257->f0x40_64 != 0 && v258 > 3) goto L_b33;
                        if (v257->f0x40_64 != 0) {
                            v259 = (void *)v7 + (uint64_t)(uint8_t)(v258 + 24) * 40;
                            if (*(uint32_u *)v259 == 0) {
                                *(uint32_u *)v259 = *(uint32_u *)v3;
                                v260 = (struct s_1454cb6e0_71 *)sub_140eca4d0(v255);
                                if (v260 == NULL) {
                                    v261 = NULL;
                                } else {
                                    v261 = v260->f0x8_8 != 0 ? v260 : NULL;
                                }
                                *(ptr_u *)(v259 + 8) = v261;
                                v5 = *(uint64_u *)&local_148[32];
                                v7 = *(ptr_u *)&local_148[40];
                                v262 = *(ptr_u *)v256;
                                if (v262 != NULL) {
                                    v263 = v262->f0x40_64;
                                    if (v263 != 0) {
                                        *(uint64_u *)(v259 + 16) = *(uint8_t *)(v263 + 8) != 0 ? v263 : 0;
                                        *(uint64_u *)(v259 + 24) = *(uint8_t *)(v263 + 24) == 0 ? 0 : v263 + 16;
                                        *(uint64_u *)(v259 + 32) = *(uint8_t *)(v263 + 40) == 0 ? 0 : v263 + 32;
                                    }
                                }
                                *(uint32_u *)(local_148 + (v5 << 2) + 48) = v258 + 1;
                            }
                        }
                    }
                }
            }
            v264 = v4->f0x31_8;
            if (v264 > -1) {
                v265 = (void *)(v4->f0x40_64 + ((int64_t)v264 << 7));
                if (*(uint8_t *)(v265 + 117) == 1) {
                    v266 = v265 + 96;
                    v267 = *(ptr_u *)v266;
                    if (v267 != NULL) {
                        v268 = *(uint32_u *)(local_148 + (v5 << 2) + 48);
                        if (v267->f0x40_64 != 0 && v268 > 3) goto L_b33;
                        if (v267->f0x40_64 != 0) {
                            v269 = (void *)v7 + (uint64_t)(uint8_t)(v268 + 24) * 40;
                            if (*(uint32_u *)v269 == 0) {
                                *(uint32_u *)v269 = *(uint32_u *)v3;
                                v270 = (struct s_1454cb6e0_74 *)sub_140eca4d0(v265);
                                if (v270 == NULL) {
                                    v271 = NULL;
                                } else {
                                    v271 = v270->f0x8_8 != 0 ? v270 : NULL;
                                }
                                *(ptr_u *)(v269 + 8) = v271;
                                v5 = *(uint64_u *)&local_148[32];
                                v7 = *(ptr_u *)&local_148[40];
                                v272 = *(ptr_u *)v266;
                                if (v272 != NULL) {
                                    v273 = v272->f0x40_64;
                                    if (v273 != 0) {
                                        *(uint64_u *)(v269 + 16) = *(uint8_t *)(v273 + 8) != 0 ? v273 : 0;
                                        *(uint64_u *)(v269 + 24) = *(uint8_t *)(v273 + 24) == 0 ? 0 : v273 + 16;
                                        *(uint64_u *)(v269 + 32) = *(uint8_t *)(v273 + 40) == 0 ? 0 : v273 + 32;
                                    }
                                }
                                *(uint32_u *)(local_148 + (v5 << 2) + 48) = v268 + 1;
                            }
                        }
                    }
                }
            }
            v274 = v4->f0x32_8;
            if (v274 > -1) {
                v275 = (void *)(v4->f0x40_64 + ((int64_t)v274 << 7));
                if (*(uint8_t *)(v275 + 117) == 1) {
                    v276 = v275 + 96;
                    v277 = *(ptr_u *)v276;
                    if (v277 != NULL) {
                        v278 = *(uint32_u *)(local_148 + (v5 << 2) + 48);
                        if (v277->f0x40_64 != 0 && v278 > 3) goto L_b33;
                        if (v277->f0x40_64 != 0) {
                            v279 = (void *)v7 + (uint64_t)(uint8_t)(v278 + 24) * 40;
                            if (*(uint32_u *)v279 == 0) {
                                *(uint32_u *)v279 = *(uint32_u *)v3;
                                v280 = (struct s_1454cb6e0_77 *)sub_140eca4d0(v275);
                                if (v280 == NULL) {
                                    v281 = NULL;
                                } else {
                                    v281 = v280->f0x8_8 != 0 ? v280 : NULL;
                                }
                                *(ptr_u *)(v279 + 8) = v281;
                                v5 = *(uint64_u *)&local_148[32];
                                v7 = *(ptr_u *)&local_148[40];
                                v282 = *(ptr_u *)v276;
                                if (v282 != NULL) {
                                    v283 = v282->f0x40_64;
                                    if (v283 != 0) {
                                        *(uint64_u *)(v279 + 16) = *(uint8_t *)(v283 + 8) != 0 ? v283 : 0;
                                        *(uint64_u *)(v279 + 24) = *(uint8_t *)(v283 + 24) == 0 ? 0 : v283 + 16;
                                        *(uint64_u *)(v279 + 32) = *(uint8_t *)(v283 + 40) == 0 ? 0 : v283 + 32;
                                    }
                                }
                                *(uint32_u *)(local_148 + (v5 << 2) + 48) = v278 + 1;
                            }
                        }
                    }
                }
            }
            v284 = v4->f0x33_8;
            if (v284 > -1) {
                v285 = (void *)(v4->f0x40_64 + ((int64_t)v284 << 7));
                if (*(uint8_t *)(v285 + 117) == 1) {
                    v286 = v285 + 96;
                    v287 = *(ptr_u *)v286;
                    if (v287 != NULL) {
                        v288 = *(uint32_u *)(local_148 + (v5 << 2) + 48);
                        if ((v287->f0x40_64 == 0 || v288 <= 3) && v287->f0x40_64 != 0) {
                            v289 = (void *)v7 + (uint64_t)(uint8_t)(v288 + 24) * 40;
                            if (*(uint32_u *)v289 == 0) {
                                *(uint32_u *)v289 = *(uint32_u *)v3;
                                v290 = (struct s_1454cb6e0_80 *)sub_140eca4d0(v285);
                                if (v290 == NULL) {
                                    v291 = NULL;
                                } else {
                                    v291 = v290->f0x8_8 != 0 ? v290 : NULL;
                                }
                                *(ptr_u *)(v289 + 8) = v291;
                                v292 = *(uint64_u *)&local_148[32];
                                v293 = *(ptr_u *)v286;
                                if (v293 != NULL) {
                                    v294 = v293->f0x40_64;
                                    if (v294 != 0) {
                                        *(uint64_u *)(v289 + 16) = *(uint8_t *)(v294 + 8) != 0 ? v294 : 0;
                                        *(uint64_u *)(v289 + 24) = *(uint8_t *)(v294 + 24) == 0 ? 0 : v294 + 16;
                                        *(uint64_u *)(v289 + 32) = *(uint8_t *)(v294 + 40) == 0 ? 0 : v294 + 32;
                                    }
                                }
                                *(uint32_u *)(local_148 + (v292 << 2) + 48) = v288 + 1;
                            }
                        }
                    }
                }
            }
        }
    L_b33:
        v2 = v2 + 8;
        if (v1 == v2) break;
    }
    return;
}
