#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_144fc81d0.h"
#include "americas/src/sub_story/game/stats/stats_14003aff0.h"
#include "americas/src/sub_story/game/network/network_14011a030.h"
#include "americas/src/sub_story/game/network/network_14011a080.h"
#include "americas/src/sub_story/game/network/network_14011a0f0.h"
#include "americas/src/sub_story/game/network/network_14011a500.h"
#include "americas/src/sub_story/game/renderer/renderer_14011a6c0.h"
#include "americas/src/sub_story/game/network/network_14011a710.h"
#include "americas/src/sub_story/game/network/network_14011a7b0.h"
#include "americas/src/sub_story/game/network/network_14011b1d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1402af310.h"
#include "americas/src/sub_story/game/network/network_140863ea0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/streaming/streaming_144fc9930.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fd8e70.h"
#include "americas/src/sub_story/game/renderer/renderer_144fefc30.h"
#include "americas/src/sub_story/game/renderer/renderer_1454b5ec0.h"

void sub_144fc81d0(struct s_144fc81d0_0 *a1, struct s_144fc81d0_1 *a2)
{
    uint64_t v1, v18, v35, v56, v66, v71, v74, v75, v77, v78, v79, v80, v81, v82, v83, v84, v85, v86,
        v87, v88, v90, v93, v94, v99, v106, v107, v108, v109, v110, v111, v113, v114, v115, v119, v128,
        v135, v144, v147, v148, v149, v150, v151, v160, v161, v162, v166, v167, v184, v185, v187, v200,
        v201, v202, v204, v208, v225, v235, v237, v238, v239, v240, v241, v242, v243, v244, v245, v246,
        v247, v248, v250, v252, v253, v256, v262, v264, v266, v267, v268, v271, v277, v279, v281, v282,
        v283, v284, v285, v289, v290, v292, v295, v307;
    uint32_t v2, v3, v5, v7, v8, v11, v13, v14, v15, v17, v21, v23, v25, v26, v29, v31, v32, v33, v34,
        v41, v43, v44, v45, v46, v49, v51, v52, v53, v54, v55, v57, v58, v59, v60, v61, v63, v64, v65,
        v76, v91, v92, v96, v103, v104, v105, v116, v118, v123, v124, v125, v126, v127, v131, v133, v134,
        v165, v186, v188, v189, v191, v193, v194, v195, v197, v198, v199, v203, v206, v209, v211, v212,
        v213, v214, v215, v218, v220, v221, v222, v223, v224, v226, v227, v228, v229, v230, v232, v233,
        v234, v236, v249, v251, v255, v260, v261, v265, v278, v286, v287, v296, v298, v300, v301, v302,
        v303, v304, v308, v310, v312, v313, v314;
    void *v4, *v9, *v12, *v20, *v22, *v27, *v30, *v37, *v42, *v47, *v50, *v62, *v67, *v68, *v69, *v73,
        *v89, *v100, *v101, *v102, *v112, *v117, *v120, *v121, *v122, *v129, *v136, *v138, *v139, *v141,
        *v143, *v145, *v146, *v152, *v156, *v157, *v158, *v163, *v164, *v168, *v169, *v170, *v171, *v172,
        *v173, *v174, *v175, *v176, *v177, *v178, *v179, *v180, *v181, *v182, *v183, *v190, *v192, *v196,
        *v210, *v216, *v219, *v231, *v257, *v258, *v259, *v263, *v269, *v270, *v273, *v274, *v275, *v276,
        *v288, *v297, *v299, *v306, *v309, *v311;
    uint128_t v6, v10, v24, v28, v40, v48, v95, v130, v132, v217, v254;
    uint8_t v16, v39, v98, v291, v293;
    bool v19, v36;
    struct s_144fc81d0_34 *v38;
    uint16_t v70, v72, v97, v140, v142;
    struct s_144fc81d0_35 *v137;
    v256_t v153, v154, v155;
    struct s_144fc81d0_36 *v159;
    struct s_140864100_0 *v205;
    struct s_144fc81d0_37 *v207;
    struct s_14011a080_0 *v272;
    struct s_14011a080_0 *v280;
    struct s_140864100_0 *v294;
    struct s_144fc81d0_32 *v305;
    uint64_t local_168;
    uint8_t local_160[8];
    uint8_t local_158[144];
    uint8_t local_c8[76];

    v1 = a2->f0x10_64;
    v2 = a1->f0x7c0_32;
    if (v2 == 0) {
        v3 = 0xffffffff;
        v4 = (void *)a1->f0x7c8_64;
    } else {
        v4 = (void *)a1->f0x7c8_64;
        v5 = v2 - 1;
        v6 = (uint8_t)v1 & 0x7f;
        v7 = (uint32_t)v1 >> 7;
        for (;;) {
            v8 = v7 & v5;
            v9 = v4 + (uint64_t)v8 * 400;
            v10 = *(uint128_t *)v9;
            v11 = movemask8x16(v_eq8x16(v10, v_shuffle8x16(v6, v6, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v11 != 0) {
                v12 = v9 + 16;
                v13 = (uint16_t)v11;
                do {
                    v14 = ctz32(v13);
                    if (*(uint64_u *)(v12 + (uint64_t)v14 * 24) == v1) {
                        v3 = v14 | (v8 << 4);
                        goto break_b7;
                    }
                    v15 = (v13 - 1) & v13;
                    v13 = v15;
                } while (v13 != 0);
            }
            if (movemask8x16(v_select8x16(v10, v_neg8x16(v10), v10) & v_ne8x16(v10, 0)) != 0) {
                v3 = 0xffffffff;
                break;
            }
            v7 = v8 + 1;
        }
    }
break_b7:
    v16 = a2->f0x42_8;
    local_168 = (uint64_t)a2;
    *(ptr_u *)&local_158[48] = a1;
    v17 = a1->f0x7d0_32;
    v18 = (uint64_t)(v3 >> 4) * 400 + (uint64_t)v4 + (uint64_t)(v3 & 0xf) * 24;
    v19 = v3 == -1;
    v20 = (void *)(v19 ? 0 : (v3 != -1 ? v18 + 16 : 0) + 8);
    if (v17 == 0) {
        v21 = 0xffffffff;
        v22 = (void *)a1->f0x7d8_64;
    } else {
        v22 = (void *)a1->f0x7d8_64;
        v23 = v17 - 1;
        v24 = (uint8_t)v1 & 0x7f;
        v25 = (uint32_t)v1 >> 7;
        for (;;) {
            v26 = v25 & v23;
            v27 = v22 + (uint64_t)v26 * 1424;
            v28 = *(uint128_t *)v27;
            v29 = movemask8x16(v_eq8x16(v28, v_shuffle8x16(v24, v24, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v29 != 0) {
                v30 = v27 + 16;
                v31 = (uint16_t)v29;
                do {
                    v32 = ctz32(v31);
                    if (*(uint64_u *)(v30 + (uint64_t)v32 * 88) == v1) {
                        v21 = v32 | (v26 << 4);
                        goto break_b14;
                    }
                    v33 = (v31 - 1) & v31;
                    v31 = v33;
                } while (v31 != 0);
            }
            if (movemask8x16(v_select8x16(v28, v_neg8x16(v28), v28) & v_ne8x16(v28, 0)) != 0) {
                v21 = 0xffffffff;
                break;
            }
            v25 = v26 + 1;
        }
    break_b14:
        a2 = (struct s_144fc81d0_1 *)local_168;
    }
    v34 = (uint32_t)v16 ^ 3;
    v35 = (uint64_t)(v21 & 0xf) * 88 + ((uint64_t)(v21 >> 4) * 1424 + (uint64_t)v22);
    v36 = v21 == -1;
    v37 = (void *)(v36 ? 0 : (v21 != -1 ? v35 + 16 : 0) + 8);
    if (v19 || v36) {
        *(uint64_u *)&local_c8[40] = 0;
        *(uint32_u *)&local_c8[48] = 0;
        *(v256_u *)local_c8 = v256(0, 0, 0, 0);
        *(uint32_u *)&local_c8[32] = 0;
        sub_14011a030(local_c8);
        sub_14011a7b0(local_c8, a2);
        v38 = *(ptr_u *)&local_158[48];
        *(uint64_u *)&local_158[24] = v1;
        *(uint32_u *)&local_158[88] = v34;
        v39 = (uint8_t)v1 & 0x7f;
        *(uint32_u *)&local_158[60] = (uint32_t)v1 >> 7;
        *(uint32_u *)&local_158[56] = ((uint64_t)(uint32_t)v1 & 0xffffffffffffff00) | v39;
        v40 = v_shuffle8x16((uint128_t)v39, (uint128_t)v39, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
        for (;;) {
            v41 = v38->f0x7d0_32;
            v42 = (void *)v38->f0x7d8_64;
            if (v41 == 0) {
                v43 = 0;
                v44 = 0;
            } else {
                v45 = v41 - 1;
                v46 = *(uint32_u *)&local_158[60] & v45;
                for (;;) {
                    v47 = v42 + (uint64_t)v46 * 1424;
                    v48 = *(uint128_t *)v47;
                    v49 = movemask8x16(v_eq8x16(v48, v40));
                    if (v49 != 0) {
                        v50 = v47 + 16;
                        v51 = (uint16_t)v49;
                        do {
                            v52 = ctz32(v51);
                            if (*(uint64_u *)(v50 + (uint64_t)v52 * 88) != v1) goto continue_144fc85d7;
                            v53 = v41 << 4;
                            v54 = v52 | (v46 << 4);
                            if (v54 == v53) goto break_b130;
                            v55 = v53 - 1;
                            v56 = v54;
                            for (;;) {
                                if (!sub_overflow_s8(0, *(uint8_t *)(v42 + (uint64_t)((uint32_t)v56 >> 4) * 1424 + ((uint32_t)v56 & 0xf)))) goto break_b130;
                                if (v55 == (uint32_t)v56) goto break_b130;
                                v56 = (uint32_t)(v56 + 1);
                            }
                        continue_144fc85d7:
                            v57 = (v51 - 1) & v51;
                            v51 = v57;
                        } while (v51 != 0);
                    }
                    v58 = movemask8x16(v_select8x16(v48, v_neg8x16(v48), v48) & v_ne8x16(v48, 0));
                    if (v58 != 0) break;
                    v46 = (v46 + 1) & v45;
                    a2 = (struct s_144fc81d0_1 *)local_168;
                }
                v59 = v38->f0x7d4_32;
                if (v59 != v41 * 1392 / 100) {
                    v60 = ctz32(v58);
                    v61 = (v46 << 4) | v60;
                    *(uint8_t *)(v47 + v60) = *(uint32_u *)&local_158[56];
                    v38->f0x7d4_32 = v38->f0x7d4_32 + 1;
                    v62 = (void *)v38->f0x7d8_64;
                    v63 = v38->f0x7d0_32 << 4;
                    if (v61 == v63) {
                        v64 = v61;
                    } else {
                        v64 = v61;
                        for (;;) {
                            if (!sub_overflow_s8(0, *(uint8_t *)(v62 + (uint64_t)(v64 >> 4) * 1424 + (v64 & 0xf)))) break;
                            v65 = v64 + 1;
                            if (v63 == v65) {
                                v64 = v63;
                                break;
                            }
                            v64 = v65;
                        }
                        v1 = *(uint64_u *)&local_158[24];
                    }
                    a2 = (struct s_144fc81d0_1 *)local_168;
                    v66 = (uint64_t)(v64 & 0xf) * 88 + ((uint64_t)v62 + (uint64_t)(v64 >> 4) * 1424);
                    v67 = (void *)(v66 + 24);
                    *(uint64_u *)(v66 + 16) = v1;
                    *(uint128_u *)v67 = 0;
                    sub_14011ad70(v67, local_c8);
                    *(uint32_u *)(v66 + 56) = *(uint32_u *)&local_c8[32];
                    *(uint128_u *)(v66 + 40) = *(uint128_t *)&local_c8[16];
                    v68 = (void *)(v66 + 64);
                    *(uint64_u *)v68 = 0;
                    v69 = (void *)(v66 + 72);
                    *(uint32_u *)v69 = 0;
                    v70 = *(uint16_u *)&local_c8[48];
                    if (v70 != 0) {
                        *(uint16_u *)v69 = v70;
                        *(uint16_u *)(v66 + 74) = v70;
                        v71 = sub_144d9c140(4, (uint32_t)v70 << 2);
                        *(uint64_u *)v68 = v71;
                        v72 = *(uint16_u *)v69;
                        if (v72 != 0) {
                            v73 = *(ptr_u *)&local_c8[40];
                            v74 = (uint32_t)v72 << 2;
                            v75 = 0;
                            do {
                                *(uint32_u *)(v71 + v75) = *(uint32_u *)(v73 + v75);
                                v75 = v75 + 4;
                            } while (v74 != v75);
                        }
                    }
                    *(uint32_u *)(v66 + 96) = *(uint32_u *)&local_c8[72];
                    *(uint128_u *)(v66 + 80) = *(uint128_u *)&local_c8[56];
                    break;
                }
                v43 = v59;
                v44 = v41;
            }
            v76 = v43 << 1;
            *(ptr_u *)&local_158[64] = v42;
            v77 = mulhi_u64((uint64_t)(v76 < 17 ? 16 : v76) * 100 + 86, 0x2f149902f149903) - 1;
            v78 = (v77 >> 1) | v77;
            v79 = (v78 >> 2) | v78;
            v80 = (v79 >> 4) | v79;
            v81 = (v80 >> 8) | v80;
            v82 = ((v81 >> 16) | v81) + 1;
            v83 = (v82 >> 4) * 1424;
            sub_144fc9930(local_158, 0);
            v84 = sub_144d9c140(16, v83);
            sub_144fd9d80(*(uint64_u *)local_158);
            v38->f0x7d8_64 = v84;
            v38->f0x7d0_32 = (uint32_t)(v82 >> 4);
            v85 = 0;
            do {
                *(uint64_u *)(v84 + v85) = 0x8080808080808080;
                *(uint64_u *)((void *)(v84 + v85) + 8) = 0x8080808080808080;
                v85 = v85 + 1424;
            } while (v83 != v85);
            if (v44 != 0) {
                v86 = *(uint64_u *)&local_158[64];
                *(uint64_u *)&local_158[96] = (uint64_t)v44 * 1424 + v86;
                do {
                    *(uint64_u *)&local_158[80] = v86;
                    *(uint64_u *)&local_158[72] = v86 + 16;
                    v87 = 0;
                    do {
                        *(uint64_u *)&local_158[40] = v87;
                        if (sub_overflow_s8(0, *(uint8_t *)(v86 + v87))) goto continue_b52;
                        v88 = *(uint64_u *)&local_158[72] + *(uint64_u *)&local_158[40] * 88;
                        v89 = (void *)(v88 + 8);
                        v90 = *(uint64_u *)v88;
                        *(ptr_u *)&local_158[32] = v89;
                        v91 = v38->f0x7d0_32;
                        *(uint64_u *)&local_158[104] = (v90 & 0xffffffffffffff00) | ((uint8_t)v90 & 0x7f);
                        v92 = (v91 - 1) & ((uint32_t)v90 >> 7);
                        v93 = v91;
                        do {
                            v94 = v38->f0x7d8_64 + (uint64_t)v92 * 1424;
                            v95 = *(uint128_t *)v94;
                            v96 = movemask8x16(v_select8x16(v95, v_neg8x16(v95), v95) & v_ne8x16(v95, 0));
                            if (v96 == 0) {
                                v97 = v96;
                                goto continue_b85;
                            }
                            v98 = *(uint64_u *)&local_158[104];
                            v99 = ctz32(v96);
                            *(uint32_u *)&local_158[112] = v96;
                            *(uint8_t *)(v94 + v99) = v98;
                            v100 = (void *)(v94 + v99 * 88);
                            *(uint64_u *)(v100 + 16) = *(uint64_u *)v88;
                            v101 = v100 + 24;
                            *(uint128_u *)v101 = 0;
                            v102 = (void *)(v88 + 12);
                            v103 = *(uint32_u *)v102;
                            if (v103 == 0) {
                                v104 = 0;
                            } else {
                                if (v103 < 14) {
                                    v105 = 1;
                                } else {
                                    v106 = mulhi_u64((uint64_t)v103 * 100 + 86, 0x2f149902f149903) - 1;
                                    v107 = (v106 >> 1) | v106;
                                    v108 = (v107 >> 2) | v107;
                                    v109 = (v108 >> 4) | v108;
                                    v110 = (v109 >> 8) | v109;
                                    v111 = (v110 >> 16) | v110;
                                    v105 = (((v111 >> 32) | v111) + 1) >> 4;
                                }
                                sub_144fc9930(local_158, 0);
                                sub_144fd9d80(*(uint64_u *)local_158);
                                v112 = v100 + 32;
                                *(uint64_u *)v112 = 0;
                                *(uint32_u *)v101 = 0;
                                v113 = (uint64_t)v105 * 464;
                                sub_144fc9930(local_158, 0);
                                v114 = sub_144d9c140(16, v113);
                                sub_144fd9d80(*(uint64_u *)local_158);
                                *(uint64_u *)v112 = v114;
                                if (v114 == 0) {
                                    __trap("bp");
                                }
                                *(uint32_u *)v101 = v105;
                                v115 = 0;
                                do {
                                    *(uint64_u *)(v114 + v115) = 0x8080808080808080;
                                    *(uint64_u *)((void *)(v114 + v115) + 8) = 0x8080808080808080;
                                    v115 = v115 + 464;
                                } while (v113 != v115);
                                v116 = *(uint32_u *)v102;
                                if (v116 == 0) {
                                    v104 = 0;
                                } else {
                                    v117 = *(ptr_u *)(v88 + 16);
                                    v118 = v116;
                                    do {
                                        v119 = 0;
                                        do {
                                            if (sub_overflow_s8(0, *(uint8_t *)(v117 + v119))) goto continue_b66;
                                            v120 = *(ptr_u *)v112;
                                            v121 = v117 + (v119 * 9 + v119 * 18 + v119);
                                            v122 = v121 + 16;
                                            v123 = *(uint32_u *)v122;
                                            v124 = *(uint32_u *)v101 - 1;
                                            v125 = ((v123 >> 16) ^ v123) * 0x85ebca6b;
                                            v126 = ((v125 >> 13) ^ v125) * 0xc2b2ae35;
                                            v127 = (v126 >> 16) ^ v126;
                                            v128 = (v127 >> 7) & v124;
                                            v129 = v120 + v128 * 464;
                                            v130 = *(uint128_t *)v129;
                                            v131 = movemask8x16(v_select8x16(v130, v_neg8x16(v130), v130) & v_ne8x16(v130, 0));
                                            if (v131 == 0) {
                                                for (;;) {
                                                    v128 = ((uint32_t)v128 + 1) & v124;
                                                    v129 = v120 + v128 * 464;
                                                    v132 = *(uint128_t *)v129;
                                                    v133 = movemask8x16(v_select8x16(v132, v_neg8x16(v132), v132) & v_ne8x16(v132, 0));
                                                    if (v133 != 0) {
                                                        v134 = v133;
                                                        break;
                                                    }
                                                }
                                            } else {
                                                v134 = v131;
                                            }
                                            v135 = ctz32(v134);
                                            *(uint8_t *)(v129 + v135) = (uint8_t)v127 & 0x7f;
                                            v136 = v129 + (v135 * 9 + v135 * 18 + v135);
                                            *(uint32_u *)(v136 + 16) = *(uint32_u *)v122;
                                            *(uint64_u *)(v136 + 20) = *(uint64_u *)(v121 + 20);
                                            *(uint32_u *)(v136 + 28) = *(uint32_u *)(v121 + 28);
                                            *(uint64_u *)(v136 + 32) = *(uint64_u *)(v121 + 32);
                                            *(uint32_u *)(v136 + 40) = *(uint32_u *)(v121 + 40);
                                            v118 = v118 - 1;
                                        continue_b66:
                                            v119 = v119 + 1;
                                        } while (v119 != 16);
                                        v117 = v117 + 464;
                                    } while (v118 != 0);
                                    v104 = *(uint32_u *)v102;
                                }
                            }
                            v137 = *(ptr_u *)&local_158[32];
                            *(uint32_u *)(v100 + 28) = v104;
                            *(uint128_u *)(v100 + 40) = *(uint128_u *)((void *)v137 + 16);
                            *(uint32_u *)(v100 + 56) = v137->f0x20_32;
                            v138 = v100 + 64;
                            *(uint64_u *)v138 = 0;
                            v139 = v100 + 72;
                            *(uint32_u *)v139 = 0;
                            v140 = *(uint16_u *)(v88 + 56);
                            if (v140 != 0) {
                                *(uint16_u *)v139 = v140;
                                *(uint16_u *)(v100 + 74) = v140;
                                v141 = (void *)sub_144d9c140(4, (uint32_t)v140 << 2);
                                *(ptr_u *)v138 = v141;
                                v142 = *(uint16_u *)v139;
                                if (v142 != 0) {
                                    v143 = *(ptr_u *)(v88 + 48);
                                    v144 = ((uint64_t)v142 + 0x3fffffffffffffff) & 0x3fffffffffffffff;
                                    if (v144 < 31 || (uint64_t)v141 - (uint64_t)v143 < 128) {
                                        v145 = v143;
                                        v146 = v141;
                                    } else {
                                        v147 = v144 + 1;
                                        v148 = v147 & 0xffffffffffffffe0;
                                        v149 = v148 << 2;
                                        v146 = v141 + v149;
                                        v145 = v143 + v149;
                                        v150 = 0;
                                        do {
                                            v151 = v150 << 2;
                                            v152 = v143 + v151;
                                            v153 = *(v256_u *)(v152 + 32);
                                            v154 = *(v256_u *)(v152 + 64);
                                            v155 = *(v256_u *)(v152 + 96);
                                            v156 = v141 + v151;
                                            *(v256_u *)v156 = *(v256_u *)v152;
                                            *(v256_u *)(v156 + 32) = v153;
                                            *(v256_u *)(v156 + 64) = v154;
                                            *(v256_u *)(v156 + 96) = v155;
                                            v150 = v150 + 32;
                                        } while (v148 != v150);
                                        if (v147 == v148) goto L_b81;
                                    }
                                    v157 = v143 + ((uint64_t)v142 << 2);
                                    do {
                                        v158 = v145 + 4;
                                        *(uint32_u *)v146 = *(uint32_u *)v145;
                                        v145 = v158;
                                        v146 = v146 + 4;
                                    } while (v145 != v157);
                                }
                            }
                        L_b81:
                            v159 = *(ptr_u *)&local_158[32];
                            v160 = *(uint64_u *)&local_158[40];
                            *(uint32_u *)(v100 + 96) = v159->f0x48_32;
                            v161 = *(uint64_u *)&local_158[80];
                            *(uint128_u *)(v100 + 80) = *(uint128_u *)((void *)v159 + 56);
                            *(uint8_t *)(v161 + v160) = 128;
                            sub_14011a030(v159);
                            if (*(uint16_u *)(v88 + 58) != 0) {
                                v162 = *(uint64_u *)(v88 + 48);
                                if (v162 != 0) {
                                    sub_144d9c130(v162);
                                }
                            }
                            v163 = (void *)(v88 + 16);
                            v164 = *(ptr_u *)v163;
                            v165 = *(uint32_u *)v89;
                            v38 = *(ptr_u *)&local_158[48];
                            if (v165 != 0) {
                                v166 = (uint64_t)v165 * 464;
                                v167 = 0;
                                do {
                                    v168 = v164 + v167;
                                    if (!sub_overflow_s8(0, *(uint8_t *)v168)) {
                                        *(uint8_t *)v168 = 128;
                                    }
                                    v169 = v168 + 1;
                                    if (!sub_overflow_s8(0, *(uint8_t *)v169)) {
                                        *(uint8_t *)v169 = 128;
                                    }
                                    v170 = v168 + 2;
                                    if (!sub_overflow_s8(0, *(uint8_t *)v170)) {
                                        *(uint8_t *)v170 = 128;
                                    }
                                    v171 = v168 + 3;
                                    if (!sub_overflow_s8(0, *(uint8_t *)v171)) {
                                        *(uint8_t *)v171 = 128;
                                    }
                                    v172 = v168 + 4;
                                    if (!sub_overflow_s8(0, *(uint8_t *)v172)) {
                                        *(uint8_t *)v172 = 128;
                                    }
                                    v173 = v168 + 5;
                                    if (!sub_overflow_s8(0, *(uint8_t *)v173)) {
                                        *(uint8_t *)v173 = 128;
                                    }
                                    v174 = v168 + 6;
                                    if (!sub_overflow_s8(0, *(uint8_t *)v174)) {
                                        *(uint8_t *)v174 = 128;
                                    }
                                    v175 = v168 + 7;
                                    if (!sub_overflow_s8(0, *(uint8_t *)v175)) {
                                        *(uint8_t *)v175 = 128;
                                    }
                                    v176 = v168 + 8;
                                    if (!sub_overflow_s8(0, *(uint8_t *)v176)) {
                                        *(uint8_t *)v176 = 128;
                                    }
                                    v177 = v168 + 9;
                                    if (!sub_overflow_s8(0, *(uint8_t *)v177)) {
                                        *(uint8_t *)v177 = 128;
                                    }
                                    v178 = v168 + 10;
                                    if (!sub_overflow_s8(0, *(uint8_t *)v178)) {
                                        *(uint8_t *)v178 = 128;
                                    }
                                    v179 = v168 + 11;
                                    if (!sub_overflow_s8(0, *(uint8_t *)v179)) {
                                        *(uint8_t *)v179 = 128;
                                    }
                                    v180 = v168 + 12;
                                    if (!sub_overflow_s8(0, *(uint8_t *)v180)) {
                                        *(uint8_t *)v180 = 128;
                                    }
                                    v181 = v168 + 13;
                                    if (!sub_overflow_s8(0, *(uint8_t *)v181)) {
                                        *(uint8_t *)v181 = 128;
                                    }
                                    v182 = v168 + 14;
                                    if (!sub_overflow_s8(0, *(uint8_t *)v182)) {
                                        *(uint8_t *)v182 = 128;
                                    }
                                    v183 = v168 + 15;
                                    if (!sub_overflow_s8(0, *(uint8_t *)v183)) {
                                        *(uint8_t *)v183 = 128;
                                    }
                                    v167 = v167 + 464;
                                } while (v166 != v167);
                                v164 = *(ptr_u *)v163;
                            }
                            *(uint32_u *)v102 = 0;
                            sub_144fc9930(local_158, 0);
                            if (v164 != NULL) {
                                sub_144d9c130(v164);
                            }
                            sub_144fd9d80(*(uint64_u *)local_158);
                            *(uint64_u *)v163 = 0;
                            *(uint32_u *)v89 = 0;
                            sub_144fc9930(local_158, 0);
                            sub_144fd9d80(*(uint64_u *)local_158);
                            *(uint64_u *)v163 = 0;
                            v93 = v38->f0x7d0_32;
                            v97 = *(uint32_u *)&local_158[112];
                        continue_b85:
                            v92 = (v92 + 1) & (uint32_t)(v93 - 1);
                        } while (v97 == 0);
                    continue_b52:
                        v184 = *(uint64_u *)&local_158[40];
                        v86 = *(uint64_u *)&local_158[80];
                        v87 = v184 + 1;
                    } while (v184 != 15);
                    v86 = v86 + 1424;
                } while (v86 != *(uint64_u *)&local_158[96]);
            }
            sub_144fc9930(local_158, 0);
            v185 = *(uint64_u *)&local_158[64];
            if (v185 != 0) {
                sub_144d9c130(v185);
            }
            sub_144fd9d80(*(uint64_u *)local_158);
            v1 = *(uint64_u *)&local_158[24];
            a2 = (struct s_144fc81d0_1 *)local_168;
        }
    break_b130:
        *(uint128_t *)local_158 = 0;
        v186 = a2->f0x4_32;
        if (v186 != 0) {
            sub_14011a8a0(local_158, v186);
        }
        v187 = a2->f0x18_64;
        v188 = *(uint32_u *)(*(uint64_u *)&g_14a92e790 + ((v187 % *(uint32_u *)&g_14a92e798) << 2));
        if (v188 == -1) {
            v189 = 0x3fffff;
        } else {
            v190 = *(ptr_u *)&g_14a92e780;
            v191 = v188;
            for (;;) {
                v192 = v190 + ((uint64_t)v191 << 4);
                if (*(uint64_u *)v192 == v187) break;
                v193 = *(uint32_u *)(v192 + 12);
                if (v193 == -1) {
                    v189 = 0x3fffff;
                    goto L_b139;
                }
                v191 = v193;
            }
            v194 = *(uint32_u *)(v192 + 8);
            if (v194 == -1) {
                v189 = 0x3fffff;
            } else {
                v189 = ((*(uint32_u *)&g_14a92e70c & 0x3f) << 22) | (v194 & 0x3fffff);
            }
        }
    L_b139:
        v195 = a2->f0x0_32;
        v196 = (void *)a2->f0x8_64;
        v197 = v195 << 4;
        if (v197 == 0) {
            v198 = 0;
        } else {
            v198 = 0;
            for (;;) {
                if (!sub_overflow_s8(0, *(uint8_t *)(v196 + (uint64_t)(v198 >> 4) * 464 + (v198 & 0xf)))) break;
                v199 = v198 + 1;
                if (v197 == v199) {
                    v198 = v197;
                    break;
                }
                v198 = v199;
            }
        }
        v200 = (uint64_t)(v195 & 0xfffffff) * 464;
        v201 = (uint64_t)(v198 >> 4) * 464 + (v198 & 0xf) * 28;
        if (v201 != v200) {
            v202 = v200 + 16;
            v203 = v189 & 0x3fffff;
            v204 = v201 + 16;
            do {
                *(uint32_u *)local_160 = *(uint32_u *)(v196 + v204);
                v205 = (struct s_140864100_0 *)sub_14011b010(local_158, local_160);
                sub_140864100(v205, *(uint32_u *)&local_158[88]);
                if (v203 != 0x3fffff) {
                    if ((uint8_t)sub_14011a130(v205) == 0) {
                        sub_14011a6c0(v205, v189);
                    }
                }
                if (v198 == v197) {
                    v206 = v197;
                    goto continue_b154;
                }
                v206 = v198 + 1;
                for (;;) {
                    if (v206 >= v197) {
                        if (v206 == v197) {
                            v206 = v197;
                            break;
                        }
                    } else if (!sub_overflow_s8(0, *(uint8_t *)(v196 + (uint64_t)(v206 >> 4) * 464 + (v206 & 0xf)))) break;
                    v206 = v206 + 1;
                }
            continue_b154:
                v204 = (uint64_t)(v206 >> 4) * 464 + (v206 & 0xf) * 28 + 16;
                v198 = v206;
            } while (v204 != v202);
        }
        v207 = *(ptr_u *)&local_158[48];
        v208 = *(uint64_u *)&local_158[24];
        for (;;) {
            v209 = v207->f0x7c0_32;
            v210 = (void *)v207->f0x7c8_64;
            if (v209 == 0) {
                v211 = 0;
                v212 = 0;
            } else {
                v213 = v209 - 1;
                v214 = *(uint32_u *)&local_158[60];
                for (;;) {
                    v215 = v214 & v213;
                    v216 = v210 + (uint64_t)v215 * 400;
                    v217 = *(uint128_t *)v216;
                    v218 = movemask8x16(v_eq8x16(v217, v40));
                    if (v218 != 0) {
                        v219 = v216 + 16;
                        v220 = (uint16_t)v218;
                        do {
                            v221 = ctz32(v220);
                            if (*(uint64_u *)(v219 + (uint64_t)v221 * 24) != v208) goto continue_144fc8fa3;
                            v222 = v209 << 4;
                            v223 = v221 | (v215 << 4);
                            if (v223 == v222) goto break_b192;
                            v224 = v222 - 1;
                            v225 = v223;
                            for (;;) {
                                if (!sub_overflow_s8(0, *(uint8_t *)(v210 + (uint64_t)((uint32_t)v225 >> 4) * 400 + ((uint32_t)v225 & 0xf)))) goto break_b192;
                                if (v224 == (uint32_t)v225) goto break_b192;
                                v225 = (uint32_t)(v225 + 1);
                            }
                        continue_144fc8fa3:
                            v226 = (v220 - 1) & v220;
                            v220 = v226;
                        } while (v220 != 0);
                    }
                    v227 = movemask8x16(v_select8x16(v217, v_neg8x16(v217), v217) & v_ne8x16(v217, 0));
                    if (v227 != 0) break;
                    v214 = v215 + 1;
                }
                v228 = v207->f0x7c4_32;
                if (v228 != v209 * 1392 / 100) {
                    v229 = ctz32(v227);
                    v230 = (v215 << 4) | v229;
                    *(uint8_t *)(v216 + v229) = *(uint32_u *)&local_158[56];
                    v207->f0x7c4_32 = v207->f0x7c4_32 + 1;
                    v231 = (void *)v207->f0x7c8_64;
                    v232 = v207->f0x7c0_32 << 4;
                    if (v230 == v232) {
                        v233 = v230;
                    } else {
                        v233 = v230;
                        for (;;) {
                            if (!sub_overflow_s8(0, *(uint8_t *)(v231 + (uint64_t)(v233 >> 4) * 400 + (v233 & 0xf)))) break;
                            v234 = v233 + 1;
                            if (v232 == v234) {
                                v233 = v232;
                                break;
                            }
                            v233 = v234;
                        }
                        v208 = *(uint64_u *)&local_158[24];
                    }
                    v235 = (uint64_t)v231 + (uint64_t)(v233 >> 4) * 400 + (uint64_t)(v233 & 0xf) * 24;
                    *(uint64_u *)(v235 + 16) = v208;
                    sub_14011b1d0(v235 + 24, local_158);
                    break;
                }
                v211 = v228;
                v212 = v209;
            }
            v236 = v211 << 1;
            *(ptr_u *)&local_158[72] = v210;
            v237 = mulhi_u64((uint64_t)(v236 < 17 ? 16 : v236) * 100 + 86, 0x2f149902f149903) - 1;
            v238 = (v237 >> 1) | v237;
            v239 = (v238 >> 2) | v238;
            v240 = (v239 >> 4) | v239;
            v241 = (v240 >> 8) | v240;
            v242 = ((v241 >> 16) | v241) + 1;
            v243 = (v242 >> 4) * 400;
            sub_144fc9930(local_160, 0);
            v244 = sub_144d9c140(16, v243);
            sub_144fd9d80(*(uint64_u *)local_160);
            v207->f0x7c8_64 = v244;
            v207->f0x7c0_32 = (uint32_t)(v242 >> 4);
            v245 = 0;
            do {
                *(uint64_u *)(v244 + v245) = 0x8080808080808080;
                *(uint64_u *)((void *)(v244 + v245) + 8) = 0x8080808080808080;
                v245 = v245 + 400;
            } while (v243 != v245);
            v207 = *(ptr_u *)&local_158[48];
            if (v212 != 0) {
                v246 = *(uint64_u *)&local_158[72];
                *(uint64_u *)&local_158[104] = (uint64_t)v212 * 400 + v246;
                do {
                    *(uint64_u *)&local_158[40] = v246;
                    *(uint64_u *)&local_158[80] = v246 + 16;
                    v247 = 0;
                    do {
                        *(uint64_u *)&local_158[32] = v247;
                        if (sub_overflow_s8(0, *(uint8_t *)(v246 + v247))) goto continue_b170;
                        v248 = *(uint64_u *)&local_158[80] + *(uint64_u *)&local_158[32] * 24;
                        v249 = v207->f0x7c0_32;
                        v250 = *(uint64_u *)v248;
                        *(uint64_u *)&local_158[112] = (v250 & 0xffffffffffffff00) | ((uint8_t)v250 & 0x7f);
                        v251 = (v249 - 1) & ((uint32_t)v250 >> 7);
                        v252 = v249;
                        do {
                            v253 = v207->f0x7c8_64 + (uint64_t)v251 * 400;
                            v254 = *(uint128_t *)v253;
                            v255 = movemask8x16(v_select8x16(v254, v_neg8x16(v254), v254) & v_ne8x16(v254, 0));
                            if (v255 == 0) goto continue_b181;
                            v256 = ctz32(v255);
                            v257 = (void *)(v253 + v256 * 24);
                            *(uint8_t *)(v253 + v256) = *(uint64_u *)&local_158[112];
                            *(uint64_u *)(v257 + 16) = *(uint64_u *)v248;
                            v258 = v257 + 24;
                            *(uint128_u *)v258 = 0;
                            v259 = (void *)(v248 + 12);
                            v260 = *(uint32_u *)v259;
                            if (v260 == 0 || *(uint32_u *)(v248 + 8) != 0) {
                                v261 = v260;
                                v262 = 0;
                            } else {
                                sub_144fc9930(local_160, 0);
                                sub_144fd9d80(*(uint64_u *)local_160);
                                v263 = v257 + 32;
                                *(uint64_u *)v263 = 0;
                                *(uint32_u *)v258 = 0;
                                v264 = ((uint64_t)v260 << 3) + ((uint64_t)v260 << 5);
                                sub_144fc9930(local_160, 0);
                                v262 = sub_144d9c140(8, v264);
                                sub_144fd9d80(*(uint64_u *)local_160);
                                *(uint64_u *)v263 = v262;
                                if (v262 == 0) {
                                    __trap("bp");
                                }
                                *(uint32_u *)v258 = v260;
                                v265 = *(uint32_u *)v259;
                                if (v265 == 0) {
                                    v261 = 0;
                                } else {
                                    v266 = *(uint64_u *)(v248 + 16);
                                    *(uint64_u *)&local_158[64] = ((uint64_t)v265 << 3) + ((uint64_t)v265 << 5);
                                    *(uint64_u *)&local_158[128] = v262 + 24;
                                    local_168 = v266;
                                    *(uint64_u *)&local_158[120] = v262 + 4;
                                    *(uint64_u *)&local_158[96] = v266 + (uint64_t)v265 * 40;
                                    *(uint64_u *)&local_158[88] = v266 + 24;
                                    *(uint64_u *)&local_158[136] = v266 + 4;
                                    v267 = 0;
                                    do {
                                        if (v262 + v267 != 0) {
                                            v268 = *(uint64_u *)&local_158[88] + v267;
                                            v269 = (void *)(*(uint64_u *)&local_158[120] + v267);
                                            v270 = (void *)(*(uint64_u *)&local_158[136] + v267);
                                            v271 = *(uint64_u *)&local_158[128] + v267;
                                            *(uint32_u *)(v271 - 24) = *(uint32_u *)(v268 - 24);
                                            sub_1454b5ec0(v269, v270);
                                            *(uint64_u *)(v271 - 16) = *(uint64_u *)(v268 - 16);
                                            *(uint64_u *)(v271 - 8) = *(uint64_u *)(v268 - 8);
                                            *(uint8_t *)(v271 + 8) = *(uint8_t *)(v268 + 8);
                                            *(uint64_u *)v271 = *(uint64_u *)v268;
                                        }
                                        v267 = v267 + 40;
                                    } while (*(uint64_u *)&local_158[64] != v267);
                                    do {
                                        v272 = (struct s_14011a080_0 *)local_168;
                                        sub_14011a080(v272);
                                        sub_144fefc30((void *)v272 + 4);
                                        v273 = (void *)v272 + 40;
                                        local_168 = (uint64_t)v273;
                                    } while ((uint64_t)v273 != *(uint64_u *)&local_158[96]);
                                    v261 = *(uint32_u *)v259;
                                    v262 = *(uint64_u *)v263;
                                }
                            }
                            v274 = (void *)(v248 + 8);
                            *(uint32_u *)v258 = *(uint32_u *)v274;
                            *(uint32_u *)v274 = 0;
                            *(uint32_u *)(v257 + 28) = v261;
                            *(uint32_u *)v259 = 0;
                            sub_144fc9930(local_160, 0);
                            if (v262 != 0) {
                                sub_144d9c130(v262);
                            }
                            sub_144fd9d80(*(uint64_u *)local_160);
                            v275 = v257 + 32;
                            *(uint64_u *)v275 = 0;
                            v276 = (void *)(v248 + 16);
                            *(uint64_u *)v275 = *(uint64_u *)v276;
                            v246 = *(uint64_u *)&local_158[40];
                            v277 = *(uint64_u *)&local_158[32];
                            *(uint64_u *)v276 = 0;
                            *(uint32_u *)v274 = 0;
                            *(uint8_t *)(v246 + v277) = 128;
                            v278 = *(uint32_u *)v259;
                            if (v278 != 0) {
                                v279 = ((uint64_t)v278 << 3) + ((uint64_t)v278 << 5);
                                v280 = NULL;
                                do {
                                    sub_14011a080(v280);
                                    sub_144fefc30((void *)v280 + 4);
                                    v280 = (void *)v280 + 40;
                                } while ((uint64_t)v280 != v279);
                                v281 = *(uint64_u *)v276;
                                *(uint32_u *)v259 = 0;
                                sub_144fc9930(local_160, 0);
                                if (v281 != 0) {
                                    sub_144d9c130(v281);
                                }
                            } else {
                                sub_144fc9930(local_160, 0);
                            }
                            sub_144fd9d80(*(uint64_u *)local_160);
                            *(uint64_u *)v276 = 0;
                            *(uint32_u *)v274 = 0;
                            sub_144fc9930(local_160, 0);
                            sub_144fd9d80(*(uint64_u *)local_160);
                            v207 = *(ptr_u *)&local_158[48];
                            *(uint64_u *)v276 = 0;
                            v252 = v207->f0x7c0_32;
                        continue_b181:
                            v251 = (v251 + 1) & (uint32_t)(v252 - 1);
                        } while ((uint16_t)v255 == 0);
                    continue_b170:
                        v282 = *(uint64_u *)&local_158[32];
                        v247 = v282 + 1;
                    } while (v282 != 15);
                    v246 = v246 + 400;
                } while (v246 != *(uint64_u *)&local_158[104]);
            }
            sub_144fc9930(local_160, 0);
            v283 = *(uint64_u *)&local_158[72];
            if (v283 != 0) {
                sub_144d9c130(v283);
            }
            sub_144fd9d80(*(uint64_u *)local_160);
            v208 = *(uint64_u *)&local_158[24];
        }
    break_b192:
        sub_14011a710(local_158);
        sub_14011a030(local_c8);
        if (*(uint16_u *)&local_c8[50] != 0) {
            v284 = *(uint64_u *)&local_c8[40];
            if (v284 != 0) {
                sub_144d9c130(v284);
            }
        }
        sub_14011a500(local_c8);
        v285 = *(uint64_u *)&local_c8[8];
        sub_144fc9930(local_158, 0);
        if (v285 != 0) {
            sub_144d9c130(v285);
        }
        sub_144fd9d80(*(uint64_u *)local_158);
    } else {
        v286 = a2->f0x38_32;
        *(uint32_u *)local_c8 = v286;
        if (*(uint32_u *)(v35 + 80) != v286) {
            v287 = *(uint32_u *)(v18 + 28);
            if (v287 != 0) {
                v288 = *(ptr_u *)(v18 + 32);
                v289 = ((uint64_t)v287 << 3) + ((uint64_t)v287 << 5);
                v290 = 0;
                v291 = 0;
                do {
                    v292 = v290 + 40;
                    v293 = v291 | (*(uint32_u *)(v288 + v290 + 28) == v286);
                    v290 = v292;
                    v291 = v293;
                } while (v289 != v290);
                a2 = (struct s_144fc81d0_1 *)local_168;
                if ((v293 & 1) != 0) goto L_b18;
            }
            v294 = (struct s_140864100_0 *)sub_14011b010(v20, local_c8);
            sub_140864100(v294, v34);
            v295 = a2->f0x18_64;
            v296 = *(uint32_u *)(*(uint64_u *)&g_14a92e790 + ((v295 % *(uint32_u *)&g_14a92e798) << 2));
            if (v296 != -1) {
                v297 = *(ptr_u *)&g_14a92e780;
                a2 = (struct s_144fc81d0_1 *)local_168;
                v298 = v296;
                for (;;) {
                    v299 = v297 + ((uint64_t)v298 << 4);
                    if (*(uint64_u *)v299 == v295) break;
                    v300 = *(uint32_u *)(v299 + 12);
                    if (v300 == -1) goto L_b18;
                    v298 = v300;
                }
                v301 = *(uint32_u *)(v299 + 8);
                a2 = (struct s_144fc81d0_1 *)local_168;
                if (v301 != -1) {
                    v302 = v301 & 0x3fffff;
                    if (v302 != 0x3fffff) {
                        v303 = *(uint32_u *)&g_14a92e70c;
                        if ((uint8_t)sub_14011a130(v294) == 0) {
                            sub_14011a6c0(v294, ((v303 & 0x3f) << 22) | v302);
                        }
                    }
                }
            }
        }
    L_b18:
        if ((uint8_t)sub_14011a0f0(v37, a2) != 0) {
            sub_14011a7b0(v37, a2);
        }
        v304 = *(uint32_u *)(v20 + 4);
        if (v304 == 0) {
            return;
        }
        v305 = *(ptr_u *)(v20 + 8);
        v306 = (void *)v305 + (uint64_t)v304 * 40;
        do {
            if ((uint8_t)sub_14011a100(v305) == 0) {
                if ((uint8_t)sub_14011a130(v305) != 0) goto continue_b24;
                v307 = *(uint64_u *)(local_168 + 24);
                v308 = *(uint32_u *)(*(uint64_u *)&g_14a92e790 + ((v307 % *(uint32_u *)&g_14a92e798) << 2));
                if (v308 == -1) goto continue_b24;
                v309 = *(ptr_u *)&g_14a92e780;
                v310 = v308;
                for (;;) {
                    v311 = v309 + ((uint64_t)v310 << 4);
                    if (*(uint64_u *)v311 == v307) break;
                    v312 = *(uint32_u *)(v311 + 12);
                    if (v312 == -1) goto continue_b24;
                    v310 = v312;
                }
                v313 = *(uint32_u *)(v311 + 8);
                if (v313 == -1) goto continue_b24;
                v314 = v313 & 0x3fffff;
                if (v314 != 0x3fffff) {
                    sub_14011a6c0(v305, ((*(uint32_u *)&g_14a92e70c & 0x3f) << 22) | v314);
                }
            } else {
                if (v305->f0x20_8 == 0) {
                    sub_14011ab90(v305);
                }
                sub_140864100(v305, v34);
            }
        continue_b24:
            v305 = (void *)v305 + 40;
        } while (v305 != v306);
    }
    return;
}
