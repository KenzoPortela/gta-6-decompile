#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14512c9b0.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/audio/audio_1400682f0.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/stats/stats_14026b1f0.h"
#include "americas/src/sub_story/game/peds/peds_14026b700.h"
#include "americas/src/sub_story/game/stats/stats_14026b8c0.h"
#include "americas/src/sub_story/game/renderer/renderer_140b402d0.h"
#include "americas/src/sub_story/game/peds/peds_14194fa90.h"
#include "americas/src/sub_story/game/streaming/streaming_1428cd220.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_14512c9b0(struct s_14512c9b0_0 *a1, uint32_t a2, void *a3)
{
    void *v1, *v6, *v8, *v10, *v15, *v21, *v24, *v27, *v32, *v38, *v42, *v44, *v48, *v50, *v56, *v67,
        *v68, *v82, *v83, *v85, *v87, *v89, *v90, *v92, *v97, *v108, *v109, *v111, *v113, *v115, *v116,
        *v118, *v119, *v121, *v125, *v140, *v141, *v145, *v157, *v158, *v164, *v178, *v179, *v192, *v196,
        *v197, *v198, *v199, *v200, *v201, *v202, *v203, *v204, *v205, *v206, *v207, *v208, *v209, *v210,
        *v211, *v218, *v226, *v227;
    uint64_t v2, v5, v9, v30, v34, v35, v36, v45, v46, v51, v52, v53, v57, v58, v59, v62, v63, v64, v65,
        v66, v73, v80, v86, v88, v91, v101, v106, v112, v114, v117, v130, v137, v139, v149, v154, v156,
        v168, v175, v177, v194, v195, v222, v223, v224, v225;
    uint32_t v3, v7, v11, v13, v14, v16, v17, v19, v20, v23, v25, v26, v28, v29, v31, v33, v39, v41, v43,
        v49, v55, v60, v71, v72, v74, v75, v77, v79, v84, v99, v100, v102, v103, v105, v110, v120, v126,
        v128, v129, v131, v132, v134, v136, v147, v148, v150, v151, v153, v160, v166, v167, v169, v170,
        v172, v174, v193, v212, v213, v214, v215, v216, v217, v219, v220, v221, v230;
    uint128_t v4, v18, v22, v93;
    struct s_14512c9b0_32 *v12;
    struct s_14512c9b0_33 *v37, *v40;
    int32_t v47, v94, v96, v122, v124, v142, v144, v161, v163, v180, v182, v183, v185, v186, v188, v189,
        v191;
    struct s_14512c9b0_34 *v54;
    struct s_14512c9b0_35 *v61;
    uint16_t v69, v76, v81, v104, v107, v133, v138, v152, v155, v171, v176, v228;
    struct s_14512c9b0_36 *v70;
    struct s_14512c9b0_37 *v78;
    bool v95, v123, v143, v162, v181, v184, v187, v190;
    struct s_14512c9b0_38 *v98;
    struct s_14512c9b0_39 *v127;
    struct s_14512c9b0_43 *v135;
    struct s_14512c9b0_41 *v146;
    struct s_14512c9b0_42 *v159;
    struct s_14512c9b0_40 *v165;
    struct s_14512c9b0_44 *v173;
    struct s_14194fa90_0 *v229;
    uint8_t local_188[56];
    uint8_t local_150[24];
    uint8_t local_138[32];
    uint8_t local_118[16];
    uint8_t local_108[16];
    uint8_t local_f8[16];
    uint8_t local_e8[16];
    uint8_t local_d8[112];

    *(uint32_u *)&local_150[12] = a2;
    if (a2 == 0) {
        *(uint64_u *)&local_188[48] = 0;
    } else {
        v1 = a3;
        v2 = 0;
        for (;;) {
            v3 = *(uint32_u *)v1;
            *(uint64_u *)&local_188[48] = v2;
            if (v3 != 0) break;
            v2 = *(uint64_u *)&local_188[48] + 1;
            if (a2 == v2) goto L_b156;
            v1 = v1 + 32;
        }
    }
    if ((uint32_t)*(uint64_u *)&local_188[48] != *(uint32_u *)&local_150[12]) {
        *(ptr_u *)&local_d8[56] = a1;
        *(ptr_u *)&local_d8[48] = a3;
        __unknown("unlifted vcvtps2ph",   0,   &v4);
        for (;;) {
            v5 = (uint64_t)*(uint32_u *)&local_188[48] << 5;
            v6 = a3 + v5;
            v7 = *(uint32_u *)(v6 + 16);
            v8 = *(ptr_u *)(v6 + 24);
            *(uint64_u *)&local_d8[16] = v5;
            if (v7 == 0) {
                v9 = 0;
            } else {
                v10 = v8;
                v9 = 0;
                while (*(uint32_u *)v10 == 0) {
                    v9 = v9 + 1;
                    if (v7 == v9) goto L_b150;
                    v10 = v10 + 16;
                }
            }
            if ((uint32_t)v9 != v7) {
                *(ptr_u *)&local_d8[16] = a3 + *(uint64_u *)&local_d8[16];
                *(uint64_u *)&local_d8[72] = v7;
                *(ptr_u *)&local_d8[64] = v8;
                v11 = *(uint32_u *)(v8 + ((uint64_t)(uint32_t)v9 << 4));
                for (;;) {
                    *(uint64_u *)&local_d8[80] = v9;
                    v12 = *(ptr_u *)(v8 + ((uint64_t)(uint32_t)v9 << 4) + 8);
                    v13 = *(uint32_u *)*(uint64_u *)&local_d8[16];
                    *(uint32_u *)local_150 = v13;
                    *(uint32_u *)&local_150[4] = v11;
                    v14 = a1->f0x0_32;
                    if (v14 != 0) {
                        v15 = (void *)a1->f0x8_64;
                        v16 = v14 - 1;
                        v17 = v11 ^ v13;
                        v18 = (uint8_t)v17 & 0x7f;
                        v19 = v17 >> 7;
                        for (;;) {
                            v20 = v19 & v16;
                            v21 = v15 + (uint64_t)v20 * 528;
                            v22 = *(uint128_t *)v21;
                            v23 = movemask8x16(v_eq8x16(v22, v_shuffle8x16(v18, v18, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                            if (v23 != 0) {
                                v24 = v21 + 16;
                                v25 = (uint16_t)v23;
                                do {
                                    v26 = ctz32(v25);
                                    v27 = v24 + (v26 << 5);
                                    if (*(uint32_u *)v27 == v13 && *(uint32_u *)(v27 + 4) == v11) {
                                        if ((v26 | (v20 << 4)) != -1) goto L_b24;
                                        goto break_b22;
                                    }
                                    v28 = (v25 - 1) & v25;
                                    v25 = v28;
                                } while (v25 != 0);
                            }
                            if (movemask8x16(v_select8x16(v22, v_neg8x16(v22), v22) & v_ne8x16(v22, 0)) != 0) break;
                            v19 = v20 + 1;
                        }
                    }
                break_b22:
                    sub_14026b700(a1, local_188, local_150);
                    if (*(uint8_t *)&local_188[16] == 1) {
                        v29 = *(uint32_u *)&local_188[12];
                        v30 = ((v29 & 0xf) << 5) + ((uint64_t)(v29 >> 4) * 528 + *(uint64_u *)local_188);
                        *(uint64_u *)(v30 + 16) = *(uint64_u *)local_150;
                        *(uint64_u *)(v30 + 32) = 0;
                        *(uint32_u *)(v30 + 40) = 0;
                        *(uint8_t *)(v30 + 24) = 1;
                    }
                L_b24:
                    sub_14026b700(a1, local_188, local_150);
                    v31 = *(uint32_u *)&local_188[12];
                    v32 = *(ptr_u *)local_188;
                    v33 = v31 & 0xf;
                    v34 = v31 >> 4;
                    if (*(uint8_t *)&local_188[16] == 1) {
                        v35 = (v33 << 5) + (v34 * 528 + (uint64_t)v32);
                        *(uint64_u *)(v35 + 16) = *(uint64_u *)local_150;
                        *(uint64_u *)(v35 + 32) = 0;
                        *(uint32_u *)(v35 + 40) = 0;
                        *(uint8_t *)(v35 + 24) = 1;
                    }
                    *(uint128_t *)local_138 = 0;
                    v36 = (v33 << 5) + ((uint64_t)v32 + v34 * 528);
                    v37 = (struct s_14512c9b0_33 *)(v36 + 24);
                    v38 = (void *)(v36 + 40);
                    if (*(uint16_u *)v38 != 0) {
                        v39 = 0;
                        v40 = v37;
                        v41 = 0;
                        for (;;) {
                            v42 = (void *)(((uint64_t)v39 << 5) + v40->f0x8_64);
                            sub_14026b1f0(local_138, local_188, v42);
                            v43 = *(uint32_u *)&local_188[12];
                            v44 = *(ptr_u *)local_188;
                            v45 = v43 & 0xf;
                            v46 = v43 >> 4;
                            if (*(uint8_t *)&local_188[16] == 1) {
                                *(uint128_u *)(v44 + v46 * 336 + v45 * 20 + 16) = *(uint128_u *)v42;
                            }
                            v47 = v39 + 1;
                            *(uint32_u *)(v44 + v46 * 336 + v45 * 20 + 32) = v41;
                            if (v47 < v40->f0x10_16) {
                                v39 = v47;
                            } else {
                                v39 = 0;
                                v40 = NULL;
                            }
                            v41 = v41 + 1;
                            if (v39 != 0) continue;
                            if (v40 == NULL) break;
                        }
                    }
                    if (v12->f0x10_16 != 0 && v12 != NULL) {
                        v48 = (void *)(v36 + 32);
                        *(ptr_u *)&local_188[40] = v48;
                        v49 = 0;
                        do {
                            v50 = (void *)v12->f0x8_64;
                            v51 = v49;
                            *(uint64_u *)&local_d8[88] = v51;
                            v52 = v51 << 5;
                            *(uint64_u *)&local_d8[24] = v52;
                            if (*(uint16_u *)(v50 + v52 + 24) == 0) goto continue_b95;
                            v53 = *(uint64_u *)&local_d8[24];
                            *(ptr_u *)&local_d8[104] = v12;
                            v54 = v50 + v53 + 8;
                            v55 = 0;
                            do {
                                v56 = (void *)v54->f0x8_64;
                                v57 = v55;
                                *(uint64_u *)&local_d8[96] = v57;
                                v58 = v57 << 5;
                                *(uint64_u *)&local_d8[32] = v58;
                                if (*(uint16_u *)(v56 + v58 + 24) == 0) goto continue_b93;
                                v59 = *(uint64_u *)&local_d8[32];
                                *(ptr_u *)&local_150[16] = v54;
                                v60 = 0;
                                v61 = v56 + v59 + 8;
                                do {
                                    v62 = v54->f0x8_64;
                                    v63 = v12->f0x8_64;
                                    v64 = *(uint64_u *)&local_d8[24];
                                    v65 = v60;
                                    *(uint64_u *)&local_d8[40] = v65;
                                    v66 = v65 << 7;
                                    *(uint32_u *)&local_188[36] = *(uint32_u *)(v63 + v64);
                                    *(uint32_u *)&local_188[32] = *(uint32_u *)(v62 + *(uint64_u *)&local_d8[32]);
                                    v67 = (void *)v61->f0x8_64;
                                    v68 = v67 + v66;
                                    v69 = *(uint16_u *)(v68 + 24);
                                    *(uint32_u *)&local_188[28] = *(uint32_u *)v68;
                                    if (v69 != 0) {
                                        *(ptr_u *)&local_138[16] = v61;
                                        v70 = v68 + 8;
                                        v71 = 0;
                                        do {
                                            v72 = *(uint32_u *)&local_188[32];
                                            v73 = (uint64_t)v71 << 3;
                                            v74 = *(uint32_u *)(v70->f0x8_64 + v73);
                                            *(uint32_u *)local_d8 = *(uint32_u *)&local_188[36];
                                            v75 = *(uint32_u *)&local_188[28];
                                            *(uint32_u *)&local_d8[4] = v72;
                                            *(uint32_u *)&local_d8[8] = v75;
                                            *(uint32_u *)&local_d8[12] = v74;
                                            v76 = *(uint16_u *)v38;
                                            sub_14026b1f0(local_138, local_188, local_d8);
                                            if (*(uint8_t *)&local_188[16] != 1) {
                                                v77 = *(uint32_u *)&local_188[12];
                                                v78 = (struct s_14512c9b0_37 *)(*(uint64_u *)*(uint64_u *)&local_188[40] + ((uint64_t)*(uint32_u *)((uint64_t)(v77 >> 4) * 336 + *(uint64_u *)local_188 + (uint64_t)(v77 & 0xf) * 20 + 32) << 5) + 16);
                                            } else {
                                                v79 = *(uint32_u *)&local_188[12];
                                                v80 = (uint64_t)(v79 >> 4) * 336 + *(uint64_u *)local_188 + (uint64_t)(v79 & 0xf) * 20;
                                                *(uint128_u *)(v80 + 16) = *(uint128_u *)local_d8;
                                                *(uint32_u *)(v80 + 32) = v76;
                                                *(uint8_t *)v37 = 0;
                                                v81 = *(uint16_u *)v38;
                                                v82 = *(ptr_u *)v48;
                                                v83 = (void *)(v36 + 42);
                                                if (v81 == *(uint16_u *)v83) {
                                                    v84 = (uint32_t)v81 + 16;
                                                    v85 = (void *)sub_144d9c140(4, v84 << 5);
                                                    v86 = (uint32_t)v81 << 5;
                                                    memcpy(v85, v82, v86);
                                                    v87 = v85 + v86;
                                                    v88 = 0;
                                                    do {
                                                        v89 = v87 + v88;
                                                        if (v89 != NULL) {
                                                            *(uint128_u *)v89 = 0;
                                                            *(uint64_u *)(v89 + 16) = 0;
                                                            *(uint32_u *)(v89 + 24) = 0x117c7366;
                                                            *(uint16_u *)(v89 + 28) = v4;
                                                            *(uint8_t *)(v89 + 30) = 0;
                                                            v90 = v89 + 31;
                                                            *(uint8_t *)v90 = *(uint8_t *)v90 & 0xe0;
                                                        }
                                                        v88 = v88 + 32;
                                                    } while (v88 != 512);
                                                    if (v82 != NULL) {
                                                        sub_144d9c130(v82);
                                                    }
                                                    *(uint16_u *)v83 = v84;
                                                    *(ptr_u *)v48 = v85;
                                                    v91 = *(uint16_u *)v38;
                                                    v82 = v85;
                                                } else {
                                                    v91 = v81;
                                                }
                                                *(uint16_u *)v38 = v91 + 1;
                                                v92 = v82 + ((uint32_t)(uint16_t)v91 << 5);
                                                *(uint128_u *)v92 = *(uint128_u *)local_d8;
                                                v78 = v92 + 16;
                                            }
                                            __unknown("unlifted vcvtps2ph",   *(uint32_u *)(v70->f0x8_64 + v73 + 4),   &v93);
                                            v78->f0xc_16 = v93;
                                            v78->f0xf_8 = v78->f0xf_8 | 8;
                                            v94 = v71 + 1;
                                            v95 = v94 >= v70->f0x10_16;
                                            v70 = v95 ? NULL : v70;
                                            v96 = v95 ? 0 : v94;
                                            v71 = v96;
                                        } while (v71 != 0 || v70 != NULL);
                                        v61 = *(ptr_u *)&local_138[16];
                                        v67 = (void *)v61->f0x8_64;
                                    }
                                    v97 = v67 + v66;
                                    if (*(uint16_u *)(v97 + 48) != 0) {
                                        v98 = v97 + 32;
                                        v99 = 0;
                                        for (;;) {
                                            v100 = *(uint32_u *)&local_188[32];
                                            v101 = (uint64_t)v99 << 3;
                                            v102 = *(uint32_u *)(v98->f0x8_64 + v101);
                                            *(uint32_u *)local_e8 = *(uint32_u *)&local_188[36];
                                            v103 = *(uint32_u *)&local_188[28];
                                            *(uint32_u *)&local_e8[4] = v100;
                                            *(uint32_u *)&local_e8[8] = v103;
                                            *(uint32_u *)&local_e8[12] = v102;
                                            v104 = *(uint16_u *)v38;
                                            sub_14026b1f0(local_138, local_188, local_e8);
                                            if (*(uint8_t *)&local_188[16] == 1) {
                                                v105 = *(uint32_u *)&local_188[12];
                                                v106 = (uint64_t)(v105 >> 4) * 336 + *(uint64_u *)local_188 + (uint64_t)(v105 & 0xf) * 20;
                                                *(uint128_u *)(v106 + 16) = *(uint128_u *)local_e8;
                                                *(uint32_u *)(v106 + 32) = v104;
                                                *(uint8_t *)v37 = 0;
                                                v107 = *(uint16_u *)v38;
                                                v108 = *(ptr_u *)v48;
                                                v109 = (void *)(v36 + 42);
                                                if (v107 == *(uint16_u *)v109) {
                                                    v110 = (uint32_t)v107 + 16;
                                                    *(uint32_u *)&local_138[28] = v110;
                                                    v111 = (void *)sub_144d9c140(4, v110 << 5);
                                                    v112 = (uint32_t)v107 << 5;
                                                    memcpy(v111, v108, v112);
                                                    *(ptr_u *)&local_138[16] = v111;
                                                    v113 = v111 + v112;
                                                    v114 = 0;
                                                    do {
                                                        v115 = v113 + v114;
                                                        if (v115 != NULL) {
                                                            *(uint128_u *)v115 = 0;
                                                            *(uint64_u *)(v115 + 16) = 0;
                                                            *(uint32_u *)(v115 + 24) = 0x117c7366;
                                                            *(uint16_u *)(v115 + 28) = v4;
                                                            *(uint8_t *)(v115 + 30) = 0;
                                                            v116 = v115 + 31;
                                                            *(uint8_t *)v116 = *(uint8_t *)v116 & 0xe0;
                                                        }
                                                        v114 = v114 + 32;
                                                    } while (v114 != 512);
                                                    if (v108 != NULL) {
                                                        sub_144d9c130(v108);
                                                    }
                                                    v108 = *(ptr_u *)&local_138[16];
                                                    *(uint16_u *)v109 = *(uint32_u *)&local_138[28];
                                                    *(ptr_u *)v48 = v108;
                                                    v117 = *(uint16_u *)v38;
                                                } else {
                                                    v117 = v107;
                                                }
                                                *(uint16_u *)v38 = v117 + 1;
                                                v118 = v108 + ((uint32_t)(uint16_t)v117 << 5);
                                                *(uint128_u *)v118 = *(uint128_u *)local_e8;
                                                v119 = v118 + 16;
                                            } else {
                                                v120 = *(uint32_u *)&local_188[12];
                                                v119 = (void *)(*(uint64_u *)*(uint64_u *)&local_188[40] + ((uint64_t)*(uint32_u *)((uint64_t)(v120 >> 4) * 336 + *(uint64_u *)local_188 + (uint64_t)(v120 & 0xf) * 20 + 32) << 5) + 16);
                                            }
                                            *(uint8_t *)(v119 + 14) = *(uint8_t *)(v98->f0x8_64 + v101 + 4);
                                            v121 = v119 + 15;
                                            *(uint8_t *)v121 = *(uint8_t *)v121 | 0x10;
                                            v122 = v99 + 1;
                                            v123 = v122 >= v98->f0x10_16;
                                            v98 = v123 ? NULL : v98;
                                            v124 = v123 ? 0 : v122;
                                            if (v124 != 0) {
                                                v99 = v124;
                                                continue;
                                            }
                                            if (v98 == NULL) break;
                                            v99 = v124;
                                        }
                                        v67 = (void *)v61->f0x8_64;
                                    }
                                    v125 = v67 + v66;
                                    v54 = *(ptr_u *)&local_150[16];
                                    if (*(uint16_u *)(v125 + 72) != 0) {
                                        v126 = *(uint64_u *)&local_d8[40];
                                        v127 = v125 + 56;
                                        v128 = 0;
                                        do {
                                            v129 = *(uint32_u *)&local_188[32];
                                            v130 = (uint64_t)v128 << 3;
                                            v131 = *(uint32_u *)(v127->f0x8_64 + v130);
                                            *(uint32_u *)local_f8 = *(uint32_u *)&local_188[36];
                                            v132 = *(uint32_u *)&local_188[28];
                                            *(uint32_u *)&local_f8[4] = v129;
                                            *(uint32_u *)&local_f8[8] = v132;
                                            *(uint32_u *)&local_f8[12] = v131;
                                            v133 = *(uint16_u *)v38;
                                            sub_14026b1f0(local_138, local_188, local_f8);
                                            if (*(uint8_t *)&local_188[16] != 1) {
                                                v134 = *(uint32_u *)&local_188[12];
                                                v135 = (struct s_14512c9b0_43 *)(*(uint64_u *)*(uint64_u *)&local_188[40] + ((uint64_t)*(uint32_u *)((uint64_t)(v134 >> 4) * 336 + *(uint64_u *)local_188 + (uint64_t)(v134 & 0xf) * 20 + 32) << 5) + 16);
                                            } else {
                                                v136 = *(uint32_u *)&local_188[12];
                                                v137 = (uint64_t)(v136 >> 4) * 336 + *(uint64_u *)local_188 + (uint64_t)(v136 & 0xf) * 20;
                                                *(uint128_u *)(v137 + 16) = *(uint128_u *)local_f8;
                                                *(uint32_u *)(v137 + 32) = v133;
                                                *(uint8_t *)v37 = 0;
                                                v138 = *(uint16_u *)v38;
                                                if (v138 == *(uint16_u *)(v36 + 42)) {
                                                    sub_14026b8c0(*(uint64_u *)&local_188[40], (uint64_t)v138 + 16, v138);
                                                    v139 = *(uint16_u *)v38;
                                                } else {
                                                    v139 = v138;
                                                }
                                                v140 = *(ptr_u *)v48;
                                                *(uint16_u *)v38 = v139 + 1;
                                                v141 = v140 + ((uint32_t)(uint16_t)v139 << 5);
                                                *(uint128_u *)v141 = *(uint128_u *)local_f8;
                                                v135 = v141 + 16;
                                            }
                                            v135->f0x0_32 = *(uint32_u *)(v127->f0x8_64 + v130 + 4);
                                            v135->f0xf_8 = v135->f0xf_8 | 1;
                                            v142 = v128 + 1;
                                            v143 = v142 >= v127->f0x10_16;
                                            v127 = v143 ? NULL : v127;
                                            v144 = v143 ? 0 : v142;
                                            v128 = v144;
                                        } while (v128 != 0 || v127 != NULL);
                                        v67 = (void *)v61->f0x8_64;
                                        v54 = *(ptr_u *)&local_150[16];
                                    } else {
                                        v126 = *(uint64_u *)&local_d8[40];
                                    }
                                    v145 = v67 + v66;
                                    if (*(uint16_u *)(v145 + 96) != 0) {
                                        v146 = v145 + 80;
                                        v147 = 0;
                                        do {
                                            v148 = *(uint32_u *)&local_188[32];
                                            v149 = (uint64_t)v147 << 3;
                                            v150 = *(uint32_u *)(v146->f0x8_64 + v149);
                                            *(uint32_u *)local_108 = *(uint32_u *)&local_188[36];
                                            v151 = *(uint32_u *)&local_188[28];
                                            *(uint32_u *)&local_108[4] = v148;
                                            *(uint32_u *)&local_108[8] = v151;
                                            *(uint32_u *)&local_108[12] = v150;
                                            v152 = *(uint16_u *)v38;
                                            sub_14026b1f0(local_138, local_188, local_108);
                                            if (*(uint8_t *)&local_188[16] == 1) {
                                                v153 = *(uint32_u *)&local_188[12];
                                                v154 = (uint64_t)(v153 >> 4) * 336 + *(uint64_u *)local_188 + (uint64_t)(v153 & 0xf) * 20;
                                                *(uint128_u *)(v154 + 16) = *(uint128_u *)local_108;
                                                *(uint32_u *)(v154 + 32) = v152;
                                                *(uint8_t *)v37 = 0;
                                                v155 = *(uint16_u *)v38;
                                                if (v155 == *(uint16_u *)(v36 + 42)) {
                                                    sub_14026b8c0(*(uint64_u *)&local_188[40], (uint64_t)v155 + 16, v155);
                                                    v156 = *(uint16_u *)v38;
                                                } else {
                                                    v156 = v155;
                                                }
                                                v157 = *(ptr_u *)v48;
                                                *(uint16_u *)v38 = v156 + 1;
                                                v158 = v157 + ((uint32_t)(uint16_t)v156 << 5);
                                                *(uint128_u *)v158 = *(uint128_u *)local_108;
                                                v159 = v158 + 16;
                                            } else {
                                                v160 = *(uint32_u *)&local_188[12];
                                                v159 = (struct s_14512c9b0_42 *)(*(uint64_u *)*(uint64_u *)&local_188[40] + ((uint64_t)*(uint32_u *)((uint64_t)(v160 >> 4) * 336 + *(uint64_u *)local_188 + (uint64_t)(v160 & 0xf) * 20 + 32) << 5) + 16);
                                            }
                                            v159->f0x8_32 = *(uint32_u *)(v146->f0x8_64 + v149 + 4);
                                            v159->f0xf_8 = v159->f0xf_8 | 4;
                                            v161 = v147 + 1;
                                            v162 = v161 >= v146->f0x10_16;
                                            v146 = v162 ? NULL : v146;
                                            v163 = v162 ? 0 : v161;
                                            v147 = v163;
                                        } while (v147 != 0 || v146 != NULL);
                                        v67 = (void *)v61->f0x8_64;
                                        v54 = *(ptr_u *)&local_150[16];
                                    }
                                    v164 = v67 + v66;
                                    if (*(uint16_u *)(v164 + 120) == 0) goto continue_b68;
                                    v165 = v164 + 104;
                                    v166 = 0;
                                    for (;;) {
                                        v167 = *(uint32_u *)&local_188[32];
                                        v168 = (uint64_t)v166 << 3;
                                        v169 = *(uint32_u *)(v165->f0x8_64 + v168);
                                        *(uint32_u *)local_118 = *(uint32_u *)&local_188[36];
                                        v170 = *(uint32_u *)&local_188[28];
                                        *(uint32_u *)&local_118[4] = v167;
                                        *(uint32_u *)&local_118[8] = v170;
                                        *(uint32_u *)&local_118[12] = v169;
                                        v171 = *(uint16_u *)v38;
                                        sub_14026b1f0(local_138, local_188, local_118);
                                        if (*(uint8_t *)&local_188[16] != 1) {
                                            v172 = *(uint32_u *)&local_188[12];
                                            v173 = (struct s_14512c9b0_44 *)(*(uint64_u *)*(uint64_u *)&local_188[40] + ((uint64_t)*(uint32_u *)((uint64_t)(v172 >> 4) * 336 + *(uint64_u *)local_188 + (uint64_t)(v172 & 0xf) * 20 + 32) << 5) + 16);
                                        } else {
                                            v174 = *(uint32_u *)&local_188[12];
                                            v175 = (uint64_t)(v174 >> 4) * 336 + *(uint64_u *)local_188 + (uint64_t)(v174 & 0xf) * 20;
                                            *(uint128_u *)(v175 + 16) = *(uint128_u *)local_118;
                                            *(uint32_u *)(v175 + 32) = v171;
                                            *(uint8_t *)v37 = 0;
                                            v176 = *(uint16_u *)v38;
                                            if (v176 == *(uint16_u *)(v36 + 42)) {
                                                sub_14026b8c0(*(uint64_u *)&local_188[40], (uint64_t)v176 + 16, v176);
                                                v177 = *(uint16_u *)v38;
                                            } else {
                                                v177 = v176;
                                            }
                                            v178 = *(ptr_u *)v48;
                                            *(uint16_u *)v38 = v177 + 1;
                                            v179 = v178 + ((uint32_t)(uint16_t)v177 << 5);
                                            *(uint128_u *)v179 = *(uint128_u *)local_118;
                                            v173 = v179 + 16;
                                        }
                                        v173->f0x4_32 = *(uint32_u *)(v165->f0x8_64 + v168 + 4);
                                        v173->f0xf_8 = v173->f0xf_8 | 2;
                                        v180 = v166 + 1;
                                        v54 = *(ptr_u *)&local_150[16];
                                        v181 = v180 >= v165->f0x10_16;
                                        v182 = v181 ? 0 : v180;
                                        v165 = v181 ? NULL : v165;
                                        if (v182 != 0) {
                                            v166 = v182;
                                            continue;
                                        }
                                        if (v165 == NULL) break;
                                        v166 = v182;
                                    }
                                continue_b68:
                                    v12 = *(ptr_u *)&local_d8[104];
                                    v183 = v126 + 1;
                                    v184 = v183 >= v61->f0x10_16;
                                    v61 = v184 ? NULL : v61;
                                    v185 = v184 ? 0 : v183;
                                    v60 = v185;
                                } while (v60 != 0 || v61 != NULL);
                            continue_b93:
                                v186 = (uint32_t)*(uint64_u *)&local_d8[96] + 1;
                                v187 = v186 >= v54->f0x10_16;
                                v188 = v187 ? 0 : v186;
                                v54 = v187 ? NULL : v54;
                                v55 = v188;
                            } while (v55 != 0 || v54 != NULL);
                        continue_b95:
                            v189 = (uint32_t)*(uint64_u *)&local_d8[88] + 1;
                            v190 = v189 >= v12->f0x10_16;
                            v191 = v190 ? 0 : v189;
                            v12 = v190 ? NULL : v12;
                            v49 = v191;
                        } while (v49 != 0 || v12 != NULL);
                    }
                    v192 = *(ptr_u *)&local_138[8];
                    v193 = *(uint32_u *)local_138;
                    if (v193 != 0) {
                        v194 = (uint64_t)v193 * 336;
                        v195 = 0;
                        do {
                            v196 = v192 + v195;
                            if (!sub_overflow_s8(0, *(uint8_t *)v196)) {
                                *(uint8_t *)v196 = 128;
                            }
                            v197 = v196 + 1;
                            if (!sub_overflow_s8(0, *(uint8_t *)v197)) {
                                *(uint8_t *)v197 = 128;
                            }
                            v198 = v196 + 2;
                            if (!sub_overflow_s8(0, *(uint8_t *)v198)) {
                                *(uint8_t *)v198 = 128;
                            }
                            v199 = v196 + 3;
                            if (!sub_overflow_s8(0, *(uint8_t *)v199)) {
                                *(uint8_t *)v199 = 128;
                            }
                            v200 = v196 + 4;
                            if (!sub_overflow_s8(0, *(uint8_t *)v200)) {
                                *(uint8_t *)v200 = 128;
                            }
                            v201 = v196 + 5;
                            if (!sub_overflow_s8(0, *(uint8_t *)v201)) {
                                *(uint8_t *)v201 = 128;
                            }
                            v202 = v196 + 6;
                            if (!sub_overflow_s8(0, *(uint8_t *)v202)) {
                                *(uint8_t *)v202 = 128;
                            }
                            v203 = v196 + 7;
                            if (!sub_overflow_s8(0, *(uint8_t *)v203)) {
                                *(uint8_t *)v203 = 128;
                            }
                            v204 = v196 + 8;
                            if (!sub_overflow_s8(0, *(uint8_t *)v204)) {
                                *(uint8_t *)v204 = 128;
                            }
                            v205 = v196 + 9;
                            if (!sub_overflow_s8(0, *(uint8_t *)v205)) {
                                *(uint8_t *)v205 = 128;
                            }
                            v206 = v196 + 10;
                            if (!sub_overflow_s8(0, *(uint8_t *)v206)) {
                                *(uint8_t *)v206 = 128;
                            }
                            v207 = v196 + 11;
                            if (!sub_overflow_s8(0, *(uint8_t *)v207)) {
                                *(uint8_t *)v207 = 128;
                            }
                            v208 = v196 + 12;
                            if (!sub_overflow_s8(0, *(uint8_t *)v208)) {
                                *(uint8_t *)v208 = 128;
                            }
                            v209 = v196 + 13;
                            if (!sub_overflow_s8(0, *(uint8_t *)v209)) {
                                *(uint8_t *)v209 = 128;
                            }
                            v210 = v196 + 14;
                            if (!sub_overflow_s8(0, *(uint8_t *)v210)) {
                                *(uint8_t *)v210 = 128;
                            }
                            v211 = v196 + 15;
                            if (!sub_overflow_s8(0, *(uint8_t *)v211)) {
                                *(uint8_t *)v211 = 128;
                            }
                            v195 = v195 + 336;
                        } while (v194 != v195);
                    }
                    if (v192 != NULL) {
                        sub_144d9c130(v192);
                    }
                    a1 = *(ptr_u *)&local_d8[56];
                    a3 = *(ptr_u *)&local_d8[48];
                    v212 = *(uint64_u *)&local_d8[72];
                    v8 = *(ptr_u *)&local_d8[64];
                    v9 = (uint32_t)*(uint64_u *)&local_d8[80] + 1;
                    for (;;) {
                        if ((uint32_t)v9 >= v212) {
                            if (v212 == (uint32_t)v9) goto L_b150;
                        } else {
                            v213 = *(uint32_u *)(v8 + ((uint64_t)(uint32_t)v9 << 4));
                            if (v213 != 0) {
                                v11 = v213;
                                break;
                            }
                        }
                        v9 = (uint32_t)v9 + 1;
                    }
                }
            }
        L_b150:
            v214 = *(uint64_u *)&local_188[48];
            for (;;) {
                v215 = v214 + 1;
                v216 = *(uint32_u *)&local_150[12];
                if (v215 >= v216) {
                    if (v215 == v216) goto L_b156;
                    v214 = v215;
                } else {
                    if (*(uint32_u *)(a3 + ((uint64_t)v215 << 5)) != 0) break;
                    v214 = v215;
                }
            }
            *(uint64_u *)&local_188[48] = v215;
        }
    }
L_b156:
    v217 = a1->f0x0_32;
    v218 = (void *)a1->f0x8_64;
    v219 = v217 << 4;
    if (v219 == 0) {
        v220 = 0;
    } else {
        v220 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v218 + (uint64_t)(v220 >> 4) * 528 + (v220 & 0xf)))) break;
            v221 = v220 + 1;
            if (v219 == v221) {
                v220 = v219;
                break;
            }
            v220 = v221;
        }
    }
    v222 = (uint64_t)(v217 & 0xfffffff) * 528;
    v223 = (uint64_t)(v220 >> 4) * 528 + ((v220 & 0xf) << 5);
    if (v223 == v222) {
        return;
    }
    v224 = v222 + 16;
    v225 = v223 + 16;
    do {
        v226 = v218 + v225;
        v227 = v226 + 8;
        if (*(uint8_t *)v227 == 0) {
            v228 = *(uint16_u *)(v226 + 24);
            if (v228 != 0) {
                v229 = *(ptr_u *)(v226 + 16);
                sub_14194fa90(v229, (void *)v229 + ((uint32_t)v228 << 5), v228);
            }
            *(uint8_t *)v227 = 1;
        }
        if (v220 == v219) {
            v230 = v219;
            goto continue_b170;
        }
        v230 = v220 + 1;
        for (;;) {
            if (v230 >= v219) {
                if (v230 == v219) {
                    v230 = v219;
                    break;
                }
            } else if (!sub_overflow_s8(0, *(uint8_t *)(v218 + (uint64_t)(v230 >> 4) * 528 + (v230 & 0xf)))) break;
            v230 = v230 + 1;
        }
    continue_b170:
        v225 = (uint64_t)(v230 >> 4) * 528 + ((v230 & 0xf) << 5) + 16;
        v220 = v230;
    } while (v225 != v224);
    return;
}
