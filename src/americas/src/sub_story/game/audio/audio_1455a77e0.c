#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1455a77e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_14383a250.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"

void sub_1455a77e0(struct s_1455a77e0_0 *a1, struct s_1455a77e0_1 *a2)
{
    struct s_1455a77e0_32 *v1;
    struct s_1455a77e0_0 *v2;
    struct s_1455a77e0_33 *v3;
    uint32_t v4, v5, v122, v130, v139, v147, v154, v162, v170, v178, v248;
    uint8_t v6, v8, v25, v70, v80, v121, v123, v124, v125, v129, v132, v133, v134, v138, v141, v142, v143,
        v148, v149, v150, v155, v156, v157, v161, v163, v164, v165, v169, v171, v172, v173, v177, v179,
        v180, v181, v182, v183, v184, v200, v201, v218, v219, v224, v227, v229, v230, v247, v250, v253,
        v254;
    uint64_t v7, v11, v14;
    void *v9, *v10, *v12, *v15, *v16, *v20;
    float v13, v17, v19, v21, v22, v23, v24, v27, v29, v31, v32, v33, v34, v35, v37, v39, v40, v41, v42,
        v43, v45, v47, v48, v49, v50, v51, v53, v55, v56, v57, v58, v60, v62, v64, v66, v67, v68, v69,
        v71, v72, v74, v76, v77, v78, v79, v81, v82, v84, v86, v87, v88, v89, v91, v93, v94, v95, v96,
        v98, v100, v101, v102, v103, v104, v105, v107, v109, v110, v111, v112, v113, v114, v116, v118,
        v119, v120, v126, v127, v128, v135, v136, v137, v144, v145, v146, v151, v152, v153, v158, v159,
        v160, v166, v167, v168, v174, v175, v176, v185, v186, v187, v188, v189, v190, v191, v192, v194,
        v196, v197, v198, v199, v203, v205, v207, v208, v209, v210, v211, v213, v215, v216, v217, v220,
        v221, v222, v223, v225, v226, v231, v233, v235, v236, v237, v238, v239, v240, v241, v243, v244,
        v245, v246, v249, v251, v255, v256, v258, v260, v261, v262, v263, v264, v265, v266, v268, v269,
        v270;
    bool v18, v26, v28, v30, v36, v38, v44, v46, v52, v54, v59, v61, v63, v65, v73, v75, v83, v85, v90,
        v92, v97, v99, v106, v108, v115, v117, v131, v140, v193, v195, v202, v204, v206, v212, v214, v228,
        v232, v234, v242, v252, v257, v259, v267;

    v1 = (struct s_1455a77e0_32 *)a2->f0x420_64;
    if (v1 == NULL) {
        v2 = a1;
    } else {
        v3 = (struct s_1455a77e0_33 *)sub_144dd7540(v1->f0x9c_32);
        if (v3 == NULL) {
            v2 = (struct s_1455a77e0_0 *)__clobbered_rcx;
        } else {
            v4 = v3->f0x38_32;
            if ((int16_t)v4 < 0) {
                v2 = (struct s_1455a77e0_0 *)v3->f0x8e8_64;
                if (((v2 != NULL) & (v3->f0x11_8 >> 3)) != 1) {
                } else {
                    if ((v4 >> 16) & 1) {
                        v5 = (uint32_t)sub_14383a290(v2->f0x9c_32);
                    } else {
                        v5 = (uint32_t)sub_14383a250(v2);
                    }
                    a1->f0x140_32 = v5;
                    v2 = (struct s_1455a77e0_0 *)__clobbered_rcx;
                }
            } else {
                v2 = (struct s_1455a77e0_0 *)__clobbered_rcx;
            }
        }
    }
    v6 = (a1->f0x330_32 != 1) | ((a1->f0x5aa_8 & 0x40) == 0);
    v7 = (uint64_t)a2->f0x4e8_8 ^ 1;
    if (v6 == 0) {
        v8 = a2->f0x4e9_8;
    } else {
        v9 = (void *)a1 + (v7 << 2);
        v10 = v9 + 448;
        v11 = 0;
        do {
            v12 = (void *)a1 + v11;
            v13 = *(float_u *)(v12 + 316);
            v14 = v11 << 1;
            v15 = (void *)a1 + v14;
            v16 = v15 + 896;
            v17 = *(float_u *)v16;
            v18 = f32_unordered(v13, v17);
            if (f32_lessgreater(v13, v17) || v18) {
                *(uint32_u *)(v15 + 892) = *(uint32_u *)((void *)a2 + v11 + 1088);
                *(float_u *)v16 = v13;
                *(uint32_u *)(v12 + 1060) = 0;
                v17 = *(float_u *)v16;
            }
            v19 = *(float_u *)(v15 + 892);
            if (v19 == v17) goto continue_1455a7870;
            v20 = v12 + 1060;
            v21 = *(float_u *)v20;
            if (1.0f > v21) {
                v22 = *(float_u *)(v10 + v14);
                v23 = f32_fma(as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v22 != 0.0f), insert128(0x3f800000, as_u32(1.0f / v22), 0, 32), u128(0x447a0000447a0000, 0x447a0000447a0000))), a2->f0x4e0_f32, v21);
                *(uint32_u *)v20 = (uint32_t)~(int32_t)-(int32_t)(v23 < 0.0f) & as_u32(f32_min_x86(1.0f, v23));
            }
        continue_1455a7870:
            v11 = v11 + 4;
        } while (v11 != 84);
        v24 = a1->f0x270_f32;
        v25 = a2->f0x4e9_8;
        v8 = v25;
        v26 = v25 != 0;
        if (v26) {
            a1->f0x554_f32 = v24;
            a1->f0x550_f32 = v24;
            v27 = v24;
        } else {
            v27 = a1->f0x554_f32;
            v28 = f32_unordered(v24, v27);
            if (f32_lessgreater(v24, v27) || v28) {
                v29 = a2->f0x4cc_f32;
                a1->f0x550_f32 = v29;
                a1->f0x554_f32 = v24;
                a1->f0x570_32 = 0;
                v27 = v24;
                v24 = v29;
            } else {
                v24 = a1->f0x550_f32;
            }
        }
        v30 = f32_unordered(v24, v27);
        if (f32_lessgreater(v24, v27) || v30) {
            v31 = a1->f0x570_f32;
            if (1.0f > v31) {
                v32 = *(float_u *)(v9 + 512);
                v33 = f32_fma(as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v32 != 0.0f), insert128(0x3f800000, as_u32(1.0f / v32), 0, 32), u128(0x447a0000447a0000, 0x447a0000447a0000))), a2->f0x4e0_f32, v31);
                a1->f0x570_32 = (uint32_t)~(int32_t)-(int32_t)(v33 < 0.0f) & as_u32(f32_min_x86(1.0f, v33));
            }
        }
        v34 = a1->f0x274_f32;
        if (v26) {
            a1->f0x55c_f32 = v34;
            a1->f0x558_f32 = v34;
            v35 = v34;
        } else {
            v35 = a1->f0x55c_f32;
            v36 = f32_unordered(v34, v35);
            if (f32_lessgreater(v34, v35) || v36) {
                v37 = a2->f0x4d0_f32;
                a1->f0x558_f32 = v37;
                a1->f0x55c_f32 = v34;
                a1->f0x574_32 = 0;
                v35 = v34;
                v34 = v37;
            } else {
                v34 = a1->f0x558_f32;
            }
        }
        v38 = f32_unordered(v34, v35);
        if (f32_lessgreater(v34, v35) || v38) {
            v39 = a1->f0x574_f32;
            if (1.0f > v39) {
                v40 = *(float_u *)(v9 + 528);
                v41 = f32_fma(as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v40 != 0.0f), insert128(0x3f800000, as_u32(1.0f / v40), 0, 32), u128(0x447a0000447a0000, 0x447a0000447a0000))), a2->f0x4e0_f32, v39);
                a1->f0x574_32 = (uint32_t)~(int32_t)-(int32_t)(v41 < 0.0f) & as_u32(f32_min_x86(1.0f, v41));
            }
        }
        v42 = a1->f0x278_f32;
        if (v26) {
            a1->f0x564_f32 = v42;
            a1->f0x560_f32 = v42;
            v43 = v42;
        } else {
            v43 = a1->f0x564_f32;
            v44 = f32_unordered(v42, v43);
            if (f32_lessgreater(v42, v43) || v44) {
                v45 = a2->f0x4d4_f32;
                a1->f0x560_f32 = v45;
                a1->f0x564_f32 = v42;
                a1->f0x578_32 = 0;
                v43 = v42;
                v42 = v45;
            } else {
                v42 = a1->f0x560_f32;
            }
        }
        v46 = f32_unordered(v42, v43);
        if (f32_lessgreater(v42, v43) || v46) {
            v47 = a1->f0x578_f32;
            if (1.0f > v47) {
                v48 = *(float_u *)(v9 + 568);
                v49 = f32_fma(as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v48 != 0.0f), insert128(0x3f800000, as_u32(1.0f / v48), 0, 32), u128(0x447a0000447a0000, 0x447a0000447a0000))), a2->f0x4e0_f32, v47);
                a1->f0x578_32 = (uint32_t)~(int32_t)-(int32_t)(v49 < 0.0f) & as_u32(f32_min_x86(1.0f, v49));
            }
        }
        v50 = a1->f0x27c_f32;
        if (v26) {
            a1->f0x56c_f32 = v50;
            a1->f0x568_f32 = v50;
            v51 = v50;
        } else {
            v51 = a1->f0x56c_f32;
            v52 = f32_unordered(v50, v51);
            if (f32_lessgreater(v50, v51) || v52) {
                v53 = a2->f0x4d8_f32;
                a1->f0x568_f32 = v53;
                a1->f0x56c_f32 = v50;
                a1->f0x57c_32 = 0;
                v51 = v50;
                v50 = v53;
            } else {
                v50 = a1->f0x568_f32;
            }
        }
        v54 = f32_unordered(v50, v51);
        if (f32_lessgreater(v50, v51) || v54) {
            v55 = a1->f0x57c_f32;
            if (1.0f > v55) {
                v56 = *(float_u *)(v9 + 576);
                v57 = f32_fma(as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v56 != 0.0f), insert128(0x3f800000, as_u32(1.0f / v56), 0, 32), u128(0x447a0000447a0000, 0x447a0000447a0000))), a2->f0x4e0_f32, v55);
                a1->f0x57c_32 = (uint32_t)~(int32_t)-(int32_t)(v57 < 0.0f) & as_u32(f32_min_x86(1.0f, v57));
            }
        }
    }
    v58 = a1->f0x1a4_f32;
    v59 = v6 != 0;
    if (!v59) {
        v60 = a1->f0x58_f32;
        v58 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)!(0.0f <= v60), (uint128_t)as_u32(v58), (uint128_t)as_u32(v60)));
    }
    v61 = (v8 & 1) != 0;
    if (v61) {
        a1->f0x47c_f32 = v58;
        a1->f0x478_f32 = v58;
        v62 = v58;
    } else {
        v62 = a1->f0x47c_f32;
        v63 = f32_unordered(v58, v62);
        if (f32_lessgreater(v58, v62) || v63) {
            v64 = a2->f0x494_f32;
            a1->f0x478_f32 = v64;
            a1->f0x47c_f32 = v58;
            a1->f0x4b0_32 = 0;
            v62 = v58;
            v58 = v64;
        } else {
            v58 = a1->f0x478_f32;
        }
    }
    v65 = f32_unordered(v58, v62);
    if (f32_lessgreater(v58, v62) || v65) {
        v66 = a1->f0x4b0_f32;
        if (1.0f > v66) {
            v67 = *(float_u *)((void *)a1 + (v7 << 2) + 464);
            v68 = f32_fma(as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v67 != 0.0f), insert128(0x3f800000, as_u32(1.0f / v67), 0, 32), u128(0x447a0000447a0000, 0x447a0000447a0000))), a2->f0x4e0_f32, v66);
            a1->f0x4b0_32 = (uint32_t)~(int32_t)-(int32_t)(v68 < 0.0f) & as_u32(f32_min_x86(1.0f, v68));
        }
    }
    v69 = a1->f0x88_f32;
    v70 = !(v69 >= 0.0f) | v6;
    if (v70 != 0) {
        v71 = a1->f0x1a8_f32;
    } else {
        v71 = v69;
    }
    if (v61) {
        a1->f0x484_f32 = v71;
        a1->f0x480_f32 = v71;
        v72 = v71;
    } else {
        v72 = a1->f0x484_f32;
        v73 = f32_unordered(v71, v72);
        if (f32_lessgreater(v71, v72) || v73) {
            v74 = a2->f0x498_f32;
            a1->f0x480_f32 = v74;
            a1->f0x484_f32 = v71;
            a1->f0x4b4_32 = 0;
            v72 = v71;
            v71 = v74;
        } else {
            v71 = a1->f0x480_f32;
        }
    }
    v75 = f32_unordered(v71, v72);
    if (f32_lessgreater(v71, v72) || v75) {
        v76 = a1->f0x4b4_f32;
        if (1.0f > v76) {
            v77 = *(float_u *)((void *)a1 + (v7 << 2) + 480);
            v78 = f32_fma(as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v77 != 0.0f), insert128(0x3f800000, as_u32(1.0f / v77), 0, 32), u128(0x447a0000447a0000, 0x447a0000447a0000))), a2->f0x4e0_f32, v76);
            a1->f0x4b4_32 = (uint32_t)~(int32_t)-(int32_t)(v78 < 0.0f) & as_u32(f32_min_x86(1.0f, v78));
        }
    }
    v79 = a1->f0xb8_f32;
    v80 = !(v79 >= 0.0f) | v6;
    if (v80 != 0) {
        v81 = a1->f0x1ac_f32;
    } else {
        v81 = v79;
    }
    if (v61) {
        a1->f0x48c_f32 = v81;
        a1->f0x488_f32 = v81;
        v82 = v81;
    } else {
        v82 = a1->f0x48c_f32;
        v83 = f32_unordered(v81, v82);
        if (f32_lessgreater(v81, v82) || v83) {
            v84 = a2->f0x49c_f32;
            a1->f0x488_f32 = v84;
            a1->f0x48c_f32 = v81;
            a1->f0x4b8_32 = 0;
            v82 = v81;
            v81 = v84;
        } else {
            v81 = a1->f0x488_f32;
        }
    }
    v85 = f32_unordered(v81, v82);
    if (f32_lessgreater(v81, v82) || v85) {
        v86 = a1->f0x4b8_f32;
        if (1.0f > v86) {
            v87 = *(float_u *)((void *)a1 + (v7 << 2) + 496);
            v88 = f32_fma(as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v87 != 0.0f), insert128(0x3f800000, as_u32(1.0f / v87), 0, 32), u128(0x447a0000447a0000, 0x447a0000447a0000))), a2->f0x4e0_f32, v86);
            a1->f0x4b8_32 = (uint32_t)~(int32_t)-(int32_t)(v88 < 0.0f) & as_u32(f32_min_x86(1.0f, v88));
        }
    }
    if (v70 != 0) {
        v69 = a1->f0x1b0_f32;
    }
    if (v61) {
        a1->f0x494_f32 = v69;
        a1->f0x490_f32 = v69;
        v89 = v69;
    } else {
        v89 = a1->f0x494_f32;
        v90 = f32_unordered(v69, v89);
        if (f32_lessgreater(v69, v89) || v90) {
            v91 = a2->f0x4a0_f32;
            a1->f0x490_f32 = v91;
            a1->f0x494_f32 = v69;
            a1->f0x4bc_32 = 0;
            v89 = v69;
            v69 = v91;
        } else {
            v69 = a1->f0x490_f32;
        }
    }
    v92 = f32_unordered(v69, v89);
    if (f32_lessgreater(v69, v89) || v92) {
        v93 = a1->f0x4bc_f32;
        if (1.0f > v93) {
            v94 = *(float_u *)((void *)a1 + (v7 << 2) + 512);
            v95 = f32_fma(as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v94 != 0.0f), insert128(0x3f800000, as_u32(1.0f / v94), 0, 32), u128(0x447a0000447a0000, 0x447a0000447a0000))), a2->f0x4e0_f32, v93);
            a1->f0x4bc_32 = (uint32_t)~(int32_t)-(int32_t)(v95 < 0.0f) & as_u32(f32_min_x86(1.0f, v95));
        }
    }
    if (v80 != 0) {
        v79 = a1->f0x1b4_f32;
    }
    if (v61) {
        a1->f0x49c_f32 = v79;
        a1->f0x498_f32 = v79;
        v96 = v79;
    } else {
        v96 = a1->f0x49c_f32;
        v97 = f32_unordered(v79, v96);
        if (f32_lessgreater(v79, v96) || v97) {
            v98 = a2->f0x4a4_f32;
            a1->f0x498_f32 = v98;
            a1->f0x49c_f32 = v79;
            a1->f0x4c0_32 = 0;
            v96 = v79;
            v79 = v98;
        } else {
            v79 = a1->f0x498_f32;
        }
    }
    v99 = f32_unordered(v79, v96);
    if (f32_lessgreater(v79, v96) || v99) {
        v100 = a1->f0x4c0_f32;
        if (1.0f > v100) {
            v101 = *(float_u *)((void *)a1 + (v7 << 2) + 528);
            v102 = f32_fma(as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v101 != 0.0f), insert128(0x3f800000, as_u32(1.0f / v101), 0, 32), u128(0x447a0000447a0000, 0x447a0000447a0000))), a2->f0x4e0_f32, v100);
            a1->f0x4c0_32 = (uint32_t)~(int32_t)-(int32_t)(v102 < 0.0f) & as_u32(f32_min_x86(1.0f, v102));
        }
    }
    v103 = a1->f0x1b8_f32;
    if (!v59) {
        v104 = a1->f0x28_f32;
        v103 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)!(0.0f <= v104), (uint128_t)as_u32(v103), (uint128_t)as_u32(v104)));
    }
    if (v61) {
        a1->f0x4a4_f32 = v103;
        a1->f0x4a0_f32 = v103;
        v105 = v103;
    } else {
        v105 = a1->f0x4a4_f32;
        v106 = f32_unordered(v103, v105);
        if (f32_lessgreater(v103, v105) || v106) {
            v107 = a2->f0x4a8_f32;
            a1->f0x4a0_f32 = v107;
            a1->f0x4a4_f32 = v103;
            a1->f0x4c4_32 = 0;
            v105 = v103;
            v103 = v107;
        } else {
            v103 = a1->f0x4a0_f32;
        }
    }
    v108 = f32_unordered(v103, v105);
    if (f32_lessgreater(v103, v105) || v108) {
        v109 = a1->f0x4c4_f32;
        if (1.0f > v109) {
            v110 = *(float_u *)((void *)a1 + (v7 << 2) + 600);
            v111 = f32_fma(as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v110 != 0.0f), insert128(0x3f800000, as_u32(1.0f / v110), 0, 32), u128(0x447a0000447a0000, 0x447a0000447a0000))), a2->f0x4e0_f32, v109);
            a1->f0x4c4_32 = (uint32_t)~(int32_t)-(int32_t)(v111 < 0.0f) & as_u32(f32_min_x86(1.0f, v111));
        }
    }
    v112 = a1->f0x1bc_f32;
    if (!v59) {
        v113 = a1->f0xd0_f32;
        v112 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)!(0.0f <= v113), (uint128_t)as_u32(v112), (uint128_t)as_u32(v113)));
    }
    if (v61) {
        a1->f0x4ac_f32 = v112;
        a1->f0x4a8_f32 = v112;
        v114 = v112;
    } else {
        v114 = a1->f0x4ac_f32;
        v115 = f32_unordered(v112, v114);
        if (f32_lessgreater(v112, v114) || v115) {
            v116 = a2->f0x4ac_f32;
            a1->f0x4a8_f32 = v116;
            a1->f0x4ac_f32 = v112;
            a1->f0x4c8_32 = 0;
            v114 = v112;
            v112 = v116;
        } else {
            v112 = a1->f0x4a8_f32;
        }
    }
    v117 = f32_unordered(v112, v114);
    if (f32_lessgreater(v112, v114) || v117) {
        v118 = a1->f0x4c8_f32;
        if (1.0f > v118) {
            v119 = *(float_u *)((void *)a1 + (v7 << 2) + 608);
            v120 = f32_fma(as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v119 != 0.0f), insert128(0x3f800000, as_u32(1.0f / v119), 0, 32), u128(0x447a0000447a0000, 0x447a0000447a0000))), a2->f0x4e0_f32, v118);
            a1->f0x4c8_32 = (uint32_t)~(int32_t)-(int32_t)(v120 < 0.0f) & as_u32(f32_min_x86(1.0f, v120));
        }
    }
    v121 = a1->f0x5d_8;
    v122 = a1->f0x2f5_8;
    v123 = v59 ? v122 : (v121 > 12 ? v122 : (uint32_t)v121);
    if (v61) {
        a1->f0x58f_8 = v123;
        a1->f0x58e_8 = v123;
    } else {
        v124 = a1->f0x58f_8;
        v125 = v124;
        if (v123 != v124) {
            a1->f0x58e_8 = v124;
            a1->f0x58f_8 = v123;
            a1->f0x4cc_32 = 0;
        } else {
            v125 = a1->f0x58e_8;
        }
        if (v125 != v123) {
            v126 = a1->f0x4cc_f32;
            if (1.0f > v126) {
                v127 = *(float_u *)((void *)a1 + (v7 << 2) + 464);
                v128 = f32_fma(as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v127 != 0.0f), insert128(0x3f800000, as_u32(1.0f / v127), 0, 32), u128(0x447a0000447a0000, 0x447a0000447a0000))), a2->f0x4e0_f32, v126);
                a1->f0x4cc_32 = (uint32_t)~(int32_t)-(int32_t)(v128 < 0.0f) & as_u32(f32_min_x86(1.0f, v128));
            }
        }
    }
    v129 = a1->f0x8d_8;
    v130 = a1->f0x2f6_8;
    v131 = v129 > 12;
    v132 = v59 ? v130 : (v131 ? v130 : (uint32_t)v129);
    if (a2->f0x4e9_8 != 0) {
        a1->f0x591_8 = v132;
        a1->f0x590_8 = v132;
    } else {
        v133 = a1->f0x591_8;
        if (v132 != v133) {
            a1->f0x590_8 = v133;
            a1->f0x591_8 = v132;
            a1->f0x4d0_32 = 0;
            v134 = v133;
        } else {
            v134 = a1->f0x590_8;
        }
        if (v134 != v132) {
            v135 = a1->f0x4d0_f32;
            if (1.0f > v135) {
                v136 = *(float_u *)((void *)a1 + (v7 << 2) + 480);
                v137 = f32_fma(as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v136 != 0.0f), insert128(0x3f800000, as_u32(1.0f / v136), 0, 32), u128(0x447a0000447a0000, 0x447a0000447a0000))), a2->f0x4e0_f32, v135);
                a1->f0x4d0_32 = (uint32_t)~(int32_t)-(int32_t)(v137 < 0.0f) & as_u32(f32_min_x86(1.0f, v137));
            }
        }
    }
    v138 = a1->f0xbd_8;
    v139 = a1->f0x2f7_8;
    v140 = v138 > 12;
    v141 = v59 ? v139 : (v140 ? v139 : (uint32_t)v138);
    if (a2->f0x4e9_8 != 0) {
        a1->f0x593_8 = v141;
        a1->f0x592_8 = v141;
    } else {
        v142 = a1->f0x593_8;
        if (v141 != v142) {
            a1->f0x592_8 = v142;
            a1->f0x593_8 = v141;
            a1->f0x4d4_32 = 0;
            v143 = v142;
        } else {
            v143 = a1->f0x592_8;
        }
        if (v143 != v141) {
            v144 = a1->f0x4d4_f32;
            if (1.0f > v144) {
                v145 = *(float_u *)((void *)a1 + (v7 << 2) + 496);
                v146 = f32_fma(as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v145 != 0.0f), insert128(0x3f800000, as_u32(1.0f / v145), 0, 32), u128(0x447a0000447a0000, 0x447a0000447a0000))), a2->f0x4e0_f32, v144);
                a1->f0x4d4_32 = (uint32_t)~(int32_t)-(int32_t)(v146 < 0.0f) & as_u32(f32_min_x86(1.0f, v146));
            }
        }
    }
    v147 = a1->f0x2f8_32;
    v148 = v59 ? v147 : (v131 ? v147 : (uint32_t)v129);
    if (a2->f0x4e9_8 != 0) {
        a1->f0x595_8 = v148;
        a1->f0x594_8 = v148;
    } else {
        v149 = a1->f0x595_8;
        v150 = v149;
        if (v148 != v149) {
            a1->f0x594_8 = v149;
            a1->f0x595_8 = v148;
            a1->f0x4d8_32 = 0;
        } else {
            v150 = a1->f0x594_8;
        }
        if (v150 != v148) {
            v151 = a1->f0x4d8_f32;
            if (1.0f > v151) {
                v152 = *(float_u *)((void *)a1 + (v7 << 2) + 512);
                v153 = f32_fma(as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v152 != 0.0f), insert128(0x3f800000, as_u32(1.0f / v152), 0, 32), u128(0x447a0000447a0000, 0x447a0000447a0000))), a2->f0x4e0_f32, v151);
                a1->f0x4d8_32 = (uint32_t)~(int32_t)-(int32_t)(v153 < 0.0f) & as_u32(f32_min_x86(1.0f, v153));
            }
        }
    }
    v154 = a1->f0x2f9_8;
    v155 = v59 ? v154 : (v140 ? v154 : (uint32_t)v138);
    if (a2->f0x4e9_8 != 0) {
        a1->f0x597_8 = v155;
        a1->f0x596_8 = v155;
    } else {
        v156 = a1->f0x597_8;
        if (v155 != v156) {
            a1->f0x596_8 = v156;
            a1->f0x597_8 = v155;
            a1->f0x4dc_32 = 0;
            v157 = v156;
        } else {
            v157 = a1->f0x596_8;
        }
        if (v157 != v155) {
            v158 = a1->f0x4dc_f32;
            if (1.0f > v158) {
                v159 = *(float_u *)((void *)a1 + (v7 << 2) + 528);
                v160 = f32_fma(as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v159 != 0.0f), insert128(0x3f800000, as_u32(1.0f / v159), 0, 32), u128(0x447a0000447a0000, 0x447a0000447a0000))), a2->f0x4e0_f32, v158);
                a1->f0x4dc_32 = (uint32_t)~(int32_t)-(int32_t)(v160 < 0.0f) & as_u32(f32_min_x86(1.0f, v160));
            }
        }
    }
    v161 = a1->f0x2d_8;
    v162 = a1->f0x2fa_8;
    v163 = v59 ? v162 : (v161 > 12 ? v162 : (uint32_t)v161);
    if (a2->f0x4e9_8 != 0) {
        a1->f0x599_8 = v163;
        a1->f0x598_8 = v163;
    } else {
        v164 = a1->f0x599_8;
        if (v163 != v164) {
            a1->f0x598_8 = v164;
            a1->f0x599_8 = v163;
            a1->f0x4e0_32 = 0;
            v165 = v164;
        } else {
            v165 = a1->f0x598_8;
        }
        if (v165 != v163) {
            v166 = a1->f0x4e0_f32;
            if (1.0f > v166) {
                v167 = *(float_u *)((void *)a1 + (v7 << 2) + 600);
                v168 = f32_fma(as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v167 != 0.0f), insert128(0x3f800000, as_u32(1.0f / v167), 0, 32), u128(0x447a0000447a0000, 0x447a0000447a0000))), a2->f0x4e0_f32, v166);
                a1->f0x4e0_32 = (uint32_t)~(int32_t)-(int32_t)(v168 < 0.0f) & as_u32(f32_min_x86(1.0f, v168));
            }
        }
    }
    v169 = a1->f0xd5_8;
    v170 = a1->f0x2fb_8;
    v171 = v59 ? v170 : (v169 > 12 ? v170 : (uint32_t)v169);
    if (a2->f0x4e9_8 != 0) {
        a1->f0x59b_8 = v171;
        a1->f0x59a_8 = v171;
    } else {
        v172 = a1->f0x59b_8;
        if (v171 != v172) {
            a1->f0x59a_8 = v172;
            a1->f0x59b_8 = v171;
            a1->f0x4e4_32 = 0;
            v173 = v172;
        } else {
            v173 = a1->f0x59a_8;
        }
        if (v173 != v171) {
            v174 = a1->f0x4e4_f32;
            if (1.0f > v174) {
                v175 = *(float_u *)((void *)a1 + (v7 << 2) + 608);
                v176 = f32_fma(as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v175 != 0.0f), insert128(0x3f800000, as_u32(1.0f / v175), 0, 32), u128(0x447a0000447a0000, 0x447a0000447a0000))), a2->f0x4e0_f32, v174);
                a1->f0x4e4_32 = (uint32_t)~(int32_t)-(int32_t)(v176 < 0.0f) & as_u32(f32_min_x86(1.0f, v176));
            }
        }
    }
    v177 = a1->f0x45_8;
    v178 = a1->f0x2fd_8;
    v179 = v59 ? v178 : (v177 > 12 ? v178 : (uint32_t)v177);
    if (a2->f0x4e9_8 != 0) {
        a1->f0x5a1_8 = v179;
        a1->f0x5a0_8 = v179;
        v180 = a1->f0x2fe_8;
        a1->f0x5a5_8 = v180;
        a1->f0x5a4_8 = v180;
        v181 = v180;
    } else {
        v182 = a1->f0x5a1_8;
        if (v179 != v182) {
            a1->f0x5a0_8 = v182;
            a1->f0x5a1_8 = v179;
            a1->f0x4f0_32 = 0;
        }
        v183 = a1->f0x2fe_8;
        v181 = v183;
        v184 = a1->f0x5a5_8;
        if (v183 != v184) {
            a1->f0x5a4_8 = v184;
            a1->f0x5a5_8 = v183;
            a1->f0x4f8_32 = 0;
        }
    }
    if (a1->f0x5a0_8 != v179) {
        v185 = a1->f0x4f0_f32;
        if (1.0f > v185) {
            v186 = *(float_u *)((void *)a1 + (v7 << 2) + 456);
            v187 = f32_fma(as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v186 != 0.0f), insert128(0x3f800000, as_u32(1.0f / v186), 0, 32), u128(0x447a0000447a0000, 0x447a0000447a0000))), a2->f0x4e0_f32, v185);
            a1->f0x4f0_32 = (uint32_t)~(int32_t)-(int32_t)(v187 < 0.0f) & as_u32(f32_min_x86(1.0f, v187));
        }
    }
    if (a1->f0x5a4_8 != v181) {
        v188 = a1->f0x4f8_f32;
        if (1.0f > v188) {
            v189 = *(float_u *)((void *)a1 + (v7 << 2) + 456);
            v190 = f32_fma(as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v189 != 0.0f), insert128(0x3f800000, as_u32(1.0f / v189), 0, 32), u128(0x447a0000447a0000, 0x447a0000447a0000))), a2->f0x4e0_f32, v188);
            a1->f0x4f8_32 = (uint32_t)~(int32_t)-(int32_t)(v190 < 0.0f) & as_u32(f32_min_x86(1.0f, v190));
        }
    }
    v191 = a1->f0x190_f32;
    if (a2->f0x4eb_8 != 0) {
        a1->f0x500_f32 = v191;
        a1->f0x4fc_f32 = v191;
        v192 = v191;
    } else {
        v192 = a1->f0x500_f32;
        v193 = f32_unordered(v191, v192);
        if (f32_lessgreater(v191, v192) || v193) {
            v194 = a2->f0x4c8_f32;
            a1->f0x4fc_f32 = v194;
            a1->f0x500_f32 = v191;
            a1->f0x504_32 = 0;
            v192 = v191;
            v191 = v194;
        } else {
            v191 = a1->f0x4fc_f32;
        }
    }
    v195 = f32_unordered(v191, v192);
    if (f32_lessgreater(v191, v192) || v195) {
        v196 = a1->f0x504_f32;
        if (1.0f > v196) {
            v197 = *(float_u *)((void *)a1 + (v7 << 2) + 456);
            v198 = f32_fma(as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v197 != 0.0f), insert128(0x3f800000, as_u32(1.0f / v197), 0, 32), u128(0x447a0000447a0000, 0x447a0000447a0000))), a2->f0x4e0_f32, v196);
            a1->f0x504_32 = (uint32_t)~(int32_t)-(int32_t)(v198 < 0.0f) & as_u32(f32_min_x86(1.0f, v198));
        }
    }
    v199 = a1->f0x194_f32;
    v200 = a2->f0x4ea_8;
    v201 = v200;
    v202 = v200 != 0;
    if (v202) {
        a1->f0x530_f32 = v199;
        a1->f0x52c_f32 = v199;
        v203 = v199;
    } else {
        v203 = a1->f0x530_f32;
        v204 = f32_unordered(v199, v203);
        if (f32_lessgreater(v199, v203) || v204) {
            v205 = a2->f0x4bc_f32;
            a1->f0x52c_f32 = v205;
            a1->f0x530_f32 = v199;
            a1->f0x534_32 = 0;
            v203 = v199;
            v199 = v205;
        } else {
            v199 = a1->f0x52c_f32;
        }
    }
    v206 = f32_unordered(v199, v203);
    if (f32_lessgreater(v199, v203) || v206) {
        v207 = a1->f0x534_f32;
        if (1.0f > v207) {
            v208 = *(float_u *)((void *)a1 + (v7 << 2) + 448);
            v209 = f32_fma(as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v208 != 0.0f), insert128(0x3f800000, as_u32(1.0f / v208), 0, 32), u128(0x447a0000447a0000, 0x447a0000447a0000))), a2->f0x4e0_f32, v207);
            a1->f0x534_32 = (uint32_t)~(int32_t)-(int32_t)(v209 < 0.0f) & as_u32(f32_min_x86(1.0f, v209));
        }
    }
    v210 = a1->f0x198_f32;
    if (v202) {
        a1->f0x50c_f32 = v210;
        a1->f0x508_f32 = v210;
        v211 = v210;
    } else {
        v211 = a1->f0x50c_f32;
        v212 = f32_unordered(v210, v211);
        if (f32_lessgreater(v210, v211) || v212) {
            v213 = a2->f0x4b0_f32;
            a1->f0x508_f32 = v213;
            a1->f0x50c_f32 = v210;
            a1->f0x510_32 = 0;
            v211 = v210;
            v210 = v213;
        } else {
            v210 = a1->f0x508_f32;
        }
    }
    v214 = f32_unordered(v210, v211);
    if (f32_lessgreater(v210, v211) || v214) {
        v215 = a1->f0x510_f32;
        if (1.0f > v215) {
            v216 = *(float_u *)((void *)a1 + (v7 << 2) + 448);
            v217 = f32_fma(as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v216 != 0.0f), insert128(0x3f800000, as_u32(1.0f / v216), 0, 32), u128(0x447a0000447a0000, 0x447a0000447a0000))), a2->f0x4e0_f32, v215);
            a1->f0x510_32 = (uint32_t)~(int32_t)-(int32_t)(v217 < 0.0f) & as_u32(f32_min_x86(1.0f, v217));
        }
    }
    v218 = a1->f0x2fc_8;
    if (v202) {
        a1->f0x5a3_8 = v218;
        a1->f0x5a2_8 = v218;
    } else {
        v219 = a1->f0x5a3_8;
        v201 = v219;
        if (v218 != v219) {
            a1->f0x5a2_8 = v219;
            a1->f0x5a3_8 = v218;
            a1->f0x4f4_32 = 0;
        } else {
            v201 = a1->f0x5a2_8;
        }
        if (v201 != v218) {
            v220 = a1->f0x4f4_f32;
            if (1.0f > v220) {
                v221 = *(float_u *)((void *)a1 + (v7 << 2) + 448);
                v222 = f32_fma(as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v221 != 0.0f), insert128(0x3f800000, as_u32(1.0f / v221), 0, 32), u128(0x447a0000447a0000, 0x447a0000447a0000))), a2->f0x4e0_f32, v220);
                a1->f0x4f4_32 = (uint32_t)~(int32_t)-(int32_t)(v222 < 0.0f) & as_u32(f32_min_x86(1.0f, v222));
            }
        }
    }
    v223 = a1->f0x268_f32;
    if (a2->f0x4ea_8 != 0) {
        a1->f0x53c_f32 = v223;
        a1->f0x538_f32 = v223;
        v224 = a1->f0x2ff_8;
        a1->f0x59d_8 = v224;
        a1->f0x59c_8 = v224;
        v225 = a1->f0x19c_f32;
        a1->f0x518_f32 = v225;
        a1->f0x514_f32 = v225;
        v226 = v223;
        v227 = v224;
    } else {
        v226 = a1->f0x53c_f32;
        v228 = f32_unordered(v223, v226);
        if (f32_lessgreater(v223, v226) || v228) {
            a1->f0x538_32 = a2->f0x4c0_32;
            a1->f0x53c_f32 = v223;
            a1->f0x548_32 = 0;
            v226 = v223;
        }
        v229 = a1->f0x2ff_8;
        v227 = v229;
        v230 = a1->f0x59d_8;
        if (v229 != v230) {
            a1->f0x59c_8 = v230;
            a1->f0x59d_8 = v229;
            a1->f0x4e8_32 = 0;
        }
        v231 = a1->f0x19c_f32;
        v225 = a1->f0x518_f32;
        v232 = f32_unordered(v231, v225);
        if (f32_lessgreater(v231, v225) || v232) {
            a1->f0x514_32 = a2->f0x4b4_32;
            a1->f0x518_f32 = v231;
            a1->f0x524_32 = 0;
            v225 = v231;
        }
    }
    v233 = a1->f0x538_f32;
    v234 = f32_unordered(v233, v226);
    if (f32_lessgreater(v233, v226) || v234) {
        v235 = a1->f0x548_f32;
        if (1.0f > v235) {
            v236 = *(float_u *)((void *)a1 + (v7 << 2) + 568);
            v237 = f32_fma(as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v236 != 0.0f), insert128(0x3f800000, as_u32(1.0f / v236), 0, 32), u128(0x447a0000447a0000, 0x447a0000447a0000))), a2->f0x4e0_f32, v235);
            a1->f0x548_32 = (uint32_t)~(int32_t)-(int32_t)(v237 < 0.0f) & as_u32(f32_min_x86(1.0f, v237));
        }
    }
    if (a1->f0x59c_8 != v227) {
        v238 = a1->f0x4e8_f32;
        if (1.0f > v238) {
            v239 = *(float_u *)((void *)a1 + (v7 << 2) + 568);
            v240 = f32_fma(as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v239 != 0.0f), insert128(0x3f800000, as_u32(1.0f / v239), 0, 32), u128(0x447a0000447a0000, 0x447a0000447a0000))), a2->f0x4e0_f32, v238);
            a1->f0x4e8_32 = (uint32_t)~(int32_t)-(int32_t)(v240 < 0.0f) & as_u32(f32_min_x86(1.0f, v240));
        }
    }
    v241 = a1->f0x514_f32;
    v242 = f32_unordered(v241, v225);
    if (f32_lessgreater(v241, v225) || v242) {
        v243 = a1->f0x524_f32;
        if (1.0f > v243) {
            v244 = *(float_u *)((void *)a1 + (v7 << 2) + 568);
            v245 = f32_fma(as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v244 != 0.0f), insert128(0x3f800000, as_u32(1.0f / v244), 0, 32), u128(0x447a0000447a0000, 0x447a0000447a0000))), a2->f0x4e0_f32, v243);
            a1->f0x524_32 = (uint32_t)~(int32_t)-(int32_t)(v245 < 0.0f) & as_u32(f32_min_x86(1.0f, v245));
        }
    }
    v246 = a1->f0x26c_f32;
    if (a2->f0x4ea_8 != 0) {
        a1->f0x544_f32 = v246;
        a1->f0x540_f32 = v246;
        v247 = a1->f0x300_8;
        a1->f0x59f_8 = v247;
        a1->f0x59e_8 = v247;
        v248 = a1->f0x1a0_32;
        a1->f0x520_32 = v248;
        a1->f0x51c_32 = v248;
        v249 = v246;
        v250 = v247;
        v251 = as_f32(v248);
    } else {
        v249 = a1->f0x544_f32;
        v252 = f32_unordered(v246, v249);
        if (f32_lessgreater(v246, v249) || v252) {
            a1->f0x540_32 = a2->f0x4c4_32;
            a1->f0x544_f32 = v246;
            a1->f0x54c_32 = 0;
            v249 = v246;
        }
        v253 = a1->f0x300_8;
        v250 = v253;
        v254 = a1->f0x59f_8;
        if (v253 != v254) {
            a1->f0x59e_8 = v254;
            a1->f0x59f_8 = v253;
            a1->f0x4ec_32 = 0;
        }
        v255 = a1->f0x1a0_f32;
        v256 = a1->f0x520_f32;
        v257 = f32_unordered(v255, v256);
        if (f32_lessgreater(v255, v256) || v257) {
            a1->f0x51c_32 = a2->f0x4b8_32;
            a1->f0x520_f32 = v255;
            a1->f0x528_32 = 0;
            v251 = v255;
        } else {
            v251 = v256;
        }
    }
    v258 = a1->f0x540_f32;
    v259 = f32_unordered(v258, v249);
    if (f32_lessgreater(v258, v249) || v259) {
        v260 = a1->f0x54c_f32;
        if (1.0f > v260) {
            v261 = *(float_u *)((void *)a1 + (v7 << 2) + 576);
            v262 = f32_fma(as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v261 != 0.0f), insert128(0x3f800000, as_u32(1.0f / v261), 0, 32), u128(0x447a0000447a0000, 0x447a0000447a0000))), a2->f0x4e0_f32, v260);
            a1->f0x54c_32 = (uint32_t)~(int32_t)-(int32_t)(v262 < 0.0f) & as_u32(f32_min_x86(1.0f, v262));
        }
    }
    if (a1->f0x59e_8 != v250) {
        v263 = a1->f0x4ec_f32;
        if (1.0f > v263) {
            v264 = *(float_u *)((void *)a1 + (v7 << 2) + 576);
            v265 = f32_fma(as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v264 != 0.0f), insert128(0x3f800000, as_u32(1.0f / v264), 0, 32), u128(0x447a0000447a0000, 0x447a0000447a0000))), a2->f0x4e0_f32, v263);
            a1->f0x4ec_32 = (uint32_t)~(int32_t)-(int32_t)(v265 < 0.0f) & as_u32(f32_min_x86(1.0f, v265));
        }
    }
    v266 = a1->f0x51c_f32;
    v267 = f32_unordered(v266, v251);
    if (f32_lessgreater(v266, v251) || v267) {
        v268 = a1->f0x528_f32;
        if (1.0f > v268) {
            v269 = *(float_u *)((void *)a1 + (v7 << 2) + 576);
            v270 = f32_fma(as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v269 != 0.0f), insert128(0x3f800000, as_u32(1.0f / v269), 0, 32), u128(0x447a0000447a0000, 0x447a0000447a0000))), a2->f0x4e0_f32, v268);
            a1->f0x528_32 = ~(uint128_t)(uint32_t)-(int32_t)(v270 < 0.0f) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v270)), 0, 32);
        }
    }
    return;
}
