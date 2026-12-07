#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_14550ac60.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/task/ai_140154640.h"
#include "americas/src/sub_story/game/audio/audio_140323580.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa170.h"
#include "americas/src/sub_story/game/streaming/streaming_140465670.h"
#include "americas/src/sub_story/game/network/network_140d475f0.h"
#include "americas/src/sub_story/game/network/network_1412dadc0.h"
#include "americas/src/sub_story/game/network/network_1412dafa0.h"
#include "americas/src/sub_story/game/network/network_1412db1b0.h"
#include "americas/src/sub_story/game/network/network_1412db420.h"
#include "americas/src/sub_story/game/network/network_1412db6a0.h"
#include "americas/src/sub_story/game/network/network_1412db920.h"
#include "americas/src/sub_story/game/network/network_1412dbda0.h"
#include "americas/src/sub_story/game/network/network_1412dc480.h"
#include "americas/src/sub_story/game/frontend/frontend_14168dbe0.h"
#include "americas/src/sub_story/game/network/network_141de0d80.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vfx/vfx_1454c85d0.h"

void sub_14550ac60(void)
{
    uint32_t v1, v2, v4, v5, v7, v9, v10, v11, v16, v19, v22, v25, v27, v28, v31, v33, v34, v35, v36,
        v37, v38, v39, v41, v42, v43, v83, v84, v86, v87, v89, v90, v92, v94, v95, v96, v101, v105, v106,
        v109, v112, v114, v115, v118, v120, v121, v122, v123, v124, v125, v127, v128, v129, v141, v147,
        v148, v149, v151, v152, v154, v155, v157, v159, v160, v161, v166, v169, v172, v175, v177, v178,
        v181, v183, v184, v185, v186, v187, v188, v189, v191, v192, v193, v224, v228, v229, v232, v234,
        v236, v244, v246, v248, v256, v258, v260, v268, v270, v272, v280, v282, v284, v292, v294, v296;
    bool v3, v6, v85, v88, v91, v150, v153, v156, v230, v233, v238, v242, v245, v250, v254, v257, v262,
        v266, v269, v274, v278, v281, v286, v290, v293, v298, v302;
    void *v8, *v18, *v21, *v29, *v32, *v40, *v45, *v46, *v51, *v61, *v63, *v65, *v68, *v69, *v75, *v79,
        *v80, *v81, *v93, *v104, *v108, *v116, *v119, *v126, *v131, *v132, *v137, *v142, *v158, *v171,
        *v179, *v182, *v190, *v195, *v196, *v201, *v203, *v206, *v208, *v209, *v210, *v215, *v217, *v220,
        *v222, *v223, *v225, *v227;
    uint64_t v12, v13, v14, v20, v23, v24, v44, v48, v50, v54, v59, v60, v62, v66, v67, v70, v71, v72,
        v73, v74, v97, v98, v99, v103, v107, v110, v111, v130, v134, v136, v140, v143, v144, v145, v162,
        v163, v164, v168, v170, v173, v174, v194, v198, v199, v200, v204, v205, v212, v213, v214, v218,
        v219, v226, v231, v243, v255, v267, v279, v291;
    struct s_14550ac60_32 *v15;
    struct s_14550ac60_33 *v17;
    uint8_t v26, v113, v176;
    uint128_t v30, v117, v180;
    uint16_t v47, v52, v55, v56, v57, v58, v64, v133, v138, v197, v202, v211, v216;
    struct s_14550ac60_34 *v49;
    struct s_14550ac60_35 *v53, *v82;
    v256_t v76, v77, v78, v207, v221;
    struct s_14550ac60_36 *v100;
    struct s_14550ac60_37 *v102;
    struct s_14550ac60_38 *v135;
    struct s_14550ac60_39 *v139, *v146;
    struct s_14550ac60_40 *v165;
    struct s_14550ac60_41 *v167;
    int64_t v235, v237, v239, v240, v241, v247, v249, v251, v252, v253, v259, v261, v263, v264, v265,
        v271, v273, v275, v276, v277, v283, v285, v287, v288, v289, v295, v297, v299, v300, v301;
    uint8_t local_80[40];

    v1 = *(uint32_u *)&g_147129220;
    for (;;) {
        if ((v1 & 0x1ff0000) == 0) {
            v2 = atomic_cas32((uint64_t)&g_147129220, v1, v1 + 1);
            v3 = v1 == v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            v4 = *(uint32_u *)&g_147129208;
            for (;;) {
                if ((v4 & 0x10000ff) == 0) {
                    v5 = atomic_cas32((uint64_t)&g_147129208, v4, v4 | 0x1000000);
                    v6 = v4 == v5;
                    if (v4 != v5) {
                        v4 = v6 ? (uint64_t)v4 : (uint64_t)v5;
                        continue;
                    }
                    v7 = *(uint32_u *)&g_147129248;
                    v8 = *(ptr_u *)&g_147129250;
                    v9 = v7 << 4;
                    if (v9 == 0) {
                        v10 = 0;
                    } else {
                        v10 = 0;
                        for (;;) {
                            if (!sub_overflow_s8(0, *(uint8_t *)(v8 + (uint64_t)(v10 >> 4) * 272 + (v10 & 0xf)))) break;
                            v11 = v10 + 1;
                            if (v9 == v11) {
                                v10 = v9;
                                break;
                            }
                            v10 = v11;
                        }
                    }
                    v12 = (uint64_t)(v7 & 0xfffffff) * 272;
                    *(uint64_u *)&local_80[16] = v12;
                    v13 = (uint64_t)(v10 >> 4) * 272 + (uint8_t)(v10 << 4);
                    if (v13 != v12) {
                        *(uint64_u *)&local_80[16] = *(uint64_u *)&local_80[16] + 16;
                        *(ptr_u *)&local_80[24] = v8;
                        v14 = v13 + 16;
                        do {
                            v15 = *(ptr_u *)(v8 + v14 + 8);
                            *(uint32_u *)&local_80[12] = v10;
                            v16 = v15->f0x4_32;
                            if (v16 != 0) {
                                v17 = (struct s_14550ac60_33 *)v15->f0x8_64;
                                v18 = (void *)v17 + (uint64_t)v16 * 24;
                                for (;;) {
                                    v19 = *(uint32_u *)&g_147129238;
                                    if (v19 != 0) {
                                        v20 = v17->f0x0_64;
                                        v21 = *(ptr_u *)&g_147129240;
                                        v22 = v19 - 1;
                                        v23 = ((v20 >> 33) ^ v20) * 0xff51afd7ed558ccd;
                                        v24 = ((v23 >> 33) ^ v23) * 0xc4ceb9fe1a85ec53;
                                        v25 = (v24 >> 33) ^ v24;
                                        v26 = (uint8_t)v25 & 0x7f;
                                        v27 = v25 >> 7;
                                        for (;;) {
                                            v28 = v27 & v22;
                                            v29 = v21 + (uint64_t)v28 * 400;
                                            v30 = *(uint128_t *)v29;
                                            v31 = movemask8x16(v_eq8x16(v30, v_shuffle8x16((uint128_t)v26, (uint128_t)v26, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                            if (v31 != 0) {
                                                v32 = v29 + 16;
                                                v33 = (uint16_t)v31;
                                                for (;;) {
                                                    if (*(uint64_u *)(v32 + (uint64_t)ctz32(v33) * 24) == v20) goto break_b75;
                                                    v34 = (v33 - 1) & v33;
                                                    if (v34 == 0) break;
                                                    v33 = v34;
                                                }
                                            }
                                            v35 = movemask8x16(v_select8x16(v30, v_neg8x16(v30), v30) & v_ne8x16(v30, 0));
                                            if (v35 == 0) goto continue_14550b54f;
                                            v36 = *(uint32_u *)&g_14712923c;
                                            if (v36 == v19 * 1392 / 100) {
                                                v37 = v36;
                                                goto L_b121;
                                            }
                                            v38 = ctz32(v35);
                                            *(uint8_t *)(v29 + v38) = v26;
                                            *(uint32_u *)&g_14712923c = *(uint32_u *)&g_14712923c + 1;
                                            v39 = (v28 << 4) | v38;
                                            v40 = *(ptr_u *)&g_147129240;
                                            v41 = *(uint32_u *)&g_147129238 << 4;
                                            if (v39 == v41) {
                                                v42 = v39;
                                            } else {
                                                v42 = v39;
                                                for (;;) {
                                                    if (!sub_overflow_s8(0, *(uint8_t *)(v40 + (uint64_t)(v42 >> 4) * 400 + (v42 & 0xf)))) break;
                                                    v43 = v42 + 1;
                                                    if (v41 == v43) {
                                                        v42 = v41;
                                                        break;
                                                    }
                                                    v42 = v43;
                                                }
                                            }
                                            v44 = (uint64_t)v40 + (uint64_t)(v42 >> 4) * 400 + (uint64_t)(v42 & 0xf) * 24;
                                            *(uint64_u *)(v44 + 16) = v17->f0x0_64;
                                            v45 = (void *)(v44 + 24);
                                            *(uint64_u *)v45 = 0;
                                            v46 = (void *)(v44 + 32);
                                            *(uint32_u *)v46 = 0;
                                            v47 = v17->f0x10_16;
                                            if (v47 == 0) break;
                                            *(uint16_u *)v46 = v47;
                                            *(uint16_u *)(v44 + 34) = v47;
                                            v48 = ((uint32_t)v47 << 9) + ((uint64_t)v47 << 3);
                                            v49 = (struct s_14550ac60_34 *)sub_144d9c140(8, v48);
                                            v50 = 0;
                                            do {
                                                v51 = (void *)v49 + v50;
                                                if (v51 != NULL) {
                                                    *(v256_u *)(v51 + 460) = v256(0, 0, 0, 0);
                                                    *(v256_u *)(v51 + 448) = v256(0, 0, 0, 0);
                                                    *(v256_u *)(v51 + 416) = v256(0, 0, 0, 0);
                                                    *(v256_u *)(v51 + 384) = v256(0, 0, 0, 0);
                                                    *(v256_u *)(v51 + 352) = v256(0, 0, 0, 0);
                                                    *(v256_u *)(v51 + 320) = v256(0, 0, 0, 0);
                                                    *(v256_u *)(v51 + 288) = v256(0, 0, 0, 0);
                                                    *(v256_u *)(v51 + 256) = v256(0, 0, 0, 0);
                                                    *(v256_u *)(v51 + 224) = v256(0, 0, 0, 0);
                                                    *(v256_u *)(v51 + 192) = v256(0, 0, 0, 0);
                                                    *(v256_u *)(v51 + 160) = v256(0, 0, 0, 0);
                                                    *(v256_u *)(v51 + 128) = v256(0, 0, 0, 0);
                                                    *(v256_u *)(v51 + 96) = v256(0, 0, 0, 0);
                                                    *(v256_u *)(v51 + 64) = v256(0, 0, 0, 0);
                                                    *(v256_u *)(v51 + 32) = v256(0, 0, 0, 0);
                                                    *(v256_u *)v51 = v256(0, 0, 0, 0);
                                                    *(uint128_u *)(v51 + 496) = 0;
                                                    *(uint32_u *)(v51 + 512) = 0;
                                                }
                                                v50 = v50 + 520;
                                            } while (v48 != v50);
                                            *(ptr_u *)v45 = v49;
                                            v52 = *(uint16_u *)v46;
                                            if (v52 == 0) break;
                                            v53 = (struct s_14550ac60_35 *)v17->f0x8_64;
                                            v54 = ((uint32_t)v52 << 9) + ((uint64_t)v52 << 3) + (uint64_t)v53;
                                            for (;;) {
                                                memcpy(v49, v53, 480);
                                                if ((void *)v49 == v53) goto continue_b91;
                                                v55 = v49->f0x1e8_16;
                                                v56 = v53->f0x1e8_16;
                                                if (v55 == v56 || v49->f0x1ea_16 == 0) {
                                                    v57 = v55;
                                                    v58 = v56;
                                                } else {
                                                    v59 = v49->f0x1e0_64;
                                                    if (v59 == 0) {
                                                        v57 = v55;
                                                        v58 = v56;
                                                    } else {
                                                        sub_144d9c130(v59);
                                                        v57 = v49->f0x1e8_16;
                                                        v58 = v53->f0x1e8_16;
                                                    }
                                                }
                                                if (v57 != v58) {
                                                    v49->f0x1e8_16 = v58;
                                                    v49->f0x1ea_16 = v58;
                                                    if (v58 == 0) {
                                                        v49->f0x1e0_64 = 0;
                                                        goto continue_b91;
                                                    }
                                                    v60 = (uint32_t)v58 << 3;
                                                    v61 = (void *)sub_144d9c140(8, v60);
                                                    v62 = 0;
                                                    do {
                                                        v63 = v61 + v62;
                                                        if (v63 != NULL) {
                                                            *(uint64_u *)v63 = 0;
                                                        }
                                                        v62 = v62 + 8;
                                                    } while (v60 != v62);
                                                    v49->f0x1e0_64 = (uint64_t)v61;
                                                    v64 = v49->f0x1e8_16;
                                                    if (v64 == 0) goto continue_b91;
                                                    v58 = v64;
                                                } else {
                                                    if (v58 == 0) goto continue_b91;
                                                    v61 = (void *)v49->f0x1e0_64;
                                                }
                                                v65 = (void *)v53->f0x1e0_64;
                                                v66 = v58;
                                                v67 = (v66 + 0x1fffffffffffffff) & 0x1fffffffffffffff;
                                                if (v67 < 15 || (uint64_t)v61 - (uint64_t)v65 < 128) {
                                                    v68 = v65;
                                                    v69 = v61;
                                                } else {
                                                    v70 = v67 + 1;
                                                    v71 = v70 & 0xfffffffffffffff0;
                                                    v72 = v71 << 3;
                                                    v69 = v61 + v72;
                                                    v68 = v65 + v72;
                                                    v73 = 0;
                                                    do {
                                                        v74 = v73 << 3;
                                                        v75 = v65 + v74;
                                                        v76 = *(v256_u *)(v75 + 32);
                                                        v77 = *(v256_u *)(v75 + 64);
                                                        v78 = *(v256_u *)(v75 + 96);
                                                        v79 = v61 + v74;
                                                        *(v256_u *)v79 = *(v256_u *)v75;
                                                        *(v256_u *)(v79 + 32) = v76;
                                                        *(v256_u *)(v79 + 64) = v77;
                                                        *(v256_u *)(v79 + 96) = v78;
                                                        v73 = v73 + 16;
                                                    } while (v71 != v73);
                                                    if (v70 == v71) goto continue_b91;
                                                }
                                                v80 = v65 + (v66 << 3);
                                                do {
                                                    v81 = v68 + 8;
                                                    *(uint64_u *)v69 = *(uint64_u *)v68;
                                                    v68 = v81;
                                                    v69 = v69 + 8;
                                                } while (v68 != v80);
                                            continue_b91:
                                                v49->f0x200_32 = v53->f0x200_32;
                                                v82 = (void *)v53 + 520;
                                                *(uint128_u *)((void *)v49 + 496) = *(uint128_u *)((void *)v53 + 496);
                                                if ((uint64_t)v82 == v54) goto break_b75;
                                                v49 = (void *)v49 + 520;
                                                v53 = v82;
                                            }
                                        continue_14550b54f:
                                            v27 = v28 + 1;
                                        }
                                    break_b75:
                                        v17 = (void *)v17 + 24;
                                        if (v17 == v18) break;
                                        continue;
                                    }
                                    v37 = 0;
                                L_b121:
                                    sub_1412dadc0(v37 << 1);
                                }
                            }
                            v83 = *(uint32_u *)&local_80[12];
                            v8 = *(ptr_u *)&local_80[24];
                            if (v83 == v9) {
                                v84 = v9;
                                goto continue_b124;
                            }
                            v84 = v83 + 1;
                            for (;;) {
                                v85 = v84 == v9;
                                if (v84 >= v9) {
                                    if (v85) break;
                                } else if (!sub_overflow_s8(0, *(uint8_t *)(v8 + (uint64_t)(v84 >> 4) * 272 + (v84 & 0xf)))) goto continue_b124;
                                v84 = v84 + 1;
                            }
                            v84 = v9;
                        continue_b124:
                            v14 = (uint64_t)(v84 >> 4) * 272 + (uint8_t)(v84 << 4) + 16;
                            v10 = v84;
                        } while (v14 != *(uint64_u *)&local_80[16]);
                    }
                    sub_140465670(&g_147129208);
                    sub_140323580(&g_147129220);
                    sub_1412db420();
                    sub_1412dbda0();
                    v86 = *(uint32_u *)&g_147129180;
                    for (;;) {
                        if ((v86 & 0x1ff0000) == 0) {
                            v87 = atomic_cas32((uint64_t)&g_147129180, v86, v86 + 1);
                            v88 = v86 == v87;
                            if (v86 != v87) {
                                v86 = v88 ? (uint64_t)v86 : (uint64_t)v87;
                                continue;
                            }
                            v89 = *(uint32_u *)&g_147129168;
                            for (;;) {
                                if ((v89 & 0x10000ff) == 0) {
                                    v90 = atomic_cas32((uint64_t)&g_147129168, v89, v89 | 0x1000000);
                                    v91 = v89 == v90;
                                    if (v89 != v90) {
                                        v89 = v91 ? (uint64_t)v89 : (uint64_t)v90;
                                        continue;
                                    }
                                    v92 = *(uint32_u *)&g_1471291a8;
                                    v93 = *(ptr_u *)&g_1471291b0;
                                    v94 = v92 << 4;
                                    if (v94 == 0) {
                                        v95 = 0;
                                    } else {
                                        v95 = 0;
                                        for (;;) {
                                            if (!sub_overflow_s8(0, *(uint8_t *)(v93 + (uint64_t)(v95 >> 4) * 272 + (v95 & 0xf)))) break;
                                            v96 = v95 + 1;
                                            if (v94 == v96) {
                                                v95 = v94;
                                                break;
                                            }
                                            v95 = v96;
                                        }
                                    }
                                    v97 = (uint64_t)(v92 & 0xfffffff) * 272;
                                    *(uint64_u *)&local_80[16] = v97;
                                    v98 = (uint64_t)(v95 >> 4) * 272 + (uint8_t)(v95 << 4);
                                    if (v98 != v97) {
                                        *(uint64_u *)&local_80[16] = *(uint64_u *)&local_80[16] + 16;
                                        *(uint32_u *)&local_80[24] = v94;
                                        *(ptr_u *)&local_80[32] = v93;
                                        v99 = v98 + 16;
                                        do {
                                            v100 = *(ptr_u *)(v93 + v99 + 8);
                                            *(uint32_u *)&local_80[12] = v95;
                                            v101 = v100->f0x4_32;
                                            if (v101 != 0) {
                                                v102 = (struct s_14550ac60_37 *)v100->f0x8_64;
                                                v103 = (uint64_t)v101 * 552 + (uint64_t)v102;
                                                do {
                                                    v104 = (void *)v102 + 8;
                                                    for (;;) {
                                                        v105 = *(uint32_u *)&g_147129198;
                                                        if (v105 == 0) {
                                                            v106 = 0;
                                                        } else {
                                                            v107 = v102->f0x0_64;
                                                            v108 = *(ptr_u *)&g_1471291a0;
                                                            v109 = v105 - 1;
                                                            v110 = ((v107 >> 33) ^ v107) * 0xff51afd7ed558ccd;
                                                            v111 = ((v110 >> 33) ^ v110) * 0xc4ceb9fe1a85ec53;
                                                            v112 = (v111 >> 33) ^ v111;
                                                            v113 = (uint8_t)v112 & 0x7f;
                                                            v114 = v112 >> 7;
                                                            for (;;) {
                                                                v115 = v114 & v109;
                                                                v116 = v108 + (uint64_t)v115 * 8848;
                                                                v117 = *(uint128_t *)v116;
                                                                v118 = movemask8x16(v_eq8x16(v117, v_shuffle8x16((uint128_t)v113, (uint128_t)v113, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                                                if (v118 != 0) {
                                                                    v119 = v116 + 16;
                                                                    v120 = (uint16_t)v118;
                                                                    for (;;) {
                                                                        if (*(uint64_u *)(v119 + (uint64_t)ctz32(v120) * 552) == v107) goto break_b197;
                                                                        v121 = (v120 - 1) & v120;
                                                                        if (v121 == 0) break;
                                                                        v120 = v121;
                                                                    }
                                                                }
                                                                v122 = movemask8x16(v_select8x16(v117, v_neg8x16(v117), v117) & v_ne8x16(v117, 0));
                                                                if (v122 != 0) break;
                                                                v114 = v115 + 1;
                                                            }
                                                            v123 = *(uint32_u *)&g_14712919c;
                                                            if (v123 == v105 * 1392 / 100) {
                                                                v106 = v123;
                                                                goto continue_b215;
                                                            }
                                                            v124 = ctz32(v122);
                                                            *(uint8_t *)(v116 + v124) = v113;
                                                            *(uint32_u *)&g_14712919c = *(uint32_u *)&g_14712919c + 1;
                                                            v125 = (v115 << 4) | v124;
                                                            v126 = *(ptr_u *)&g_1471291a0;
                                                            v127 = *(uint32_u *)&g_147129198 << 4;
                                                            if (v125 == v127) {
                                                                v128 = v125;
                                                            } else {
                                                                v128 = v125;
                                                                for (;;) {
                                                                    if (!sub_overflow_s8(0, *(uint8_t *)(v126 + (uint64_t)(v128 >> 4) * 8848 + (v128 & 0xf)))) break;
                                                                    v129 = v128 + 1;
                                                                    if (v127 == v129) {
                                                                        v128 = v127;
                                                                        break;
                                                                    }
                                                                    v128 = v129;
                                                                }
                                                            }
                                                            v130 = (uint64_t)(v128 & 0xf) * 552 + ((uint64_t)v126 + (uint64_t)(v128 >> 4) * 8848);
                                                            *(uint64_u *)(v130 + 16) = v102->f0x0_64;
                                                            memcpy(v130 + 24, v104, 528);
                                                            v131 = (void *)(v130 + 552);
                                                            *(uint64_u *)v131 = 0;
                                                            v132 = (void *)(v130 + 560);
                                                            *(uint32_u *)v132 = 0;
                                                            v133 = v102->f0x220_16;
                                                            if (v133 == 0) break;
                                                            *(uint16_u *)v132 = v133;
                                                            *(uint16_u *)(v130 + 562) = v133;
                                                            v134 = (uint32_t)v133 << 5;
                                                            v135 = (struct s_14550ac60_38 *)sub_144d9c140(8, v134);
                                                            v136 = 0;
                                                            do {
                                                                v137 = (void *)v135 + v136;
                                                                if (v137 != NULL) {
                                                                    *(v256_u *)v137 = v256(0, 0, 0, 0);
                                                                }
                                                                v136 = v136 + 32;
                                                            } while (v134 != v136);
                                                            *(ptr_u *)v131 = v135;
                                                            v138 = *(uint16_u *)v132;
                                                            if (v138 == 0) break;
                                                            v139 = (struct s_14550ac60_39 *)v102->f0x218_64;
                                                            v140 = ((uint32_t)v138 << 5) + (uint64_t)v139;
                                                            for (;;) {
                                                                if ((void *)v139 == v135) goto continue_14550ba89;
                                                                v135->f0x4_32 = 0;
                                                                v141 = v139->f0x4_32;
                                                                if (v141 == 0) goto continue_14550ba89;
                                                                v142 = (void *)v139->f0x8_64;
                                                                v143 = (uint64_t)v141 << 3;
                                                                if (v135->f0x0_32 < v141) {
                                                                    v144 = v135->f0x8_64;
                                                                    if (v144 != 0) {
                                                                        sub_144d9c130(v144);
                                                                    }
                                                                    v135->f0x8_64 = 0;
                                                                    v135->f0x0_32 = 0;
                                                                    v145 = sub_144d9c140(8, v143);
                                                                    v135->f0x8_64 = v145;
                                                                    if (v145 == 0) {
                                                                        __trap("bp");
                                                                    }
                                                                    v135->f0x0_32 = v141;
                                                                }
                                                                memcpy(v135->f0x8_64, v142, v143);
                                                                v135->f0x4_32 = v141;
                                                            continue_14550ba89:
                                                                v146 = (void *)v139 + 32;
                                                                *(uint128_u *)((void *)v135 + 16) = *(uint128_u *)((void *)v139 + 16);
                                                                if ((uint64_t)v146 == v140) goto break_b197;
                                                                v139 = v146;
                                                                v135 = (void *)v135 + 32;
                                                            }
                                                        }
                                                    continue_b215:
                                                        sub_1412dafa0(v106 << 1);
                                                    }
                                                break_b197:
                                                    v102 = (void *)v102 + 552;
                                                } while ((uint64_t)v102 != v103);
                                            }
                                            v147 = *(uint32_u *)&local_80[24];
                                            v148 = *(uint32_u *)&local_80[12];
                                            v93 = *(ptr_u *)&local_80[32];
                                            if (v148 == v147) {
                                                v149 = v147;
                                                goto continue_b204;
                                            }
                                            v149 = v148 + 1;
                                            for (;;) {
                                                v150 = v149 == v147;
                                                if (v149 >= v147) {
                                                    if (v150) break;
                                                } else if (!sub_overflow_s8(0, *(uint8_t *)(v93 + (uint64_t)(v149 >> 4) * 272 + (v149 & 0xf)))) goto continue_b204;
                                                v149 = v149 + 1;
                                            }
                                            v149 = v147;
                                        continue_b204:
                                            v99 = (uint64_t)(v149 >> 4) * 272 + (uint8_t)(v149 << 4) + 16;
                                            v95 = v149;
                                        } while (v99 != *(uint64_u *)&local_80[16]);
                                    }
                                    sub_140465670(&g_147129168);
                                    sub_140323580(&g_147129180);
                                    sub_1412db6a0();
                                    v151 = *(uint32_u *)&g_147129270;
                                    for (;;) {
                                        if ((v151 & 0x1ff0000) == 0) {
                                            v152 = atomic_cas32((uint64_t)&g_147129270, v151, v151 + 1);
                                            v153 = v151 == v152;
                                            if (v151 != v152) {
                                                v151 = v153 ? (uint64_t)v151 : (uint64_t)v152;
                                                continue;
                                            }
                                            v154 = *(uint32_u *)&g_147129258;
                                            for (;;) {
                                                if ((v154 & 0x10000ff) == 0) {
                                                    v155 = atomic_cas32((uint64_t)&g_147129258, v154, v154 | 0x1000000);
                                                    v156 = v154 == v155;
                                                    if (v154 != v155) {
                                                        v154 = v156 ? (uint64_t)v154 : (uint64_t)v155;
                                                        continue;
                                                    }
                                                    v157 = *(uint32_u *)&g_147129298;
                                                    v158 = *(ptr_u *)&g_1471292a0;
                                                    v159 = v157 << 4;
                                                    if (v159 == 0) {
                                                        v160 = 0;
                                                    } else {
                                                        v160 = 0;
                                                        for (;;) {
                                                            if (!sub_overflow_s8(0, *(uint8_t *)(v158 + (uint64_t)(v160 >> 4) * 272 + (v160 & 0xf)))) break;
                                                            v161 = v160 + 1;
                                                            if (v159 == v161) {
                                                                v160 = v159;
                                                                break;
                                                            }
                                                            v160 = v161;
                                                        }
                                                    }
                                                    v162 = (uint64_t)(v157 & 0xfffffff) * 272;
                                                    *(uint64_u *)&local_80[16] = v162;
                                                    v163 = (uint64_t)(v160 >> 4) * 272 + (uint8_t)(v160 << 4);
                                                    if (v163 != v162) {
                                                        *(uint64_u *)&local_80[16] = *(uint64_u *)&local_80[16] + 16;
                                                        *(ptr_u *)&local_80[24] = v158;
                                                        v164 = v163 + 16;
                                                        do {
                                                            v165 = *(ptr_u *)(v158 + v164 + 8);
                                                            *(uint32_u *)&local_80[12] = v160;
                                                            v166 = v165->f0x4_32;
                                                            if (v166 != 0) {
                                                                v167 = (struct s_14550ac60_41 *)v165->f0x8_64;
                                                                v168 = ((uint64_t)v166 << 6) + (uint64_t)v167;
                                                                for (;;) {
                                                                    v169 = *(uint32_u *)&g_147129288;
                                                                    if (v169 != 0) {
                                                                        v170 = v167->f0x0_64;
                                                                        v171 = *(ptr_u *)&g_147129290;
                                                                        v172 = v169 - 1;
                                                                        v173 = ((v170 >> 33) ^ v170) * 0xff51afd7ed558ccd;
                                                                        v174 = ((v173 >> 33) ^ v173) * 0xc4ceb9fe1a85ec53;
                                                                        v175 = (v174 >> 33) ^ v174;
                                                                        v176 = (uint8_t)v175 & 0x7f;
                                                                        v177 = v175 >> 7;
                                                                        for (;;) {
                                                                            v178 = v177 & v172;
                                                                            v179 = v171 + (uint64_t)v178 * 1040;
                                                                            v180 = *(uint128_t *)v179;
                                                                            v181 = movemask8x16(v_eq8x16(v180, v_shuffle8x16((uint128_t)v176, (uint128_t)v176, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                                                            if (v181 != 0) {
                                                                                v182 = v179 + 16;
                                                                                v183 = (uint16_t)v181;
                                                                                for (;;) {
                                                                                    if (*(uint64_u *)(v182 + (ctz32(v183) << 6)) == v170) goto break_b236;
                                                                                    v184 = (v183 - 1) & v183;
                                                                                    if (v184 == 0) break;
                                                                                    v183 = v184;
                                                                                }
                                                                            }
                                                                            v185 = movemask8x16(v_select8x16(v180, v_neg8x16(v180), v180) & v_ne8x16(v180, 0));
                                                                            if (v185 == 0) goto continue_14550be2b;
                                                                            v186 = *(uint32_u *)&g_14712928c;
                                                                            if (v186 == v169 * 1392 / 100) {
                                                                                v187 = v186;
                                                                                goto L_b253;
                                                                            }
                                                                            v188 = ctz32(v185);
                                                                            *(uint8_t *)(v179 + v188) = v176;
                                                                            *(uint32_u *)&g_14712928c = *(uint32_u *)&g_14712928c + 1;
                                                                            v189 = (v178 << 4) | v188;
                                                                            v190 = *(ptr_u *)&g_147129290;
                                                                            v191 = *(uint32_u *)&g_147129288 << 4;
                                                                            if (v189 == v191) {
                                                                                v192 = v189;
                                                                            } else {
                                                                                v192 = v189;
                                                                                for (;;) {
                                                                                    if (!sub_overflow_s8(0, *(uint8_t *)(v190 + (uint64_t)(v192 >> 4) * 1040 + (v192 & 0xf)))) break;
                                                                                    v193 = v192 + 1;
                                                                                    if (v191 == v193) {
                                                                                        v192 = v191;
                                                                                        break;
                                                                                    }
                                                                                    v192 = v193;
                                                                                }
                                                                            }
                                                                            v194 = ((v192 & 0xf) << 6) + ((uint64_t)v190 + (uint64_t)(v192 >> 4) * 1040);
                                                                            v195 = (void *)(v194 + 24);
                                                                            *(uint64_u *)(v194 + 16) = v167->f0x0_64;
                                                                            *(uint64_u *)v195 = 0;
                                                                            v196 = (void *)(v194 + 32);
                                                                            *(uint32_u *)v196 = 0;
                                                                            v197 = v167->f0x10_16;
                                                                            if (v197 != 0) {
                                                                                v198 = (uint64_t)v197 * 56;
                                                                                *(uint16_u *)v196 = v197;
                                                                                *(uint16_u *)(v194 + 34) = v197;
                                                                                v199 = sub_144d9c140(8, v198);
                                                                                v200 = 0;
                                                                                do {
                                                                                    v201 = (void *)(v199 + v200);
                                                                                    if (v201 != NULL) {
                                                                                        *(v256_u *)v201 = v256(0, 0, 0, 0);
                                                                                        *(uint64_u *)(v201 + 32) = 0x3f8000003f800000;
                                                                                        *(uint32_u *)(v201 + 40) = 0xbf800000;
                                                                                        *(uint64_u *)(v201 + 44) = 0;
                                                                                        *(uint8_t *)(v201 + 52) = 0;
                                                                                    }
                                                                                    v200 = v200 + 56;
                                                                                } while (v198 != v200);
                                                                                *(uint64_u *)v195 = v199;
                                                                                v202 = *(uint16_u *)v196;
                                                                                if (v202 != 0) {
                                                                                    v203 = (void *)v167->f0x8_64;
                                                                                    v204 = (uint64_t)v202 * 56;
                                                                                    v205 = 0;
                                                                                    for (;;) {
                                                                                        v206 = v203 + v205;
                                                                                        v207 = *(v256_u *)v206;
                                                                                        v208 = (void *)(v199 + v205);
                                                                                        *(v256_u *)(v208 + 24) = *(v256_u *)(v206 + 24);
                                                                                        *(v256_u *)v208 = v207;
                                                                                        v205 = v205 + 56;
                                                                                        if (v204 == v205) break;
                                                                                    }
                                                                                }
                                                                            }
                                                                            v209 = (void *)(v194 + 40);
                                                                            *(uint64_u *)v209 = 0;
                                                                            v210 = (void *)(v194 + 48);
                                                                            *(uint32_u *)v210 = 0;
                                                                            v211 = v167->f0x20_16;
                                                                            if (v211 != 0) {
                                                                                v212 = (uint64_t)v211 * 56;
                                                                                *(uint16_u *)v210 = v211;
                                                                                *(uint16_u *)(v194 + 50) = v211;
                                                                                v213 = sub_144d9c140(8, v212);
                                                                                v214 = 0;
                                                                                do {
                                                                                    v215 = (void *)(v213 + v214);
                                                                                    if (v215 != NULL) {
                                                                                        *(v256_u *)v215 = v256(0, 0, 0, 0);
                                                                                        *(uint64_u *)(v215 + 32) = 0x3f8000003f800000;
                                                                                        *(uint32_u *)(v215 + 40) = 0xbf800000;
                                                                                        *(uint64_u *)(v215 + 44) = 0;
                                                                                        *(uint8_t *)(v215 + 52) = 0;
                                                                                    }
                                                                                    v214 = v214 + 56;
                                                                                } while (v212 != v214);
                                                                                *(uint64_u *)v209 = v213;
                                                                                v216 = *(uint16_u *)v210;
                                                                                if (v216 != 0) {
                                                                                    v217 = (void *)v167->f0x18_64;
                                                                                    v218 = (uint64_t)v216 * 56;
                                                                                    v219 = 0;
                                                                                    for (;;) {
                                                                                        v220 = v217 + v219;
                                                                                        v221 = *(v256_u *)v220;
                                                                                        v222 = (void *)(v213 + v219);
                                                                                        *(v256_u *)(v222 + 24) = *(v256_u *)(v220 + 24);
                                                                                        *(v256_u *)v222 = v221;
                                                                                        v219 = v219 + 56;
                                                                                        if (v218 == v219) break;
                                                                                    }
                                                                                }
                                                                            }
                                                                            v223 = (void *)(v194 + 56);
                                                                            *(uint128_u *)v223 = 0;
                                                                            v224 = v167->f0x2c_32;
                                                                            if (v224 != 0) {
                                                                                v225 = (void *)v167->f0x30_64;
                                                                                v226 = (uint64_t)v224 << 3;
                                                                                v227 = (void *)sub_144d9c140(8, v226);
                                                                                *(ptr_u *)(v194 + 64) = v227;
                                                                                if (v227 == NULL) {
                                                                                    __trap("bp");
                                                                                }
                                                                                *(uint32_u *)v223 = v224;
                                                                                memcpy(v227, v225, v226);
                                                                                *(uint32_u *)(v194 + 60) = v224;
                                                                            }
                                                                            *(uint64_u *)(v194 + 72) = v167->f0x38_64;
                                                                            break;
                                                                        continue_14550be2b:
                                                                            v177 = v178 + 1;
                                                                        }
                                                                    break_b236:
                                                                        v167 = (void *)v167 + 64;
                                                                        if ((uint64_t)v167 != v168) continue;
                                                                        break;
                                                                    }
                                                                    v187 = 0;
                                                                L_b253:
                                                                    sub_1412dc480(v187 << 1);
                                                                }
                                                            }
                                                            v228 = *(uint32_u *)&local_80[12];
                                                            v158 = *(ptr_u *)&local_80[24];
                                                            if (v228 == v159) {
                                                                v229 = v159;
                                                                goto continue_b244;
                                                            }
                                                            v229 = v228 + 1;
                                                            for (;;) {
                                                                v230 = v229 == v159;
                                                                if (v229 >= v159) {
                                                                    if (v230) break;
                                                                } else if (!sub_overflow_s8(0, *(uint8_t *)(v158 + (uint64_t)(v229 >> 4) * 272 + (v229 & 0xf)))) goto continue_b244;
                                                                v229 = v229 + 1;
                                                            }
                                                            v229 = v159;
                                                        continue_b244:
                                                            v164 = (uint64_t)(v229 >> 4) * 272 + (uint8_t)(v229 << 4) + 16;
                                                            v160 = v229;
                                                        } while (v164 != *(uint64_u *)&local_80[16]);
                                                    }
                                                    sub_140465670(&g_147129258);
                                                    sub_140323580(&g_147129270);
                                                    sub_1412db1b0();
                                                    sub_1412db920(); return;
                                                }
                                                v231 = v154;
                                                v232 = atomic_cas32((uint64_t)&g_147129258, v154, v154 + 0x10000);
                                                v233 = v154 == v232;
                                                if (v154 != v232) {
                                                    v154 = v233 ? v231 : (uint64_t)v232;
                                                    continue;
                                                }
                                                v234 = ((uint32_t)*(uint64_u *)&g_147129268 >> 7) & 0xffffff;
                                                v235 = *(uint64_u *)&g_147129268;
                                                v236 = v234;
                                                while (v236 != 0) {
                                                    if (v235 < 4294967296) {
                                                        pause();
                                                        v235 = *(uint64_u *)&g_147129268;
                                                    } else {
                                                        v237 = atomic_cas64((uint64_t)&g_147129268, (uint64_t)v235, (uint64_t)(v235 + -4294967296));
                                                        v238 = v235 == v237;
                                                        v239 = v238 ? v235 : v237;
                                                        if (v235 == v239) goto L_b163;
                                                        v235 = v239;
                                                    }
                                                    v236 = v236 - 1;
                                                }
                                                v240 = *(uint64_u *)&g_147129268;
                                                do {
                                                    *(uint64_u *)local_80 = v240;
                                                    for (; v240 <= 4294967295; v240 = *(uint64_u *)local_80) {
                                                        if ((uint8_t)sub_140006180(&g_147129268, 1, local_80) != 0) goto L_b163;
                                                    }
                                                    v241 = atomic_cas64((uint64_t)&g_147129268, (uint64_t)v240, (uint64_t)(v240 + -4294967296));
                                                    v242 = v240 == v241;
                                                    v240 = v242 ? v240 : v241;
                                                } while (*(uint64_u *)local_80 != (uint64_t)v240);
                                            L_b163:
                                                v154 = v231;
                                            }
                                        } else {
                                            v243 = v151;
                                            v244 = atomic_cas32((uint64_t)&g_147129270, v151, v151 + 256);
                                            v245 = v151 == v244;
                                            if (v151 != v244) {
                                                v151 = v245 ? v243 : (uint64_t)v244;
                                                continue;
                                            }
                                            v246 = ((uint32_t)*(uint64_u *)&g_147129278 >> 7) & 0xffffff;
                                            v247 = *(uint64_u *)&g_147129278;
                                            v248 = v246;
                                            while (v248 != 0) {
                                                if (v247 < 4294967296) {
                                                    pause();
                                                    v247 = *(uint64_u *)&g_147129278;
                                                } else {
                                                    v249 = atomic_cas64((uint64_t)&g_147129278, (uint64_t)v247, (uint64_t)(v247 + -4294967296));
                                                    v250 = v247 == v249;
                                                    v251 = v250 ? v247 : v249;
                                                    if (v247 == v251) goto L_b148;
                                                    v247 = v251;
                                                }
                                                v248 = v248 - 1;
                                            }
                                            v252 = *(uint64_u *)&g_147129278;
                                            do {
                                                *(uint64_u *)local_80 = v252;
                                                for (; v252 <= 4294967295; v252 = *(uint64_u *)local_80) {
                                                    if ((uint8_t)sub_140006180(&g_147129278, 1, local_80) != 0) goto L_b148;
                                                }
                                                v253 = atomic_cas64((uint64_t)&g_147129278, (uint64_t)v252, (uint64_t)(v252 + -4294967296));
                                                v254 = v252 == v253;
                                                v252 = v254 ? v252 : v253;
                                            } while (*(uint64_u *)local_80 != (uint64_t)v252);
                                        L_b148:
                                            v151 = v243;
                                        }
                                    }
                                } else {
                                    v255 = v89;
                                    v256 = atomic_cas32((uint64_t)&g_147129168, v89, v89 + 0x10000);
                                    v257 = v89 == v256;
                                    if (v89 != v256) {
                                        v89 = v257 ? v255 : (uint64_t)v256;
                                        continue;
                                    }
                                    v258 = ((uint32_t)*(uint64_u *)&g_147129178 >> 7) & 0xffffff;
                                    v259 = *(uint64_u *)&g_147129178;
                                    v260 = v258;
                                    while (v260 != 0) {
                                        if (v259 < 4294967296) {
                                            pause();
                                            v259 = *(uint64_u *)&g_147129178;
                                        } else {
                                            v261 = atomic_cas64((uint64_t)&g_147129178, (uint64_t)v259, (uint64_t)(v259 + -4294967296));
                                            v262 = v259 == v261;
                                            v263 = v262 ? v259 : v261;
                                            if (v259 == v263) goto L_b65;
                                            v259 = v263;
                                        }
                                        v260 = v260 - 1;
                                    }
                                    v264 = *(uint64_u *)&g_147129178;
                                    do {
                                        *(uint64_u *)local_80 = v264;
                                        for (; v264 <= 4294967295; v264 = *(uint64_u *)local_80) {
                                            if ((uint8_t)sub_140006180(&g_147129178, 1, local_80) != 0) goto L_b65;
                                        }
                                        v265 = atomic_cas64((uint64_t)&g_147129178, (uint64_t)v264, (uint64_t)(v264 + -4294967296));
                                        v266 = v264 == v265;
                                        v264 = v266 ? v264 : v265;
                                    } while (*(uint64_u *)local_80 != (uint64_t)v264);
                                L_b65:
                                    v89 = v255;
                                }
                            }
                        } else {
                            v267 = v86;
                            v268 = atomic_cas32((uint64_t)&g_147129180, v86, v86 + 256);
                            v269 = v86 == v268;
                            if (v86 != v268) {
                                v86 = v269 ? v267 : (uint64_t)v268;
                                continue;
                            }
                            v270 = ((uint32_t)*(uint64_u *)&g_147129188 >> 7) & 0xffffff;
                            v271 = *(uint64_u *)&g_147129188;
                            v272 = v270;
                            while (v272 != 0) {
                                if (v271 < 4294967296) {
                                    pause();
                                    v271 = *(uint64_u *)&g_147129188;
                                } else {
                                    v273 = atomic_cas64((uint64_t)&g_147129188, (uint64_t)v271, (uint64_t)(v271 + -4294967296));
                                    v274 = v271 == v273;
                                    v275 = v274 ? v271 : v273;
                                    if (v271 == v275) goto L_b50;
                                    v271 = v275;
                                }
                                v272 = v272 - 1;
                            }
                            v276 = *(uint64_u *)&g_147129188;
                            do {
                                *(uint64_u *)local_80 = v276;
                                for (; v276 <= 4294967295; v276 = *(uint64_u *)local_80) {
                                    if ((uint8_t)sub_140006180(&g_147129188, 1, local_80) != 0) goto L_b50;
                                }
                                v277 = atomic_cas64((uint64_t)&g_147129188, (uint64_t)v276, (uint64_t)(v276 + -4294967296));
                                v278 = v276 == v277;
                                v276 = v278 ? v276 : v277;
                            } while (*(uint64_u *)local_80 != (uint64_t)v276);
                        L_b50:
                            v86 = v267;
                        }
                    }
                } else {
                    v279 = v4;
                    v280 = atomic_cas32((uint64_t)&g_147129208, v4, v4 + 0x10000);
                    v281 = v4 == v280;
                    if (v4 != v280) {
                        v4 = v281 ? v279 : (uint64_t)v280;
                        continue;
                    }
                    v282 = ((uint32_t)*(uint64_u *)&g_147129218 >> 7) & 0xffffff;
                    v283 = *(uint64_u *)&g_147129218;
                    v284 = v282;
                    while (v284 != 0) {
                        if (v283 < 4294967296) {
                            pause();
                            v283 = *(uint64_u *)&g_147129218;
                        } else {
                            v285 = atomic_cas64((uint64_t)&g_147129218, (uint64_t)v283, (uint64_t)(v283 + -4294967296));
                            v286 = v283 == v285;
                            v287 = v286 ? v283 : v285;
                            if (v283 == v287) goto L_b28;
                            v283 = v287;
                        }
                        v284 = v284 - 1;
                    }
                    v288 = *(uint64_u *)&g_147129218;
                    do {
                        *(uint64_u *)local_80 = v288;
                        for (; v288 <= 4294967295; v288 = *(uint64_u *)local_80) {
                            if ((uint8_t)sub_140006180(&g_147129218, 1, local_80) != 0) goto L_b28;
                        }
                        v289 = atomic_cas64((uint64_t)&g_147129218, (uint64_t)v288, (uint64_t)(v288 + -4294967296));
                        v290 = v288 == v289;
                        v288 = v290 ? v288 : v289;
                    } while (*(uint64_u *)local_80 != (uint64_t)v288);
                L_b28:
                    v4 = v279;
                }
            }
        } else {
            v291 = v1;
            v292 = atomic_cas32((uint64_t)&g_147129220, v1, v1 + 256);
            v293 = v1 == v292;
            if (v1 != v292) {
                v1 = v293 ? v291 : (uint64_t)v292;
                continue;
            }
            v294 = ((uint32_t)*(uint64_u *)&g_147129228 >> 7) & 0xffffff;
            v295 = *(uint64_u *)&g_147129228;
            v296 = v294;
            while (v296 != 0) {
                if (v295 < 4294967296) {
                    pause();
                    v295 = *(uint64_u *)&g_147129228;
                } else {
                    v297 = atomic_cas64((uint64_t)&g_147129228, (uint64_t)v295, (uint64_t)(v295 + -4294967296));
                    v298 = v295 == v297;
                    v299 = v298 ? v295 : v297;
                    if (v295 == v299) goto L_b13;
                    v295 = v299;
                }
                v296 = v296 - 1;
            }
            v300 = *(uint64_u *)&g_147129228;
            do {
                *(uint64_u *)local_80 = v300;
                for (; v300 <= 4294967295; v300 = *(uint64_u *)local_80) {
                    if ((uint8_t)sub_140006180(&g_147129228, 1, local_80) != 0) goto L_b13;
                }
                v301 = atomic_cas64((uint64_t)&g_147129228, (uint64_t)v300, (uint64_t)(v300 + -4294967296));
                v302 = v300 == v301;
                v300 = v302 ? v300 : v301;
            } while (*(uint64_u *)local_80 != (uint64_t)v300);
        L_b13:
            v1 = v291;
        }
    }
}
