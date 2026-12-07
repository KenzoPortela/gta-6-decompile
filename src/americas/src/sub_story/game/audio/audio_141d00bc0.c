#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141d00bc0.h"
#include "americas/src/sub_story/game/network/network_140301860.h"
#include "americas/src/sub_story/game/animation/animation_1411069c0.h"

void sub_141d00bc0(void *a1, void *a2, uint64_t a3, struct class_1466233a0 *a4)
{
    uint64_t v1, v20, v31, v33, v34, v47, v48, v52, v74, v80, v104, v109, v136, v226, v229, v241, v252,
        v265, v268, v280;
    void *v2, *v3, *v4, *v7, *v26, *v32, *v35, *v49, *v77, *v89, *v94, *v118, *v143, *v150, *v151, *v153,
        *v168, *v182, *v183, *v185, *v200, *v201, *v203, *v217, *v233, *v234, *v243, *v257, *v258, *v269,
        *v275, *v276, *v278, *v290, *v293, *v298;
    int64_t v5, v227, v228, v231, v232, v244, v251, v253, v254, v255, v256, v266;
    uint32_t v6, v12, v16, v17, v18, v28, v36, v41, v45, v46, v50, v61, v65, v66, v75, v76, v78, v90,
        v95, v96, v105, v106, v107, v119, v123, v124, v132, v133, v134, v146, v152, v160, v167, v175,
        v184, v192, v199, v202, v210, v218, v220, v221, v222, v223, v224, v225, v230, v235, v238, v242,
        v245, v250, v259, v262, v267, v270, v277, v279, v286, v294;
    struct s_141d00bc0_67 *v8;
    uint8_t v9, v10, v11, v14, v15, v19, v22, v23, v25, v30, v38, v39, v40, v43, v44, v51, v55, v56, v58,
        v60, v63, v64, v68, v69, v70, v72, v73, v79, v83, v84, v86, v88, v92, v93, v98, v99, v100, v102,
        v103, v108, v112, v113, v115, v117, v121, v122, v126, v127, v128, v130, v131, v135, v139, v140,
        v142, v145, v148, v149, v154, v158, v159, v161, v164, v165, v166, v169, v173, v174, v176, v179,
        v180, v181, v186, v190, v191, v194, v196, v197, v198, v205, v208, v209, v211, v214, v215, v216,
        v237, v240, v247, v249, v261, v264, v272, v274, v284, v285, v288, v289, v291, v292, v296, v297;
    struct s_141d00bc0_68 *v13;
    struct s_141d00bc0_69 *v21;
    struct s_141d00bc0_70 *v24;
    struct s_141d00bc0_71 *v27;
    struct s_141d00bc0_72 *v29;
    struct s_141d00bc0_32 *v37;
    struct s_141d00bc0_33 *v42;
    struct s_141d00bc0_34 *v53;
    bool v54, v82, v111, v138, v156, v171, v188, v206, v219, v282;
    struct s_141d00bc0_35 *v57;
    struct s_141d00bc0_56 *v59;
    struct s_141d00bc0_57 *v62;
    struct s_141d00bc0_36 *v67;
    struct s_141d00bc0_37 *v71;
    struct s_141d00bc0_38 *v81;
    struct s_141d00bc0_39 *v85;
    struct s_141d00bc0_60 *v87;
    struct s_141d00bc0_61 *v91;
    struct s_141d00bc0_40 *v97;
    struct s_141d00bc0_41 *v101;
    struct s_141d00bc0_42 *v110;
    struct s_141d00bc0_43 *v114;
    struct s_141d00bc0_62 *v116;
    struct s_141d00bc0_63 *v120;
    struct s_141d00bc0_44 *v125;
    struct s_141d00bc0_45 *v129;
    struct s_141d00bc0_46 *v137;
    struct s_141d00bc0_47 *v141;
    struct s_141d00bc0_58 *v144;
    struct s_141d00bc0_59 *v147;
    struct s_141d00bc0_48 *v155, *v157;
    struct s_141d00bc0_49 *v162, *v163;
    struct s_141d00bc0_50 *v170, *v172;
    struct s_141d00bc0_51 *v177, *v178;
    struct s_141d00bc0_52 *v187, *v189;
    struct s_141d00bc0_53 *v193, *v195;
    struct s_141d00bc0_54 *v204, *v207;
    struct s_141d00bc0_55 *v212, *v213;
    struct s_141d00bc0_73 *v236;
    struct s_141d00bc0_74 *v239;
    struct s_141d00bc0_75 *v246;
    struct s_141d00bc0_76 *v248;
    struct s_141d00bc0_77 *v260;
    struct s_141d00bc0_78 *v263;
    struct s_141d00bc0_79 *v271;
    struct s_141d00bc0_80 *v273;
    struct s_141d00bc0_64 *v281, *v283;
    struct s_141d00bc0_65 *v287;
    struct s_141d00bc0_66 *v295;
    uint64_t local_60;
    uint64_t local_58;
    uint64_t local_50;

    v1 = (uint64_t)a2 - (uint64_t)a1;
    if (__builtin_expect(!!((int64_t)v1 >= 129), 0)) {
        if ((int64_t)a3 >= 1) {
            local_58 = (uint64_t)a2;
            v2 = a2;
            do {
                v3 = a2 - 4;
                local_60 = (uint64_t)a2;
                local_50 = a3;
                v4 = a1 + ((int64_t)((uint64_t)a2 - (uint64_t)a1) >> 3 << 2);
                v5 = (int64_t)((uint64_t)v3 - (uint64_t)a1) >> 2;
                if (__builtin_expect(!!(v5 < 41), 0)) {
                    v6 = *(uint32_u *)v4;
                    v7 = (void *)a4->f0x18_64;
                    v8 = *(ptr_u *)(v7 + ((uint64_t)(uint16_t)v6 << 3));
                    v9 = v6 >> 16;
                    if ((uint8_t)(v6 >> 16) != 0) {
                        v10 = v9;
                        for (;;) {
                            v8 = (struct s_141d00bc0_67 *)v8->f0x10_64;
                            v11 = v10 - 1;
                            if (v10 == 1) break;
                            v10 = v11;
                        }
                    }
                    v12 = *(uint32_u *)a1;
                    v13 = *(ptr_u *)(v7 + ((uint64_t)(uint16_t)v12 << 3));
                    if ((uint8_t)(v12 >> 16) != 0) {
                        v14 = v12 >> 16;
                        for (;;) {
                            v13 = (struct s_141d00bc0_68 *)v13->f0x10_64;
                            v15 = v14 - 1;
                            if (v14 == 1) break;
                            v14 = v15;
                        }
                    }
                    if (v8->f0x8_32 >= v13->f0x8_32) {
                        v16 = v6;
                    } else {
                        *(uint32_u *)v4 = v12;
                        *(uint32_u *)a1 = v6;
                        v17 = *(uint32_u *)v4;
                        v7 = (void *)a4->f0x18_64;
                        v16 = v17;
                        v9 = v17 >> 16;
                    }
                    v18 = *(uint32_u *)v3;
                    v19 = v18 >> 16;
                    v20 = (uint64_t)(uint16_t)v18 << 3;
                    v21 = *(ptr_u *)(v7 + v20);
                    if ((uint8_t)(v18 >> 16) != 0) {
                        v22 = v19;
                        for (;;) {
                            v21 = (struct s_141d00bc0_69 *)v21->f0x10_64;
                            v23 = v22 - 1;
                            if (v22 == 1) break;
                            v22 = v23;
                        }
                    }
                    v24 = *(ptr_u *)(v7 + ((uint64_t)(uint16_t)v16 << 3));
                    if (__builtin_expect(!!(v9 != 0), 0)) {
                        for (;;) {
                            v24 = (struct s_141d00bc0_70 *)v24->f0x10_64;
                            v25 = v9 - 1;
                            if (v9 == 1) break;
                            v9 = v25;
                        }
                    }
                    if (v21->f0x8_32 < v24->f0x8_32) {
                        *(uint32_u *)v3 = v16;
                        *(uint32_u *)v4 = v18;
                        v26 = (void *)a4->f0x18_64;
                        v27 = *(ptr_u *)(v26 + v20);
                        if ((uint8_t)(v18 >> 16) != 0) {
                            do {
                                v27 = (struct s_141d00bc0_71 *)v27->f0x10_64;
                                v19 = v19 - 1;
                            } while (v19 != 0);
                        }
                        v28 = *(uint32_u *)a1;
                        v29 = *(ptr_u *)(v26 + ((uint64_t)(uint16_t)v28 << 3));
                        if ((uint8_t)(v28 >> 16) != 0) {
                            v30 = v28 >> 16;
                            do {
                                v29 = (struct s_141d00bc0_72 *)v29->f0x10_64;
                                v30 = v30 - 1;
                            } while (v30 != 0);
                        }
                        if (v27->f0x8_32 < v29->f0x8_32) {
                            *(uint32_u *)v4 = v28;
                            *(uint32_u *)a1 = v18;
                        }
                    }
                } else {
                    v31 = v5 + 1;
                    v32 = (void *)a4->f0x18_64;
                    v33 = v31 >> 3;
                    v34 = v33 << 2;
                    v35 = a1 + v34;
                    v36 = *(uint32_u *)v35;
                    v37 = *(ptr_u *)(v32 + ((uint64_t)(uint16_t)v36 << 3));
                    v38 = v36 >> 16;
                    if ((uint8_t)(v36 >> 16) != 0) {
                        v39 = v38;
                        for (;;) {
                            v37 = (struct s_141d00bc0_32 *)v37->f0x10_64;
                            v40 = v39 - 1;
                            if (v39 == 1) break;
                            v39 = v40;
                        }
                    }
                    v41 = *(uint32_u *)a1;
                    v42 = *(ptr_u *)(v32 + ((uint64_t)(uint16_t)v41 << 3));
                    if ((uint8_t)(v41 >> 16) != 0) {
                        v43 = v41 >> 16;
                        for (;;) {
                            v42 = (struct s_141d00bc0_33 *)v42->f0x10_64;
                            v44 = v43 - 1;
                            if (v43 == 1) break;
                            v43 = v44;
                        }
                    }
                    if (__builtin_expect(!!(v37->f0x8_32 < v42->f0x8_32), 0)) {
                        *(uint32_u *)v35 = v41;
                        *(uint32_u *)a1 = v36;
                        v45 = *(uint32_u *)v35;
                        v32 = (void *)a4->f0x18_64;
                        v46 = v45;
                        v38 = v45 >> 16;
                    } else {
                        v46 = v36;
                    }
                    v47 = v33 << 1;
                    v48 = v31 & 0xfffffffffffffff8;
                    v49 = a1 + v48;
                    v50 = *(uint32_u *)v49;
                    v51 = v50 >> 16;
                    v52 = (uint64_t)(uint16_t)v50 << 3;
                    v53 = *(ptr_u *)(v32 + v52);
                    v54 = (uint8_t)(v50 >> 16) != 0;
                    if (v54) {
                        v55 = v51;
                        for (;;) {
                            v53 = (struct s_141d00bc0_34 *)v53->f0x10_64;
                            v56 = v55 - 1;
                            if (v55 == 1) break;
                            v55 = v56;
                        }
                    }
                    v57 = *(ptr_u *)(v32 + ((uint64_t)(uint16_t)v46 << 3));
                    if (v38 != 0) {
                        for (;;) {
                            v57 = (struct s_141d00bc0_35 *)v57->f0x10_64;
                            v58 = v38 - 1;
                            if (v38 == 1) break;
                            v38 = v58;
                        }
                    }
                    if (v53->f0x8_32 < v57->f0x8_32) {
                        *(uint32_u *)v49 = v46;
                        *(uint32_u *)v35 = v50;
                        v32 = (void *)a4->f0x18_64;
                        v59 = *(ptr_u *)(v32 + v52);
                        if (__builtin_expect(!!(v54), 0)) {
                            for (;;) {
                                v59 = (struct s_141d00bc0_56 *)v59->f0x10_64;
                                v60 = v51 - 1;
                                if (v51 == 1) break;
                                v51 = v60;
                            }
                        }
                        v61 = *(uint32_u *)a1;
                        v62 = *(ptr_u *)(v32 + ((uint64_t)(uint16_t)v61 << 3));
                        if ((uint8_t)(v61 >> 16) != 0) {
                            v63 = v61 >> 16;
                            for (;;) {
                                v62 = (struct s_141d00bc0_57 *)v62->f0x10_64;
                                v64 = v63 - 1;
                                if (v63 == 1) break;
                                v63 = v64;
                            }
                        }
                        if (v59->f0x8_32 < v62->f0x8_32) {
                            *(uint32_u *)v35 = v61;
                            *(uint32_u *)a1 = v50;
                            v32 = (void *)a4->f0x18_64;
                        }
                    }
                    v65 = *(uint32_u *)v4;
                    v66 = *(uint32_u *)(v4 - v34);
                    v67 = *(ptr_u *)(v32 + ((uint64_t)(uint16_t)v65 << 3));
                    v68 = v65 >> 16;
                    if ((uint8_t)(v65 >> 16) != 0) {
                        v69 = v68;
                        for (;;) {
                            v67 = (struct s_141d00bc0_36 *)v67->f0x10_64;
                            v70 = v69 - 1;
                            if (v69 == 1) break;
                            v69 = v70;
                        }
                    }
                    v71 = *(ptr_u *)(v32 + ((uint64_t)(uint16_t)v66 << 3));
                    if ((uint8_t)(v66 >> 16) != 0) {
                        v72 = v66 >> 16;
                        for (;;) {
                            v71 = (struct s_141d00bc0_37 *)v71->f0x10_64;
                            v73 = v72 - 1;
                            if (v72 == 1) break;
                            v72 = v73;
                        }
                    }
                    v74 = -v33;
                    if (v67->f0x8_32 < v71->f0x8_32) {
                        *(uint32_u *)v4 = v66;
                        *(uint32_u *)(v4 + (v74 << 2)) = v65;
                        v75 = *(uint32_u *)v4;
                        v32 = (void *)a4->f0x18_64;
                        v76 = v75;
                        v68 = v75 >> 16;
                    } else {
                        v76 = v65;
                    }
                    v77 = v4 + v34;
                    v78 = *(uint32_u *)v77;
                    v79 = v78 >> 16;
                    v80 = (uint64_t)(uint16_t)v78 << 3;
                    v81 = *(ptr_u *)(v32 + v80);
                    v82 = (uint8_t)(v78 >> 16) != 0;
                    if (v82) {
                        v83 = v79;
                        for (;;) {
                            v81 = (struct s_141d00bc0_38 *)v81->f0x10_64;
                            v84 = v83 - 1;
                            if (v83 == 1) break;
                            v83 = v84;
                        }
                    }
                    v85 = *(ptr_u *)(v32 + ((uint64_t)(uint16_t)v76 << 3));
                    if (v68 != 0) {
                        for (;;) {
                            v85 = (struct s_141d00bc0_39 *)v85->f0x10_64;
                            v86 = v68 - 1;
                            if (v68 == 1) break;
                            v68 = v86;
                        }
                    }
                    if (v81->f0x8_32 < v85->f0x8_32) {
                        *(uint32_u *)v77 = v76;
                        *(uint32_u *)v4 = v78;
                        v32 = (void *)a4->f0x18_64;
                        v87 = *(ptr_u *)(v32 + v80);
                        if (v82) {
                            for (;;) {
                                v88 = v79 - 1;
                                v87 = (struct s_141d00bc0_60 *)v87->f0x10_64;
                                if (v79 == 1) break;
                                v79 = v88;
                            }
                        }
                        v89 = v4 + (v74 << 2);
                        v90 = *(uint32_u *)v89;
                        v91 = *(ptr_u *)(v32 + ((uint64_t)(uint16_t)v90 << 3));
                        if ((uint8_t)(v90 >> 16) != 0) {
                            v92 = v90 >> 16;
                            for (;;) {
                                v91 = (struct s_141d00bc0_61 *)v91->f0x10_64;
                                v93 = v92 - 1;
                                if (v92 == 1) break;
                                v92 = v93;
                            }
                        }
                        if (v87->f0x8_32 < v91->f0x8_32) {
                            *(uint32_u *)v4 = v90;
                            *(uint32_u *)v89 = v78;
                            v32 = (void *)a4->f0x18_64;
                        }
                    }
                    v94 = v3 + (v74 << 2);
                    v95 = *(uint32_u *)v94;
                    v96 = *(uint32_u *)(v3 - v48);
                    v97 = *(ptr_u *)(v32 + ((uint64_t)(uint16_t)v95 << 3));
                    v98 = v95 >> 16;
                    if ((uint8_t)(v95 >> 16) != 0) {
                        v99 = v98;
                        for (;;) {
                            v97 = (struct s_141d00bc0_40 *)v97->f0x10_64;
                            v100 = v99 - 1;
                            if (v99 == 1) break;
                            v99 = v100;
                        }
                    }
                    v101 = *(ptr_u *)(v32 + ((uint64_t)(uint16_t)v96 << 3));
                    if ((uint8_t)(v96 >> 16) != 0) {
                        v102 = v96 >> 16;
                        for (;;) {
                            v101 = (struct s_141d00bc0_41 *)v101->f0x10_64;
                            v103 = v102 - 1;
                            if (v102 == 1) break;
                            v102 = v103;
                        }
                    }
                    v104 = -v47;
                    if (v97->f0x8_32 < v101->f0x8_32) {
                        *(uint32_u *)v94 = v96;
                        *(uint32_u *)(v3 + (v104 << 2)) = v95;
                        v105 = *(uint32_u *)v94;
                        v32 = (void *)a4->f0x18_64;
                        v106 = v105;
                        v98 = v105 >> 16;
                    } else {
                        v106 = v95;
                    }
                    v107 = *(uint32_u *)v3;
                    v108 = v107 >> 16;
                    v109 = (uint64_t)(uint16_t)v107 << 3;
                    v110 = *(ptr_u *)(v32 + v109);
                    v111 = (uint8_t)(v107 >> 16) != 0;
                    if (__builtin_expect(!!(v111), 0)) {
                        v112 = v108;
                        for (;;) {
                            v110 = (struct s_141d00bc0_42 *)v110->f0x10_64;
                            v113 = v112 - 1;
                            if (v112 == 1) break;
                            v112 = v113;
                        }
                    }
                    v114 = *(ptr_u *)(v32 + ((uint64_t)(uint16_t)v106 << 3));
                    if (v98 != 0) {
                        for (;;) {
                            v114 = (struct s_141d00bc0_43 *)v114->f0x10_64;
                            v115 = v98 - 1;
                            if (v98 == 1) break;
                            v98 = v115;
                        }
                    }
                    if (v110->f0x8_32 < v114->f0x8_32) {
                        *(uint32_u *)v3 = v106;
                        *(uint32_u *)v94 = v107;
                        v32 = (void *)a4->f0x18_64;
                        v116 = *(ptr_u *)(v32 + v109);
                        if (v111) {
                            for (;;) {
                                v116 = (struct s_141d00bc0_62 *)v116->f0x10_64;
                                v117 = v108 - 1;
                                if (v108 == 1) break;
                                v108 = v117;
                            }
                        }
                        v118 = v3 + (v104 << 2);
                        v119 = *(uint32_u *)v118;
                        v120 = *(ptr_u *)(v32 + ((uint64_t)(uint16_t)v119 << 3));
                        if ((uint8_t)(v119 >> 16) != 0) {
                            v121 = v119 >> 16;
                            for (;;) {
                                v120 = (struct s_141d00bc0_63 *)v120->f0x10_64;
                                v122 = v121 - 1;
                                if (v121 == 1) break;
                                v121 = v122;
                            }
                        }
                        if (v116->f0x8_32 < v120->f0x8_32) {
                            *(uint32_u *)v94 = v119;
                            *(uint32_u *)v118 = v107;
                            v32 = (void *)a4->f0x18_64;
                        }
                    }
                    v123 = *(uint32_u *)v4;
                    v124 = *(uint32_u *)v35;
                    v125 = *(ptr_u *)(v32 + ((uint64_t)(uint16_t)v123 << 3));
                    v126 = v123 >> 16;
                    if ((uint8_t)(v123 >> 16) != 0) {
                        v127 = v126;
                        for (;;) {
                            v125 = (struct s_141d00bc0_44 *)v125->f0x10_64;
                            v128 = v127 - 1;
                            if (v127 == 1) break;
                            v127 = v128;
                        }
                    }
                    v129 = *(ptr_u *)(v32 + ((uint64_t)(uint16_t)v124 << 3));
                    if ((uint8_t)(v124 >> 16) != 0) {
                        v130 = v124 >> 16;
                        for (;;) {
                            v129 = (struct s_141d00bc0_45 *)v129->f0x10_64;
                            v131 = v130 - 1;
                            if (v130 == 1) break;
                            v130 = v131;
                        }
                    }
                    if (v125->f0x8_32 < v129->f0x8_32) {
                        *(uint32_u *)v4 = v124;
                        *(uint32_u *)v35 = v123;
                        v132 = *(uint32_u *)v4;
                        v32 = (void *)a4->f0x18_64;
                        v133 = v132;
                        v126 = v132 >> 16;
                    } else {
                        v133 = v123;
                    }
                    v134 = *(uint32_u *)v94;
                    v135 = v134 >> 16;
                    v136 = (uint64_t)(uint16_t)v134 << 3;
                    v137 = *(ptr_u *)(v32 + v136);
                    v138 = (uint8_t)(v134 >> 16) != 0;
                    if (v138) {
                        v139 = v135;
                        for (;;) {
                            v137 = (struct s_141d00bc0_46 *)v137->f0x10_64;
                            v140 = v139 - 1;
                            if (v139 == 1) break;
                            v139 = v140;
                        }
                    }
                    v141 = *(ptr_u *)(v32 + ((uint64_t)(uint16_t)v133 << 3));
                    if (v126 != 0) {
                        for (;;) {
                            v141 = (struct s_141d00bc0_47 *)v141->f0x10_64;
                            v142 = v126 - 1;
                            if (v126 == 1) break;
                            v126 = v142;
                        }
                    }
                    if (v137->f0x8_32 < v141->f0x8_32) {
                        *(uint32_u *)v94 = v133;
                        *(uint32_u *)v4 = v134;
                        v143 = (void *)a4->f0x18_64;
                        v144 = *(ptr_u *)(v143 + v136);
                        if (v138) {
                            for (;;) {
                                v144 = (struct s_141d00bc0_58 *)v144->f0x10_64;
                                v145 = v135 - 1;
                                if (v135 == 1) break;
                                v135 = v145;
                            }
                        }
                        v146 = *(uint32_u *)v35;
                        v147 = *(ptr_u *)(v143 + ((uint64_t)(uint16_t)v146 << 3));
                        if ((uint8_t)(v146 >> 16) != 0) {
                            v148 = v146 >> 16;
                            for (;;) {
                                v147 = (struct s_141d00bc0_59 *)v147->f0x10_64;
                                v149 = v148 - 1;
                                if (v148 == 1) break;
                                v148 = v149;
                            }
                        }
                        if (v144->f0x8_32 < v147->f0x8_32) {
                            *(uint32_u *)v4 = v146;
                            *(uint32_u *)v35 = v134;
                        }
                    }
                }
                v150 = v4;
                while ((uint64_t)v150 > (uint64_t)a1) {
                    v151 = v150 - 4;
                    v152 = *(uint32_u *)v151;
                    v153 = (void *)a4->f0x18_64;
                    v154 = v152 >> 16;
                    v155 = *(ptr_u *)(v153 + ((uint64_t)(uint16_t)v152 << 3));
                    v156 = (uint8_t)(v152 >> 16) != 0;
                    if (v156) {
                        v157 = v155;
                        v158 = v154;
                        for (;;) {
                            v157 = (struct s_141d00bc0_48 *)v157->f0x10_64;
                            v159 = v158 - 1;
                            if (v158 == 1) break;
                            v158 = v159;
                        }
                    } else {
                        v157 = v155;
                    }
                    v160 = *(uint32_u *)v150;
                    v161 = v160 >> 16;
                    v162 = *(ptr_u *)(v153 + ((uint64_t)(uint16_t)v160 << 3));
                    if ((uint8_t)(v160 >> 16) != 0) {
                        v163 = v162;
                        v164 = v161;
                        do {
                            v163 = (struct s_141d00bc0_49 *)v163->f0x10_64;
                            v164 = v164 - 1;
                        } while (v164 != 0);
                        if (v157->f0x8_32 < v163->f0x8_32) break;
                        for (;;) {
                            v162 = (struct s_141d00bc0_49 *)v162->f0x10_64;
                            v165 = v161 - 1;
                            if (v161 == 1) break;
                            v161 = v165;
                        }
                    } else if (v157->f0x8_32 < v162->f0x8_32) break;
                    if (!v156) goto continue_b35;
                    for (;;) {
                        v155 = (struct s_141d00bc0_48 *)v155->f0x10_64;
                        v166 = v154 - 1;
                        if (v154 == 1) break;
                        v154 = v166;
                    }
                continue_b35:
                    if (v162->f0x8_32 < v155->f0x8_32) break;
                    v150 = v151;
                }
                do {
                    v4 = v4 + 4;
                    if ((uint64_t)v4 >= (uint64_t)a2) break;
                    v167 = *(uint32_u *)v4;
                    v168 = (void *)a4->f0x18_64;
                    v169 = v167 >> 16;
                    v170 = *(ptr_u *)(v168 + ((uint64_t)(uint16_t)v167 << 3));
                    v171 = (uint8_t)(v167 >> 16) != 0;
                    if (v171) {
                        v172 = v170;
                        v173 = v169;
                        for (;;) {
                            v172 = (struct s_141d00bc0_50 *)v172->f0x10_64;
                            v174 = v173 - 1;
                            if (v173 == 1) break;
                            v173 = v174;
                        }
                    } else {
                        v172 = v170;
                    }
                    v175 = *(uint32_u *)v150;
                    v176 = v175 >> 16;
                    v177 = *(ptr_u *)(v168 + ((uint64_t)(uint16_t)v175 << 3));
                    if ((uint8_t)(v175 >> 16) != 0) {
                        v178 = v177;
                        v179 = v176;
                        do {
                            v178 = (struct s_141d00bc0_51 *)v178->f0x10_64;
                            v179 = v179 - 1;
                        } while (v179 != 0);
                        if (v172->f0x8_32 < v178->f0x8_32) break;
                        for (;;) {
                            v177 = (struct s_141d00bc0_51 *)v177->f0x10_64;
                            v180 = v176 - 1;
                            if (v176 == 1) break;
                            v176 = v180;
                        }
                    } else if (v172->f0x8_32 < v177->f0x8_32) break;
                    if (!v171) continue;
                    for (;;) {
                        v170 = (struct s_141d00bc0_50 *)v170->f0x10_64;
                        v181 = v169 - 1;
                        if (v169 == 1) break;
                        v169 = v181;
                    }
                } while (v177->f0x8_32 >= v170->f0x8_32);
                v182 = v4;
                v183 = v150;
                for (;;) {
                    if (__builtin_expect(!!((uint64_t)v4 < (uint64_t)a2), 0)) {
                        v184 = *(uint32_u *)v150;
                        v185 = (void *)a4->f0x18_64;
                        v186 = v184 >> 16;
                        v187 = *(ptr_u *)(v185 + ((uint64_t)(uint16_t)v184 << 3));
                        v188 = (uint8_t)(v184 >> 16) != 0;
                        if (v188) {
                            v189 = v187;
                            v190 = v186;
                            for (;;) {
                                v189 = (struct s_141d00bc0_52 *)v189->f0x10_64;
                                v191 = v190 - 1;
                                if (v190 == 1) break;
                                v190 = v191;
                            }
                        } else {
                            v189 = v187;
                        }
                        v192 = *(uint32_u *)v4;
                        v193 = *(ptr_u *)(v185 + ((uint64_t)(uint16_t)v192 << 3));
                        v194 = v192 >> 16;
                        if (__builtin_expect(!!((uint8_t)(v192 >> 16) != 0), 0)) {
                            v195 = v193;
                            v196 = v194;
                            do {
                                v195 = (struct s_141d00bc0_53 *)v195->f0x10_64;
                                v196 = v196 - 1;
                            } while (v196 != 0);
                            if (v189->f0x8_32 < v195->f0x8_32) {
                                v4 = v4 + 4;
                                continue;
                            }
                            for (;;) {
                                v193 = (struct s_141d00bc0_53 *)v193->f0x10_64;
                                v197 = v194 - 1;
                                if (v194 == 1) break;
                                v194 = v197;
                            }
                        } else if (v189->f0x8_32 < v193->f0x8_32) {
                            v4 = v4 + 4;
                            continue;
                        }
                        if (__builtin_expect(!!(v188), 0)) {
                            for (;;) {
                                v187 = (struct s_141d00bc0_52 *)v187->f0x10_64;
                                v198 = v186 - 1;
                                if (v186 == 1) break;
                                v186 = v198;
                            }
                        }
                        if (v193->f0x8_32 >= v187->f0x8_32) {
                            if (v182 == v4) {
                                v182 = v182 + 4;
                                v4 = v4 + 4;
                                continue;
                            }
                            *(uint32_u *)v182 = v192;
                            v199 = *(uint32_u *)v182;
                            *(uint32_u *)v4 = v199;
                            v182 = v182 + 4;
                            v4 = v4 + 4;
                            continue;
                        }
                    }
                    if ((uint64_t)v183 <= (uint64_t)a1) {
                        v200 = v183;
                        v201 = v150;
                    } else {
                        do {
                            v200 = v183 - 4;
                            v202 = *(uint32_u *)v200;
                            v203 = (void *)a4->f0x18_64;
                            v204 = *(ptr_u *)(v203 + ((uint64_t)(uint16_t)v202 << 3));
                            v205 = v202 >> 16;
                            v206 = (uint8_t)(v202 >> 16) != 0;
                            if (v206) {
                                v207 = v204;
                                v208 = v205;
                                for (;;) {
                                    v207 = (struct s_141d00bc0_54 *)v207->f0x10_64;
                                    v209 = v208 - 1;
                                    if (v208 == 1) break;
                                    v208 = v209;
                                }
                            } else {
                                v207 = v204;
                            }
                            v210 = *(uint32_u *)v150;
                            v211 = v210 >> 16;
                            v212 = *(ptr_u *)(v203 + ((uint64_t)(uint16_t)v210 << 3));
                            if ((uint8_t)(v210 >> 16) != 0) {
                                v213 = v212;
                                v214 = v211;
                                do {
                                    v213 = (struct s_141d00bc0_55 *)v213->f0x10_64;
                                    v214 = v214 - 1;
                                } while (v214 != 0);
                                if (v207->f0x8_32 < v213->f0x8_32) goto continue_b78;
                                for (;;) {
                                    v212 = (struct s_141d00bc0_55 *)v212->f0x10_64;
                                    v215 = v211 - 1;
                                    if (v211 == 1) break;
                                    v211 = v215;
                                }
                            } else if (v207->f0x8_32 < v212->f0x8_32) goto continue_b78;
                            if (v206) {
                                for (;;) {
                                    v204 = (struct s_141d00bc0_54 *)v204->f0x10_64;
                                    v216 = v205 - 1;
                                    if (v205 == 1) break;
                                    v205 = v216;
                                }
                            }
                            if (v212->f0x8_32 < v204->f0x8_32) {
                                v200 = v183;
                                v201 = v150;
                                goto L_b82;
                            }
                            v217 = v150 - 4;
                            if (v150 == v183) {
                                v150 = v217;
                            } else {
                                v218 = *(uint32_u *)v217;
                                *(uint32_u *)v217 = v202;
                                *(uint32_u *)v200 = v218;
                                v150 = v217;
                            }
                        continue_b78:
                            v183 = v200;
                        } while ((uint64_t)v183 > (uint64_t)a1);
                        v201 = v150;
                    }
                L_b82:
                    v219 = v4 != a2;
                    if (!v219 && v200 == a1) break;
                    if (v200 == a1) {
                        v220 = *(uint32_u *)v201;
                        if (v182 == v4) {
                            v221 = v220;
                        } else {
                            *(uint32_u *)v201 = *(uint32_u *)v182;
                            *(uint32_u *)v182 = v220;
                            v221 = *(uint32_u *)v201;
                        }
                        *(uint32_u *)v201 = *(uint32_u *)v4;
                        *(uint32_u *)v4 = v221;
                        v4 = v4 + 4;
                        v150 = v201 + 4;
                        v182 = v182 + 4;
                        v183 = a1;
                    } else {
                        v183 = v200 - 4;
                        if (__builtin_expect(!!(v219), 0)) {
                            v222 = *(uint32_u *)v4;
                            *(uint32_u *)v4 = *(uint32_u *)v183;
                            *(uint32_u *)v183 = v222;
                            v4 = v4 + 4;
                            v150 = v201;
                        } else {
                            v150 = v201 - 4;
                            v223 = *(uint32_u *)v150;
                            if (__builtin_expect(!!(v200 == v201), 1)) {
                                v224 = v223;
                            } else {
                                v225 = *(uint32_u *)v183;
                                *(uint32_u *)v183 = v223;
                                *(uint32_u *)v150 = v225;
                                v224 = v225;
                            }
                            v182 = v182 - 4;
                            *(uint32_u *)v150 = *(uint32_u *)v182;
                            *(uint32_u *)v182 = v224;
                        }
                    }
                }
                a3 = (a3 >> 2) + (a3 >> 1);
                if ((int64_t)((uint64_t)v201 - (uint64_t)a1) < (int64_t)((uint64_t)v2 - (uint64_t)v182)) {
                    sub_141d00bc0(a1, v201, a3, a4);
                    v2 = a2;
                    a1 = v182;
                } else {
                    sub_141d00bc0(v182, a2, a3, a4);
                    v2 = v201;
                    a2 = v201;
                }
                v1 = (uint64_t)v2 - (uint64_t)a1;
                if ((int64_t)v1 < 129) goto L_b137;
                local_58 = (uint64_t)v2;
            } while (a3 != 0);
        }
        v226 = (v1 >> 2) - 1;
        v227 = v226 >> 1;
        v228 = v1 >> 3;
        for (;;) {
            v229 = v228 - 1;
            v230 = *(uint32_u *)(a1 + (v228 << 2) - 4);
            if (__builtin_expect(!!(v228 > v227), 1)) {
                v231 = v229;
            } else {
                v232 = v229;
                do {
                    v233 = (void *)a4->f0x18_64;
                    v234 = a1 + (v232 << 3);
                    v235 = *(uint32_u *)(v234 + 8);
                    v236 = *(ptr_u *)(v233 + ((uint64_t)(uint16_t)v235 << 3));
                    if ((uint8_t)(v235 >> 16) != 0) {
                        v237 = v235 >> 16;
                        do {
                            v236 = (struct s_141d00bc0_73 *)v236->f0x10_64;
                            v237 = v237 - 1;
                        } while (v237 != 0);
                    }
                    v238 = *(uint32_u *)(v234 + 4);
                    v239 = *(ptr_u *)(v233 + ((uint64_t)(uint16_t)v238 << 3));
                    if ((uint8_t)(v238 >> 16) != 0) {
                        v240 = v238 >> 16;
                        do {
                            v239 = (struct s_141d00bc0_74 *)v239->f0x10_64;
                            v240 = v240 - 1;
                        } while (v240 != 0);
                    }
                    v241 = v232 << 1;
                    v231 = v236->f0x8_32 >= v239->f0x8_32 ? v241 + 2 : v241 + 1;
                    *(uint32_u *)(a1 + (v232 << 2)) = *(uint32_u *)(a1 + (v231 << 2));
                    v232 = v231;
                } while (v232 < v227);
            }
            if (((uint8_t)v1 & 4) == 0 && v231 == v227) {
                *(uint32_u *)(a1 + (v227 << 2)) = *(uint32_u *)(a1 + (v1 & 0xfffffffffffffffc) - 4);
                v231 = v226;
            }
            if (__builtin_expect(!!(v231 >= v228), 0)) {
                v242 = v230 >> 16;
                do {
                    v243 = (void *)a4->f0x18_64;
                    v244 = (v231 - 1) >> 1;
                    v245 = *(uint32_u *)(a1 + (v244 << 2));
                    v246 = *(ptr_u *)(v243 + ((uint64_t)(uint16_t)v245 << 3));
                    if ((uint8_t)(v245 >> 16) != 0) {
                        v247 = v245 >> 16;
                        do {
                            v246 = (struct s_141d00bc0_75 *)v246->f0x10_64;
                            v247 = v247 - 1;
                        } while (v247 != 0);
                    }
                    v248 = *(ptr_u *)(v243 + ((uint64_t)(uint16_t)v230 << 3));
                    if (__builtin_expect(!!((uint8_t)(v230 >> 16) != 0), 0)) {
                        v249 = v242;
                        do {
                            v248 = (struct s_141d00bc0_76 *)v248->f0x10_64;
                            v249 = v249 - 1;
                        } while (v249 != 0);
                    }
                    if (v246->f0x8_32 >= v248->f0x8_32) goto continue_b251;
                    *(uint32_u *)(a1 + (v231 << 2)) = v245;
                    v231 = v244;
                } while (v231 >= v228);
                v231 = v244;
            }
        continue_b251:
            *(uint32_u *)(a1 + (v231 << 2)) = v230;
            if (__builtin_expect(!!(v228 > 1), 1)) {
                v228 = v229;
            } else {
                break;
            }
        }
        if ((int64_t)((uint64_t)a2 - (uint64_t)a1) < 5) {
            return;
        }
        do {
            a2 = a2 - 4;
            v250 = *(uint32_u *)a2;
            *(uint32_u *)a2 = *(uint32_u *)a1;
            v251 = (uint64_t)a2 - (uint64_t)a1;
            v252 = v251 >> 2;
            v253 = v252 - 1;
            v254 = v253 >> 1;
            if (__builtin_expect(!!(v254 < 1), 0)) {
                v255 = 0;
            } else {
                v256 = 0;
                do {
                    v257 = (void *)a4->f0x18_64;
                    v258 = a1 + (v256 << 3);
                    v259 = *(uint32_u *)(v258 + 8);
                    v260 = *(ptr_u *)(v257 + ((uint64_t)(uint16_t)v259 << 3));
                    if ((uint8_t)(v259 >> 16) != 0) {
                        v261 = v259 >> 16;
                        do {
                            v260 = (struct s_141d00bc0_77 *)v260->f0x10_64;
                            v261 = v261 - 1;
                        } while (v261 != 0);
                    }
                    v262 = *(uint32_u *)(v258 + 4);
                    v263 = *(ptr_u *)(v257 + ((uint64_t)(uint16_t)v262 << 3));
                    if ((uint8_t)(v262 >> 16) != 0) {
                        v264 = v262 >> 16;
                        do {
                            v263 = (struct s_141d00bc0_78 *)v263->f0x10_64;
                            v264 = v264 - 1;
                        } while (v264 != 0);
                    }
                    v265 = v256 << 1;
                    v255 = v260->f0x8_32 >= v263->f0x8_32 ? v265 + 2 : v265 + 1;
                    *(uint32_u *)(a1 + (v256 << 2)) = *(uint32_u *)(a1 + (v255 << 2));
                    v256 = v255;
                } while (v256 < v254);
            }
            if (((uint8_t)v251 & 4) == 0 && v255 == v254) {
                *(uint32_u *)(a1 + (v254 << 2)) = *(uint32_u *)(a1 + (v252 << 2) - 4);
                v255 = v253;
            }
            if (v255 < 1) {
                v266 = v255;
            } else {
                v267 = v250 >> 16;
                do {
                    v268 = v255 - 1;
                    v269 = (void *)a4->f0x18_64;
                    v266 = v268 >> 1;
                    v270 = *(uint32_u *)(a1 + (v266 << 2));
                    v271 = *(ptr_u *)(v269 + ((uint64_t)(uint16_t)v270 << 3));
                    if ((uint8_t)(v270 >> 16) != 0) {
                        v272 = v270 >> 16;
                        do {
                            v271 = (struct s_141d00bc0_79 *)v271->f0x10_64;
                            v272 = v272 - 1;
                        } while (v272 != 0);
                    }
                    v273 = *(ptr_u *)(v269 + ((uint64_t)(uint16_t)v250 << 3));
                    if ((uint8_t)(v250 >> 16) != 0) {
                        v274 = v267;
                        do {
                            v273 = (struct s_141d00bc0_80 *)v273->f0x10_64;
                            v274 = v274 - 1;
                        } while (v274 != 0);
                    }
                    if (v271->f0x8_32 >= v273->f0x8_32) {
                        v266 = v255;
                        goto continue_b283;
                    }
                    *(uint32_u *)(a1 + (v255 << 2)) = v270;
                    v255 = v266;
                } while (v268 > 1);
            }
        continue_b283:
            *(uint32_u *)(a1 + (v266 << 2)) = v250;
        } while (v251 > 4);
        return;
    }
L_b137:
    if (a1 == a2) {
        return;
    }
    v275 = a1 + 4;
    if (v275 == a2) {
        return;
    }
    v276 = a1;
    for (;;) {
        v277 = *(uint32_u *)(v276 + 4);
        v278 = (void *)a4->f0x18_64;
        v279 = v277 >> 16;
        v280 = (uint64_t)(uint16_t)v277 << 3;
        v281 = *(ptr_u *)(v278 + v280);
        v282 = (uint8_t)(v277 >> 16) != 0;
        if (v282) {
            v283 = v281;
            v284 = v279;
            for (;;) {
                v283 = (struct s_141d00bc0_64 *)v283->f0x10_64;
                v285 = v284 - 1;
                if (v284 == 1) break;
                v284 = v285;
            }
        } else {
            v283 = v281;
        }
        v286 = *(uint32_u *)a1;
        v287 = *(ptr_u *)(v278 + ((uint64_t)(uint16_t)v286 << 3));
        if ((uint8_t)(v286 >> 16) != 0) {
            v288 = v286 >> 16;
            for (;;) {
                v287 = (struct s_141d00bc0_65 *)v287->f0x10_64;
                v289 = v288 - 1;
                if (v288 == 1) break;
                v288 = v289;
            }
        }
        if (__builtin_expect(!!(v283->f0x8_32 < v287->f0x8_32), 0)) {
            sub_140301860(a1, v275, v276 + 8);
            v290 = a1;
        } else {
            v290 = v275;
            for (;;) {
                if (v282) {
                    v291 = v279;
                    for (;;) {
                        v281 = (struct s_141d00bc0_64 *)v281->f0x10_64;
                        v292 = v291 - 1;
                        if (v291 == 1) break;
                        v291 = v292;
                    }
                }
                v293 = v290 - 4;
                v294 = *(uint32_u *)v293;
                v295 = *(ptr_u *)(v278 + ((uint64_t)(uint16_t)v294 << 3));
                if ((uint8_t)(v294 >> 16) != 0) {
                    v296 = v294 >> 16;
                    for (;;) {
                        v295 = (struct s_141d00bc0_66 *)v295->f0x10_64;
                        v297 = v296 - 1;
                        if (v296 == 1) break;
                        v296 = v297;
                    }
                }
                if (v281->f0x8_32 >= v295->f0x8_32) break;
                *(uint32_u *)v290 = v294;
                v278 = (void *)a4->f0x18_64;
                v281 = *(ptr_u *)(v278 + v280);
                v290 = v293;
            }
        }
        v298 = v275 + 4;
        *(uint32_u *)v290 = v277;
        if (v298 == a2) {
            return;
        }
        v276 = v275;
        v275 = v298;
    }
}
