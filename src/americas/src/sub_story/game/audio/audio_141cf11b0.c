#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141cf11b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_141cf11b0(void *a1, void *a2, uint64_t a3)
{
    uint64_t v1, v2, v5, v6, v32, v33, v44, v62, v72, v87, v208, v209, v219, v223, v244, v249, v257, v267,
        v270;
    void *v3, *v4, *v7, *v9, *v11, *v12, *v14, *v18, *v20, *v21, *v23, *v26, *v28, *v30, *v34, *v37, *v39,
        *v40, *v42, *v46, *v48, *v49, *v51, *v54, *v56, *v57, *v59, *v63, *v65, *v67, *v68, *v70, *v74,
        *v76, *v77, *v79, *v83, *v85, *v88, *v89, *v91, *v93, *v95, *v96, *v98, *v101, *v103, *v104, *v106,
        *v110, *v112, *v116, *v118, *v119, *v121, *v124, *v126, *v127, *v129, *v133, *v135, *v137, *v138,
        *v139, *v140, *v143, *v144, *v146, *v148, *v150, *v152, *v155, *v156, *v157, *v159, *v161, *v163,
        *v167, *v169, *v170, *v172, *v174, *v176, *v177, *v179, *v182, *v184, *v185, *v186, *v188, *v190,
        *v192, *v194, *v195, *v196, *v198, *v201, *v203, *v204, *v206, *v211, *v212, *v213, *v214, *v217,
        *v225, *v226, *v230, *v232, *v234, *v236, *v238, *v240, *v241, *v251, *v252, *v254, *v255, *v259,
        *v261, *v263, *v265, *v266, *v271, *v272, *v275;
    uint32_t v8, v16, v17, v25, v35, v36, v45, v53, v61, v64, v73, v81, v90, v92, v100, v108, v114, v115,
        v123, v131, v141, v142, v147, v153, v154, v160, v165, v166, v181, v191, v200, v218, v231, v237,
        v260, v268, v273;
    v256_t v10, v13, v15, v19, v22, v24, v27, v29, v31, v38, v41, v43, v47, v50, v52, v55, v58, v60, v66,
        v69, v71, v75, v78, v80, v82, v84, v86, v94, v97, v99, v102, v105, v107, v109, v111, v113, v117,
        v120, v122, v125, v128, v130, v132, v134, v136, v145, v149, v151, v158, v162, v164, v168, v171,
        v173, v175, v178, v180, v183, v187, v189, v193, v197, v199, v202, v205, v207, v220, v227, v228,
        v233, v235, v239, v243, v253, v256, v262, v264, v269, v274;
    int64_t v210, v215, v216, v221, v222, v224, v229, v242, v245, v246, v247, v248, v250, v258;
    uint64_t local_a0;
    uint8_t local_98[44];
    uint64_t local_68;
    uint64_t local_60;
    uint8_t local_58[8];
    uint64_t local_50;
    uint64_t local_48;

    v1 = (uint64_t)a2 - (uint64_t)a1;
    if ((int64_t)v1 >= 1584) {
        v2 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
        if (__builtin_expect(!!((int64_t)a3 >= 1), 1)) {
            v3 = a2;
            do {
                v4 = a2 - 48;
                v5 = (uint64_t)v4 - (uint64_t)a1;
                v6 = ((((int64_t)((uint64_t)a2 - (uint64_t)a1) >> 4) * -6148914691236517205) >> 1) * 48;
                v7 = a1 + v6;
                if (__builtin_expect(!!((int64_t)v5 < 1921), 1)) {
                    v8 = *(uint32_u *)v7;
                    if (v8 < *(uint32_u *)a1) {
                        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                            local_48 = (uint64_t)v4;
                            sub_1455db994();
                        }
                        v9 = v7 + 4;
                        v10 = *(v256_u *)v9;
                        v11 = v7 + 16;
                        *(v256_u *)&local_98[12] = *(v256_u *)v11;
                        *(v256_u *)local_98 = v10;
                        *(uint32_u *)v7 = *(uint32_u *)a1;
                        v12 = a1 + 4;
                        v13 = *(v256_u *)v12;
                        v14 = a1 + 16;
                        *(v256_u *)v11 = *(v256_u *)v14;
                        *(v256_u *)v9 = v13;
                        *(uint32_u *)a1 = v8;
                        v15 = *(v256_u *)local_98;
                        *(v256_u *)v14 = *(v256_u *)&local_98[12];
                        *(v256_u *)v12 = v15;
                        v16 = *(uint32_u *)v7;
                    } else {
                        v16 = v8;
                    }
                    v17 = *(uint32_u *)v4;
                    if (v17 < v16) {
                        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                            sub_1455db994();
                        }
                        v18 = a2 - 44;
                        v19 = *(v256_u *)v18;
                        v20 = a2 - 32;
                        *(v256_u *)&local_98[12] = *(v256_u *)v20;
                        *(v256_u *)local_98 = v19;
                        *(uint32_u *)v4 = *(uint32_u *)v7;
                        v21 = v7 + 4;
                        v22 = *(v256_u *)v21;
                        v23 = v7 + 16;
                        *(v256_u *)v20 = *(v256_u *)v23;
                        *(uint32_u *)v7 = v17;
                        *(v256_u *)v18 = v22;
                        *(v256_u *)v21 = *(v256_u *)local_98;
                        v24 = *(v256_u *)&local_98[12];
                        *(v256_u *)v23 = v24;
                        v25 = *(uint32_u *)v7;
                        if (v25 >= *(uint32_u *)a1) {
                            v26 = v7;
                        } else {
                            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                sub_1455db994();
                            }
                            *(v256_u *)&local_98[12] = *(v256_u *)v23;
                            v27 = *(v256_u *)v21;
                            *(v256_u *)local_98 = v27;
                            *(uint32_u *)v7 = *(uint32_u *)a1;
                            v28 = a1 + 4;
                            v29 = *(v256_u *)v28;
                            v30 = a1 + 16;
                            *(v256_u *)v23 = *(v256_u *)v30;
                            *(v256_u *)v21 = v29;
                            *(uint32_u *)a1 = v25;
                            v31 = *(v256_u *)&local_98[12];
                            *(v256_u *)v28 = *(v256_u *)local_98;
                            *(v256_u *)v30 = v31;
                            v26 = v7;
                        }
                    } else {
                        v26 = v7;
                    }
                } else {
                    local_48 = (uint64_t)v4;
                    v32 = ((v5 >> 4) * 0xaaaaaaaaaaaaaaab + 1) >> 3;
                    v33 = v32 * 48;
                    v34 = a1 + v33;
                    v35 = *(uint32_u *)v34;
                    *(ptr_u *)local_58 = v34;
                    if (v35 >= *(uint32_u *)a1) {
                        v36 = v35;
                    } else {
                        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                            local_68 = a3;
                            local_a0 = (uint64_t)v3;
                            local_60 = v6;
                            sub_1455db994();
                            v34 = *(ptr_u *)local_58;
                        }
                        v37 = v34 + 4;
                        v38 = *(v256_u *)v37;
                        v39 = v34 + 16;
                        *(v256_u *)&local_98[12] = *(v256_u *)v39;
                        *(v256_u *)local_98 = v38;
                        *(uint32_u *)v34 = *(uint32_u *)a1;
                        v40 = a1 + 4;
                        v41 = *(v256_u *)v40;
                        v42 = a1 + 16;
                        *(v256_u *)v39 = *(v256_u *)v42;
                        *(v256_u *)v37 = v41;
                        *(uint32_u *)a1 = v35;
                        v43 = *(v256_u *)local_98;
                        *(v256_u *)v42 = *(v256_u *)&local_98[12];
                        *(v256_u *)v40 = v43;
                        v36 = *(uint32_u *)v34;
                    }
                    v44 = v32 * 96 + (uint64_t)a1;
                    v45 = *(uint32_u *)v44;
                    if (v45 < v36) {
                        if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
                            local_68 = a3;
                            local_a0 = (uint64_t)v3;
                            local_60 = v6;
                            sub_1455db994();
                            v34 = *(ptr_u *)local_58;
                        }
                        v46 = (void *)(v44 + 4);
                        v47 = *(v256_u *)v46;
                        v48 = (void *)(v44 + 16);
                        *(v256_u *)&local_98[12] = *(v256_u *)v48;
                        *(v256_u *)local_98 = v47;
                        *(uint32_u *)v44 = *(uint32_u *)v34;
                        v49 = v34 + 4;
                        v50 = *(v256_u *)v49;
                        v51 = v34 + 16;
                        *(v256_u *)v48 = *(v256_u *)v51;
                        *(v256_u *)v46 = v50;
                        *(uint32_u *)v34 = v45;
                        *(v256_u *)v49 = *(v256_u *)local_98;
                        v52 = *(v256_u *)&local_98[12];
                        *(v256_u *)v51 = v52;
                        v53 = *(uint32_u *)v34;
                        if (v53 < *(uint32_u *)a1) {
                            if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
                                local_a0 = (uint64_t)v3;
                                local_60 = v6;
                                sub_1455db994();
                                v34 = *(ptr_u *)local_58;
                            }
                            v54 = v34 + 4;
                            v55 = *(v256_u *)v54;
                            v56 = v34 + 16;
                            *(v256_u *)&local_98[12] = *(v256_u *)v56;
                            *(v256_u *)local_98 = v55;
                            *(uint32_u *)v34 = *(uint32_u *)a1;
                            v57 = a1 + 4;
                            v58 = *(v256_u *)v57;
                            v59 = a1 + 16;
                            *(v256_u *)v56 = *(v256_u *)v59;
                            *(v256_u *)v54 = v58;
                            *(uint32_u *)a1 = v53;
                            v60 = *(v256_u *)&local_98[12];
                            *(v256_u *)v57 = *(v256_u *)local_98;
                            *(v256_u *)v59 = v60;
                        }
                    }
                    v61 = *(uint32_u *)v7;
                    v62 = ((-v32 << 1) - v32) << 4;
                    v63 = v7 + v62;
                    if (__builtin_expect(!!(v61 >= *(uint32_u *)v63), 1)) {
                        v64 = v61;
                    } else {
                        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                            local_50 = (uint64_t)a1;
                            local_68 = a3;
                            local_a0 = (uint64_t)v3;
                            local_60 = v6;
                            sub_1455db994();
                        }
                        v65 = v7 + 4;
                        v66 = *(v256_u *)v65;
                        v67 = v7 + 16;
                        *(v256_u *)&local_98[12] = *(v256_u *)v67;
                        *(v256_u *)local_98 = v66;
                        *(uint32_u *)v7 = *(uint32_u *)v63;
                        v68 = v63 + 4;
                        v69 = *(v256_u *)v68;
                        v70 = v63 + 16;
                        *(v256_u *)v67 = *(v256_u *)v70;
                        *(v256_u *)v65 = v69;
                        *(uint32_u *)v63 = v61;
                        v71 = *(v256_u *)local_98;
                        *(v256_u *)v70 = *(v256_u *)&local_98[12];
                        *(v256_u *)v68 = v71;
                        v64 = *(uint32_u *)v7;
                    }
                    v72 = v33 + (uint64_t)v7;
                    v73 = *(uint32_u *)v72;
                    if (v73 < v64) {
                        if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
                            local_50 = (uint64_t)a1;
                            local_68 = a3;
                            local_a0 = (uint64_t)v3;
                            local_60 = v6;
                            sub_1455db994();
                        }
                        v74 = (void *)(v72 + 4);
                        v75 = *(v256_u *)v74;
                        v76 = (void *)(v72 + 16);
                        *(v256_u *)&local_98[12] = *(v256_u *)v76;
                        *(v256_u *)local_98 = v75;
                        *(uint32_u *)v72 = *(uint32_u *)v7;
                        v77 = v7 + 4;
                        v78 = *(v256_u *)v77;
                        v79 = v7 + 16;
                        *(v256_u *)v76 = *(v256_u *)v79;
                        *(v256_u *)v74 = v78;
                        *(uint32_u *)v7 = v73;
                        v80 = *(v256_u *)&local_98[12];
                        *(v256_u *)v77 = *(v256_u *)local_98;
                        *(v256_u *)v79 = v80;
                        v81 = *(uint32_u *)v7;
                        if (v81 < *(uint32_u *)v63) {
                            if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
                                local_68 = a3;
                                local_a0 = (uint64_t)v3;
                                local_60 = v6;
                                sub_1455db994();
                            }
                            v82 = *(v256_u *)v77;
                            *(v256_u *)&local_98[12] = *(v256_u *)v79;
                            *(v256_u *)local_98 = v82;
                            *(uint32_u *)v7 = *(uint32_u *)v63;
                            v83 = v63 + 4;
                            v84 = *(v256_u *)v83;
                            v85 = v63 + 16;
                            *(v256_u *)v79 = *(v256_u *)v85;
                            *(v256_u *)v77 = v84;
                            *(uint32_u *)v63 = v81;
                            v86 = *(v256_u *)&local_98[12];
                            *(v256_u *)v83 = *(v256_u *)local_98;
                            *(v256_u *)v85 = v86;
                        }
                    }
                    v87 = v32 << 1;
                    v88 = *(ptr_u *)local_58;
                    v89 = v4 + v62;
                    v90 = *(uint32_u *)v89;
                    v91 = v4 + (((-v87 << 1) - v87) << 4);
                    if (__builtin_expect(!!(v90 >= *(uint32_u *)v91), 1)) {
                        v92 = v90;
                    } else {
                        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                            local_a0 = (uint64_t)v3;
                            local_60 = v6;
                            sub_1455db994();
                            v88 = *(ptr_u *)local_58;
                        }
                        v93 = v89 + 4;
                        v94 = *(v256_u *)v93;
                        v95 = v89 + 16;
                        *(v256_u *)&local_98[12] = *(v256_u *)v95;
                        *(v256_u *)local_98 = v94;
                        *(uint32_u *)v89 = *(uint32_u *)v91;
                        v96 = v91 + 4;
                        v97 = *(v256_u *)v96;
                        v98 = v91 + 16;
                        *(v256_u *)v95 = *(v256_u *)v98;
                        *(v256_u *)v93 = v97;
                        *(uint32_u *)v91 = v90;
                        v99 = *(v256_u *)local_98;
                        *(v256_u *)v98 = *(v256_u *)&local_98[12];
                        *(v256_u *)v96 = v99;
                        v92 = *(uint32_u *)v89;
                    }
                    v100 = *(uint32_u *)v4;
                    if (__builtin_expect(!!(v100 < v92), 0)) {
                        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                            local_a0 = (uint64_t)v3;
                            local_60 = v6;
                            sub_1455db994();
                            v88 = *(ptr_u *)local_58;
                        }
                        v101 = a2 - 44;
                        v102 = *(v256_u *)v101;
                        v103 = a2 - 32;
                        *(v256_u *)&local_98[12] = *(v256_u *)v103;
                        *(v256_u *)local_98 = v102;
                        *(uint32_u *)v4 = *(uint32_u *)v89;
                        v104 = v89 + 4;
                        v105 = *(v256_u *)v104;
                        v106 = v89 + 16;
                        *(v256_u *)v103 = *(v256_u *)v106;
                        *(uint32_u *)v89 = v100;
                        *(v256_u *)v101 = v105;
                        v107 = *(v256_u *)&local_98[12];
                        *(v256_u *)v104 = *(v256_u *)local_98;
                        *(v256_u *)v106 = v107;
                        v108 = *(uint32_u *)v89;
                        if (v108 < *(uint32_u *)v91) {
                            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                local_a0 = (uint64_t)v3;
                                local_60 = v6;
                                sub_1455db994();
                                v88 = *(ptr_u *)local_58;
                            }
                            v109 = *(v256_u *)v104;
                            *(v256_u *)local_98 = v109;
                            *(v256_u *)&local_98[12] = *(v256_u *)v106;
                            *(uint32_u *)v89 = *(uint32_u *)v91;
                            v110 = v91 + 4;
                            v111 = *(v256_u *)v110;
                            v112 = v91 + 16;
                            *(v256_u *)v106 = *(v256_u *)v112;
                            *(v256_u *)v104 = v111;
                            *(uint32_u *)v91 = v108;
                            v113 = *(v256_u *)&local_98[12];
                            *(v256_u *)v110 = *(v256_u *)local_98;
                            *(v256_u *)v112 = v113;
                        }
                    }
                    v114 = *(uint32_u *)v7;
                    if (v114 >= *(uint32_u *)v88) {
                        v115 = v114;
                    } else {
                        if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
                            local_a0 = (uint64_t)v3;
                            sub_1455db994();
                            v88 = *(ptr_u *)local_58;
                        }
                        v116 = v7 + 4;
                        v117 = *(v256_u *)v116;
                        v118 = v7 + 16;
                        *(v256_u *)&local_98[12] = *(v256_u *)v118;
                        *(v256_u *)local_98 = v117;
                        *(uint32_u *)v7 = *(uint32_u *)v88;
                        v119 = v88 + 4;
                        v120 = *(v256_u *)v119;
                        v121 = v88 + 16;
                        *(v256_u *)v118 = *(v256_u *)v121;
                        *(v256_u *)v116 = v120;
                        *(uint32_u *)v88 = v114;
                        v122 = *(v256_u *)local_98;
                        *(v256_u *)v121 = *(v256_u *)&local_98[12];
                        *(v256_u *)v119 = v122;
                        v115 = *(uint32_u *)v7;
                    }
                    v123 = *(uint32_u *)v89;
                    if (__builtin_expect(!!(v123 >= v115), 1)) {
                        v26 = v7;
                    } else {
                        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                            local_a0 = (uint64_t)v3;
                            sub_1455db994();
                            v88 = *(ptr_u *)local_58;
                        }
                        v124 = v89 + 4;
                        v125 = *(v256_u *)v124;
                        v126 = v89 + 16;
                        *(v256_u *)&local_98[12] = *(v256_u *)v126;
                        *(v256_u *)local_98 = v125;
                        *(uint32_u *)v89 = *(uint32_u *)v7;
                        v127 = v7 + 4;
                        v128 = *(v256_u *)v127;
                        v129 = v7 + 16;
                        *(v256_u *)v126 = *(v256_u *)v129;
                        *(v256_u *)v124 = v128;
                        *(uint32_u *)v7 = v123;
                        v130 = *(v256_u *)&local_98[12];
                        *(v256_u *)v127 = *(v256_u *)local_98;
                        *(v256_u *)v129 = v130;
                        v131 = *(uint32_u *)v7;
                        if (v131 < *(uint32_u *)v88) {
                            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                sub_1455db994();
                                v88 = *(ptr_u *)local_58;
                            }
                            v132 = *(v256_u *)v127;
                            *(v256_u *)&local_98[12] = *(v256_u *)v129;
                            *(v256_u *)local_98 = v132;
                            *(uint32_u *)v7 = *(uint32_u *)v88;
                            v133 = v88 + 4;
                            v134 = *(v256_u *)v133;
                            v135 = v88 + 16;
                            *(v256_u *)v129 = *(v256_u *)v135;
                            *(v256_u *)v127 = v134;
                            *(uint32_u *)v88 = v131;
                            v136 = *(v256_u *)&local_98[12];
                            *(v256_u *)v133 = *(v256_u *)local_98;
                            *(v256_u *)v135 = v136;
                            v26 = v7;
                        } else {
                            v26 = v7;
                        }
                    }
                }
                while ((uint64_t)v26 > (uint64_t)a1) {
                    v137 = v26 - 48;
                    if (*(uint32_u *)v26 != *(uint32_u *)v137) break;
                    v26 = v137;
                }
                v138 = v7 + 48;
                while ((uint64_t)v138 < (uint64_t)a2) {
                    if (*(uint32_u *)v26 != *(uint32_u *)v138) break;
                    v138 = v138 + 48;
                }
                v139 = v138;
                v140 = v26;
                for (;;) {
                    if ((uint64_t)v138 < (uint64_t)a2) {
                        v141 = *(uint32_u *)v26;
                        v142 = *(uint32_u *)v138;
                        if (v141 >= v142) {
                            if (v141 > v142) goto L_141cf16ed;
                            local_a0 = (uint64_t)v3;
                            if (v138 != v139) {
                                v143 = (void *)*(uint64_t __seg_gs *)0x58;
                                *(uint32_u *)local_58 = *(uint32_u *)v139;
                                if (*(uint8_t *)(*(uint64_u *)(v143 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                    sub_1455db994();
                                }
                                if (*(uint64_u *)v2 == 0) {
                                    *(v256_u *)&local_98[12] = v256(0, 0, 0, 0);
                                    *(v256_u *)local_98 = v256(0, 0, 0, 0);
                                }
                                v144 = v139 + 4;
                                v145 = *(v256_u *)v144;
                                v146 = v139 + 16;
                                *(v256_u *)&local_98[12] = *(v256_u *)v146;
                                *(v256_u *)local_98 = v145;
                                *(uint32_u *)v139 = *(uint32_u *)v138;
                                v147 = *(uint32_u *)local_58;
                                v148 = v138 + 4;
                                v149 = *(v256_u *)v148;
                                v150 = v138 + 16;
                                *(v256_u *)v146 = *(v256_u *)v150;
                                *(v256_u *)v144 = v149;
                                *(uint32_u *)v138 = v147;
                                v151 = *(v256_u *)local_98;
                                *(v256_u *)v150 = *(v256_u *)&local_98[12];
                                *(v256_u *)v148 = v151;
                            }
                            v139 = v139 + 48;
                        }
                        v138 = v138 + 48;
                        continue;
                    }
                L_141cf16ed:
                    if ((uint64_t)v140 <= (uint64_t)a1) {
                        v152 = v140;
                    } else {
                        do {
                            v152 = v140 - 48;
                            v153 = *(uint32_u *)v152;
                            v154 = *(uint32_u *)v26;
                            if (v153 >= v154) {
                                if (v153 > v154) {
                                    v152 = v140;
                                    goto L_b47;
                                }
                                v155 = v26 - 48;
                                local_a0 = (uint64_t)v3;
                                local_68 = a3;
                                if (v140 != v26) {
                                    v156 = (void *)*(uint64_t __seg_gs *)0x58;
                                    *(uint32_u *)local_58 = *(uint32_u *)v155;
                                    if (*(uint8_t *)(*(uint64_u *)(v156 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                        sub_1455db994();
                                    }
                                    if (*(uint64_u *)v2 == 0) {
                                        *(v256_u *)&local_98[12] = v256(0, 0, 0, 0);
                                        *(v256_u *)local_98 = v256(0, 0, 0, 0);
                                    }
                                    v157 = v26 - 44;
                                    v158 = *(v256_u *)v157;
                                    v159 = v26 - 32;
                                    *(v256_u *)&local_98[12] = *(v256_u *)v159;
                                    *(v256_u *)local_98 = v158;
                                    *(uint32_u *)v155 = *(uint32_u *)v152;
                                    v160 = *(uint32_u *)local_58;
                                    v161 = v140 - 44;
                                    v162 = *(v256_u *)v161;
                                    v163 = v140 - 32;
                                    *(v256_u *)v159 = *(v256_u *)v163;
                                    *(v256_u *)v157 = v162;
                                    *(uint32_u *)v152 = v160;
                                    v164 = *(v256_u *)local_98;
                                    *(v256_u *)v163 = *(v256_u *)&local_98[12];
                                    *(v256_u *)v161 = v164;
                                }
                                v26 = v155;
                            }
                            v140 = v152;
                        } while ((uint64_t)v140 > (uint64_t)a1);
                    }
                L_b47:
                    if (v138 == a2 && v152 == a1) break;
                    if (__builtin_expect(!!(v152 == a1), 1)) {
                        v165 = *(uint32_u *)v26;
                        if (v139 == v138) {
                            v166 = v165;
                        } else {
                            if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
                                local_a0 = (uint64_t)v3;
                                sub_1455db994();
                            }
                            if (*(uint64_u *)v2 == 0) {
                                *(v256_u *)&local_98[12] = v256(0, 0, 0, 0);
                                *(v256_u *)local_98 = v256(0, 0, 0, 0);
                            }
                            v167 = v26 + 4;
                            v168 = *(v256_u *)v167;
                            v169 = v26 + 16;
                            *(v256_u *)&local_98[12] = *(v256_u *)v169;
                            *(v256_u *)local_98 = v168;
                            *(uint32_u *)v26 = *(uint32_u *)v139;
                            v170 = v139 + 4;
                            v171 = *(v256_u *)v170;
                            v172 = v139 + 16;
                            *(v256_u *)v169 = *(v256_u *)v172;
                            *(v256_u *)v167 = v171;
                            *(uint32_u *)v139 = v165;
                            v173 = *(v256_u *)local_98;
                            *(v256_u *)v172 = *(v256_u *)&local_98[12];
                            *(v256_u *)v170 = v173;
                            v166 = *(uint32_u *)v26;
                        }
                        if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
                            local_a0 = (uint64_t)v3;
                            sub_1455db994();
                        }
                        if (*(uint64_u *)v2 == 0) {
                            *(v256_u *)&local_98[12] = v256(0, 0, 0, 0);
                            *(v256_u *)local_98 = v256(0, 0, 0, 0);
                        }
                        v174 = v26 + 4;
                        v175 = *(v256_u *)v174;
                        v176 = v26 + 16;
                        *(v256_u *)&local_98[12] = *(v256_u *)v176;
                        *(v256_u *)local_98 = v175;
                        *(uint32_u *)v26 = *(uint32_u *)v138;
                        v177 = v138 + 4;
                        v178 = *(v256_u *)v177;
                        v179 = v138 + 16;
                        *(v256_u *)v176 = *(v256_u *)v179;
                        *(v256_u *)v174 = v178;
                        *(uint32_u *)v138 = v166;
                        v180 = *(v256_u *)local_98;
                        *(v256_u *)v179 = *(v256_u *)&local_98[12];
                        *(v256_u *)v177 = v180;
                        v138 = v138 + 48;
                        v26 = v26 + 48;
                        v139 = v139 + 48;
                        v140 = a1;
                    } else {
                        v140 = v152 - 48;
                        if (v138 == a2) {
                            if (v152 != v26) {
                                v181 = *(uint32_u *)v140;
                                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                    local_50 = (uint64_t)a1;
                                    local_68 = a3;
                                    local_a0 = (uint64_t)v3;
                                    sub_1455db994();
                                }
                                if (*(uint64_u *)v2 == 0) {
                                    *(v256_u *)&local_98[12] = v256(0, 0, 0, 0);
                                    *(v256_u *)local_98 = v256(0, 0, 0, 0);
                                }
                                v182 = v152 - 44;
                                v183 = *(v256_u *)v182;
                                v184 = v152 - 32;
                                *(v256_u *)&local_98[12] = *(v256_u *)v184;
                                *(v256_u *)local_98 = v183;
                                v185 = v26 - 48;
                                *(uint32_u *)v140 = *(uint32_u *)v185;
                                v186 = v26 - 44;
                                v187 = *(v256_u *)v186;
                                v188 = v26 - 32;
                                *(v256_u *)v184 = *(v256_u *)v188;
                                *(v256_u *)v182 = v187;
                                *(uint32_u *)v185 = v181;
                                v189 = *(v256_u *)local_98;
                                *(v256_u *)v188 = *(v256_u *)&local_98[12];
                                *(v256_u *)v186 = v189;
                            }
                            v190 = v26 - 48;
                            v191 = *(uint32_u *)v190;
                            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                local_50 = (uint64_t)a1;
                                local_68 = a3;
                                local_a0 = (uint64_t)v3;
                                sub_1455db994();
                            }
                            if (*(uint64_u *)v2 == 0) {
                                *(v256_u *)&local_98[12] = v256(0, 0, 0, 0);
                                *(v256_u *)local_98 = v256(0, 0, 0, 0);
                            }
                            v192 = v26 - 44;
                            v193 = *(v256_u *)v192;
                            v194 = v26 - 32;
                            *(v256_u *)&local_98[12] = *(v256_u *)v194;
                            *(v256_u *)local_98 = v193;
                            v195 = v139 - 48;
                            *(uint32_u *)v190 = *(uint32_u *)v195;
                            v196 = v139 - 44;
                            v197 = *(v256_u *)v196;
                            v198 = v139 - 32;
                            *(v256_u *)v194 = *(v256_u *)v198;
                            *(v256_u *)v192 = v197;
                            *(uint32_u *)v195 = v191;
                            v199 = *(v256_u *)local_98;
                            *(v256_u *)v198 = *(v256_u *)&local_98[12];
                            *(v256_u *)v196 = v199;
                            v26 = v190;
                            v139 = v195;
                        } else {
                            v200 = *(uint32_u *)v138;
                            if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 1)) {
                                local_50 = (uint64_t)a1;
                                local_68 = a3;
                                local_a0 = (uint64_t)v3;
                                sub_1455db994();
                            }
                            if (*(uint64_u *)v2 == 0) {
                                *(v256_u *)&local_98[12] = v256(0, 0, 0, 0);
                                *(v256_u *)local_98 = v256(0, 0, 0, 0);
                            }
                            v201 = v138 + 4;
                            v202 = *(v256_u *)v201;
                            v203 = v138 + 16;
                            *(v256_u *)&local_98[12] = *(v256_u *)v203;
                            *(v256_u *)local_98 = v202;
                            *(uint32_u *)v138 = *(uint32_u *)v140;
                            v204 = v152 - 44;
                            v205 = *(v256_u *)v204;
                            v206 = v152 - 32;
                            *(v256_u *)v203 = *(v256_u *)v206;
                            *(v256_u *)v201 = v205;
                            *(uint32_u *)v140 = v200;
                            v207 = *(v256_u *)local_98;
                            *(v256_u *)v206 = *(v256_u *)&local_98[12];
                            *(v256_u *)v204 = v207;
                            v138 = v138 + 48;
                        }
                    }
                }
                a3 = (a3 >> 2) + (a3 >> 1);
                if ((int64_t)((uint64_t)v26 - (uint64_t)a1) >= (int64_t)((uint64_t)v3 - (uint64_t)v139)) {
                    sub_141cf11b0(v139, a2, a3);
                    v3 = v26;
                    a2 = v26;
                } else {
                    sub_141cf11b0(a1, v26, a3);
                    v3 = a2;
                    a1 = v139;
                }
                v1 = (uint64_t)v3 - (uint64_t)a1;
                if ((int64_t)v1 < 1584) goto L_b89;
            } while (a3 != 0);
        }
        local_60 = (uint64_t)a2;
        v208 = (v1 >> 4) * 0xaaaaaaaaaaaaaaab;
        v209 = v208 - 1;
        *(uint64_u *)local_58 = v209;
        v210 = v209 >> 1;
        v211 = a1 + v209 * 48;
        v212 = v211 + 4;
        local_a0 = (uint64_t)v212;
        v213 = a1 + ((v210 + (v209 & 0xfffffffffffffffe)) << 4);
        v214 = v213 + 4;
        local_68 = (uint64_t)v213;
        v215 = v208 >> 1;
        for (;;) {
            v216 = v215 - 1;
            v217 = a1 + v216 * 48;
            v218 = *(uint32_u *)v217;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v219 = *(uint64_u *)v2;
            if (v219 == 0) {
                *(v256_u *)&local_98[12] = v256(0, 0, 0, 0);
                *(v256_u *)local_98 = v256(0, 0, 0, 0);
            }
            v220 = *(v256_u *)(v217 + 4);
            *(v256_u *)&local_98[12] = *(v256_u *)(v217 + 16);
            *(v256_u *)local_98 = v220;
            if (v215 > v210) {
                v221 = v216;
            } else {
                v222 = v216;
                do {
                    v223 = v222 << 1;
                    v224 = v223 + 2;
                    v221 = v223 + 1;
                    if (*(uint32_u *)(a1 + v224 * 48) >= *(uint32_u *)(a1 + v221 * 48)) {
                        v221 = v224;
                    }
                    v225 = a1 + v221 * 48;
                    v226 = a1 + v222 * 48;
                    *(uint32_u *)v226 = *(uint32_u *)v225;
                    v227 = *(v256_u *)(v225 + 16);
                    *(v256_u *)(v226 + 4) = *(v256_u *)(v225 + 4);
                    *(v256_u *)(v226 + 16) = v227;
                    v222 = v221;
                } while (v222 < v210);
            }
            if (((uint8_t)v208 & 1) == 0 && v221 == v210) {
                *(uint32_u *)v213 = *(uint32_u *)v211;
                v228 = *(v256_u *)v212;
                *(v256_u *)(v213 + 16) = *(v256_u *)(v211 + 16);
                *(v256_u *)v214 = v228;
                v221 = *(uint64_u *)local_58;
            }
            if (__builtin_expect(!!(v221 >= v215), 0)) {
                for (;;) {
                    v229 = (v221 - 1) >> 1;
                    v230 = a1 + v229 * 48;
                    v231 = *(uint32_u *)v230;
                    if (v231 >= v218) break;
                    v232 = a1 + v221 * 48;
                    *(uint32_u *)v232 = v231;
                    v233 = *(v256_u *)(v230 + 16);
                    *(v256_u *)(v232 + 4) = *(v256_u *)(v230 + 4);
                    *(v256_u *)(v232 + 16) = v233;
                    if (v229 < v215) {
                        v221 = v229;
                        goto continue_b143;
                    }
                    v221 = v229;
                }
            }
        continue_b143:
            v234 = a1 + v221 * 48;
            *(uint32_u *)v234 = v218;
            v235 = *(v256_u *)&local_98[12];
            *(v256_u *)(v234 + 4) = *(v256_u *)local_98;
            *(v256_u *)(v234 + 16) = v235;
            if (v215 > 1) {
                v215 = v216;
            } else {
                break;
            }
        }
        if (__builtin_expect(!!((int64_t)((uint64_t)a2 - (uint64_t)a1) < 49), 0)) {
            return;
        }
        *(ptr_u *)local_58 = a1 + 4;
        do {
            v236 = a2 - 48;
            v237 = *(uint32_u *)v236;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                v219 = *(uint64_u *)v2;
            }
            if (v219 == 0) {
                *(v256_u *)&local_98[12] = v256(0, 0, 0, 0);
                *(v256_u *)local_98 = v256(0, 0, 0, 0);
            }
            v238 = a2 - 44;
            v239 = *(v256_u *)v238;
            v240 = a2 - 32;
            v241 = *(ptr_u *)local_58;
            *(v256_u *)&local_98[12] = *(v256_u *)v240;
            *(v256_u *)local_98 = v239;
            *(uint32_u *)v236 = *(uint32_u *)a1;
            v242 = (uint64_t)v236 - (uint64_t)a1;
            v243 = *(v256_u *)v241;
            v244 = (v242 >> 4) * -6148914691236517205;
            v245 = v244 - 1;
            v246 = v245 >> 1;
            *(v256_u *)v240 = *(v256_u *)(v241 + 12);
            *(v256_u *)v238 = v243;
            if (v246 < 1) {
                v247 = 0;
            } else {
                v248 = 0;
                do {
                    v249 = v248 << 1;
                    v250 = v249 + 2;
                    v247 = v249 + 1;
                    if (*(uint32_u *)(a1 + v250 * 48) >= *(uint32_u *)(a1 + v247 * 48)) {
                        v247 = v250;
                    }
                    v251 = a1 + v247 * 48;
                    v252 = a1 + v248 * 48;
                    *(uint32_u *)v252 = *(uint32_u *)v251;
                    v253 = *(v256_u *)(v251 + 16);
                    *(v256_u *)(v252 + 4) = *(v256_u *)(v251 + 4);
                    *(v256_u *)(v252 + 16) = v253;
                    v248 = v247;
                } while (v248 < v246);
            }
            if (((uint8_t)v244 & 1) == 0 && v247 == v246) {
                v254 = a1 + v245 * 48;
                v255 = a1 + v246 * 48;
                *(uint32_u *)v255 = *(uint32_u *)v254;
                v256 = *(v256_u *)(v254 + 16);
                *(v256_u *)(v255 + 4) = *(v256_u *)(v254 + 4);
                *(v256_u *)(v255 + 16) = v256;
                v247 = v245;
            }
            if (v247 < 1) goto continue_b165;
            for (;;) {
                v257 = v247 - 1;
                v258 = v257 >> 1;
                v259 = a1 + ((v258 + (v257 & 0xfffffffffffffffe)) << 4);
                v260 = *(uint32_u *)v259;
                if (v260 >= v237) break;
                v261 = a1 + v247 * 48;
                *(uint32_u *)v261 = v260;
                v262 = *(v256_u *)(v259 + 16);
                *(v256_u *)(v261 + 4) = *(v256_u *)(v259 + 4);
                *(v256_u *)(v261 + 16) = v262;
                if (v257 <= 1) {
                    v247 = 0;
                    break;
                }
                v247 = v258;
            }
        continue_b165:
            v263 = a1 + v247 * 48;
            *(uint32_u *)v263 = v237;
            v264 = *(v256_u *)&local_98[12];
            *(v256_u *)(v263 + 4) = *(v256_u *)local_98;
            *(v256_u *)(v263 + 16) = v264;
            a2 = v236;
        } while (v242 > 48);
        return;
    }
L_b89:
    if (a1 == a2) {
        return;
    }
    v265 = a1 + 48;
    if (v265 == a2) {
        return;
    }
    v266 = a1;
    v267 = 48;
    for (;;) {
        v268 = *(uint32_u *)(v266 + 48);
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v269 = *(v256_u *)(v266 + 52);
        *(v256_u *)&local_98[12] = *(v256_u *)(v266 + 64);
        *(v256_u *)local_98 = v269;
        if (v268 < *(uint32_u *)a1) {
            v270 = v267;
            do {
                v271 = a1 + v270;
                *(uint32_u *)v271 = *(uint32_u *)(v271 - 48);
                *(v256_u *)(v271 + 4) = *(v256_u *)(v271 - 44);
                *(v256_u *)(v271 + 16) = *(v256_u *)(v271 - 32);
                v270 = v270 - 48;
            } while (v270 != 0);
            v272 = a1;
        } else {
            v273 = *(uint32_u *)(v265 - 48);
            v272 = v265;
            for (;;) {
                if (v268 >= v273) break;
                *(uint32_u *)v272 = v273;
                *(v256_u *)(v272 + 4) = *(v256_u *)(v272 - 44);
                *(v256_u *)(v272 + 16) = *(v256_u *)(v272 - 32);
                v273 = *(uint32_u *)(v272 - 96);
                v272 = v272 - 48;
            }
        }
        *(uint32_u *)v272 = v268;
        v274 = *(v256_u *)&local_98[12];
        *(v256_u *)(v272 + 4) = *(v256_u *)local_98;
        *(v256_u *)(v272 + 16) = v274;
        v275 = v265 + 48;
        if (v275 == a2) {
            return;
        }
        v266 = v265;
        v265 = v275;
        v267 = v267 + 48;
    }
}
