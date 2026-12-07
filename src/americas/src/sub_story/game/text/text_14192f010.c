#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_14192f010.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/physics/physics_140054850.h"
#include "americas/src/sub_story/game/audio/audio_1400792d0.h"
#include "americas/src/sub_story/game/audio/audio_14011d940.h"
#include "americas/src/sub_story/game/text/text_14042a110.h"
#include "americas/src/sub_story/game/renderer/renderer_1407decb0.h"
#include "americas/src/sub_story/game/text/text_140dcd300.h"
#include "americas/src/sub_story/game/vfx/vfx_140eec590.h"
#include "americas/src/sub_story/game/task/ai_141004a20.h"
#include "americas/src/sub_story/game/renderer/FoamTrails.h"
#include "americas/src/sub_story/game/text/text_1418a3090.h"
#include "americas/src/sub_story/game/text/text_1418a3a00.h"
#include "americas/src/sub_story/game/peds/peds_141d01ea0.h"
#include "americas/src/sub_story/game/streaming/streaming_141d3f6f0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9d710.h"
#include "americas/src/sub_story/game/vfx/vfx_1453d1a40.h"

void sub_14192f010(uint16_t a1, uint32_t a2)
{
    void *v1, *v4, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19, *v20, *v21, *v22,
        *v23, *v24, *v27, *v28, *v30, *v31, *v33, *v45, *v47, *v48, *v50, *v53, *v55, *v56, *v58, *v61,
        *v63, *v64, *v66, *v69, *v71, *v72, *v74, *v75, *v77, *v79, *v80, *v81, *v83, *v85, *v86, *v88,
        *v91, *v93, *v94, *v96, *v98, *v100, *v101, *v103, *v115, *v117, *v118, *v119, *v121, *v123, *v124,
        *v125, *v127, *v129, *v130, *v132, *v138, *v140, *v141, *v143, *v145, *v147, *v148, *v150, *v162,
        *v164, *v165, *v166, *v169, *v171, *v172, *v174, *v175, *v180, *v183, *v185, *v189, *v192, *v194,
        *v200, *v204, *v208, *v212, *v216, *v224, *v227, *v230, *v234, *v237, *v240, *v243, *v247, *v251,
        *v255, *v258, *v260, *v264, *v267, *v269, *v272, *v273;
    uint64_t v2, v6, v32, v43, v49, v51, v57, v59, v65, v67, v73, v87, v89, v97, v102, v113, v114, v120,
        v126, v131, v137, v142, v144, v149, v160, v167, v173, v178, v179, v186, v187, v188, v195, v196,
        v202, v206, v210, v214, v222, v226, v229, v231, v233, v236, v239, v242, v245, v249, v254, v261,
        v262, v263, v270, v271;
    struct s_14192f010_32 *v3;
    uint32_t v5, v7, v25, v26, v44, v76, v82, v95, v161, v168, v176, v177, v181, v182, v184, v190, v191,
        v193, v199, v203, v218, v220, v246, v250, v253, v256, v257, v259, v265, v266, v268;
    uint128_t v8, v37, v38, v39, v40, v107, v108, v109, v110, v134, v135, v154, v155, v156, v157;
    uint16_t v29, v46, v54, v62, v70, v78, v84, v92, v99, v116, v122, v128, v139, v146, v163, v170, v201,
        v205, v209, v213, v217, v219, v221, v225, v228, v232, v235, v238, v241, v244, v248, v252;
    v256_t v34, v35, v36, v41, v42, v104, v105, v106, v111, v112, v133, v136, v151, v152, v153, v158,
        v159;
    uint8_t v52, v60, v68, v90, v197, v198, v207, v211, v215, v223;
    uint64_t local_118;
    uint32_t local_110;
    uint8_t local_10c[4];
    uint64_t local_108;
    uint64_t local_100;
    uint64_t local_f8;
    uint64_t local_f0;
    uint64_t local_e8;
    uint64_t local_e0;
    uint64_t local_d8;
    uint64_t local_d0;
    uint64_t local_c8;
    uint64_t local_c0;
    uint64_t local_b8;
    uint64_t local_b0;
    uint64_t local_a8;
    uint64_t local_a0;
    uint8_t local_98[12];

    v1 = *(ptr_u *)&g_148982148;
    v2 = a1;
    local_110 = a2;
    local_118 = v2;
    v3 = *(ptr_u *)(v1 + (v2 << 3));
    if (v3->f0x0_32 <= 3) {
        v4 = (void *)sub_144d9c140(1, 8);
        v5 = v3->f0x4_32;
        if (v5 != 0) {
            memcpy(v4, v3->f0x8_64, (uint64_t)v5 << 1);
            v2 = local_118;
        }
        v6 = v3->f0x8_64;
        if (v6 != 0) {
            sub_144d9c130(v6);
            v2 = local_118;
        }
        v3->f0x8_64 = (uint64_t)v4;
        v3->f0x0_32 = 4;
    }
    v7 = *(uint32_u *)&g_14763b824;
    v8 = v_shuffle32x4(u128(0x3f800000, 0x0), (uint128_t)*(uint32_u *)&g_14763b820, 0, 1, 2, 4);
    v9 = (void *)(*(uint64_u *)&g_148982158 + ((uint32_t)(v2 * 5) << 5));
    v11 = v9 + 48;
    v10 = v9 + 16;
    v12 = v9 + 64;
    v13 = (void *)(*(uint64_u *)&g_1489821c8 + ((uint32_t)v2 << 5));
    v14 = v13 + 16;
    v15 = (void *)(*(uint64_u *)&g_148982168 + v2 * 312);
    local_a0 = (uint64_t)v10;
    local_a8 = (uint64_t)v11;
    local_b0 = (uint64_t)v12;
    v16 = v9 + 80;
    v17 = v9 + 96;
    v18 = v9 + 128;
    v19 = v15 + 64;
    local_b8 = (uint64_t)v16;
    local_108 = (uint64_t)v17;
    local_c0 = (uint64_t)v14;
    local_c8 = (uint64_t)v18;
    local_d0 = (uint64_t)v19;
    v20 = v15 + 80;
    v21 = v15 + 32;
    v22 = v15 + 16;
    v23 = v15 + 144;
    local_d8 = (uint64_t)v20;
    local_e0 = (uint64_t)v21;
    v24 = v9 + 144;
    local_e8 = (uint64_t)v22;
    local_f0 = (uint64_t)v24;
    local_f8 = (uint64_t)v23;
    local_100 = (uint64_t)v3;
    v25 = ((uint64_t)v23 & 0xffffffffffffff00) | 1;
    do {
        v26 = v3->f0x4_32;
        *(uint32_u *)local_10c = v25;
        v27 = (void *)v3->f0x8_64;
        v3->f0x4_32 = v26 + 1;
        *(uint16_u *)(v27 + ((uint64_t)v26 << 1)) = 1791;
        v28 = v9 + 24;
        v29 = *(uint16_u *)v28;
        v30 = *(ptr_u *)v10;
        v31 = v9 + 26;
        if (__builtin_expect(!!(v29 == *(uint16_u *)v31), 0)) {
            v32 = (uint64_t)v29 << 2;
            v33 = (void *)sub_144d9c140(4, v32 + 64);
            if (__builtin_expect(!!(v29 != 0), 0)) {
                if (v29 != 16) {
                    if (v29 != 32) {
                        memcpy(v33, v30, v32);
                        goto L_b83;
                    }
                    v34 = *(v256_u *)(v30 + 64);
                    v35 = *(v256_u *)v30;
                    v36 = *(v256_u *)(v30 + 32);
                    *(v256_u *)(v33 + 96) = *(v256_u *)(v30 + 96);
                    *(v256_u *)(v33 + 64) = v34;
                    v37 = trunc128_256(v36);
                    v38 = extract128_256(v36, 128);
                    v39 = trunc128_256(v35);
                    v40 = extract128_256(v35, 128);
                } else {
                    v41 = *(v256_u *)v30;
                    v42 = *(v256_u *)(v30 + 32);
                    v37 = trunc128_256(v42);
                    v38 = extract128_256(v42, 128);
                    v39 = trunc128_256(v41);
                    v40 = extract128_256(v41, 128);
                }
                *(v256_u *)(v33 + 32) = concat256_128(v38, v37);
                *(v256_u *)v33 = concat256_128(v40, v39);
                goto L_b148;
            }
        L_b83:
            if (v30 != NULL) {
            L_b148:
                sub_144d9c130(v30);
            }
            *(uint16_u *)v31 = v29 + 16;
            *(ptr_u *)v10 = v33;
            v43 = *(uint16_u *)v28;
            v30 = v33;
        } else {
            v43 = v29;
        }
        v44 = *(uint32_u *)&g_148d339a0;
        *(uint16_u *)v28 = v43 + 1;
        *(uint32_u *)(v30 + ((uint64_t)(uint16_t)v43 << 2)) = v44;
        v45 = v9 + 56;
        v46 = *(uint16_u *)v45;
        v47 = *(ptr_u *)v11;
        v48 = v9 + 58;
        if (__builtin_expect(!!(v46 == *(uint16_u *)v48), 0)) {
            v49 = (uint64_t)v46 + 16;
            v50 = (void *)sub_144d9c140(1, v49);
            if (v46 != 0) {
                if (v46 == 16) {
                    *(uint128_u *)v50 = *(uint128_u *)v47;
                    goto L_b175;
                }
                if (v46 == 32) {
                    *(v256_u *)v50 = *(v256_u *)v47;
                    goto L_b175;
                }
                memcpy(v50, v47, v46);
            }
            if (v47 != NULL) {
            L_b175:
                sub_144d9c130(v47);
            }
            *(uint16_u *)v48 = v49;
            *(ptr_u *)v11 = v50;
            v51 = *(uint16_u *)v45;
            v47 = v50;
        } else {
            v51 = v46;
        }
        v52 = *(uint8_t *)&g_148d339d0;
        *(uint16_u *)v45 = v51 + 1;
        *(uint8_t *)(v47 + (uint16_t)v51) = v52;
        v53 = v9 + 72;
        v54 = *(uint16_u *)v53;
        v55 = *(ptr_u *)v12;
        v56 = v9 + 74;
        if (v54 == *(uint16_u *)v56) {
            v57 = (uint64_t)v54 + 16;
            v58 = (void *)sub_144d9c140(1, v57);
            if (__builtin_expect(!!(v54 != 0), 1)) {
                if (v54 == 16) {
                    *(uint128_u *)v58 = *(uint128_u *)v55;
                    goto L_b178;
                }
                if (v54 == 32) {
                    *(v256_u *)v58 = *(v256_u *)v55;
                    goto L_b178;
                }
                memcpy(v58, v55, v54);
            }
            if (v55 != NULL) {
            L_b178:
                sub_144d9c130(v55);
            }
            *(uint16_u *)v56 = v57;
            *(ptr_u *)v12 = v58;
            v59 = *(uint16_u *)v53;
            v55 = v58;
        } else {
            v59 = v54;
        }
        v60 = *(uint8_t *)&g_148d339d1;
        *(uint16_u *)v53 = v59 + 1;
        *(uint8_t *)(v55 + (uint16_t)v59) = v60;
        v61 = v9 + 88;
        v62 = *(uint16_u *)v61;
        v63 = *(ptr_u *)v16;
        v64 = v9 + 90;
        if (v62 == *(uint16_u *)v64) {
            v65 = (uint64_t)v62 + 16;
            v66 = (void *)sub_144d9c140(1, v65);
            if (__builtin_expect(!!(v62 != 0), 1)) {
                if (v62 == 16) {
                    *(uint128_u *)v66 = *(uint128_u *)v63;
                    goto L_b181;
                }
                if (v62 == 32) {
                    *(v256_u *)v66 = *(v256_u *)v63;
                    goto L_b181;
                }
                memcpy(v66, v63, v62);
            }
            if (v63 != NULL) {
            L_b181:
                sub_144d9c130(v63);
            }
            *(uint16_u *)v64 = v65;
            *(ptr_u *)v16 = v66;
            v67 = *(uint16_u *)v61;
            v63 = v66;
        } else {
            v67 = v62;
        }
        v68 = *(uint8_t *)&g_148d339d2;
        *(uint16_u *)v61 = v67 + 1;
        *(uint8_t *)(v63 + (uint16_t)v67) = v68;
        v69 = v9 + 8;
        v70 = *(uint16_u *)v69;
        v71 = v9 + 10;
        if (v70 == *(uint16_u *)v71) {
            v72 = *(ptr_u *)v9;
            v73 = (uint64_t)v70 << 2;
            v74 = (void *)sub_144d9c140(4, (v73 + 64) * 3);
            if (v70 != 0) {
                memcpy(v74, v72, v73 + ((uint64_t)v70 << 3));
            }
            v75 = v74 + (uint64_t)v70 * 12;
            if (v74 != NULL) {
                sub_144d9d710(v75);
            }
            sub_144d9d710(v75 + 12);
            sub_144d9d710(v75 + 24);
            sub_144d9d710(v75 + 36);
            sub_144d9d710(v75 + 48);
            sub_144d9d710(v75 + 60);
            sub_144d9d710(v75 + 72);
            sub_144d9d710(v75 + 84);
            sub_144d9d710(v75 + 96);
            sub_144d9d710(v75 + 108);
            sub_144d9d710(v75 + 120);
            sub_144d9d710(v75 + 132);
            sub_144d9d710(v75 + 144);
            sub_144d9d710(v75 + 156);
            sub_144d9d710(v75 + 168);
            sub_144d9d710(v75 + 180);
            if (v72 != NULL) {
                sub_144d9c130(v72);
            }
            *(uint16_u *)v71 = v70 + 16;
            *(ptr_u *)v9 = v74;
            v76 = *(uint16_u *)v69;
        } else {
            v76 = v70;
        }
        *(uint16_u *)v69 = v76 + 1;
        v77 = v9 + 104;
        v78 = *(uint16_u *)v77;
        v79 = v9 + 106;
        if (v78 == *(uint16_u *)v79) {
            v80 = *(ptr_u *)local_108;
            v81 = (void *)sub_144d9c140(4, ((uint64_t)v78 << 2) + 64);
            if (v78 != 0) {
                memcpy(v81, v80, (uint32_t)v78 << 2);
            }
            if (v80 != NULL) {
                sub_144d9c130(v80);
            }
            *(uint16_u *)v79 = v78 + 16;
            *(ptr_u *)v17 = v81;
            v82 = *(uint16_u *)v77;
        } else {
            v82 = v78;
        }
        *(uint16_u *)v77 = v82 + 1;
        v83 = v9 + 152;
        v84 = *(uint16_u *)v83;
        v85 = *(ptr_u *)v24;
        v86 = v9 + 154;
        if (v84 == *(uint16_u *)v86) {
            v87 = (uint64_t)v84 + 16;
            v88 = (void *)sub_144d9c140(1, v87);
            if (v84 != 0) {
                if (v84 == 16) {
                    *(uint128_u *)v88 = *(uint128_u *)v85;
                    goto L_b184;
                }
                if (v84 == 32) {
                    *(v256_u *)v88 = *(v256_u *)v85;
                    goto L_b184;
                }
                memcpy(v88, v85, v84);
            }
            if (v85 != NULL) {
            L_b184:
                sub_144d9c130(v85);
            }
            *(uint16_u *)v86 = v87;
            *(ptr_u *)v24 = v88;
            v89 = *(uint16_u *)v83;
            v85 = v88;
        } else {
            v89 = v84;
        }
        v90 = *(uint8_t *)&g_148d339d3;
        *(uint16_u *)v83 = v89 + 1;
        *(uint8_t *)(v85 + (uint16_t)v89) = v90;
        v91 = v13 + 8;
        v92 = *(uint16_u *)v91;
        v93 = *(ptr_u *)v13;
        v94 = v13 + 10;
        if (v92 == *(uint16_u *)v94) {
            v95 = (uint64_t)v92 + 16;
            v96 = (void *)sub_144d9c140(16, v95 << 4);
            if (v92 != 0) {
                memcpy(v96, v93, (uint32_t)v92 << 4);
            }
            if (v93 != NULL) {
                sub_144d9c130(v93);
            }
            *(uint16_u *)v94 = v95;
            *(ptr_u *)v13 = v96;
            v97 = *(uint16_u *)v91;
            v93 = v96;
        } else {
            v97 = v92;
        }
        *(uint16_u *)v91 = v97 + 1;
        *(uint128_t *)(v93 + ((uint32_t)(uint16_t)v97 << 4)) = v8;
        v98 = v13 + 24;
        v99 = *(uint16_u *)v98;
        v100 = *(ptr_u *)v14;
        v101 = v13 + 26;
        if (__builtin_expect(!!(v99 == *(uint16_u *)v101), 0)) {
            v102 = (uint64_t)v99 << 2;
            v103 = (void *)sub_144d9c140(4, v102 + 64);
            if (__builtin_expect(!!(v99 != 0), 0)) {
                if (__builtin_expect(!!(v99 != 16), 0)) {
                    if (v99 != 32) {
                        memcpy(v103, v100, v102);
                        goto L_b113;
                    }
                    v104 = *(v256_u *)(v100 + 64);
                    v105 = *(v256_u *)v100;
                    v106 = *(v256_u *)(v100 + 32);
                    *(v256_u *)(v103 + 96) = *(v256_u *)(v100 + 96);
                    *(v256_u *)(v103 + 64) = v104;
                    v107 = trunc128_256(v106);
                    v108 = extract128_256(v106, 128);
                    v109 = trunc128_256(v105);
                    v110 = extract128_256(v105, 128);
                } else {
                    v111 = *(v256_u *)v100;
                    v112 = *(v256_u *)(v100 + 32);
                    v107 = trunc128_256(v112);
                    v108 = extract128_256(v112, 128);
                    v109 = trunc128_256(v111);
                    v110 = extract128_256(v111, 128);
                }
                *(v256_u *)(v103 + 32) = concat256_128(v108, v107);
                *(v256_u *)v103 = concat256_128(v110, v109);
                goto L_b152;
            }
        L_b113:
            if (__builtin_expect(!!(v100 != NULL), 1)) {
            L_b152:
                sub_144d9c130(v100);
            }
            *(uint16_u *)v101 = v99 + 16;
            *(ptr_u *)v14 = v103;
            v113 = *(uint16_u *)v98;
            v100 = v103;
        } else {
            v113 = v99;
        }
        *(uint16_u *)v98 = v113 + 1;
        *(uint32_u *)(v100 + ((uint64_t)(uint16_t)v113 << 2)) = v7;
        v114 = sub_1453d1a40(v92, *(uint16_u *)v91);
        v115 = v9 + 136;
        v116 = *(uint16_u *)v115;
        v117 = *(ptr_u *)v18;
        v118 = v9 + 138;
        if (v116 == *(uint16_u *)v118) {
            v119 = (void *)sub_144d9c140(4, ((uint64_t)v116 << 2) + 64);
            if (v116 != 0) {
                memcpy(v119, v117, (uint32_t)v116 << 2);
            }
            if (v117 != NULL) {
                sub_144d9c130(v117);
            }
            *(uint16_u *)v118 = v116 + 16;
            *(ptr_u *)v18 = v119;
            v120 = *(uint16_u *)v115;
            v114 = (uint32_t)v114;
            v117 = v119;
        } else {
            v120 = v116;
        }
        *(uint16_u *)v115 = v120 + 1;
        *(uint32_u *)(v117 + ((uint64_t)(uint16_t)v120 << 2)) = v114;
        v121 = v15 + 72;
        v122 = *(uint16_u *)v121;
        v123 = *(ptr_u *)v19;
        v124 = v15 + 74;
        if (v122 == *(uint16_u *)v124) {
            v125 = (void *)sub_144d9c140(4, ((uint64_t)v122 << 2) + 64);
            if (v122 != 0) {
                memcpy(v125, v123, (uint32_t)v122 << 2);
            }
            if (v123 != NULL) {
                sub_144d9c130(v123);
            }
            *(uint16_u *)v124 = v122 + 16;
            *(ptr_u *)v19 = v125;
            v126 = *(uint16_u *)v121;
            v123 = v125;
        } else {
            v126 = v122;
        }
        *(uint16_u *)v121 = v126 + 1;
        *(uint32_u *)(v123 + ((uint64_t)(uint16_t)v126 << 2)) = 0xffffffff;
        v127 = v15 + 88;
        v128 = *(uint16_u *)v127;
        v129 = *(ptr_u *)v20;
        v130 = v15 + 90;
        if (v128 == *(uint16_u *)v130) {
            v131 = (uint64_t)v128 << 1;
            v132 = (void *)sub_144d9c140(2, v131 + 32);
            if (v128 != 0) {
                if (v128 != 16) {
                    if (v128 != 32) {
                        memcpy(v132, v129, v131);
                        goto L_b122;
                    }
                    v133 = *(v256_u *)v129;
                    *(v256_u *)(v132 + 32) = *(v256_u *)(v129 + 32);
                    v134 = trunc128_256(v133);
                    v135 = extract128_256(v133, 128);
                } else {
                    v136 = *(v256_u *)v129;
                    v134 = trunc128_256(v136);
                    v135 = extract128_256(v136, 128);
                }
                *(v256_u *)v132 = concat256_128(v135, v134);
                goto L_b144;
            }
        L_b122:
            if (v129 != NULL) {
            L_b144:
                sub_144d9c130(v129);
            }
            *(uint16_u *)v130 = v128 + 16;
            *(ptr_u *)v20 = v132;
            v137 = *(uint16_u *)v127;
            v129 = v132;
        } else {
            v137 = v128;
        }
        *(uint16_u *)v127 = v137 + 1;
        *(uint16_u *)(v129 + ((uint64_t)(uint16_t)v137 << 1)) = 0;
        v138 = v15 + 152;
        v139 = *(uint16_u *)v138;
        v140 = *(ptr_u *)v23;
        v141 = v15 + 154;
        if (v139 == *(uint16_u *)v141) {
            v142 = (uint64_t)v139 + 16;
            v143 = (void *)sub_144d9c140(1, v142);
            if (__builtin_expect(!!(v139 != 0), 0)) {
                if (v139 == 16) {
                    *(uint128_u *)v143 = *(uint128_u *)v140;
                    goto L_b187;
                }
                if (v139 == 32) {
                    *(v256_u *)v143 = *(v256_u *)v140;
                    goto L_b187;
                }
                memcpy(v143, v140, v139);
            }
            if (v140 != NULL) {
            L_b187:
                sub_144d9c130(v140);
            }
            *(uint16_u *)v141 = v142;
            *(ptr_u *)v23 = v143;
            v144 = *(uint16_u *)v138;
            v140 = v143;
        } else {
            v144 = v139;
        }
        *(uint16_u *)v138 = v144 + 1;
        *(uint8_t *)(v140 + (uint16_t)v144) = 2;
        v145 = v15 + 40;
        v146 = *(uint16_u *)v145;
        v147 = *(ptr_u *)v21;
        v148 = v15 + 42;
        if (v146 == *(uint16_u *)v148) {
            v149 = (uint64_t)v146 << 2;
            v150 = (void *)sub_144d9c140(4, v149 + 64);
            if (v146 != 0) {
                if (v146 != 16) {
                    if (v146 != 32) {
                        memcpy(v150, v147, v149);
                        goto L_b128;
                    }
                    v151 = *(v256_u *)(v147 + 64);
                    v152 = *(v256_u *)v147;
                    v153 = *(v256_u *)(v147 + 32);
                    *(v256_u *)(v150 + 96) = *(v256_u *)(v147 + 96);
                    *(v256_u *)(v150 + 64) = v151;
                    v154 = trunc128_256(v153);
                    v155 = extract128_256(v153, 128);
                    v156 = trunc128_256(v152);
                    v157 = extract128_256(v152, 128);
                } else {
                    v158 = *(v256_u *)v147;
                    v159 = *(v256_u *)(v147 + 32);
                    v154 = trunc128_256(v159);
                    v155 = extract128_256(v159, 128);
                    v156 = trunc128_256(v158);
                    v157 = extract128_256(v158, 128);
                }
                *(v256_u *)(v150 + 32) = concat256_128(v155, v154);
                *(v256_u *)v150 = concat256_128(v157, v156);
                goto L_b156;
            }
        L_b128:
            if (v147 != NULL) {
            L_b156:
                sub_144d9c130(v147);
            }
            *(uint16_u *)v148 = v146 + 16;
            *(ptr_u *)v21 = v150;
            v160 = *(uint16_u *)v145;
            v147 = v150;
        } else {
            v160 = v146;
        }
        v161 = *(uint32_u *)&g_148d339a8;
        *(uint16_u *)v145 = v160 + 1;
        *(uint32_u *)(v147 + ((uint64_t)(uint16_t)v160 << 2)) = v161;
        v162 = v15 + 24;
        v163 = *(uint16_u *)v162;
        v164 = *(ptr_u *)v22;
        v165 = v15 + 26;
        if (v163 == *(uint16_u *)v165) {
            v166 = (void *)sub_144d9c140(4, ((uint64_t)v163 << 2) + 64);
            if (v163 != 0) {
                memcpy(v166, v164, (uint32_t)v163 << 2);
            }
            if (v164 != NULL) {
                sub_144d9c130(v164);
            }
            *(uint16_u *)v165 = v163 + 16;
            *(ptr_u *)v22 = v166;
            v167 = *(uint16_u *)v162;
            v164 = v166;
        } else {
            v167 = v163;
        }
        v168 = *(uint32_u *)&g_148d339ac;
        *(uint16_u *)v162 = v167 + 1;
        *(uint32_u *)(v164 + ((uint64_t)(uint16_t)v167 << 2)) = v168;
        v169 = v15 + 8;
        v170 = *(uint16_u *)v169;
        v171 = v15 + 10;
        if (v170 == *(uint16_u *)v171) {
            v172 = *(ptr_u *)v15;
            v173 = (uint64_t)v170 << 2;
            v174 = (void *)sub_144d9c140(4, (v173 + 64) * 3);
            if (v170 != 0) {
                memcpy(v174, v172, v173 + ((uint64_t)v170 << 3));
            }
            v175 = v174 + (uint64_t)v170 * 12;
            if (v174 != NULL) {
                sub_144d9d710(v175);
            }
            sub_144d9d710(v175 + 12);
            sub_144d9d710(v175 + 24);
            sub_144d9d710(v175 + 36);
            sub_144d9d710(v175 + 48);
            sub_144d9d710(v175 + 60);
            sub_144d9d710(v175 + 72);
            sub_144d9d710(v175 + 84);
            sub_144d9d710(v175 + 96);
            sub_144d9d710(v175 + 108);
            sub_144d9d710(v175 + 120);
            sub_144d9d710(v175 + 132);
            sub_144d9d710(v175 + 144);
            sub_144d9d710(v175 + 156);
            sub_144d9d710(v175 + 168);
            sub_144d9d710(v175 + 180);
            if (v172 != NULL) {
                sub_144d9c130(v172);
            }
            *(uint16_u *)v171 = v170 + 16;
            *(ptr_u *)v15 = v174;
            v176 = *(uint16_u *)v169;
        } else {
            v176 = v170;
        }
        *(uint16_u *)v169 = v176 + 1;
        v177 = local_118;
        v178 = v177 << 4;
        v179 = *(uint64_u *)&g_148982198 + v178;
        v180 = (void *)(v179 + 4);
        v181 = *(uint32_u *)v180;
        if (v181 == *(uint32_u *)v179) {
            v182 = (v181 < 2 ? 1 : v181 >> 1) + v181;
            v183 = (void *)sub_144d9c140(16, (uint64_t)v182 << 4);
            v184 = *(uint32_u *)v180;
            if (v184 != 0) {
                memcpy(v183, *(uint64_u *)(v179 + 8), (uint64_t)v184 << 4);
            }
            v185 = (void *)(v179 + 8);
            v186 = *(uint64_u *)v185;
            if (v186 != 0) {
                sub_144d9c130(v186);
            }
            *(ptr_u *)v185 = v183;
            *(uint32_u *)v179 = v182;
            v187 = *(uint32_u *)v180;
        } else {
            v187 = v181;
            v183 = *(ptr_u *)(v179 + 8);
        }
        *(uint32_u *)v180 = v187 + 1;
        *(uint64_u *)(v183 + ((uint64_t)(uint32_t)v187 << 4)) = 0x3f80000000000000;
        *(uint64_u *)(v183 + ((uint64_t)(uint32_t)v187 << 4) + 8) = 0x3f80000000000000;
        v188 = *(uint64_u *)&g_1489821a8 + v178;
        v189 = (void *)(v188 + 4);
        v190 = *(uint32_u *)v189;
        if (v190 == *(uint32_u *)v188) {
            v191 = (v190 < 2 ? 1 : v190 >> 1) + v190;
            v192 = (void *)sub_144d9c140(16, (uint64_t)v191 << 4);
            v193 = *(uint32_u *)v189;
            if (v193 != 0) {
                memcpy(v192, *(uint64_u *)(v188 + 8), (uint64_t)v193 << 4);
            }
            v194 = (void *)(v188 + 8);
            v195 = *(uint64_u *)v194;
            if (v195 != 0) {
                sub_144d9c130(v195);
            }
            *(ptr_u *)v194 = v192;
            *(uint32_u *)v188 = v191;
            v196 = *(uint32_u *)v189;
        } else {
            v196 = v190;
            v192 = *(ptr_u *)(v188 + 8);
        }
        v197 = *(uint8_t *)local_10c & 1;
        *(uint32_u *)v189 = v196 + 1;
        *(uint64_u *)(v192 + ((uint64_t)(uint32_t)v196 << 4)) = 0x3f800000;
        *(uint64_u *)(v192 + ((uint64_t)(uint32_t)v196 << 4) + 8) = 0x3f80000000000000;
        v3 = (struct s_14192f010_32 *)local_100;
        v25 = 0;
    } while (v197 != 0);
    v198 = 1;
    for (;;) {
        v199 = v3->f0x4_32;
        v200 = (void *)v3->f0x8_64;
        v3->f0x4_32 = v199 + 1;
        *(uint16_u *)(v200 + ((uint64_t)v199 << 1)) = 1791;
        v201 = *(uint16_u *)v28;
        if (v201 == *(uint16_u *)v31) {
            sub_14042a110(local_a0, (uint64_t)v201 + 16, v201);
            v202 = *(uint16_u *)v28;
        } else {
            v202 = v201;
        }
        v203 = *(uint32_u *)&g_148d339e0;
        v204 = *(ptr_u *)v10;
        *(uint16_u *)v28 = v202 + 1;
        *(uint32_u *)(v204 + ((uint64_t)(uint16_t)v202 << 2)) = v203;
        v205 = *(uint16_u *)v45;
        if (v205 == *(uint16_u *)v48) {
            sub_140eee710(local_a8, (uint64_t)v205 + 16, v205);
            v206 = *(uint16_u *)v45;
        } else {
            v206 = v205;
        }
        v207 = *(uint8_t *)&g_148d33a10;
        v208 = *(ptr_u *)v11;
        *(uint16_u *)v45 = v206 + 1;
        *(uint8_t *)(v208 + (uint16_t)v206) = v207;
        v209 = *(uint16_u *)v53;
        if (__builtin_expect(!!(v209 == *(uint16_u *)v56), 0)) {
            sub_140eee710(local_b0, (uint64_t)v209 + 16, v209);
            v210 = *(uint16_u *)v53;
        } else {
            v210 = v209;
        }
        v211 = *(uint8_t *)&g_148d33a11;
        v212 = *(ptr_u *)v12;
        *(uint16_u *)v53 = v210 + 1;
        *(uint8_t *)(v212 + (uint16_t)v210) = v211;
        v213 = *(uint16_u *)v61;
        if (v213 == *(uint16_u *)v64) {
            sub_140eee710(local_b8, (uint64_t)v213 + 16, v213);
            v214 = *(uint16_u *)v61;
        } else {
            v214 = v213;
        }
        v215 = *(uint8_t *)&g_148d33a12;
        v216 = *(ptr_u *)v16;
        *(uint16_u *)v61 = v214 + 1;
        *(uint8_t *)(v216 + (uint16_t)v214) = v215;
        v217 = *(uint16_u *)v69;
        if (v217 == *(uint16_u *)v71) {
            sub_1418a3a00(v9, (uint64_t)v217 + 16, v217);
            v218 = *(uint16_u *)v69;
        } else {
            v218 = v217;
        }
        *(uint16_u *)v69 = v218 + 1;
        v219 = *(uint16_u *)v77;
        if (v219 == *(uint16_u *)v79) {
            sub_140dcd300(local_108, (uint64_t)v219 + 16, v219);
            v220 = *(uint16_u *)v77;
        } else {
            v220 = v219;
        }
        *(uint16_u *)v77 = v220 + 1;
        v221 = *(uint16_u *)v83;
        if (__builtin_expect(!!(v221 == *(uint16_u *)v86), 1)) {
            sub_140eee710(local_f0, (uint64_t)v221 + 16, v221);
            v222 = *(uint16_u *)v83;
        } else {
            v222 = v221;
        }
        v223 = *(uint8_t *)&g_148d33a13;
        v224 = *(ptr_u *)v24;
        *(uint16_u *)v83 = v222 + 1;
        *(uint8_t *)(v224 + (uint16_t)v222) = v223;
        v225 = *(uint16_u *)v91;
        if (v225 == *(uint16_u *)v94) {
            sub_141d01ea0(v13, (uint64_t)v225 + 16, v225);
            v226 = *(uint16_u *)v91;
        } else {
            v226 = v225;
        }
        v227 = *(ptr_u *)v13;
        *(uint16_u *)v91 = v226 + 1;
        *(uint128_t *)(v227 + ((uint32_t)(uint16_t)v226 << 4)) = v8;
        v228 = *(uint16_u *)v98;
        if (v228 == *(uint16_u *)v101) {
            sub_14042a110(local_c0, (uint64_t)v228 + 16, v228);
            v229 = *(uint16_u *)v98;
        } else {
            v229 = v228;
        }
        v230 = *(ptr_u *)v14;
        *(uint16_u *)v98 = v229 + 1;
        *(uint32_u *)(v230 + ((uint64_t)(uint16_t)v229 << 2)) = v7;
        v231 = sub_1453d1a40(v225, *(uint16_u *)v91);
        v232 = *(uint16_u *)v115;
        if (v232 == *(uint16_u *)v118) {
            sub_140dcd300(local_c8, (uint64_t)v232 + 16, v232);
            v233 = *(uint16_u *)v115;
            v231 = (uint32_t)v231;
            v177 = local_118;
        } else {
            v233 = v232;
        }
        v234 = *(ptr_u *)v18;
        *(uint16_u *)v115 = v233 + 1;
        *(uint32_u *)(v234 + ((uint64_t)(uint16_t)v233 << 2)) = v231;
        v235 = *(uint16_u *)v121;
        if (v235 == *(uint16_u *)v124) {
            sub_140dcd300(local_d0, (uint64_t)v235 + 16, v235);
            v236 = *(uint16_u *)v121;
        } else {
            v236 = v235;
        }
        v237 = *(ptr_u *)v19;
        *(uint16_u *)v121 = v236 + 1;
        *(uint32_u *)(v237 + ((uint64_t)(uint16_t)v236 << 2)) = 0xffffffff;
        v238 = *(uint16_u *)v127;
        if (v238 == *(uint16_u *)v130) {
            sub_141d3f6f0(local_d8, (uint64_t)v238 + 16, v238);
            v239 = *(uint16_u *)v127;
        } else {
            v239 = v238;
        }
        v240 = *(ptr_u *)v20;
        *(uint16_u *)v127 = v239 + 1;
        *(uint16_u *)(v240 + ((uint64_t)(uint16_t)v239 << 1)) = 0;
        v241 = *(uint16_u *)v138;
        if (v241 == *(uint16_u *)v141) {
            sub_140eee710(local_f8, (uint64_t)v241 + 16, v241);
            v242 = *(uint16_u *)v138;
        } else {
            v242 = v241;
        }
        v243 = *(ptr_u *)v23;
        *(uint16_u *)v138 = v242 + 1;
        *(uint8_t *)(v243 + (uint16_t)v242) = 2;
        v244 = *(uint16_u *)v145;
        if (v244 == *(uint16_u *)v148) {
            sub_14042a110(local_e0, (uint64_t)v244 + 16, v244);
            v245 = *(uint16_u *)v145;
        } else {
            v245 = v244;
        }
        v246 = *(uint32_u *)&g_148d339e8;
        v247 = *(ptr_u *)v21;
        *(uint16_u *)v145 = v245 + 1;
        *(uint32_u *)(v247 + ((uint64_t)(uint16_t)v245 << 2)) = v246;
        v248 = *(uint16_u *)v162;
        if (v248 == *(uint16_u *)v165) {
            sub_140dcd300(local_e8, (uint64_t)v248 + 16, v248);
            v249 = *(uint16_u *)v162;
        } else {
            v249 = v248;
        }
        v250 = *(uint32_u *)&g_148d339ec;
        v251 = *(ptr_u *)v22;
        *(uint16_u *)v162 = v249 + 1;
        *(uint32_u *)(v251 + ((uint64_t)(uint16_t)v249 << 2)) = v250;
        v252 = *(uint16_u *)v169;
        if (v252 == *(uint16_u *)v171) {
            sub_1418a3a00(v15, (uint64_t)v252 + 16, v252);
            v253 = *(uint16_u *)v169;
        } else {
            v253 = v252;
        }
        *(uint16_u *)v169 = v253 + 1;
        v254 = *(uint64_u *)&g_148982198 + v178;
        v255 = (void *)(v254 + 4);
        v256 = *(uint32_u *)v255;
        if (__builtin_expect(!!(v256 == *(uint32_u *)v254), 1)) {
            v257 = (v256 < 2 ? 1 : v256 >> 1) + v256;
            v258 = (void *)sub_144d9c140(16, (uint64_t)v257 << 4);
            v259 = *(uint32_u *)v255;
            if (v259 != 0) {
                memcpy(v258, *(uint64_u *)(v254 + 8), (uint64_t)v259 << 4);
            }
            v260 = (void *)(v254 + 8);
            v261 = *(uint64_u *)v260;
            if (v261 != 0) {
                sub_144d9c130(v261);
            }
            *(ptr_u *)v260 = v258;
            *(uint32_u *)v254 = v257;
            v262 = *(uint32_u *)v255;
            v177 = local_118;
        } else {
            v262 = v256;
            v258 = *(ptr_u *)(v254 + 8);
        }
        *(uint32_u *)v255 = v262 + 1;
        *(uint64_u *)(v258 + ((uint64_t)(uint32_t)v262 << 4)) = 0xbf80000080000000;
        *(uint64_u *)(v258 + ((uint64_t)(uint32_t)v262 << 4) + 8) = 0xbf80000080000000;
        v263 = *(uint64_u *)&g_1489821a8 + v178;
        v264 = (void *)(v263 + 4);
        v265 = *(uint32_u *)v264;
        if (v265 == *(uint32_u *)v263) {
            v266 = (v265 < 2 ? 1 : v265 >> 1) + v265;
            v267 = (void *)sub_144d9c140(16, (uint64_t)v266 << 4);
            v268 = *(uint32_u *)v264;
            if (v268 != 0) {
                memcpy(v267, *(uint64_u *)(v263 + 8), (uint64_t)v268 << 4);
            }
            v269 = (void *)(v263 + 8);
            v270 = *(uint64_u *)v269;
            if (v270 != 0) {
                sub_144d9c130(v270);
            }
            *(ptr_u *)v269 = v267;
            *(uint32_u *)v263 = v266;
            v271 = *(uint32_u *)v264;
            v177 = local_118;
        } else {
            v271 = v265;
            v267 = *(ptr_u *)(v263 + 8);
        }
        *(uint32_u *)v264 = v271 + 1;
        *(uint64_u *)(v267 + ((uint64_t)(uint32_t)v271 << 4)) = 0x80000000bf800000;
        *(uint64_u *)(v267 + ((uint64_t)(uint32_t)v271 << 4) + 8) = 0xbf80000080000000;
        if ((v198 & 1) != 0) {
            v3 = (struct s_14192f010_32 *)local_100;
            v198 = 0;
        } else {
            break;
        }
    }
    sub_141930590(local_98, local_110);
    v272 = *(ptr_u *)local_98;
    v273 = (void *)(*(uint64_u *)&g_1489821b8 + (v177 << 4));
    sub_1419305e0(v273, ((uint64_t)*(uint32_u *)(v273 + 4) << 4) + *(uint64_u *)(v273 + 8), v272, v272 + ((uint64_t)*(uint32_u *)&local_98[8] << 4)); return;
}

void sub_141930590(struct s_141930590_0 *a1, uint32_t a2)
{
    int32_t v1;
    uint64_t v2;
    bool v3;
    uint32_t v4;

    v1 = *(uint32_u *)(*(uint64_u *)&g_148d7a9f8 + ((uint64_t)a2 << 6) + 56);
    v2 = (int64_t)v1 * 80;
    v3 = v1 > -1;
    v4 = *(uint32_u *)(v3 ? v2 + 0x147f56704 : 0x147f56704);
    a1->f0x0_64 = v3 ? v2 + 0x147f56710 : 0x147f56710;
    a1->f0x8_32 = v4;
    return;
}

void sub_1419305e0(struct s_1419305e0_0 *a1, void *a2, void *a3, void *a4)
{
    uint64_t v1, v2, v3, v6, v9, v11, v12, v13, v17, v19, v20, v21;
    void *v4, *v7, *v14, *v15, *v18, *v22;
    uint32_t v5, v8, v10, v16;
    uint64_t local_50;
    uint64_t local_48;

    v1 = (uint64_t)a4 - (uint64_t)a3;
    v2 = (int64_t)v1 >> 4;
    if (__builtin_expect(!!((uint32_t)(v1 >> 4) == 0), 1)) {
        return;
    }
    v3 = a1->f0x4_32;
    v4 = (void *)a1->f0x8_64;
    v5 = v3 + v2;
    v6 = (v3 << 4) + (uint64_t)v4;
    if (__builtin_expect(!!(v5 > a1->f0x0_32), 1)) {
        local_48 = (uint64_t)a4;
        v7 = (void *)sub_144d9c140(16, (uint64_t)v5 << 4);
        v8 = a1->f0x4_32;
        local_50 = (uint64_t)v7;
        if (v8 != 0) {
            memcpy(v7, a1->f0x8_64, (uint64_t)v8 << 4);
        }
        v9 = a1->f0x8_64;
        if (__builtin_expect(!!(v9 != 0), 1)) {
            sub_144d9c130(v9);
        }
        a1->f0x8_64 = (uint64_t)v7;
        a1->f0x0_32 = v5;
        v3 = a1->f0x4_32;
        v10 = v3;
    } else {
        v7 = v4;
        v10 = v3;
    }
    if (__builtin_expect(!!(v6 != (uint64_t)a2), 0)) {
        v12 = v3 << 4;
        v11 = (uint64_t)a2 - (uint64_t)v4;
        v13 = v11 & 0xffffffff0;
        v14 = v7 + v12;
        v15 = v7 + v13;
        v16 = v10 - (uint32_t)(v11 >> 4);
        v17 = (uint64_t)(uint32_t)(v1 >> 4) << 4;
        if (v16 >= (uint32_t)(v1 >> 4)) {
            v18 = v14 - v17;
            memcpy(v14, v18, v17);
            v19 = (uint64_t)v18 - (uint64_t)v15;
            memmove(v14 - v19, v15, v19);
            v20 = v1;
        } else {
            v21 = (uint64_t)v16 << 4;
            memcpy(v14 + v17 - v21, v15, v12 - v13);
            v22 = a3 + v21;
            memcpy(v15, a3, v21);
            v15 = v15 + v21;
            a3 = v22;
            v20 = (uint64_t)a4 - (uint64_t)v22;
        }
    } else {
        v15 = v7 + (v3 << 4);
        v20 = v1;
    }
    memcpy(v15, a3, v20);
    a1->f0x4_32 = a1->f0x4_32 + (uint32_t)(v1 >> 4);
    return;
}
