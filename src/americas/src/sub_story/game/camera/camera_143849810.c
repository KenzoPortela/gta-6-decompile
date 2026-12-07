#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_143849810.h"
#include "americas/src/sub_story/game/audio/audio_14096a6c0.h"

void sub_143849810(uint64_t a1, struct s_143849810_1 *a2, void *a3)
{
    struct s_14384a4a0_1 *v1, *v5;
    uint64_t v2, v6, v7, v8, v10, v11, v17, v19, v20, v29, v30, v39, v40, v48, v49, v60, v61, v72, v73,
        v79, v80, v89, v90, v99, v100, v105, v106, v115, v116, v125, v126, v133, v134, v145, v146, v157,
        v158, v164, v165, v176, v177, v188, v189, v194, v195, v204, v205, v216, v217;
    struct s_143849810_1 *v3, *v4, *v12, *v13, *v16, *v44, *v45, *v130;
    void *v9, *v21, *v23, *v25, *v27, *v31, *v33, *v35, *v37, *v46, *v50, *v52, *v54, *v56, *v57, *v58,
        *v62, *v64, *v66, *v68, *v69, *v70, *v81, *v83, *v85, *v87, *v91, *v93, *v95, *v97, *v107, *v109,
        *v111, *v113, *v117, *v119, *v121, *v123, *v131, *v135, *v137, *v139, *v141, *v142, *v143, *v147,
        *v149, *v151, *v153, *v154, *v155, *v162, *v166, *v168, *v170, *v172, *v174, *v178, *v180, *v182,
        *v184, *v185, *v186, *v196, *v198, *v200, *v202, *v206, *v208, *v210, *v212, *v213, *v214;
    struct s_143849810_32 *v14, *v15, *v173;
    int32_t v18, v28, v38, v47, v59, v71, v78, v88, v98, v104, v114, v124, v132, v144, v156, v163, v175,
        v187, v193, v203, v215;
    v256_t v22, v24, v26, v32, v34, v36, v41, v42, v43, v51, v53, v55, v63, v65, v67, v74, v75, v76, v82,
        v84, v86, v92, v94, v96, v101, v102, v103, v108, v110, v112, v118, v120, v122, v127, v128, v129,
        v136, v138, v140, v148, v150, v152, v159, v160, v161, v167, v169, v171, v179, v181, v183, v190,
        v191, v192, v197, v199, v201, v207, v209, v211, v218, v219, v220;
    struct s_143849810_33 *v77;
    uint8_t local_148[48];
    uint8_t local_118[216];

    *(uint64_u *)&local_118[208] = a1;
    v1 = a3 - 192;
    *(ptr_u *)&local_148[40] = a3;
    v2 = (uint64_t)v1 - (uint64_t)a2;
    v3 = (void *)a2 + ((((int64_t)((uint64_t)a3 - (uint64_t)a2) >> 6) * -6148914691236517205) >> 1) * 192;
    if ((int64_t)v2 < 7681) {
        v4 = a2;
        v5 = v1;
    } else {
        v6 = ((v2 >> 6) * 0xaaaaaaaaaaaaaaab + 1) >> 3;
        v7 = v6 << 1;
        v8 = (v6 << 6) + (v6 << 7);
        v9 = (void *)a2 + v8;
        *(ptr_u *)&local_118[200] = v9;
        sub_14384a4a0(a2, v9, (void *)a2 + v6 * 384);
        v10 = -v6;
        v11 = (v10 << 6) + (v10 << 7);
        sub_14384a4a0((void *)v3 + v11, v3, (void *)v3 + v8);
        v5 = (void *)v1 + v11;
        sub_14384a4a0((void *)v1 + (((-v7 << 1) - v7) << 6), v5, v1);
        v4 = *(ptr_u *)&local_118[200];
    }
    sub_14384a4a0(v4, v3, v5);
    v12 = v3;
    while ((uint64_t)v12 > (uint64_t)a2) {
        v13 = (void *)v12 - 192;
        if ((uint8_t)sub_140972380(v13, v12) != 0) break;
        if ((uint8_t)sub_140972380(v12, v13) != 0) break;
        v12 = v13;
    }
    v14 = (void *)v3 + 192;
    while ((uint64_t)v14 < *(uint64_u *)&local_148[40]) {
        if ((uint8_t)sub_140972380(v14, v12) != 0) break;
        if ((uint8_t)sub_140972380(v12, v14) != 0) break;
        v14 = (void *)v14 + 192;
    }
    v15 = v14;
    v16 = v12;
    for (;;) {
        if ((uint64_t)v14 < *(uint64_u *)&local_148[40]) {
            v17 = *(uint64_u *)&local_148[40];
            for (;;) {
                if ((uint8_t)sub_140972380(v12, v14) != 0) goto continue_b29;
                if ((uint8_t)sub_140972380(v14, v12) != 0) break;
                if (v15 != v14) {
                    v18 = v15->f0x24_32;
                    *(uint32_u *)&local_118[36] = v18;
                    if (v18 != 0) {
                        v19 = (int64_t)v18 << 2;
                        v20 = 0;
                        do {
                            *(uint32_u *)(local_148 + v20 + 48) = *(uint32_u *)((void *)v15 + v20);
                            v20 = v20 + 4;
                        } while (v19 != v20);
                    }
                    v21 = (void *)v15 + 48;
                    v22 = *(v256_u *)v21;
                    v23 = (void *)v15 + 80;
                    v24 = *(v256_u *)v23;
                    v25 = (void *)v15 + 112;
                    v26 = *(v256_u *)v25;
                    v27 = (void *)v15 + 129;
                    *(v256_u *)&local_118[129] = *(v256_u *)v27;
                    *(v256_u *)&local_118[112] = v26;
                    *(v256_u *)&local_118[80] = v24;
                    *(v256_u *)&local_118[48] = v22;
                    *(uint32_u *)&local_118[184] = v15->f0xb8_32;
                    *(uint64_u *)&local_118[176] = v15->f0xb0_64;
                    v28 = v14->f0x24_32;
                    v15->f0x24_32 = v28;
                    if (v28 != 0) {
                        v29 = (int64_t)v28 << 2;
                        v30 = 0;
                        do {
                            *(uint32_u *)((void *)v15 + v30) = *(uint32_u *)((void *)v14 + v30);
                            v30 = v30 + 4;
                        } while (v29 != v30);
                    }
                    v31 = (void *)v14 + 48;
                    v32 = *(v256_u *)v31;
                    v33 = (void *)v14 + 80;
                    v34 = *(v256_u *)v33;
                    v35 = (void *)v14 + 112;
                    v36 = *(v256_u *)v35;
                    v37 = (void *)v14 + 129;
                    *(v256_u *)v27 = *(v256_u *)v37;
                    *(v256_u *)v25 = v36;
                    *(v256_u *)v23 = v34;
                    *(v256_u *)v21 = v32;
                    v15->f0xb0_32 = v14->f0xb0_32;
                    v15->f0xb4_64 = v14->f0xb4_64;
                    if ((void *)local_118 != v14) {
                        v38 = *(uint32_u *)&local_118[36];
                        v14->f0x24_32 = v38;
                        if (v38 != 0) {
                            v39 = (int64_t)v38 << 2;
                            v40 = 0;
                            do {
                                *(uint32_u *)((void *)v14 + v40) = *(uint32_u *)(local_148 + v40 + 48);
                                v40 = v40 + 4;
                            } while (v39 != v40);
                        }
                    }
                    v41 = *(v256_u *)&local_118[48];
                    v42 = *(v256_u *)&local_118[80];
                    v43 = *(v256_u *)&local_118[112];
                    *(v256_u *)v37 = *(v256_u *)&local_118[129];
                    *(v256_u *)v35 = v43;
                    *(v256_u *)v33 = v42;
                    *(v256_u *)v31 = v41;
                    v14->f0xb0_32 = *(uint32_u *)&local_118[176];
                    v14->f0xb4_64 = *(uint64_u *)&local_118[180];
                }
                v15 = (void *)v15 + 192;
            continue_b29:
                v14 = (void *)v14 + 192;
                if ((uint64_t)v14 >= v17) break;
            }
        }
        if ((uint64_t)v16 > (uint64_t)a2) {
            for (;;) {
                v44 = (void *)v16 - 192;
                if ((uint8_t)sub_140972380(v44, v12) == 0) {
                    if ((uint8_t)sub_140972380(v12, v44) != 0) break;
                    v45 = (void *)v12 - 192;
                    if (v12 == v16) {
                        v12 = v45;
                        goto continue_b49;
                    }
                    v46 = (void *)v12 - 156;
                    v47 = *(uint32_u *)v46;
                    *(uint32_u *)&local_118[36] = v47;
                    if (v47 != 0) {
                        v48 = (int64_t)v47 << 2;
                        v49 = 0;
                        do {
                            *(uint32_u *)(local_148 + v49 + 48) = *(uint32_u *)((void *)v45 + v49);
                            v49 = v49 + 4;
                        } while (v48 != v49);
                    }
                    v50 = (void *)v12 - 144;
                    v51 = *(v256_u *)v50;
                    v52 = (void *)v12 - 112;
                    v53 = *(v256_u *)v52;
                    v54 = (void *)v12 - 80;
                    v55 = *(v256_u *)v54;
                    v56 = (void *)v12 - 63;
                    *(v256_u *)&local_118[129] = *(v256_u *)v56;
                    *(v256_u *)&local_118[112] = v55;
                    *(v256_u *)&local_118[80] = v53;
                    *(v256_u *)&local_118[48] = v51;
                    *(uint32_u *)&local_118[184] = *(uint32_u *)((void *)v12 - 8);
                    v57 = (void *)v12 - 16;
                    *(uint64_u *)&local_118[176] = *(uint64_u *)v57;
                    v58 = (void *)v16 - 156;
                    v59 = *(uint32_u *)v58;
                    *(uint32_u *)v46 = v59;
                    if (v59 != 0) {
                        v60 = (int64_t)v59 << 2;
                        v61 = 0;
                        do {
                            *(uint32_u *)((void *)v45 + v61) = *(uint32_u *)((void *)v16 + v61 - 192);
                            v61 = v61 + 4;
                        } while (v60 != v61);
                    }
                    v62 = (void *)v16 - 144;
                    v63 = *(v256_u *)v62;
                    v64 = (void *)v16 - 112;
                    v65 = *(v256_u *)v64;
                    v66 = (void *)v16 - 80;
                    v67 = *(v256_u *)v66;
                    v68 = (void *)v16 - 63;
                    *(v256_u *)v56 = *(v256_u *)v68;
                    *(v256_u *)v54 = v67;
                    *(v256_u *)v52 = v65;
                    *(v256_u *)v50 = v63;
                    v69 = (void *)v16 - 16;
                    *(uint32_u *)v57 = *(uint32_u *)v69;
                    v70 = (void *)v16 - 12;
                    *(uint64_u *)((void *)v12 - 12) = *(uint64_u *)v70;
                    if ((void *)local_118 != v44) {
                        v71 = *(uint32_u *)&local_118[36];
                        *(uint32_u *)v58 = v71;
                        if (v71 != 0) {
                            v72 = (int64_t)v71 << 2;
                            v73 = 0;
                            do {
                                *(uint32_u *)((void *)v16 + v73 - 192) = *(uint32_u *)(local_148 + v73 + 48);
                                v73 = v73 + 4;
                            } while (v72 != v73);
                        }
                    }
                    v74 = *(v256_u *)&local_118[48];
                    v75 = *(v256_u *)&local_118[80];
                    v76 = *(v256_u *)&local_118[112];
                    *(v256_u *)v68 = *(v256_u *)&local_118[129];
                    *(v256_u *)v66 = v76;
                    *(v256_u *)v64 = v75;
                    *(v256_u *)v62 = v74;
                    *(uint32_u *)v69 = *(uint32_u *)&local_118[176];
                    *(uint64_u *)v70 = *(uint64_u *)&local_118[180];
                    v12 = v45;
                }
            continue_b49:
                if ((uint64_t)v44 <= (uint64_t)a2) goto L_b52;
                v16 = v44;
            }
        }
        v44 = v16;
    L_b52:
        if ((uint64_t)v14 == *(uint64_u *)&local_148[40] && v44 == a2) {
            v77 = *(ptr_u *)&local_118[208];
            v77->f0x0_64 = (uint64_t)v12;
            v77->f0x8_64 = (uint64_t)v15;
            return;
        }
        if (v44 == a2) {
            if (v15 != v14) {
                v78 = v12->f0x24_32;
                *(uint32_u *)&local_118[36] = v78;
                if (v78 != 0) {
                    v79 = (int64_t)v78 << 2;
                    v80 = 0;
                    do {
                        *(uint32_u *)(local_148 + v80 + 48) = *(uint32_u *)((void *)v12 + v80);
                        v80 = v80 + 4;
                    } while (v79 != v80);
                }
                v81 = (void *)v12 + 48;
                v82 = *(v256_u *)v81;
                v83 = (void *)v12 + 80;
                v84 = *(v256_u *)v83;
                v85 = (void *)v12 + 112;
                v86 = *(v256_u *)v85;
                v87 = (void *)v12 + 129;
                *(v256_u *)&local_118[129] = *(v256_u *)v87;
                *(v256_u *)&local_118[112] = v86;
                *(v256_u *)&local_118[80] = v84;
                *(v256_u *)&local_118[48] = v82;
                *(uint32_u *)&local_118[184] = v12->f0xb8_32;
                *(uint64_u *)&local_118[176] = v12->f0xb0_64;
                if ((void *)v12 != v15) {
                    v88 = v15->f0x24_32;
                    v12->f0x24_32 = v88;
                    if (v88 != 0) {
                        v89 = (int64_t)v88 << 2;
                        v90 = 0;
                        do {
                            *(uint32_u *)((void *)v12 + v90) = *(uint32_u *)((void *)v15 + v90);
                            v90 = v90 + 4;
                        } while (v89 != v90);
                    }
                }
                v91 = (void *)v15 + 48;
                v92 = *(v256_u *)v91;
                v93 = (void *)v15 + 80;
                v94 = *(v256_u *)v93;
                v95 = (void *)v15 + 112;
                v96 = *(v256_u *)v95;
                v97 = (void *)v15 + 129;
                *(v256_u *)v87 = *(v256_u *)v97;
                *(v256_u *)v85 = v96;
                *(v256_u *)v83 = v94;
                *(v256_u *)v81 = v92;
                v12->f0xb0_32 = v15->f0xb0_32;
                v12->f0xb4_64 = v15->f0xb4_64;
                if ((void *)local_118 != v15) {
                    v98 = *(uint32_u *)&local_118[36];
                    v15->f0x24_32 = v98;
                    if (v98 != 0) {
                        v99 = (int64_t)v98 << 2;
                        v100 = 0;
                        do {
                            *(uint32_u *)((void *)v15 + v100) = *(uint32_u *)(local_148 + v100 + 48);
                            v100 = v100 + 4;
                        } while (v99 != v100);
                    }
                }
                v101 = *(v256_u *)&local_118[48];
                v102 = *(v256_u *)&local_118[80];
                v103 = *(v256_u *)&local_118[112];
                *(v256_u *)v97 = *(v256_u *)&local_118[129];
                *(v256_u *)v95 = v103;
                *(v256_u *)v93 = v102;
                *(v256_u *)v91 = v101;
                v15->f0xb0_32 = *(uint32_u *)&local_118[176];
                v15->f0xb4_64 = *(uint64_u *)&local_118[180];
            }
            v104 = v12->f0x24_32;
            *(uint32_u *)&local_118[36] = v104;
            if (v104 != 0) {
                v105 = (int64_t)v104 << 2;
                v106 = 0;
                do {
                    *(uint32_u *)(local_148 + v106 + 48) = *(uint32_u *)((void *)v12 + v106);
                    v106 = v106 + 4;
                } while (v105 != v106);
            }
            v107 = (void *)v12 + 48;
            v108 = *(v256_u *)v107;
            v109 = (void *)v12 + 80;
            v110 = *(v256_u *)v109;
            v111 = (void *)v12 + 112;
            v112 = *(v256_u *)v111;
            v113 = (void *)v12 + 129;
            *(v256_u *)&local_118[129] = *(v256_u *)v113;
            *(v256_u *)&local_118[112] = v112;
            *(v256_u *)&local_118[80] = v110;
            *(v256_u *)&local_118[48] = v108;
            *(uint32_u *)&local_118[184] = v12->f0xb8_32;
            *(uint64_u *)&local_118[176] = v12->f0xb0_64;
            if ((void *)v12 != v14) {
                v114 = v14->f0x24_32;
                v12->f0x24_32 = v114;
                if (v114 != 0) {
                    v115 = (int64_t)v114 << 2;
                    v116 = 0;
                    do {
                        *(uint32_u *)((void *)v12 + v116) = *(uint32_u *)((void *)v14 + v116);
                        v116 = v116 + 4;
                    } while (v115 != v116);
                }
            }
            v117 = (void *)v14 + 48;
            v118 = *(v256_u *)v117;
            v119 = (void *)v14 + 80;
            v120 = *(v256_u *)v119;
            v121 = (void *)v14 + 112;
            v122 = *(v256_u *)v121;
            v123 = (void *)v14 + 129;
            *(v256_u *)v113 = *(v256_u *)v123;
            *(v256_u *)v111 = v122;
            *(v256_u *)v109 = v120;
            *(v256_u *)v107 = v118;
            v12->f0xb0_32 = v14->f0xb0_32;
            v12->f0xb4_64 = v14->f0xb4_64;
            if ((void *)local_118 != v14) {
                v124 = *(uint32_u *)&local_118[36];
                v14->f0x24_32 = v124;
                if (v124 != 0) {
                    v125 = (int64_t)v124 << 2;
                    v126 = 0;
                    do {
                        *(uint32_u *)((void *)v14 + v126) = *(uint32_u *)(local_148 + v126 + 48);
                        v126 = v126 + 4;
                    } while (v125 != v126);
                }
            }
            v127 = *(v256_u *)&local_118[48];
            v128 = *(v256_u *)&local_118[80];
            v129 = *(v256_u *)&local_118[112];
            *(v256_u *)v123 = *(v256_u *)&local_118[129];
            *(v256_u *)v121 = v129;
            *(v256_u *)v119 = v128;
            *(v256_u *)v117 = v127;
            v14->f0xb0_32 = *(uint32_u *)&local_118[176];
            v14->f0xb4_64 = *(uint64_u *)&local_118[180];
            v14 = (void *)v14 + 192;
            v15 = (void *)v15 + 192;
            v12 = (void *)v12 + 192;
            v16 = a2;
        } else {
            v16 = (void *)v44 - 192;
            if ((uint64_t)v14 == *(uint64_u *)&local_148[40]) {
                v130 = (void *)v12 - 192;
                if (v44 != v12) {
                    v131 = (void *)v44 - 156;
                    v132 = *(uint32_u *)v131;
                    *(uint32_u *)&local_118[36] = v132;
                    if (v132 != 0) {
                        v133 = (int64_t)v132 << 2;
                        v134 = 0;
                        do {
                            *(uint32_u *)(local_148 + v134 + 48) = *(uint32_u *)((void *)v16 + v134);
                            v134 = v134 + 4;
                        } while (v133 != v134);
                    }
                    v135 = (void *)v44 - 144;
                    v136 = *(v256_u *)v135;
                    v137 = (void *)v44 - 112;
                    v138 = *(v256_u *)v137;
                    v139 = (void *)v44 - 80;
                    v140 = *(v256_u *)v139;
                    v141 = (void *)v44 - 63;
                    *(v256_u *)&local_118[129] = *(v256_u *)v141;
                    *(v256_u *)&local_118[112] = v140;
                    *(v256_u *)&local_118[80] = v138;
                    *(v256_u *)&local_118[48] = v136;
                    *(uint32_u *)&local_118[184] = *(uint32_u *)((void *)v44 - 8);
                    v142 = (void *)v44 - 16;
                    *(uint64_u *)&local_118[176] = *(uint64_u *)v142;
                    v143 = (void *)v12 - 156;
                    v144 = *(uint32_u *)v143;
                    *(uint32_u *)v131 = v144;
                    if (v144 != 0) {
                        v145 = (int64_t)v144 << 2;
                        v146 = 0;
                        do {
                            *(uint32_u *)((void *)v16 + v146) = *(uint32_u *)((void *)v130 + v146);
                            v146 = v146 + 4;
                        } while (v145 != v146);
                    }
                    v147 = (void *)v12 - 144;
                    v148 = *(v256_u *)v147;
                    v149 = (void *)v12 - 112;
                    v150 = *(v256_u *)v149;
                    v151 = (void *)v12 - 80;
                    v152 = *(v256_u *)v151;
                    v153 = (void *)v12 - 63;
                    *(v256_u *)v141 = *(v256_u *)v153;
                    *(v256_u *)v139 = v152;
                    *(v256_u *)v137 = v150;
                    *(v256_u *)v135 = v148;
                    v154 = (void *)v12 - 16;
                    *(uint32_u *)v142 = *(uint32_u *)v154;
                    v155 = (void *)v12 - 12;
                    *(uint64_u *)((void *)v44 - 12) = *(uint64_u *)v155;
                    if ((void *)local_118 != v130) {
                        v156 = *(uint32_u *)&local_118[36];
                        *(uint32_u *)v143 = v156;
                        if (v156 != 0) {
                            v157 = (int64_t)v156 << 2;
                            v158 = 0;
                            do {
                                *(uint32_u *)((void *)v130 + v158) = *(uint32_u *)(local_148 + v158 + 48);
                                v158 = v158 + 4;
                            } while (v157 != v158);
                        }
                    }
                    v159 = *(v256_u *)&local_118[48];
                    v160 = *(v256_u *)&local_118[80];
                    v161 = *(v256_u *)&local_118[112];
                    *(v256_u *)v153 = *(v256_u *)&local_118[129];
                    *(v256_u *)v151 = v161;
                    *(v256_u *)v149 = v160;
                    *(v256_u *)v147 = v159;
                    *(uint32_u *)v154 = *(uint32_u *)&local_118[176];
                    *(uint64_u *)v155 = *(uint64_u *)&local_118[180];
                }
                v162 = (void *)v12 - 156;
                v163 = *(uint32_u *)v162;
                *(uint32_u *)&local_118[36] = v163;
                if (v163 != 0) {
                    v164 = (int64_t)v163 << 2;
                    v165 = 0;
                    do {
                        *(uint32_u *)(local_148 + v165 + 48) = *(uint32_u *)((void *)v130 + v165);
                        v165 = v165 + 4;
                    } while (v164 != v165);
                }
                v166 = (void *)v12 - 144;
                v167 = *(v256_u *)v166;
                v168 = (void *)v12 - 112;
                v169 = *(v256_u *)v168;
                v170 = (void *)v12 - 80;
                v171 = *(v256_u *)v170;
                v172 = (void *)v12 - 63;
                v173 = (void *)v15 - 192;
                *(v256_u *)&local_118[129] = *(v256_u *)v172;
                *(v256_u *)&local_118[112] = v171;
                *(v256_u *)&local_118[80] = v169;
                *(v256_u *)&local_118[48] = v167;
                *(uint32_u *)&local_118[184] = *(uint32_u *)((void *)v12 - 8);
                v174 = (void *)v12 - 16;
                *(uint64_u *)&local_118[176] = *(uint64_u *)v174;
                if ((void *)v12 != v15) {
                    v175 = *(uint32_u *)((void *)v15 - 156);
                    *(uint32_u *)v162 = v175;
                    if (v175 != 0) {
                        v176 = (int64_t)v175 << 2;
                        v177 = 0;
                        do {
                            *(uint32_u *)((void *)v130 + v177) = *(uint32_u *)((void *)v173 + v177);
                            v177 = v177 + 4;
                        } while (v176 != v177);
                    }
                }
                v178 = (void *)v15 - 144;
                v179 = *(v256_u *)v178;
                v180 = (void *)v15 - 112;
                v181 = *(v256_u *)v180;
                v182 = (void *)v15 - 80;
                v183 = *(v256_u *)v182;
                v184 = (void *)v15 - 63;
                *(v256_u *)v172 = *(v256_u *)v184;
                *(v256_u *)v170 = v183;
                *(v256_u *)v168 = v181;
                *(v256_u *)v166 = v179;
                v185 = (void *)v15 - 16;
                *(uint32_u *)v174 = *(uint32_u *)v185;
                v186 = (void *)v15 - 12;
                *(uint64_u *)((void *)v12 - 12) = *(uint64_u *)v186;
                if ((void *)local_118 != v173) {
                    v187 = *(uint32_u *)&local_118[36];
                    *(uint32_u *)((void *)v15 - 156) = v187;
                    if (v187 != 0) {
                        v188 = (int64_t)v187 << 2;
                        v189 = 0;
                        do {
                            *(uint32_u *)((void *)v173 + v189) = *(uint32_u *)(local_148 + v189 + 48);
                            v189 = v189 + 4;
                        } while (v188 != v189);
                    }
                }
                v190 = *(v256_u *)&local_118[48];
                v191 = *(v256_u *)&local_118[80];
                v192 = *(v256_u *)&local_118[112];
                *(v256_u *)v184 = *(v256_u *)&local_118[129];
                *(v256_u *)v182 = v192;
                *(v256_u *)v180 = v191;
                *(v256_u *)v178 = v190;
                *(uint32_u *)v185 = *(uint32_u *)&local_118[176];
                *(uint64_u *)v186 = *(uint64_u *)&local_118[180];
                v15 = v173;
                v12 = v130;
            } else {
                v193 = v14->f0x24_32;
                *(uint32_u *)&local_118[36] = v193;
                if (v193 != 0) {
                    v194 = (int64_t)v193 << 2;
                    v195 = 0;
                    do {
                        *(uint32_u *)(local_148 + v195 + 48) = *(uint32_u *)((void *)v14 + v195);
                        v195 = v195 + 4;
                    } while (v194 != v195);
                }
                v196 = (void *)v14 + 48;
                v197 = *(v256_u *)v196;
                v198 = (void *)v14 + 80;
                v199 = *(v256_u *)v198;
                v200 = (void *)v14 + 112;
                v201 = *(v256_u *)v200;
                v202 = (void *)v14 + 129;
                *(v256_u *)&local_118[129] = *(v256_u *)v202;
                *(v256_u *)&local_118[112] = v201;
                *(v256_u *)&local_118[80] = v199;
                *(v256_u *)&local_118[48] = v197;
                *(uint32_u *)&local_118[184] = v14->f0xb8_32;
                *(uint64_u *)&local_118[176] = v14->f0xb0_64;
                if ((void *)v14 != v16) {
                    v203 = *(uint32_u *)((void *)v44 - 156);
                    v14->f0x24_32 = v203;
                    if (v203 != 0) {
                        v204 = (int64_t)v203 << 2;
                        v205 = 0;
                        do {
                            *(uint32_u *)((void *)v14 + v205) = *(uint32_u *)((void *)v16 + v205);
                            v205 = v205 + 4;
                        } while (v204 != v205);
                    }
                }
                v206 = (void *)v44 - 144;
                v207 = *(v256_u *)v206;
                v208 = (void *)v44 - 112;
                v209 = *(v256_u *)v208;
                v210 = (void *)v44 - 80;
                v211 = *(v256_u *)v210;
                v212 = (void *)v44 - 63;
                *(v256_u *)v202 = *(v256_u *)v212;
                *(v256_u *)v200 = v211;
                *(v256_u *)v198 = v209;
                *(v256_u *)v196 = v207;
                v213 = (void *)v44 - 16;
                v14->f0xb0_32 = *(uint32_u *)v213;
                v214 = (void *)v44 - 12;
                v14->f0xb4_64 = *(uint64_u *)v214;
                if ((void *)local_118 != v16) {
                    v215 = *(uint32_u *)&local_118[36];
                    *(uint32_u *)((void *)v44 - 156) = v215;
                    if (v215 != 0) {
                        v216 = (int64_t)v215 << 2;
                        v217 = 0;
                        do {
                            *(uint32_u *)((void *)v16 + v217) = *(uint32_u *)(local_148 + v217 + 48);
                            v217 = v217 + 4;
                        } while (v216 != v217);
                    }
                }
                v218 = *(v256_u *)&local_118[48];
                v219 = *(v256_u *)&local_118[80];
                v220 = *(v256_u *)&local_118[112];
                *(v256_u *)v212 = *(v256_u *)&local_118[129];
                *(v256_u *)v210 = v220;
                *(v256_u *)v208 = v219;
                *(v256_u *)v206 = v218;
                *(uint32_u *)v213 = *(uint32_u *)&local_118[176];
                *(uint64_u *)v214 = *(uint64_u *)&local_118[180];
                v14 = (void *)v14 + 192;
            }
        }
    }
}

uint64_t sub_14384a4a0(struct s_14384a4a0_0 *a1, struct s_14384a4a0_1 *a2, struct s_14384a4a0_2 *a3)
{
    int32_t v1, v10, v24, v33, v46, v51;
    bool v2, v25, v47;
    void *v3, *v5, *v7, *v9, *v13, *v15, *v17, *v19, *v26, *v28, *v30, *v32, *v36, *v38, *v40, *v42, *v54,
        *v56, *v58, *v60;
    v256_t v4, v6, v8, v14, v16, v18, v20, v21, v22, v27, v29, v31, v37, v39, v41, v43, v44, v45, v48,
        v49, v50, v55, v57, v59, v61, v62, v63;
    uint64_t v11, v12, v23, v34, v35, v52, v53;
    uint8_t local_f8[188];

    if ((uint8_t)sub_140972380(a2, a1) != 0) {
        v1 = a2->f0x24_32;
        v2 = v1 == 0;
        if (!v2) {
            memcpy(local_f8, a2, (int64_t)v1 << 2);
        }
        v3 = (void *)a2 + 48;
        v4 = *(v256_u *)v3;
        v5 = (void *)a2 + 80;
        v6 = *(v256_u *)v5;
        v7 = (void *)a2 + 112;
        v8 = *(v256_u *)v7;
        v9 = (void *)a2 + 129;
        *(v256_u *)&local_f8[129] = *(v256_u *)v9;
        *(v256_u *)&local_f8[112] = v8;
        *(v256_u *)&local_f8[80] = v6;
        *(v256_u *)&local_f8[48] = v4;
        *(uint64_u *)&local_f8[176] = a2->f0xb0_64;
        *(uint32_u *)&local_f8[184] = a2->f0xb8_32;
        if ((void *)a2 != a1) {
            v10 = a1->f0x24_32;
            a2->f0x24_32 = v10;
            if (v10 != 0) {
                v11 = (int64_t)v10 << 2;
                v12 = 0;
                do {
                    *(uint32_u *)((void *)a2 + v12) = *(uint32_u *)((void *)a1 + v12);
                    v12 = v12 + 4;
                } while (v11 != v12);
            }
        }
        v13 = (void *)a1 + 48;
        v14 = *(v256_u *)v13;
        v15 = (void *)a1 + 80;
        v16 = *(v256_u *)v15;
        v17 = (void *)a1 + 112;
        v18 = *(v256_u *)v17;
        v19 = (void *)a1 + 129;
        *(v256_u *)v9 = *(v256_u *)v19;
        *(v256_u *)v7 = v18;
        *(v256_u *)v5 = v16;
        *(v256_u *)v3 = v14;
        a2->f0xb0_32 = a1->f0xb0_32;
        a2->f0xb4_64 = a1->f0xb4_64;
        a1->f0x24_32 = v1;
        if (!v2) {
            memcpy(a1, local_f8, (int64_t)v1 << 2);
        }
        v20 = *(v256_u *)&local_f8[48];
        v21 = *(v256_u *)&local_f8[80];
        v22 = *(v256_u *)&local_f8[112];
        *(v256_u *)v19 = *(v256_u *)&local_f8[129];
        *(v256_u *)v17 = v22;
        *(v256_u *)v15 = v21;
        *(v256_u *)v13 = v20;
        a1->f0xb0_32 = *(uint32_u *)&local_f8[176];
        a1->f0xb4_64 = *(uint64_u *)&local_f8[180];
    }
    v23 = sub_140972380(a3, a2);
    if ((uint8_t)v23 == 0) {
        return v23;
    }
    v24 = a3->f0x24_32;
    v25 = v24 == 0;
    if (!v25) {
        memcpy(local_f8, a3, (int64_t)v24 << 2);
    }
    v26 = (void *)a3 + 48;
    v27 = *(v256_u *)v26;
    v28 = (void *)a3 + 80;
    v29 = *(v256_u *)v28;
    v30 = (void *)a3 + 112;
    v31 = *(v256_u *)v30;
    v32 = (void *)a3 + 129;
    *(v256_u *)&local_f8[129] = *(v256_u *)v32;
    *(v256_u *)&local_f8[112] = v31;
    *(v256_u *)&local_f8[80] = v29;
    *(v256_u *)&local_f8[48] = v27;
    *(uint64_u *)&local_f8[176] = a3->f0xb0_64;
    *(uint32_u *)&local_f8[184] = a3->f0xb8_32;
    if ((void *)a3 != a2) {
        v33 = a2->f0x24_32;
        a3->f0x24_32 = v33;
        if (v33 != 0) {
            v34 = (int64_t)v33 << 2;
            v35 = 0;
            do {
                *(uint32_u *)((void *)a3 + v35) = *(uint32_u *)((void *)a2 + v35);
                v35 = v35 + 4;
            } while (v34 != v35);
        }
    }
    v36 = (void *)a2 + 48;
    v37 = *(v256_u *)v36;
    v38 = (void *)a2 + 80;
    v39 = *(v256_u *)v38;
    v40 = (void *)a2 + 112;
    v41 = *(v256_u *)v40;
    v42 = (void *)a2 + 129;
    *(v256_u *)v32 = *(v256_u *)v42;
    *(v256_u *)v30 = v41;
    *(v256_u *)v28 = v39;
    *(v256_u *)v26 = v37;
    a3->f0xb0_32 = a2->f0xb0_32;
    a3->f0xb4_64 = a2->f0xb4_64;
    a2->f0x24_32 = v24;
    if (!v25) {
        memcpy(a2, local_f8, (int64_t)v24 << 2);
    }
    v43 = *(v256_u *)&local_f8[48];
    v44 = *(v256_u *)&local_f8[80];
    v45 = *(v256_u *)&local_f8[112];
    *(v256_u *)v42 = *(v256_u *)&local_f8[129];
    *(v256_u *)v40 = v45;
    *(v256_u *)v38 = v44;
    *(v256_u *)v36 = v43;
    a2->f0xb0_32 = *(uint32_u *)&local_f8[176];
    a2->f0xb4_64 = *(uint64_u *)&local_f8[180];
    v23 = sub_140972380(a2, a1);
    if ((uint8_t)v23 == 0) {
        return v23;
    }
    v46 = a2->f0x24_32;
    v47 = v46 == 0;
    if (!v47) {
        memcpy(local_f8, a2, (int64_t)v46 << 2);
    }
    v48 = *(v256_u *)v36;
    v49 = *(v256_u *)v38;
    v50 = *(v256_u *)v40;
    *(v256_u *)&local_f8[129] = *(v256_u *)v42;
    *(v256_u *)&local_f8[112] = v50;
    *(v256_u *)&local_f8[80] = v49;
    *(v256_u *)&local_f8[48] = v48;
    *(uint64_u *)&local_f8[176] = a2->f0xb0_64;
    *(uint32_u *)&local_f8[184] = a2->f0xb8_32;
    if ((void *)a2 != a1) {
        v51 = a1->f0x24_32;
        a2->f0x24_32 = v51;
        if (v51 != 0) {
            v52 = (int64_t)v51 << 2;
            v53 = 0;
            do {
                *(uint32_u *)((void *)a2 + v53) = *(uint32_u *)((void *)a1 + v53);
                v53 = v53 + 4;
            } while (v52 != v53);
        }
    }
    v54 = (void *)a1 + 48;
    v55 = *(v256_u *)v54;
    v56 = (void *)a1 + 80;
    v57 = *(v256_u *)v56;
    v58 = (void *)a1 + 112;
    v59 = *(v256_u *)v58;
    v60 = (void *)a1 + 129;
    *(v256_u *)v42 = *(v256_u *)v60;
    *(v256_u *)v40 = v59;
    *(v256_u *)v38 = v57;
    *(v256_u *)v36 = v55;
    a2->f0xb0_32 = a1->f0xb0_32;
    a2->f0xb4_64 = a1->f0xb4_64;
    a1->f0x24_32 = v46;
    if (!v47) {
        memcpy(a1, local_f8, (int64_t)v46 << 2);
    }
    v61 = *(v256_u *)&local_f8[48];
    v62 = *(v256_u *)&local_f8[80];
    v63 = *(v256_u *)&local_f8[112];
    *(v256_u *)v60 = *(v256_u *)&local_f8[129];
    *(v256_u *)v58 = v63;
    *(v256_u *)v56 = v62;
    *(v256_u *)v54 = v61;
    a1->f0xb0_32 = *(uint32_u *)&local_f8[176];
    v23 = *(uint64_u *)&local_f8[180];
    a1->f0xb4_64 = v23;
    return v23;
}
