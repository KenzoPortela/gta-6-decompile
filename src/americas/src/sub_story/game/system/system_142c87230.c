#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_142c87230.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/stats/stats_141ca8040.h"
#include "americas/src/sub_story/game/system/system_141e1e740.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_142c87230(struct s_142c87230_0 *a1, struct s_142c87230_0 *a2, int64_t a3)
{
    uint64_t r13;
    uint64_t v1, v4, v5, v6, v7, v11, v13, v21, v24, v25, v26, v27, v29, v37, v40, v41, v56, v57, v58,
        v60, v70, v71, v79, v83, v91, v93, v101, v109, v117, v125, v131, v132, v136, v143, v151, v154,
        v164, v165, v166, v170, v173, v174, v176, v184, v192, v196, v201, v203, v206, v228, v232, v239,
        v240, v241, v243, v247, v256, v259, v262, v263, v266, v270, v274, v276, v279, v283;
    struct s_142c87230_0 *v2, *v160, *v161, *v162, *v163, *v172, *v175, *v221, *v222, *v257, *v258, *v267;
    void *v3, *v14, *v16, *v18, *v20, *v22, *v28, *v30, *v32, *v34, *v36, *v38, *v42, *v44, *v46, *v48,
        *v49, *v50, *v51, *v52, *v53, *v55, *v59, *v64, *v65, *v66, *v67, *v69, *v72, *v74, *v76, *v78,
        *v81, *v84, *v85, *v86, *v87, *v89, *v90, *v92, *v94, *v96, *v98, *v100, *v102, *v103, *v104,
        *v105, *v106, *v108, *v110, *v112, *v114, *v116, *v118, *v119, *v120, *v121, *v122, *v124, *v126,
        *v127, *v128, *v129, *v130, *v138, *v139, *v140, *v141, *v142, *v144, *v146, *v148, *v150, *v152,
        *v155, *v156, *v157, *v158, *v159, *v177, *v179, *v181, *v183, *v185, *v187, *v188, *v189, *v190,
        *v191, *v208, *v210, *v212, *v213, *v214, *v215, *v216, *v217, *v218, *v219, *v220, *v223, *v224,
        *v225, *v226, *v227, *v234, *v235, *v236, *v237, *v238, *v242, *v244, *v245, *v246, *v249, *v250,
        *v251, *v252, *v253, *v254, *v255, *v269, *v271, *v272, *v275, *v277, *v278, *v280, *v281;
    uint32_t v8, v9, v12, v15, v17, v23, v31, v33, v39, v43, v45, v54, v61, v62, v68, v75, v77, v80, v82,
        v95, v97, v107, v111, v113, v123, v133, v134, v137, v145, v147, v153, v167, v168, v171, v178,
        v180, v186, v193, v194, v197, v198, v199, v202, v204, v205, v207, v209, v211, v229, v230, v233,
        v260, v264, v265, v268;
    uint8_t v10, v19, v35, v47, v63, v73, v88, v99, v115, v135, v149, v169, v182, v195, v200, v231, v261,
        v273, v282;
    int64_t v248;
    uint8_t local_a9;
    uint64_t local_a8;
    uint8_t local_a0[8];
    uint64_t local_98;
    uint8_t local_90[52];

    v1 = (uint64_t)a2 - (uint64_t)a1;
    if ((int64_t)v1 > 1847) {
        if (a3 >= 1) {
            v2 = a2;
            do {
                v3 = (void *)a2 - 56;
                *(ptr_u *)local_a0 = v2;
                local_98 = a3;
                v4 = (uint64_t)v3 - (uint64_t)a1;
                v5 = ((((int64_t)((uint64_t)a2 - (uint64_t)a1) >> 3) * 7905747460161236407) >> 1) * 56;
                v2 = (void *)a1 + v5;
                if ((int64_t)v4 < 2241) {
                    v6 = v2->f0x0_64;
                    v7 = a1->f0x0_64;
                    if (v6 < v7) {
                        v8 = v2->f0x10_32;
                        v9 = v2->f0x18_32;
                        v10 = v2->f0x20_8;
                        v11 = v2->f0x28_64;
                        v2->f0x28_64 = 0;
                        v2->f0x20_8 = 1;
                        v12 = v2->f0x30_32;
                        v2->f0x30_32 = 0;
                        v2->f0x0_64 = v7;
                        v2->f0x10_32 = a1->f0x10_32;
                        v2->f0x18_32 = a1->f0x18_32;
                        v2->f0x20_8 = a1->f0x20_8;
                        v2->f0x28_64 = a1->f0x28_64;
                        v2->f0x30_32 = a1->f0x30_32;
                        a1->f0x0_64 = v6;
                        a1->f0x10_32 = v8;
                        a1->f0x18_32 = v9;
                        a1->f0x20_8 = v10;
                        a1->f0x28_64 = v11;
                        a1->f0x30_32 = v12;
                        v6 = v2->f0x0_64;
                    }
                    v13 = *(uint64_u *)v3;
                    if (v13 < v6) {
                        v14 = (void *)a2 - 40;
                        v15 = *(uint32_u *)v14;
                        v16 = (void *)a2 - 32;
                        v17 = *(uint32_u *)v16;
                        v18 = (void *)a2 - 24;
                        v19 = *(uint8_t *)v18;
                        v20 = (void *)a2 - 16;
                        v21 = *(uint64_u *)v20;
                        *(uint64_u *)v20 = 0;
                        *(uint8_t *)v18 = 1;
                        v22 = (void *)a2 - 8;
                        v23 = *(uint64_u *)v22;
                        *(uint32_u *)v22 = 0;
                        *(uint64_u *)v3 = v2->f0x0_64;
                        *(uint32_u *)v14 = v2->f0x10_32;
                        *(uint32_u *)v16 = v2->f0x18_32;
                        *(uint8_t *)v18 = v2->f0x20_8;
                        *(uint64_u *)v20 = v2->f0x28_64;
                        *(uint32_u *)v22 = v2->f0x30_32;
                        v2->f0x0_64 = v13;
                        v2->f0x10_32 = v15;
                        v2->f0x18_32 = v17;
                        v2->f0x20_8 = v19;
                        v2->f0x28_64 = v21;
                        v2->f0x30_32 = v23;
                        v24 = a1->f0x0_64;
                        if (v13 < v24) {
                            v2->f0x28_64 = 0;
                            v2->f0x20_8 = 1;
                            v2->f0x30_32 = 0;
                            v2->f0x0_64 = v24;
                            v2->f0x10_32 = a1->f0x10_32;
                            v2->f0x18_32 = a1->f0x18_32;
                            v2->f0x20_8 = a1->f0x20_8;
                            v2->f0x28_64 = a1->f0x28_64;
                            v2->f0x30_32 = a1->f0x30_32;
                            a1->f0x0_64 = v13;
                            a1->f0x10_32 = v15;
                            a1->f0x18_32 = v17;
                            a1->f0x20_8 = v19;
                            a1->f0x28_64 = v21;
                            a1->f0x30_32 = v23;
                        }
                    }
                } else {
                    local_a8 = v5;
                    v25 = a1->f0x0_64;
                    v26 = ((v4 >> 3) * 0x6db6db6db6db6db7 + 1) >> 3;
                    v27 = v26 * 56;
                    v28 = (void *)a1 + v27;
                    v29 = *(uint64_u *)v28;
                    if (v29 < v25) {
                        v30 = v28 + 16;
                        v31 = *(uint32_u *)v30;
                        v32 = v28 + 24;
                        v33 = *(uint32_u *)v32;
                        v34 = v28 + 32;
                        v35 = *(uint8_t *)v34;
                        v36 = v28 + 40;
                        v37 = *(uint64_u *)v36;
                        *(uint64_u *)v36 = 0;
                        *(uint8_t *)v34 = 1;
                        *(uint64_u *)v28 = v25;
                        *(uint32_u *)v30 = a1->f0x10_32;
                        *(uint32_u *)v32 = a1->f0x18_32;
                        *(uint8_t *)v34 = a1->f0x20_8;
                        *(uint64_u *)v36 = a1->f0x28_64;
                        a1->f0x0_64 = v29;
                        a1->f0x10_32 = v31;
                        a1->f0x18_32 = v33;
                        a1->f0x20_8 = v35;
                        a1->f0x28_64 = v37;
                        v38 = v28 + 48;
                        v39 = *(uint32_u *)v38;
                        *(uint32_u *)v38 = 0;
                        *(uint32_u *)v38 = a1->f0x30_32;
                        a1->f0x30_32 = v39;
                        v29 = *(uint64_u *)v28;
                    }
                    v40 = v26 * 112 + (uint64_t)a1;
                    v41 = *(uint64_u *)v40;
                    if (v41 < v29) {
                        v42 = (void *)(v40 + 16);
                        v43 = *(uint32_u *)v42;
                        v44 = (void *)(v40 + 24);
                        v45 = *(uint32_u *)v44;
                        v46 = (void *)(v40 + 32);
                        v47 = *(uint8_t *)v46;
                        v48 = (void *)(v40 + 40);
                        r13 = *(uint64_u *)v48;
                        *(uint64_u *)v48 = 0;
                        *(uint8_t *)v46 = 1;
                        *(uint64_u *)v40 = v29;
                        v49 = v28 + 16;
                        *(uint32_u *)v42 = *(uint32_u *)v49;
                        v50 = v28 + 24;
                        *(uint32_u *)v44 = *(uint32_u *)v50;
                        v51 = v28 + 32;
                        *(uint8_t *)v46 = *(uint8_t *)v51;
                        v52 = v28 + 40;
                        *(uint64_u *)v48 = *(uint64_u *)v52;
                        *(uint64_u *)v28 = v41;
                        *(uint32_u *)v49 = v43;
                        *(uint32_u *)v50 = v45;
                        *(uint8_t *)v51 = v47;
                        *(uint64_u *)v52 = r13;
                        v53 = (void *)(v40 + 48);
                        v54 = *(uint64_u *)v53;
                        *(uint32_u *)v53 = 0;
                        v55 = v28 + 48;
                        *(uint32_u *)v53 = *(uint32_u *)v55;
                        *(uint32_u *)v55 = v54;
                        v56 = a1->f0x0_64;
                        if (v41 < v56) {
                            *(uint64_u *)v52 = 0;
                            *(uint8_t *)v51 = 1;
                            *(uint64_u *)v28 = v56;
                            *(uint32_u *)v49 = a1->f0x10_32;
                            *(uint32_u *)v50 = a1->f0x18_32;
                            *(uint8_t *)v51 = a1->f0x20_8;
                            *(uint64_u *)v52 = a1->f0x28_64;
                            a1->f0x0_64 = v41;
                            a1->f0x10_32 = v43;
                            a1->f0x18_32 = v45;
                            a1->f0x20_8 = v47;
                            a1->f0x28_64 = r13;
                            *(uint32_u *)v55 = 0;
                            *(uint32_u *)v55 = a1->f0x30_32;
                            a1->f0x30_32 = v54;
                        }
                    }
                    v57 = v2->f0x0_64;
                    v58 = v26 * 0xffffffffffffffc8;
                    v59 = (void *)v2 + v58;
                    v60 = *(uint64_u *)v59;
                    if (v57 < v60) {
                        v61 = v2->f0x10_32;
                        v62 = v2->f0x18_32;
                        v63 = v2->f0x20_8;
                        r13 = v2->f0x28_64;
                        v2->f0x28_64 = 0;
                        v2->f0x20_8 = 1;
                        v2->f0x0_64 = v60;
                        v64 = v59 + 16;
                        v2->f0x10_32 = *(uint32_u *)v64;
                        v65 = v59 + 24;
                        v2->f0x18_32 = *(uint32_u *)v65;
                        v66 = v59 + 32;
                        v2->f0x20_8 = *(uint8_t *)v66;
                        v67 = v59 + 40;
                        v2->f0x28_64 = *(uint64_u *)v67;
                        *(uint64_u *)v59 = v57;
                        *(uint32_u *)v64 = v61;
                        *(uint32_u *)v65 = v62;
                        *(uint8_t *)v66 = v63;
                        *(uint64_u *)v67 = r13;
                        v68 = v2->f0x30_32;
                        v2->f0x30_32 = 0;
                        v69 = v59 + 48;
                        v2->f0x30_32 = *(uint32_u *)v69;
                        *(uint32_u *)v69 = v68;
                        v57 = v2->f0x0_64;
                    }
                    v70 = v27 + (uint64_t)v2;
                    v71 = *(uint64_u *)v70;
                    if (v71 < v57) {
                        v72 = (void *)(v70 + 32);
                        v73 = *(uint8_t *)v72;
                        v74 = (void *)(v70 + 16);
                        v75 = *(uint32_u *)v74;
                        v76 = (void *)(v70 + 24);
                        v77 = *(uint32_u *)v76;
                        v78 = (void *)(v70 + 40);
                        v79 = *(uint64_u *)v78;
                        *(uint64_u *)v78 = 0;
                        *(uint8_t *)v72 = 1;
                        *(uint64_u *)v70 = v57;
                        v80 = v2->f0x10_32;
                        local_a9 = v73;
                        *(uint32_u *)v74 = v80;
                        *(uint32_u *)v76 = v2->f0x18_32;
                        *(uint8_t *)v72 = v2->f0x20_8;
                        *(uint64_u *)v78 = v2->f0x28_64;
                        v2->f0x0_64 = v71;
                        v2->f0x10_32 = v75;
                        v2->f0x18_32 = v77;
                        v2->f0x20_8 = v73;
                        v2->f0x28_64 = v79;
                        v81 = (void *)(v70 + 48);
                        v82 = *(uint64_u *)v81;
                        *(uint32_u *)v81 = 0;
                        *(uint32_u *)v81 = v2->f0x30_32;
                        v2->f0x30_32 = v82;
                        v83 = *(uint64_u *)v59;
                        if (v71 >= v83) {
                            r13 = v77;
                        } else {
                            v2->f0x28_64 = 0;
                            v2->f0x20_8 = 1;
                            v2->f0x0_64 = v83;
                            v84 = v59 + 16;
                            v2->f0x10_32 = *(uint32_u *)v84;
                            v85 = v59 + 24;
                            v2->f0x18_32 = *(uint32_u *)v85;
                            v86 = v59 + 32;
                            v2->f0x20_8 = *(uint8_t *)v86;
                            v87 = v59 + 40;
                            v2->f0x28_64 = *(uint64_u *)v87;
                            v88 = local_a9;
                            *(uint64_u *)v59 = v71;
                            *(uint32_u *)v84 = v75;
                            *(uint32_u *)v85 = v77;
                            *(uint8_t *)v86 = v88;
                            *(uint64_u *)v87 = v79;
                            v2->f0x30_32 = 0;
                            v89 = v59 + 48;
                            v2->f0x30_32 = *(uint32_u *)v89;
                            *(uint32_u *)v89 = v82;
                            r13 = v77;
                        }
                    }
                    v90 = v3 + v58;
                    v91 = *(uint64_u *)v90;
                    v92 = v3 + v26 * 0xffffffffffffff90;
                    v93 = *(uint64_u *)v92;
                    if (v91 < v93) {
                        v94 = v90 + 16;
                        v95 = *(uint32_u *)v94;
                        v96 = v90 + 24;
                        v97 = *(uint32_u *)v96;
                        v98 = v90 + 32;
                        v99 = *(uint8_t *)v98;
                        v100 = v90 + 40;
                        v101 = *(uint64_u *)v100;
                        *(uint64_u *)v100 = 0;
                        *(uint8_t *)v98 = 1;
                        *(uint64_u *)v90 = v93;
                        v102 = v92 + 16;
                        *(uint32_u *)v94 = *(uint32_u *)v102;
                        v103 = v92 + 24;
                        *(uint32_u *)v96 = *(uint32_u *)v103;
                        v104 = v92 + 32;
                        *(uint8_t *)v98 = *(uint8_t *)v104;
                        v105 = v92 + 40;
                        *(uint64_u *)v100 = *(uint64_u *)v105;
                        *(uint64_u *)v92 = v91;
                        *(uint32_u *)v102 = v95;
                        *(uint32_u *)v103 = v97;
                        *(uint8_t *)v104 = v99;
                        *(uint64_u *)v105 = v101;
                        v106 = v90 + 48;
                        v107 = *(uint32_u *)v106;
                        *(uint32_u *)v106 = 0;
                        v108 = v92 + 48;
                        *(uint32_u *)v106 = *(uint32_u *)v108;
                        *(uint32_u *)v108 = v107;
                        v91 = *(uint64_u *)v90;
                    }
                    v5 = local_a8;
                    v109 = *(uint64_u *)v3;
                    if (v109 < v91) {
                        v110 = (void *)a2 - 40;
                        v111 = *(uint32_u *)v110;
                        v112 = (void *)a2 - 32;
                        v113 = *(uint32_u *)v112;
                        v114 = (void *)a2 - 24;
                        v115 = *(uint8_t *)v114;
                        v116 = (void *)a2 - 16;
                        v117 = *(uint64_u *)v116;
                        *(uint64_u *)v116 = 0;
                        *(uint8_t *)v114 = 1;
                        *(uint64_u *)v3 = v91;
                        v118 = v90 + 16;
                        *(uint32_u *)v110 = *(uint32_u *)v118;
                        v119 = v90 + 24;
                        *(uint32_u *)v112 = *(uint32_u *)v119;
                        v120 = v90 + 32;
                        *(uint8_t *)v114 = *(uint8_t *)v120;
                        v121 = v90 + 40;
                        *(uint64_u *)v116 = *(uint64_u *)v121;
                        *(uint64_u *)v90 = v109;
                        *(uint32_u *)v118 = v111;
                        *(uint32_u *)v119 = v113;
                        *(uint8_t *)v120 = v115;
                        *(uint64_u *)v121 = v117;
                        v122 = (void *)a2 - 8;
                        v123 = *(uint64_u *)v122;
                        *(uint32_u *)v122 = 0;
                        v124 = v90 + 48;
                        *(uint32_u *)v122 = *(uint32_u *)v124;
                        *(uint32_u *)v124 = v123;
                        v125 = *(uint64_u *)v92;
                        if (v109 < v125) {
                            *(uint64_u *)v121 = 0;
                            *(uint8_t *)v120 = 1;
                            *(uint64_u *)v90 = v125;
                            v126 = v92 + 16;
                            *(uint32_u *)v118 = *(uint32_u *)v126;
                            v127 = v92 + 24;
                            *(uint32_u *)v119 = *(uint32_u *)v127;
                            v128 = v92 + 32;
                            *(uint8_t *)v120 = *(uint8_t *)v128;
                            v129 = v92 + 40;
                            *(uint64_u *)v121 = *(uint64_u *)v129;
                            *(uint64_u *)v92 = v109;
                            *(uint32_u *)v126 = v111;
                            *(uint32_u *)v127 = v113;
                            *(uint8_t *)v128 = v115;
                            *(uint64_u *)v129 = v117;
                            *(uint32_u *)v124 = 0;
                            v130 = v92 + 48;
                            *(uint32_u *)v124 = *(uint32_u *)v130;
                            *(uint32_u *)v130 = v123;
                        }
                    }
                    v131 = v2->f0x0_64;
                    v132 = *(uint64_u *)v28;
                    if (v131 < v132) {
                        v133 = v2->f0x10_32;
                        v134 = v2->f0x18_32;
                        v135 = v2->f0x20_8;
                        v136 = v2->f0x28_64;
                        v2->f0x28_64 = 0;
                        v2->f0x20_8 = 1;
                        v137 = v2->f0x30_32;
                        v2->f0x30_32 = 0;
                        v2->f0x0_64 = v132;
                        v138 = v28 + 16;
                        v2->f0x10_32 = *(uint32_u *)v138;
                        v139 = v28 + 24;
                        v2->f0x18_32 = *(uint32_u *)v139;
                        v140 = v28 + 32;
                        v2->f0x20_8 = *(uint8_t *)v140;
                        v141 = v28 + 40;
                        v2->f0x28_64 = *(uint64_u *)v141;
                        v142 = v28 + 48;
                        v2->f0x30_32 = *(uint32_u *)v142;
                        *(uint64_u *)v28 = v131;
                        *(uint32_u *)v138 = v133;
                        *(uint32_u *)v139 = v134;
                        *(uint8_t *)v140 = v135;
                        *(uint64_u *)v141 = v136;
                        *(uint32_u *)v142 = v137;
                        v131 = v2->f0x0_64;
                    }
                    v143 = *(uint64_u *)v90;
                    if (v143 < v131) {
                        v144 = v90 + 16;
                        v145 = *(uint32_u *)v144;
                        v146 = v90 + 24;
                        v147 = *(uint32_u *)v146;
                        v148 = v90 + 32;
                        v149 = *(uint8_t *)v148;
                        v150 = v90 + 40;
                        v151 = *(uint64_u *)v150;
                        *(uint64_u *)v150 = 0;
                        *(uint8_t *)v148 = 1;
                        v152 = v90 + 48;
                        v153 = *(uint64_u *)v152;
                        *(uint32_u *)v152 = 0;
                        *(uint64_u *)v90 = v2->f0x0_64;
                        *(uint32_u *)v144 = v2->f0x10_32;
                        *(uint32_u *)v146 = v2->f0x18_32;
                        *(uint8_t *)v148 = v2->f0x20_8;
                        *(uint64_u *)v150 = v2->f0x28_64;
                        *(uint32_u *)v152 = v2->f0x30_32;
                        v2->f0x0_64 = v143;
                        v2->f0x10_32 = v145;
                        v2->f0x18_32 = v147;
                        v2->f0x20_8 = v149;
                        v2->f0x28_64 = v151;
                        v2->f0x30_32 = v153;
                        v154 = *(uint64_u *)v28;
                        if (v143 < v154) {
                            v2->f0x28_64 = 0;
                            v2->f0x20_8 = 1;
                            v2->f0x30_32 = 0;
                            v2->f0x0_64 = v154;
                            v155 = v28 + 16;
                            v2->f0x10_32 = *(uint32_u *)v155;
                            v156 = v28 + 24;
                            v2->f0x18_32 = *(uint32_u *)v156;
                            v157 = v28 + 32;
                            v2->f0x20_8 = *(uint8_t *)v157;
                            v158 = v28 + 40;
                            v2->f0x28_64 = *(uint64_u *)v158;
                            v159 = v28 + 48;
                            v2->f0x30_32 = *(uint32_u *)v159;
                            *(uint64_u *)v28 = v143;
                            *(uint32_u *)v155 = v145;
                            *(uint32_u *)v156 = v147;
                            *(uint8_t *)v157 = v149;
                            *(uint64_u *)v158 = v151;
                            *(uint32_u *)v159 = v153;
                        }
                    }
                }
                while ((uint64_t)v2 > (uint64_t)a1) {
                    v160 = (void *)v2 - 56;
                    if (v2->f0x0_64 != v160->f0x0_64) break;
                    v2 = v160;
                }
                v161 = (void *)a1 + v5 + 56;
                while ((uint64_t)v161 < (uint64_t)a2) {
                    if (v2->f0x0_64 != v161->f0x0_64) break;
                    v161 = (void *)v161 + 56;
                }
                v162 = v161;
                v163 = v2;
                for (;;) {
                    if ((uint64_t)v161 < (uint64_t)a2) {
                        v164 = v2->f0x0_64;
                        v165 = v161->f0x0_64;
                        if (v164 >= v165) {
                            if (v164 > v165) goto L_142c87c14;
                            if (v161 != v162) {
                                v166 = v162->f0x0_64;
                                v167 = v162->f0x10_32;
                                v168 = v162->f0x18_32;
                                v169 = v162->f0x20_8;
                                v170 = v162->f0x28_64;
                                v162->f0x28_64 = 0;
                                v162->f0x20_8 = 1;
                                v171 = v162->f0x30_32;
                                v162->f0x30_32 = 0;
                                v162->f0x0_64 = v161->f0x0_64;
                                v162->f0x10_32 = v161->f0x10_32;
                                v162->f0x18_32 = v161->f0x18_32;
                                v162->f0x20_8 = v161->f0x20_8;
                                v162->f0x28_64 = v161->f0x28_64;
                                v162->f0x30_32 = v161->f0x30_32;
                                v161->f0x0_64 = v166;
                                v161->f0x10_32 = v167;
                                v161->f0x18_32 = v168;
                                v161->f0x20_8 = v169;
                                v161->f0x28_64 = v170;
                                v161->f0x30_32 = v171;
                            }
                            v162 = (void *)v162 + 56;
                        }
                        v161 = (void *)v161 + 56;
                        continue;
                    }
                L_142c87c14:
                    if ((uint64_t)v163 <= (uint64_t)a1) {
                        v172 = v163;
                    } else {
                        do {
                            v172 = (void *)v163 - 56;
                            v173 = v172->f0x0_64;
                            v174 = v2->f0x0_64;
                            if (v173 >= v174) {
                                if (v173 > v174) {
                                    v172 = v163;
                                    goto L_b78;
                                }
                                v175 = (void *)v2 - 56;
                                if (v163 == v2) {
                                    v2 = v175;
                                } else {
                                    v176 = v175->f0x0_64;
                                    v177 = (void *)v2 - 40;
                                    v178 = *(uint32_u *)v177;
                                    v179 = (void *)v2 - 32;
                                    v180 = *(uint32_u *)v179;
                                    v181 = (void *)v2 - 24;
                                    v182 = *(uint8_t *)v181;
                                    v183 = (void *)v2 - 16;
                                    v184 = *(uint64_u *)v183;
                                    *(uint64_u *)v183 = 0;
                                    *(uint8_t *)v181 = 1;
                                    v185 = (void *)v2 - 8;
                                    v186 = *(uint32_u *)v185;
                                    *(uint32_u *)v185 = 0;
                                    v175->f0x0_64 = v172->f0x0_64;
                                    v187 = (void *)v163 - 40;
                                    *(uint32_u *)v177 = *(uint32_u *)v187;
                                    v188 = (void *)v163 - 32;
                                    *(uint32_u *)v179 = *(uint32_u *)v188;
                                    v189 = (void *)v163 - 24;
                                    *(uint8_t *)v181 = *(uint8_t *)v189;
                                    v190 = (void *)v163 - 16;
                                    *(uint64_u *)v183 = *(uint64_u *)v190;
                                    v191 = (void *)v163 - 8;
                                    *(uint32_u *)v185 = *(uint32_u *)v191;
                                    v172->f0x0_64 = v176;
                                    *(uint32_u *)v187 = v178;
                                    *(uint32_u *)v188 = v180;
                                    *(uint8_t *)v189 = v182;
                                    *(uint64_u *)v190 = v184;
                                    *(uint32_u *)v191 = v186;
                                    v2 = v175;
                                }
                            }
                            v163 = v172;
                        } while ((uint64_t)v163 > (uint64_t)a1);
                    }
                L_b78:
                    if (v161 == a2 && v172 == a1) break;
                    if (v172 == a1) {
                        v192 = v2->f0x0_64;
                        if (v162 != v161) {
                            v193 = v2->f0x10_32;
                            v194 = v2->f0x18_32;
                            v195 = v2->f0x20_8;
                            v196 = v2->f0x28_64;
                            v2->f0x28_64 = 0;
                            v2->f0x20_8 = 1;
                            v197 = v2->f0x30_32;
                            v2->f0x30_32 = 0;
                            v2->f0x0_64 = v162->f0x0_64;
                            v2->f0x10_32 = v162->f0x10_32;
                            v2->f0x18_32 = v162->f0x18_32;
                            v2->f0x20_8 = v162->f0x20_8;
                            v2->f0x28_64 = v162->f0x28_64;
                            v2->f0x30_32 = v162->f0x30_32;
                            v162->f0x0_64 = v192;
                            v162->f0x10_32 = v193;
                            v162->f0x18_32 = v194;
                            v162->f0x20_8 = v195;
                            v162->f0x28_64 = v196;
                            v162->f0x30_32 = v197;
                            v192 = v2->f0x0_64;
                        }
                        v198 = v2->f0x10_32;
                        v199 = v2->f0x18_32;
                        v200 = v2->f0x20_8;
                        v201 = v2->f0x28_64;
                        v2->f0x28_64 = 0;
                        v2->f0x20_8 = 1;
                        v202 = v2->f0x30_32;
                        v2->f0x30_32 = 0;
                        v2->f0x0_64 = v161->f0x0_64;
                        v2->f0x10_32 = v161->f0x10_32;
                        v2->f0x18_32 = v161->f0x18_32;
                        v2->f0x20_8 = v161->f0x20_8;
                        v2->f0x28_64 = v161->f0x28_64;
                        v2->f0x30_32 = v161->f0x30_32;
                        v161->f0x0_64 = v192;
                        v161->f0x10_32 = v198;
                        v161->f0x18_32 = v199;
                        v161->f0x20_8 = v200;
                        v161->f0x28_64 = v201;
                        v161->f0x30_32 = v202;
                        v161 = (void *)v161 + 56;
                        v2 = (void *)v2 + 56;
                        v162 = (void *)v162 + 56;
                        v163 = a1;
                    } else {
                        v163 = (void *)v172 - 56;
                        if (v161 == a2) {
                            if (v172 == v2) {
                                v203 = *(uint64_u *)((void *)v2 - 56);
                                v204 = *(uint32_u *)((void *)v2 - 40);
                                v205 = *(uint32_u *)((void *)v2 - 32);
                                r13 = (r13 & 0xffffffffffffff00) | *(uint8_t *)((void *)v2 - 24);
                                v206 = *(uint64_u *)((void *)v2 - 16);
                                v207 = *(uint64_u *)((void *)v2 - 8);
                            } else {
                                v203 = v163->f0x0_64;
                                v208 = (void *)v172 - 40;
                                v209 = *(uint32_u *)v208;
                                v210 = (void *)v172 - 32;
                                v211 = *(uint32_u *)v210;
                                v212 = (void *)v172 - 24;
                                r13 = (r13 & 0xffffffffffffff00) | *(uint8_t *)v212;
                                v213 = (void *)v172 - 16;
                                v206 = *(uint64_u *)v213;
                                *(uint64_u *)v213 = 0;
                                *(uint8_t *)v212 = 1;
                                v214 = (void *)v172 - 8;
                                v207 = *(uint64_u *)v214;
                                *(uint32_u *)v214 = 0;
                                v215 = (void *)v2 - 56;
                                v163->f0x0_64 = *(uint64_u *)v215;
                                v216 = (void *)v2 - 40;
                                *(uint32_u *)v208 = *(uint32_u *)v216;
                                v217 = (void *)v2 - 32;
                                *(uint32_u *)v210 = *(uint32_u *)v217;
                                *(uint8_t *)v212 = *(uint8_t *)((void *)v2 - 24);
                                *(uint64_u *)v213 = *(uint64_u *)((void *)v2 - 16);
                                *(uint32_u *)v214 = *(uint32_u *)((void *)v2 - 8);
                                *(uint64_u *)v215 = v203;
                                *(uint32_u *)v216 = v209;
                                *(uint32_u *)v217 = v211;
                                v204 = v209;
                                v205 = v211;
                            }
                            v218 = (void *)v2 - 16;
                            *(uint64_u *)v218 = 0;
                            v219 = (void *)v2 - 24;
                            *(uint8_t *)v219 = 1;
                            v220 = (void *)v2 - 8;
                            *(uint32_u *)v220 = 0;
                            v221 = (void *)v2 - 56;
                            v222 = (void *)v162 - 56;
                            v221->f0x0_64 = v222->f0x0_64;
                            v223 = (void *)v162 - 40;
                            *(uint32_u *)((void *)v2 - 40) = *(uint32_u *)v223;
                            v224 = (void *)v162 - 32;
                            *(uint32_u *)((void *)v2 - 32) = *(uint32_u *)v224;
                            v225 = (void *)v162 - 24;
                            *(uint8_t *)v219 = *(uint8_t *)v225;
                            v226 = (void *)v162 - 16;
                            *(uint64_u *)v218 = *(uint64_u *)v226;
                            v227 = (void *)v162 - 8;
                            *(uint32_u *)v220 = *(uint32_u *)v227;
                            v222->f0x0_64 = v203;
                            *(uint32_u *)v223 = v204;
                            *(uint32_u *)v224 = v205;
                            *(uint8_t *)v225 = r13;
                            *(uint64_u *)v226 = v206;
                            *(uint32_u *)v227 = v207;
                            v2 = v221;
                            v162 = v222;
                        } else {
                            v228 = v161->f0x0_64;
                            v229 = v161->f0x10_32;
                            v230 = v161->f0x18_32;
                            v231 = v161->f0x20_8;
                            v232 = v161->f0x28_64;
                            v161->f0x28_64 = 0;
                            v161->f0x20_8 = 1;
                            v233 = v161->f0x30_32;
                            v161->f0x30_32 = 0;
                            v161->f0x0_64 = v163->f0x0_64;
                            v234 = (void *)v172 - 40;
                            v161->f0x10_32 = *(uint32_u *)v234;
                            v235 = (void *)v172 - 32;
                            v161->f0x18_32 = *(uint32_u *)v235;
                            v236 = (void *)v172 - 24;
                            v161->f0x20_8 = *(uint8_t *)v236;
                            v237 = (void *)v172 - 16;
                            v161->f0x28_64 = *(uint64_u *)v237;
                            v238 = (void *)v172 - 8;
                            v161->f0x30_32 = *(uint32_u *)v238;
                            v163->f0x0_64 = v228;
                            *(uint32_u *)v234 = v229;
                            *(uint32_u *)v235 = v230;
                            *(uint8_t *)v236 = v231;
                            *(uint64_u *)v237 = v232;
                            *(uint32_u *)v238 = v233;
                            v161 = (void *)v161 + 56;
                        }
                    }
                }
                v239 = local_98;
                a3 = (v239 >> 2) + (v239 >> 1);
                if ((int64_t)((uint64_t)v2 - (uint64_t)a1) >= (int64_t)(*(uint64_u *)local_a0 - (uint64_t)v162)) {
                    sub_142c87230(v162, a2, a3);
                    a2 = v2;
                } else {
                    sub_142c87230(a1, v2, a3);
                    v2 = a2;
                    a1 = v162;
                }
                v1 = (uint64_t)v2 - (uint64_t)a1;
                if ((int64_t)v1 < 1848) goto L_b1;
            } while (a3 != 0);
        }
        v240 = mulhi_u64(v1 >> 3, 0x2492492492492493);
        v241 = v240 >> 1;
        v242 = (void *)a1 + v241 * 56 - 6;
        v243 = v241 + 1;
        do {
            *(uint64_u *)local_90 = *(uint64_u *)(v242 - 50);
            *(ptr_u *)&local_90[8] = (void *)&g_14634c588;
            *(uint32_u *)&local_90[16] = *(uint32_u *)(v242 - 34);
            *(ptr_u *)&local_90[8] = (void *)&g_14634c598;
            *(uint32_u *)&local_90[24] = *(uint32_u *)(v242 - 26);
            v244 = v242 - 18;
            *(uint8_t *)&local_90[32] = *(uint8_t *)v244;
            v245 = v242 - 10;
            *(uint64_u *)&local_90[40] = *(uint64_u *)v245;
            v246 = v242 - 2;
            *(uint32_u *)&local_90[48] = *(uint32_u *)v246;
            *(uint64_u *)v245 = 0;
            *(uint32_u *)v246 = 0;
            *(uint8_t *)v244 = 1;
            sub_142c881b0(a1, v243 - 2, v240, local_90);
            if (*(uint16_u *)&local_90[50] == 0) goto continue_b99;
            v247 = *(uint64_u *)&local_90[40];
            if (v247 != 0) {
                sub_144d9c130(v247);
            }
        continue_b99:
            v243 = v243 - 1;
            v242 = v242 - 56;
        } while (v243 > 1);
        v248 = (uint64_t)a2 - (uint64_t)a1;
        if (v248 < 57) {
            return;
        }
        v249 = (void *)a2 - 6;
        for (;;) {
            v250 = v249 - 50;
            v248 = v248 - 56;
            *(uint64_u *)local_90 = *(uint64_u *)v250;
            *(ptr_u *)&local_90[8] = (void *)&g_14634c588;
            v251 = v249 - 34;
            *(uint32_u *)&local_90[16] = *(uint32_u *)v251;
            *(ptr_u *)&local_90[8] = (void *)&g_14634c598;
            v252 = v249 - 26;
            *(uint32_u *)&local_90[24] = *(uint32_u *)v252;
            v253 = v249 - 18;
            *(uint8_t *)&local_90[32] = *(uint8_t *)v253;
            v254 = v249 - 10;
            *(uint64_u *)&local_90[40] = *(uint64_u *)v254;
            v255 = v249 - 2;
            *(uint32_u *)&local_90[48] = *(uint32_u *)v255;
            *(uint64_u *)v254 = 0;
            *(uint32_u *)v255 = 0;
            *(uint8_t *)v253 = 1;
            *(uint64_u *)v250 = a1->f0x0_64;
            *(uint32_u *)v251 = a1->f0x10_32;
            *(uint32_u *)v252 = a1->f0x18_32;
            *(uint8_t *)v253 = a1->f0x20_8;
            *(uint64_u *)v254 = a1->f0x28_64;
            *(uint32_u *)v255 = a1->f0x30_32;
            a1->f0x28_64 = 0;
            a1->f0x30_32 = 0;
            a1->f0x20_8 = 1;
            sub_142c881b0(a1, 0, (v248 >> 3) * 7905747460161236407, local_90);
            if (*(uint16_u *)&local_90[50] == 0) goto continue_b105;
            v256 = *(uint64_u *)&local_90[40];
            if (v256 != 0) {
                sub_144d9c130(v256);
            }
        continue_b105:
            if (v248 <= 56) {
                return;
            }
            v249 = v249 - 56;
        }
    }
L_b1:
    if (a1 == a2) {
        return;
    }
    if ((void *)&a1->f0x38_64 == a2) {
        return;
    }
    local_a8 = (uint64_t)&a1->f0x32_16;
    v257 = a1;
    v258 = (void *)a1 + 56;
    v259 = 56;
    for (;;) {
        v260 = v257->f0x68_64;
        v261 = v257->f0x58_8;
        v262 = v257->f0x60_64;
        v263 = v257->f0x38_64;
        v264 = v257->f0x48_32;
        v265 = v257->f0x50_32;
        v257->f0x60_64 = 0;
        v257->f0x68_32 = 0;
        v257->f0x58_8 = 1;
        *(uint8_t *)local_a0 = v261;
        local_98 = v262;
        if (v263 >= a1->f0x0_64) {
            v266 = *(uint64_u *)((void *)v258 - 56);
            v267 = v258;
            while (v263 < v266) {
                v267->f0x0_64 = v266;
                v268 = *(uint32_u *)((void *)v267 - 32);
                v267->f0x10_32 = *(uint32_u *)((void *)v267 - 40);
                v267->f0x18_32 = v268;
                v269 = (void *)v267 - 24;
                v267->f0x20_8 = *(uint8_t *)v269;
                if (v267->f0x32_16 == 0) goto continue_b19;
                v270 = v267->f0x28_64;
                if (v270 != 0) {
                    sub_144d9c130(v270);
                }
            continue_b19:
                v271 = (void *)v267 - 16;
                v266 = *(uint64_u *)((void *)v267 - 112);
                v267->f0x28_64 = *(uint64_u *)v271;
                v272 = (void *)v267 - 8;
                v267->f0x30_32 = *(uint32_u *)v272;
                *(uint64_u *)v271 = 0;
                *(uint32_u *)v272 = 0;
                *(uint8_t *)v269 = 1;
                v267 = (void *)v267 - 56;
            }
            v273 = *(uint8_t *)local_a0;
            v267->f0x0_64 = v263;
            v267->f0x10_32 = v264;
            v267->f0x18_32 = v265;
            v267->f0x20_8 = v273;
            if (v267->f0x32_16 != 0) {
                v274 = v267->f0x28_64;
                if (v274 != 0) {
                    sub_144d9c130(v274);
                }
            }
            v267->f0x28_64 = local_98;
            v267->f0x30_16 = v260;
            v275 = (void *)v267 + 50;
        } else {
            v276 = v259;
            do {
                v277 = (void *)a1 + v276;
                *(uint64_u *)v277 = *(uint64_u *)(v277 - 56);
                *(uint32_u *)(v277 + 16) = *(uint32_u *)(v277 - 40);
                *(uint32_u *)(v277 + 24) = *(uint32_u *)(v277 - 32);
                v278 = v277 - 24;
                *(uint8_t *)(v277 + 32) = *(uint8_t *)v278;
                if (*(uint16_u *)(v277 + 50) == 0) goto continue_b9;
                v279 = *(uint64_u *)(v277 + 40);
                if (v279 != 0) {
                    sub_144d9c130(v279);
                }
            continue_b9:
                v280 = v277 - 16;
                *(uint64_u *)(v277 + 40) = *(uint64_u *)v280;
                v281 = v277 - 8;
                *(uint32_u *)(v277 + 48) = *(uint32_u *)v281;
                *(uint64_u *)v280 = 0;
                *(uint32_u *)v281 = 0;
                *(uint8_t *)v278 = 1;
                v276 = v276 - 56;
            } while (v276 != 0);
            v282 = *(uint8_t *)local_a0;
            a1->f0x0_64 = v263;
            a1->f0x10_32 = v264;
            a1->f0x18_32 = v265;
            a1->f0x20_8 = v282;
            if (a1->f0x32_16 != 0) {
                v283 = a1->f0x28_64;
                if (v283 != 0) {
                    sub_144d9c130(v283);
                }
            }
            a1->f0x28_64 = local_98;
            v275 = (void *)local_a8;
            a1->f0x30_16 = v260;
        }
        *(uint16_u *)v275 = (uint16_t)(v260 >> 16);
        if ((void *)&v258->f0x38_64 != a2) {
            v257 = v258;
            v258 = (void *)v258 + 56;
            v259 = v259 + 56;
        } else {
            break;
        }
    }
    return;
}

struct class_14659e650 *sub_142c881a0(void)
{
    return *(ptr_u *)&g_1469d1bd8;
}

void sub_142c881b0(void *a1, int64_t a2, uint64_t a3, struct s_142c881b0_3 *a4)
{
    int64_t v1, v2, v3, v5, v6, v8, v15, v27;
    uint64_t v4, v11, v14, v24, v29, v32, v36;
    void *v7, *v9, *v10, *v12, *v13, *v16, *v17, *v18, *v19, *v20, *v21, *v22, *v23, *v25, *v26, *v28,
        *v30, *v31, *v33, *v34, *v35;
    uint64_t local_48;

    v1 = a3 - 1;
    v2 = v1 >> 1;
    if (v2 <= a2) {
        v3 = a2;
    } else {
        v4 = a2 << 1;
        v5 = v4 + 2;
        v6 = v4 + 1;
        v7 = a1 + a2 * 56;
        v8 = *(uint64_u *)(a1 + v5 * 56) < *(uint64_u *)(a1 + v6 * 56) ? v6 : v5;
        v9 = a1 + v8 * 56;
        *(uint64_u *)v7 = *(uint64_u *)v9;
        *(uint32_u *)(v7 + 16) = *(uint32_u *)(v9 + 16);
        *(uint32_u *)(v7 + 24) = *(uint32_u *)(v9 + 24);
        v10 = v9 + 32;
        *(uint8_t *)(v7 + 32) = *(uint8_t *)v10;
        if (*(uint16_u *)(v7 + 50) != 0) {
            v11 = *(uint64_u *)(v7 + 40);
            if (v11 != 0) {
                local_48 = a3;
                sub_144d9c130(v11);
            }
        }
        v12 = v9 + 40;
        *(uint64_u *)(v7 + 40) = *(uint64_u *)v12;
        v13 = v9 + 48;
        *(uint32_u *)(v7 + 48) = *(uint32_u *)v13;
        *(uint64_u *)v12 = 0;
        *(uint32_u *)v13 = 0;
        *(uint8_t *)v10 = 1;
        if (v8 >= v2) {
            v3 = v8;
        } else {
            do {
                v14 = v8 << 1;
                v15 = v14 + 2;
                v3 = v14 + 1;
                if (*(uint64_u *)(a1 + v15 * 56) >= *(uint64_u *)(a1 + v3 * 56)) {
                    v3 = v15;
                }
                v16 = a1 + v3 * 56;
                v17 = a1 + v8 * 56;
                *(uint64_u *)v17 = *(uint64_u *)v16;
                *(uint32_u *)(v17 + 16) = *(uint32_u *)(v16 + 16);
                *(uint32_u *)(v17 + 24) = *(uint32_u *)(v16 + 24);
                v18 = v16 + 32;
                *(uint8_t *)(v17 + 32) = *(uint8_t *)v18;
                v19 = v16 + 40;
                *(uint64_u *)(v17 + 40) = *(uint64_u *)v19;
                v20 = v16 + 48;
                *(uint32_u *)(v17 + 48) = *(uint32_u *)v20;
                *(uint64_u *)v19 = 0;
                *(uint32_u *)v20 = 0;
                *(uint8_t *)v18 = 1;
                v8 = v3;
            } while (v8 < v2);
        }
    }
    if (((uint8_t)a3 & 1) == 0 && v3 == v2) {
        v21 = a1 + v1 * 56;
        v22 = a1 + v2 * 56;
        *(uint64_u *)v22 = *(uint64_u *)v21;
        *(uint32_u *)(v22 + 16) = *(uint32_u *)(v21 + 16);
        *(uint32_u *)(v22 + 24) = *(uint32_u *)(v21 + 24);
        v23 = v21 + 32;
        *(uint8_t *)(v22 + 32) = *(uint8_t *)v23;
        if (*(uint16_u *)(v22 + 50) != 0) {
            v24 = *(uint64_u *)(v22 + 40);
            if (v24 != 0) {
                sub_144d9c130(v24);
            }
        }
        v25 = v21 + 40;
        *(uint64_u *)(v22 + 40) = *(uint64_u *)v25;
        v26 = v21 + 48;
        *(uint32_u *)(v22 + 48) = *(uint32_u *)v26;
        *(uint64_u *)v25 = 0;
        *(uint32_u *)v26 = 0;
        *(uint8_t *)v23 = 1;
        v3 = v1;
    }
    while (v3 > a2) {
        v27 = (v3 - 1) >> 1;
        v28 = a1 + v27 * 56;
        v29 = *(uint64_u *)v28;
        if (v29 >= a4->f0x0_64) break;
        v30 = a1 + v3 * 56;
        *(uint64_u *)v30 = v29;
        *(uint32_u *)(v30 + 16) = *(uint32_u *)(v28 + 16);
        *(uint32_u *)(v30 + 24) = *(uint32_u *)(v28 + 24);
        v31 = v28 + 32;
        *(uint8_t *)(v30 + 32) = *(uint8_t *)v31;
        if (*(uint16_u *)(v30 + 50) == 0) goto continue_b20;
        v32 = *(uint64_u *)(v30 + 40);
        if (v32 != 0) {
            sub_144d9c130(v32);
        }
    continue_b20:
        v33 = v28 + 40;
        *(uint64_u *)(v30 + 40) = *(uint64_u *)v33;
        v34 = v28 + 48;
        *(uint32_u *)(v30 + 48) = *(uint32_u *)v34;
        *(uint64_u *)v33 = 0;
        *(uint32_u *)v34 = 0;
        *(uint8_t *)v31 = 1;
        v3 = v27;
    }
    v35 = a1 + v3 * 56;
    *(uint64_u *)v35 = a4->f0x0_64;
    *(uint32_u *)(v35 + 16) = a4->f0x10_32;
    *(uint32_u *)(v35 + 24) = a4->f0x18_32;
    *(uint8_t *)(v35 + 32) = a4->f0x20_8;
    if (*(uint16_u *)(v35 + 50) != 0) {
        v36 = *(uint64_u *)(v35 + 40);
        if (v36 != 0) {
            sub_144d9c130(v36);
        }
    }
    *(uint64_u *)(v35 + 40) = a4->f0x28_64;
    *(uint32_u *)(v35 + 48) = a4->f0x30_32;
    a4->f0x28_64 = 0;
    a4->f0x30_32 = 0;
    a4->f0x20_8 = 1;
    return;
}
