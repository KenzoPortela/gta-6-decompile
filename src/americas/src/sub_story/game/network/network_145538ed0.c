#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145538ed0.h"
#include "americas/src/sub_story/game/audio/audio_140040120.h"
#include "americas/src/sub_story/game/renderer/renderer_14171f5c0.h"
#include "americas/src/sub_story/game/system/system_141943af0.h"
#include "americas/src/sub_story/game/system/system_141943da0.h"
#include "americas/src/sub_story/game/vfx/vfx_141c72780.h"
#include "americas/src/sub_story/game/network/network_141ded570.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_145538ed0(struct s_145538ed0_0 *a1)
{
    uint16_t v1, v5;
    void *v2, *v6, *v7, *v15, *v19, *v22, *v27, *v30, *v33, *v53, *v56, *v72, *v75, *v83, *v86, *v108,
        *v112, *v113, *v115, *v116, *v120, *v132, *v134, *v137, *v159, *v162, *v168, *v188, *v192, *v193,
        *v195, *v196, *v200, *v206, *v209, *v219, *v225, *v230, *v237, *v240, *v271, *v275, *v276, *v278,
        *v279, *v283, *v290, *v294, *v295, *v296, *v297, *v298, *v299, *v300, *v301, *v302, *v303, *v304,
        *v305, *v306, *v307, *v308, *v309, *v312, *v313, *v314, *v315, *v316, *v317, *v318, *v319, *v320,
        *v321, *v322, *v323, *v324, *v325, *v326, *v327;
    uint64_t v3, v4, v8, v12, v50, v100, v101, v102, v103, v104, v105, v106, v107, v109, v111, v114, v153,
        v180, v181, v182, v183, v184, v185, v186, v187, v189, v191, v194, v204, v211, v213, v214, v215,
        v218, v221, v233, v246, v263, v264, v265, v266, v267, v268, v269, v270, v272, v274, v277, v292,
        v293, v310, v311;
    uint32_t v9, v10, v13, v16, v17, v18, v21, v23, v24, v25, v26, v28, v29, v32, v34, v35, v36, v37,
        v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v51, v52, v54, v55, v58, v59, v60,
        v61, v62, v63, v64, v65, v66, v67, v68, v69, v70, v71, v74, v76, v77, v78, v80, v81, v82, v85,
        v87, v88, v89, v90, v91, v92, v93, v94, v95, v96, v97, v98, v99, v110, v117, v118, v119, v122,
        v123, v124, v125, v126, v127, v128, v129, v130, v131, v133, v136, v138, v139, v140, v141, v142,
        v143, v144, v145, v146, v147, v148, v149, v150, v151, v152, v154, v156, v157, v158, v161, v163,
        v164, v165, v166, v167, v169, v170, v171, v172, v173, v174, v175, v176, v177, v178, v179, v190,
        v197, v198, v199, v202, v203, v205, v208, v210, v212, v216, v217, v220, v223, v224, v227, v228,
        v229, v232, v234, v236, v239, v241, v242, v243, v244, v245, v247, v248, v249, v250, v251, v252,
        v253, v254, v255, v256, v257, v258, v259, v260, v261, v262, v273, v280, v281, v282, v285, v286,
        v287, v288, v289, v291;
    uint8_t v11, v235;
    uint128_t v14, v20, v31, v57, v73, v84, v121, v135, v160, v201, v222, v226, v238, v284;
    bool v79, v155, v231;
    v256_t v207;
    uint32_t local_ec;
    uint8_t local_e8[8];
    uint64_t local_e0;
    uint8_t local_d8[8];
    uint8_t local_d0[8];
    uint8_t local_c8[80];

    *(uint128_t *)local_c8 = 0;
    v1 = a1->f0x8_16;
    if (v1 == 0) {
        local_ec = 0;
        v2 = NULL;
        v3 = 0;
    } else {
        local_ec = 0;
        *(ptr_u *)&local_c8[24] = a1;
        v4 = 0;
        v2 = NULL;
        v3 = 0;
        v5 = v1;
        do {
            v6 = (void *)a1->f0x0_64;
            *(uint64_u *)local_d0 = v4;
            v7 = v6 + v4 * 56;
            v8 = *(uint64_u *)v7;
            *(v256_u *)&local_c8[48] = *(v256_u *)(v7 + 24);
            *(v256_u *)&local_c8[32] = *(v256_u *)(v7 + 8);
            if (v8 == 0) goto continue_b106;
            v9 = *(uint32_u *)&g_1476611a8;
            v10 = (uint32_t)v8 >> 7;
            v11 = (uint8_t)v8 & 0x7f;
            *(uint32_u *)local_e8 = v10;
            *(uint32_u *)local_d8 = ((uint64_t)(uint32_t)v8 & 0xffffffffffffff00) | v11;
            if (v9 == 0) {
                v12 = v9;
                v13 = v10;
                v14 = v_shuffle8x16((uint128_t)v11, (uint128_t)v11, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
            } else {
                v15 = *(ptr_u *)&g_1476611b0;
                v16 = v9 - 1;
                v14 = v_shuffle8x16((uint128_t)v11, (uint128_t)v11, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
                v17 = v10;
                for (;;) {
                    v18 = v17 & v16;
                    v19 = v15 + (uint64_t)v18 * 3856;
                    v20 = *(uint128_t *)v19;
                    v21 = movemask8x16(v_eq8x16(v14, v20));
                    if (v21 != 0) {
                        v22 = v19 + 16;
                        v23 = (uint16_t)v21;
                        do {
                            v24 = ctz32(v23);
                            if (*(uint64_u *)(v22 + (uint64_t)v24 * 240) != v8) goto continue_145538ff0;
                            if ((v24 | (v18 << 4)) == -1) {
                                v12 = v9;
                                v13 = v10;
                                goto break_b10;
                            }
                            goto L_b62;
                        continue_145538ff0:
                            v25 = (v23 - 1) & v23;
                            v23 = v25;
                        } while (v23 != 0);
                    }
                    if (movemask8x16(v_select8x16(v20, v_neg8x16(v20), v20) & v_ne8x16(v20, 0)) != 0) {
                        v12 = v9;
                        v13 = v10;
                        break;
                    }
                    v17 = v18 + 1;
                }
            }
            for (;;) {
            break_b10:
                if ((uint32_t)v12 == 0) {
                    v26 = 0;
                    sub_141943af0(v26 << 1);
                    v12 = *(uint32_u *)&g_1476611a8;
                } else {
                    v27 = *(ptr_u *)&g_1476611b0;
                    v28 = v12 - 1;
                    v29 = v28 & v13;
                    for (;;) {
                        v30 = v27 + (uint64_t)v29 * 3856;
                        v31 = *(uint128_t *)v30;
                        v32 = movemask8x16(v_eq8x16(v14, v31));
                        if (v32 != 0) {
                            v33 = v30 + 16;
                            v34 = (uint16_t)v32;
                            do {
                                v35 = ctz32(v34);
                                if (*(uint64_u *)(v33 + (uint64_t)v35 * 240) != v8) goto continue_14553905c;
                                v36 = (uint32_t)v12 << 4;
                                v37 = v35 | (v29 << 4);
                                if (v37 == v36) {
                                    v38 = v36;
                                    v39 = *(uint32_u *)local_e8;
                                    goto break_b23;
                                }
                                v39 = *(uint32_u *)local_e8;
                                v40 = v37;
                                do {
                                    if (!sub_overflow_s8(0, *(uint8_t *)(v27 + (uint64_t)(v40 >> 4) * 3856 + (v40 & 0xf)))) {
                                        v38 = v40;
                                        goto break_b23;
                                    }
                                    v41 = v40 + 1;
                                    v40 = v41;
                                } while (v36 != v40);
                                v38 = v36;
                                goto break_b23;
                            continue_14553905c:
                                v42 = (v34 - 1) & v34;
                                v34 = v42;
                            } while (v34 != 0);
                        }
                        v43 = movemask8x16(v_select8x16(v31, v_neg8x16(v31), v31) & v_ne8x16(v31, 0));
                        if (v43 != 0) break;
                        v29 = (v29 + 1) & v28;
                    }
                    v44 = *(uint32_u *)&g_1476611ac;
                    if (v44 != (uint32_t)v12 * 1392 / 100) {
                        v39 = *(uint32_u *)local_e8;
                        v45 = ctz32(v43);
                        v46 = (uint32_t)v12 << 4;
                        v47 = (v29 << 4) | v45;
                        *(uint8_t *)(v30 + v45) = *(uint32_u *)local_d8;
                        *(uint32_u *)&g_1476611ac = v44 + 1;
                        if (v47 != v46) {
                            v48 = v47;
                            do {
                                if (!sub_overflow_s8(0, *(uint8_t *)(v27 + (uint64_t)(v48 >> 4) * 3856 + (v48 & 0xf)))) {
                                    v38 = v48;
                                    goto L_b143;
                                }
                                v49 = v48 + 1;
                                v48 = v49;
                            } while (v46 != v48);
                            v38 = v46;
                        } else {
                            v38 = v46;
                        }
                    L_b143:
                        v50 = (uint64_t)(v38 & 0xf) * 240 + ((uint64_t)(v38 >> 4) * 3856 + (uint64_t)v27);
                        *(uint64_u *)(v50 + 16) = v8;
                        *(uint64_u *)(v50 + 24) = 0;
                        *(uint32_u *)(v50 + 32) = 0;
                        *(uint64_u *)(v50 + 40) = 0;
                        *(uint64_u *)(v50 + 48) = 0x1c0000001c;
                        *(uint64_u *)((void *)(v50 + 48) + 8) = 0x10000000100;
                        *(uint64_u *)(v50 + 64) = 0xffff000000000000;
                        *(uint64_u *)(v50 + 80) = 0;
                        *(uint32_u *)(v50 + 88) = 0;
                        *(uint64_u *)(v50 + 96) = 0;
                        *(uint64_u *)(v50 + 104) = 0x1c0000001c;
                        *(uint64_u *)((void *)(v50 + 104) + 8) = 0x10000000100;
                        *(uint64_u *)(v50 + 120) = 0xffff000000000000;
                        *(uint64_u *)(v50 + 136) = 0;
                        *(uint32_u *)(v50 + 144) = 0;
                        *(uint64_u *)(v50 + 152) = 0;
                        *(uint64_u *)(v50 + 160) = 0x1c0000001c;
                        *(uint64_u *)((void *)(v50 + 160) + 8) = 0x10000000100;
                        *(uint32_u *)(v50 + 176) = 0;
                        *(uint16_u *)(v50 + 180) = 0;
                        *(uint16_u *)(v50 + 182) = 0xffff;
                        *(uint64_u *)(v50 + 192) = 0;
                        *(uint32_u *)(v50 + 200) = 0;
                        *(uint64_u *)(v50 + 208) = 0;
                        *(uint64_u *)(v50 + 216) = 0x1c0000001c;
                        *(uint64_u *)((void *)(v50 + 216) + 8) = 0x10000000100;
                        *(uint64_u *)(v50 + 232) = 0xffff000000000000;
                        *(uint32_u *)(v50 + 248) = 0;
                        break;
                    }
                    v51 = v44;
                    v13 = *(uint32_u *)local_e8;
                    sub_141943af0(v51 << 1);
                    v12 = *(uint32_u *)&g_1476611a8;
                }
            }
        break_b23:
            *(uint32_u *)(v27 + (uint64_t)(v38 >> 4) * 3856 + (uint64_t)(v38 & 0xf) * 240 + 248) = 4;
            for (;;) {
                v52 = *(uint32_u *)local_c8;
                if (v52 != 0) {
                    v53 = *(ptr_u *)&local_c8[8];
                    v54 = v52 - 1;
                    v55 = v54 & v39;
                    for (;;) {
                        v56 = v53 + (uint64_t)v55 * 144;
                        v57 = *(uint128_t *)v56;
                        v58 = movemask8x16(v_eq8x16(v14, v57));
                        if (v58 != 0) {
                            v59 = (uint16_t)v58;
                            for (;;) {
                                if (*(uint64_u *)(v56 + ((uint64_t)ctz32(v59) << 3) + 16) == v8) goto break_b33;
                                v60 = (v59 - 1) & v59;
                                if (v60 == 0) break;
                                v59 = v60;
                            }
                        }
                        v61 = movemask8x16(v_select8x16(v57, v_neg8x16(v57), v57) & v_ne8x16(v57, 0));
                        if (v61 != 0) break;
                        v55 = (v55 + 1) & v54;
                    }
                    v62 = *(uint32_u *)&local_c8[4];
                    if (v62 == v52 * 1392 / 100) {
                        v63 = v62;
                        goto continue_b161;
                    }
                    v64 = ctz32(v61);
                    v65 = v52 << 4;
                    v66 = (v55 << 4) | v64;
                    *(uint8_t *)(v56 + v64) = *(uint32_u *)local_d8;
                    *(uint32_u *)&local_c8[4] = v62 + 1;
                    if (v66 == v65) {
                        v67 = v66;
                    } else {
                        v67 = v66;
                        for (;;) {
                            if (!sub_overflow_s8(0, *(uint8_t *)(v53 + (uint64_t)(v67 >> 4) * 144 + (v67 & 0xf)))) break;
                            v68 = v67 + 1;
                            if (v65 == v68) {
                                v67 = v65;
                                break;
                            }
                            v67 = v68;
                        }
                    }
                    *(uint64_u *)(v53 + (uint64_t)(v67 >> 4) * 144 + ((uint64_t)(v67 & 0xf) << 3) + 16) = v8;
                    break;
                }
                v63 = 0;
            continue_b161:
                sub_141c72780(local_c8, v63 << 1);
            }
        break_b33:
            if ((uint32_t)v3 != 0) {
                v69 = v3 - 1;
                v70 = v39;
                for (;;) {
                    v71 = v70 & v69;
                    v72 = v2 + (uint64_t)v71 * 272;
                    v73 = *(uint128_t *)v72;
                    v74 = movemask8x16(v_eq8x16(v14, v73));
                    if (v74 != 0) {
                        v75 = v72 + 16;
                        v76 = (uint16_t)v74;
                        for (;;) {
                            v77 = ctz32(v76);
                            if (*(uint64_u *)(v75 + (v77 << 4)) == v8) {
                                if ((v77 | (v71 << 4)) == -1) goto break_b37;
                                goto L_b62;
                            }
                            v78 = (v76 - 1) & v76;
                            if (v78 == 0) break;
                            v76 = v78;
                        }
                    }
                    if (movemask8x16(v_select8x16(v73, v_neg8x16(v73), v73) & v_ne8x16(v73, 0)) != 0) break;
                    v70 = v71 + 1;
                }
            }
            for (;;) {
            break_b37:
                v79 = (uint32_t)v3 == 0;
                if (v79) {
                    v80 = 0;
                } else {
                    v81 = v3 - 1;
                    v82 = v81 & *(uint32_u *)local_e8;
                    for (;;) {
                        v83 = v2 + (uint64_t)v82 * 272;
                        v84 = *(uint128_t *)v83;
                        v85 = movemask8x16(v_eq8x16(v14, v84));
                        if (v85 != 0) {
                            v86 = v83 + 16;
                            v87 = (uint16_t)v85;
                            do {
                                v88 = ctz32(v87);
                                if (*(uint64_u *)(v86 + (v88 << 4)) != v8) goto continue_14553924a;
                                v89 = (uint32_t)v3 << 4;
                                v90 = v88 | (v82 << 4);
                                if (v90 == v89) {
                                    v91 = v89;
                                    *(uint32_u *)(v2 + (uint64_t)(v91 >> 4) * 272 + ((v91 & 0xf) << 4) + 24) = 0;
                                    goto L_b62;
                                }
                                v92 = v90;
                                do {
                                    if (sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v92 >> 4) * 272 + (v92 & 0xf)))) goto continue_1455394cc;
                                    v93 = v92;
                                    *(uint32_u *)(v2 + (uint64_t)(v93 >> 4) * 272 + ((v93 & 0xf) << 4) + 24) = 0;
                                    goto L_b62;
                                continue_1455394cc:
                                    v94 = v92 + 1;
                                    v92 = v94;
                                } while (v89 != v92);
                                v95 = v89;
                                *(uint32_u *)(v2 + (uint64_t)(v95 >> 4) * 272 + ((v95 & 0xf) << 4) + 24) = 0;
                                goto L_b62;
                            continue_14553924a:
                                v96 = (v87 - 1) & v87;
                                v87 = v96;
                            } while (v87 != 0);
                        }
                        v97 = movemask8x16(v_select8x16(v84, v_neg8x16(v84), v84) & v_ne8x16(v84, 0));
                        if (v97 != 0) break;
                        v82 = (v82 + 1) & v81;
                    }
                    v98 = local_ec;
                    if (v98 != (uint32_t)v3 * 1392 / 100) break;
                    v80 = v98;
                }
                v99 = v80 << 1;
                v100 = mulhi_u64((uint64_t)(v99 < 17 ? 16 : v99) * 100 + 86, 0x2f149902f149903) - 1;
                v101 = (v100 >> 1) | v100;
                v102 = (v101 >> 2) | v101;
                v103 = (v102 >> 4) | v102;
                v104 = (v103 >> 8) | v103;
                v105 = ((v104 >> 16) | v104) + 1;
                v106 = v105 >> 4;
                v107 = v106 * 272;
                v108 = (void *)sub_144d9c140(16, v107);
                v109 = 0;
                do {
                    *(uint64_u *)(v108 + v109) = 0x8080808080808080;
                    *(uint64_u *)(v108 + v109 + 8) = 0x8080808080808080;
                    v109 = v109 + 272;
                } while (v107 != v109);
                if (!v79) {
                    v110 = v106 - 1;
                    v111 = (uint64_t)(uint32_t)v3 * 272 + (uint64_t)v2;
                    v112 = v2;
                    do {
                        v113 = v112 + 16;
                        v114 = 0;
                        do {
                            v115 = v112 + v114;
                            if (sub_overflow_s8(0, *(uint8_t *)v115)) goto continue_b55;
                            v116 = v113 + (v114 << 4);
                            v117 = *(uint64_u *)v116;
                            v118 = v117 >> 7;
                            for (;;) {
                                v119 = v118 & v110;
                                v120 = v108 + (uint64_t)v119 * 272;
                                v121 = *(uint128_t *)v120;
                                v122 = movemask8x16(v_select8x16(v121, v_neg8x16(v121), v121) & v_ne8x16(v121, 0));
                                if (v122 != 0) break;
                                v118 = v119 + 1;
                            }
                            v123 = ctz32(v122);
                            *(uint8_t *)(v120 + v123) = (uint8_t)v117 & 0x7f;
                            *(uint128_u *)(v120 + (v123 << 4) + 16) = *(uint128_u *)v116;
                            *(uint8_t *)v115 = 128;
                        continue_b55:
                            v114 = v114 + 1;
                        } while (v114 != 16);
                        v112 = v112 + 272;
                    } while ((uint64_t)v112 != v111);
                }
                v3 = (uint32_t)(v105 >> 4);
                if (v2 == NULL) {
                    v2 = v108;
                } else {
                    sub_144d9c130(v2);
                    v2 = v108;
                }
            }
            v124 = ctz32(v97);
            *(uint8_t *)(v83 + v124) = *(uint32_u *)local_d8;
            v125 = (v82 << 4) | v124;
            v126 = (uint32_t)v3 << 4;
            if (v125 == v126) {
                v127 = v125;
            } else {
                v127 = v125;
                for (;;) {
                    if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v127 >> 4) * 272 + (v127 & 0xf)))) break;
                    v128 = v127 + 1;
                    if (v126 == v128) {
                        v127 = v126;
                        break;
                    }
                    v127 = v128;
                }
            }
            local_ec = local_ec + 1;
            *(uint64_u *)(v2 + (uint64_t)(v127 >> 4) * 272 + ((v127 & 0xf) << 4) + 16) = v8;
            *(uint32_u *)(v2 + (uint64_t)(v127 >> 4) * 272 + ((v127 & 0xf) << 4) + 24) = 0;
            for (;;) {
            L_b62:
                v129 = *(uint32_u *)&g_1476611a8;
                if (v129 == 0) {
                    v130 = 0;
                    sub_141943af0(v130 << 1);
                } else {
                    v131 = v129 - 1;
                    v132 = *(ptr_u *)&g_1476611b0;
                    v133 = v131 & *(uint32_u *)local_e8;
                    for (;;) {
                        v134 = v132 + (uint64_t)v133 * 3856;
                        v135 = *(uint128_t *)v134;
                        v136 = movemask8x16(v_eq8x16(v14, v135));
                        if (v136 != 0) {
                            v137 = v134 + 16;
                            v138 = (uint16_t)v136;
                            do {
                                v139 = ctz32(v138);
                                if (*(uint64_u *)(v137 + (uint64_t)v139 * 240) != v8) goto continue_145539460;
                                v140 = v129 << 4;
                                v141 = v139 | (v133 << 4);
                                if (v141 == v140) {
                                    v142 = v140;
                                    goto break_b76;
                                }
                                v143 = v141;
                                do {
                                    if (!sub_overflow_s8(0, *(uint8_t *)(v132 + (uint64_t)(v143 >> 4) * 3856 + (v143 & 0xf)))) {
                                        v142 = v143;
                                        goto break_b76;
                                    }
                                    v144 = v143 + 1;
                                    v143 = v144;
                                } while (v140 != v143);
                                v142 = v140;
                                goto break_b76;
                            continue_145539460:
                                v145 = (v138 - 1) & v138;
                                v138 = v145;
                            } while (v138 != 0);
                        }
                        v146 = movemask8x16(v_select8x16(v135, v_neg8x16(v135), v135) & v_ne8x16(v135, 0));
                        if (v146 != 0) break;
                        v133 = (v133 + 1) & v131;
                    }
                    v147 = *(uint32_u *)&g_1476611ac;
                    if (v147 != v129 * 1392 / 100) {
                        v148 = ctz32(v146);
                        v149 = v129 << 4;
                        v150 = (v133 << 4) | v148;
                        *(uint8_t *)(v134 + v148) = *(uint32_u *)local_d8;
                        *(uint32_u *)&g_1476611ac = v147 + 1;
                        if (v150 != v149) {
                            v151 = v150;
                            do {
                                if (!sub_overflow_s8(0, *(uint8_t *)(v132 + (uint64_t)(v151 >> 4) * 3856 + (v151 & 0xf)))) {
                                    v142 = v151;
                                    goto L_b133;
                                }
                                v152 = v151 + 1;
                                v151 = v152;
                            } while (v149 != v151);
                            v142 = v149;
                        } else {
                            v142 = v149;
                        }
                    L_b133:
                        v153 = (uint64_t)(v142 & 0xf) * 240 + ((uint64_t)(v142 >> 4) * 3856 + (uint64_t)v132);
                        *(uint64_u *)(v153 + 16) = v8;
                        *(uint64_u *)(v153 + 24) = 0;
                        *(uint32_u *)(v153 + 32) = 0;
                        *(uint64_u *)(v153 + 40) = 0;
                        *(uint64_u *)(v153 + 48) = 0x1c0000001c;
                        *(uint64_u *)((void *)(v153 + 48) + 8) = 0x10000000100;
                        *(uint64_u *)(v153 + 64) = 0xffff000000000000;
                        *(uint64_u *)(v153 + 80) = 0;
                        *(uint32_u *)(v153 + 88) = 0;
                        *(uint64_u *)(v153 + 96) = 0;
                        *(uint64_u *)(v153 + 104) = 0x1c0000001c;
                        *(uint64_u *)((void *)(v153 + 104) + 8) = 0x10000000100;
                        *(uint64_u *)(v153 + 120) = 0xffff000000000000;
                        *(uint64_u *)(v153 + 136) = 0;
                        *(uint32_u *)(v153 + 144) = 0;
                        *(uint64_u *)(v153 + 152) = 0;
                        *(uint64_u *)(v153 + 160) = 0x1c0000001c;
                        *(uint64_u *)((void *)(v153 + 160) + 8) = 0x10000000100;
                        *(uint32_u *)(v153 + 176) = 0;
                        *(uint16_u *)(v153 + 180) = 0;
                        *(uint16_u *)(v153 + 182) = 0xffff;
                        *(uint64_u *)(v153 + 192) = 0;
                        *(uint32_u *)(v153 + 200) = 0;
                        *(uint64_u *)(v153 + 208) = 0;
                        *(uint64_u *)(v153 + 216) = 0x1c0000001c;
                        *(uint64_u *)((void *)(v153 + 216) + 8) = 0x10000000100;
                        *(uint64_u *)(v153 + 232) = 0xffff000000000000;
                        *(uint32_u *)(v153 + 248) = 0;
                        break;
                    }
                    v154 = v147;
                    sub_141943af0(v154 << 1);
                }
            }
        break_b76:
            local_e0 = (uint64_t)(v142 & 0xf) * 240 + ((uint64_t)v132 + (uint64_t)(v142 >> 4) * 3856) + 24;
            for (;;) {
                v155 = (uint32_t)v3 == 0;
                if (v155) {
                    v156 = 0;
                } else {
                    v157 = v3 - 1;
                    v158 = v157 & *(uint32_u *)local_e8;
                    for (;;) {
                        v159 = v2 + (uint64_t)v158 * 272;
                        v160 = *(uint128_t *)v159;
                        v161 = movemask8x16(v_eq8x16(v14, v160));
                        if (v161 != 0) {
                            v162 = v159 + 16;
                            v163 = (uint16_t)v161;
                            do {
                                v164 = ctz32(v163);
                                if (*(uint64_u *)(v162 + (v164 << 4)) != v8) goto continue_145539561;
                                v165 = (uint32_t)v3 << 4;
                                v166 = v164 | (v158 << 4);
                                if (v166 == v165) {
                                    v167 = v165;
                                    v168 = (void *)local_e0;
                                    goto break_b105;
                                }
                                v168 = (void *)local_e0;
                                v169 = v166;
                                do {
                                    if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v169 >> 4) * 272 + (v169 & 0xf)))) {
                                        v167 = v169;
                                        goto break_b105;
                                    }
                                    v170 = v169 + 1;
                                    v169 = v170;
                                } while (v165 != v169);
                                v167 = v165;
                                goto break_b105;
                            continue_145539561:
                                v171 = (v163 - 1) & v163;
                                v163 = v171;
                            } while (v163 != 0);
                        }
                        v172 = movemask8x16(v_select8x16(v160, v_neg8x16(v160), v160) & v_ne8x16(v160, 0));
                        if (v172 != 0) break;
                        v158 = (v158 + 1) & v157;
                    }
                    v173 = local_ec;
                    if (v173 != (uint32_t)v3 * 1392 / 100) {
                        v174 = ctz32(v172);
                        v168 = (void *)local_e0;
                        v175 = (v158 << 4) | v174;
                        *(uint8_t *)(v159 + v174) = *(uint32_u *)local_d8;
                        v176 = (uint32_t)v3 << 4;
                        if (v175 != v176) {
                            v177 = v175;
                            do {
                                if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v177 >> 4) * 272 + (v177 & 0xf)))) {
                                    v167 = v177;
                                    goto L_b138;
                                }
                                v178 = v177 + 1;
                                v177 = v178;
                            } while (v176 != v177);
                            v167 = v176;
                        } else {
                            v167 = v176;
                        }
                    L_b138:
                        local_ec = local_ec + 1;
                        *(uint64_u *)(v2 + (uint64_t)(v167 >> 4) * 272 + ((v167 & 0xf) << 4) + 16) = v8;
                        break;
                    }
                    v156 = v173;
                }
                v179 = v156 << 1;
                v180 = mulhi_u64((uint64_t)(v179 < 17 ? 16 : v179) * 100 + 86, 0x2f149902f149903) - 1;
                v181 = (v180 >> 1) | v180;
                v182 = (v181 >> 2) | v181;
                v183 = (v182 >> 4) | v182;
                v184 = (v183 >> 8) | v183;
                v185 = ((v184 >> 16) | v184) + 1;
                v186 = v185 >> 4;
                v187 = v186 * 272;
                v188 = (void *)sub_144d9c140(16, v187);
                v189 = 0;
                do {
                    *(uint64_u *)(v188 + v189) = 0x8080808080808080;
                    *(uint64_u *)(v188 + v189 + 8) = 0x8080808080808080;
                    v189 = v189 + 272;
                } while (v187 != v189);
                if (!v155) {
                    v190 = v186 - 1;
                    v191 = (uint64_t)(uint32_t)v3 * 272 + (uint64_t)v2;
                    v192 = v2;
                    do {
                        v193 = v192 + 16;
                        v194 = 0;
                        do {
                            v195 = v192 + v194;
                            if (sub_overflow_s8(0, *(uint8_t *)v195)) goto continue_b95;
                            v196 = v193 + (v194 << 4);
                            v197 = *(uint64_u *)v196;
                            v198 = v197 >> 7;
                            for (;;) {
                                v199 = v198 & v190;
                                v200 = v188 + (uint64_t)v199 * 272;
                                v201 = *(uint128_t *)v200;
                                v202 = movemask8x16(v_select8x16(v201, v_neg8x16(v201), v201) & v_ne8x16(v201, 0));
                                if (v202 != 0) break;
                                v198 = v199 + 1;
                            }
                            v203 = ctz32(v202);
                            *(uint8_t *)(v200 + v203) = (uint8_t)v197 & 0x7f;
                            *(uint128_u *)(v200 + (v203 << 4) + 16) = *(uint128_u *)v196;
                            *(uint8_t *)v195 = 128;
                        continue_b95:
                            v194 = v194 + 1;
                        } while (v194 != 16);
                        v192 = v192 + 272;
                    } while ((uint64_t)v192 != v191);
                }
                v3 = (uint32_t)(v185 >> 4);
                if (v2 == NULL) {
                    v2 = v188;
                } else {
                    sub_144d9c130(v2);
                    v2 = v188;
                }
            }
        break_b105:
            v204 = ((v167 & 0xf) << 4) + ((uint64_t)(v167 >> 4) * 272 + (uint64_t)v2) + 24;
            v205 = *(uint32_u *)v204;
            *(uint32_u *)v204 = v205 + 1;
            a1 = *(ptr_u *)&local_c8[24];
            v206 = v168 + (uint64_t)v205 * 56;
            *(uint64_u *)v206 = v8;
            v207 = *(v256_u *)&local_c8[32];
            *(v256_u *)(v206 + 24) = *(v256_u *)&local_c8[48];
            *(v256_u *)(v206 + 8) = v207;
            v5 = a1->f0x8_16;
        continue_b106:
            v4 = *(uint64_u *)local_d0 + 1;
        } while (v4 < v5);
    }
    v208 = *(uint32_u *)&g_1476611a8;
    v209 = *(ptr_u *)&g_1476611b0;
    v210 = v208 << 4;
    if (v210 == 0) {
        v211 = 0;
    } else {
        v211 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v209 + (uint64_t)((uint32_t)v211 >> 4) * 3856 + ((uint32_t)v211 & 0xf)))) break;
            v212 = (uint32_t)v211 + 1;
            if (v210 == v212) {
                v211 = v210;
                break;
            }
            v211 = v212;
        }
    }
    v213 = (uint64_t)(v208 & 0xfffffff) * 3856;
    v214 = (uint64_t)((uint32_t)v211 >> 4) * 3856 + ((uint32_t)v211 & 0xf) * 240;
    if (v214 != v213) {
        *(uint64_u *)local_e8 = v213 + 16;
        *(uint32_u *)local_d0 = v210;
        *(ptr_u *)local_d8 = v209;
        v215 = v214 + 16;
        v216 = v210;
        do {
            v217 = *(uint32_u *)local_c8;
            if (v217 != 0) {
                v218 = v215 + (uint64_t)v209;
                v219 = *(ptr_u *)&local_c8[8];
                v220 = v217 - 1;
                v221 = *(uint64_u *)v218;
                v222 = (uint8_t)v221 & 0x7f;
                v223 = (uint32_t)v221 >> 7;
                for (;;) {
                    v224 = v223 & v220;
                    v225 = v219 + (uint64_t)v224 * 144;
                    v226 = *(uint128_t *)v225;
                    v227 = movemask8x16(v_eq8x16(v226, v_shuffle8x16(v222, v222, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v227 != 0) {
                        v228 = (uint16_t)v227;
                        do {
                            v229 = ctz32(v228);
                            if (*(uint64_u *)(v225 + ((uint64_t)v229 << 3) + 16) != v221) goto continue_14553a008;
                            if ((v229 | (v224 << 4)) == -1) goto break_b175;
                            if (*(uint8_t *)(v218 + 48) != 1) goto break_b175;
                            local_e0 = v211;
                            *(uint8_t *)(v218 + 52) = 1;
                            v230 = (void *)(v218 + 8);
                            for (;;) {
                                v231 = (uint32_t)v3 == 0;
                                if (v231) {
                                    v232 = 0;
                                } else {
                                    v233 = *(uint64_u *)v230;
                                    v216 = *(uint32_u *)local_d0;
                                    v234 = v3 - 1;
                                    v235 = (uint8_t)v233 & 0x7f;
                                    v236 = ((uint32_t)v233 >> 7) & v234;
                                    for (;;) {
                                        v237 = v2 + (uint64_t)v236 * 272;
                                        v238 = *(uint128_t *)v237;
                                        v239 = movemask8x16(v_eq8x16(v238, v_shuffle8x16((uint128_t)v235, (uint128_t)v235, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                        if (v239 != 0) {
                                            v240 = v237 + 16;
                                            v241 = (uint16_t)v239;
                                            do {
                                                v242 = ctz32(v241);
                                                if (*(uint64_u *)(v240 + (v242 << 4)) != v233) goto continue_145539e24;
                                                v243 = (uint32_t)v3 << 4;
                                                v244 = v242 | (v236 << 4);
                                                if (v244 == v243) {
                                                    v245 = v243;
                                                    v211 = local_e0;
                                                    v246 = v245 >> 4;
                                                    v247 = v245 & 0xf;
                                                    goto break_b209;
                                                }
                                                v211 = local_e0;
                                                v248 = v244;
                                                do {
                                                    if (sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v248 >> 4) * 272 + (v248 & 0xf)))) goto continue_14553a04e;
                                                    v249 = v248;
                                                    v246 = v249 >> 4;
                                                    v247 = v249 & 0xf;
                                                    goto break_b209;
                                                continue_14553a04e:
                                                    v250 = v248 + 1;
                                                    v248 = v250;
                                                } while (v243 != v248);
                                                v251 = v243;
                                                v246 = v251 >> 4;
                                                v247 = v251 & 0xf;
                                                goto break_b209;
                                            continue_145539e24:
                                                v252 = (v241 - 1) & v241;
                                                v241 = v252;
                                            } while (v241 != 0);
                                        }
                                        v253 = movemask8x16(v_select8x16(v238, v_neg8x16(v238), v238) & v_ne8x16(v238, 0));
                                        if (v253 != 0) break;
                                        v236 = (v236 + 1) & v234;
                                    }
                                    v254 = local_ec;
                                    if (v254 != (uint32_t)v3 * 1392 / 100) {
                                        v255 = ctz32(v253);
                                        *(uint8_t *)(v237 + v255) = v235;
                                        v256 = (v236 << 4) | v255;
                                        v257 = (uint32_t)v3 << 4;
                                        if (v256 != v257) {
                                            v211 = local_e0;
                                            v216 = *(uint32_u *)local_d0;
                                            v258 = v256;
                                            do {
                                                if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v258 >> 4) * 272 + (v258 & 0xf)))) {
                                                    v259 = v258;
                                                    goto L_b220;
                                                }
                                                v260 = v258 + 1;
                                                v258 = v260;
                                            } while (v257 != v258);
                                            v259 = v257;
                                        } else {
                                            v259 = v257;
                                            v216 = *(uint32_u *)local_d0;
                                            v211 = local_e0;
                                        }
                                    L_b220:
                                        local_ec = local_ec + 1;
                                        v233 = *(uint64_u *)v230;
                                        v261 = v259 & 0xf;
                                        v246 = v259 >> 4;
                                        *(uint64_u *)(v2 + v246 * 272 + (v261 << 4) + 16) = v233;
                                        v247 = v261;
                                        break;
                                    }
                                    v232 = v254;
                                }
                                v262 = v232 << 1;
                                v263 = mulhi_u64((uint64_t)(v262 < 17 ? 16 : v262) * 100 + 86, 0x2f149902f149903) - 1;
                                v264 = (v263 >> 1) | v263;
                                v265 = (v264 >> 2) | v264;
                                v266 = (v265 >> 4) | v265;
                                v267 = (v266 >> 8) | v266;
                                v268 = ((v267 >> 16) | v267) + 1;
                                v269 = v268 >> 4;
                                v270 = v269 * 272;
                                v271 = (void *)sub_144d9c140(16, v270);
                                v272 = 0;
                                do {
                                    *(uint64_u *)(v271 + v272) = 0x8080808080808080;
                                    *(uint64_u *)(v271 + v272 + 8) = 0x8080808080808080;
                                    v272 = v272 + 272;
                                } while (v270 != v272);
                                if (!v231) {
                                    v273 = v269 - 1;
                                    v274 = (uint64_t)(uint32_t)v3 * 272 + (uint64_t)v2;
                                    v275 = v2;
                                    do {
                                        v276 = v275 + 16;
                                        v277 = 0;
                                        do {
                                            v278 = v275 + v277;
                                            if (sub_overflow_s8(0, *(uint8_t *)v278)) goto continue_b201;
                                            v279 = v276 + (v277 << 4);
                                            v280 = *(uint64_u *)v279;
                                            v281 = v280 >> 7;
                                            for (;;) {
                                                v282 = v281 & v273;
                                                v283 = v271 + (uint64_t)v282 * 272;
                                                v284 = *(uint128_t *)v283;
                                                v285 = movemask8x16(v_select8x16(v284, v_neg8x16(v284), v284) & v_ne8x16(v284, 0));
                                                if (v285 != 0) break;
                                                v281 = v282 + 1;
                                            }
                                            v286 = ctz32(v285);
                                            *(uint8_t *)(v283 + v286) = (uint8_t)v280 & 0x7f;
                                            *(uint128_u *)(v283 + (v286 << 4) + 16) = *(uint128_u *)v279;
                                            *(uint8_t *)v278 = 128;
                                        continue_b201:
                                            v277 = v277 + 1;
                                        } while (v277 != 16);
                                        v275 = v275 + 272;
                                    } while ((uint64_t)v275 != v274);
                                }
                                v209 = *(ptr_u *)local_d8;
                                v3 = (uint32_t)(v268 >> 4);
                                if (v2 == NULL) {
                                    v2 = v271;
                                } else {
                                    sub_144d9c130(v2);
                                    v2 = v271;
                                }
                            }
                        break_b209:
                            sub_141943da0(0, v233, v230, *(uint32_u *)(v2 + v246 * 272 + (v247 << 4) + 24), 0, 0, 0xffff, 0, 0);
                            goto break_b175;
                        continue_14553a008:
                            v287 = (v228 - 1) & v228;
                            v228 = v287;
                        } while (v228 != 0);
                    }
                    if (movemask8x16(v_select8x16(v226, v_neg8x16(v226), v226) & v_ne8x16(v226, 0)) != 0) break;
                    v223 = v224 + 1;
                }
            }
        break_b175:
            v288 = v216;
            if ((uint32_t)v211 == v216) goto continue_b180;
            v289 = (uint32_t)v211 + 1;
            for (;;) {
                if (v289 >= v216) {
                    if (v289 == v216) break;
                } else if (!sub_overflow_s8(0, *(uint8_t *)(v209 + (uint64_t)(v289 >> 4) * 3856 + (v289 & 0xf)))) {
                    v288 = v289;
                    break;
                }
                v289 = v289 + 1;
            }
        continue_b180:
            v215 = (uint64_t)(v288 >> 4) * 3856 + (v288 & 0xf) * 240 + 16;
            v211 = v288;
        } while (v215 != *(uint64_u *)local_e8);
    }
    v290 = *(ptr_u *)&local_c8[8];
    v291 = *(uint32_u *)local_c8;
    if (v291 != 0) {
        v292 = ((uint64_t)v291 << 4) + ((uint64_t)v291 << 7);
        v293 = 0;
        do {
            v294 = v290 + v293;
            if (!sub_overflow_s8(0, *(uint8_t *)v294)) {
                *(uint8_t *)v294 = 128;
            }
            v295 = v294 + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v295)) {
                *(uint8_t *)v295 = 128;
            }
            v296 = v294 + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v296)) {
                *(uint8_t *)v296 = 128;
            }
            v297 = v294 + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v297)) {
                *(uint8_t *)v297 = 128;
            }
            v298 = v294 + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v298)) {
                *(uint8_t *)v298 = 128;
            }
            v299 = v294 + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v299)) {
                *(uint8_t *)v299 = 128;
            }
            v300 = v294 + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v300)) {
                *(uint8_t *)v300 = 128;
            }
            v301 = v294 + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v301)) {
                *(uint8_t *)v301 = 128;
            }
            v302 = v294 + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v302)) {
                *(uint8_t *)v302 = 128;
            }
            v303 = v294 + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v303)) {
                *(uint8_t *)v303 = 128;
            }
            v304 = v294 + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v304)) {
                *(uint8_t *)v304 = 128;
            }
            v305 = v294 + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v305)) {
                *(uint8_t *)v305 = 128;
            }
            v306 = v294 + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v306)) {
                *(uint8_t *)v306 = 128;
            }
            v307 = v294 + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v307)) {
                *(uint8_t *)v307 = 128;
            }
            v308 = v294 + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v308)) {
                *(uint8_t *)v308 = 128;
            }
            v309 = v294 + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v309)) {
                *(uint8_t *)v309 = 128;
            }
            v293 = v293 + 144;
        } while (v292 != v293);
    }
    if (v290 != NULL) {
        sub_144d9c130(v290);
    }
    if ((uint32_t)v3 == 0) {
        if (v2 == NULL) {
            return;
        }
        sub_144d9c130(v2); return;
    }
    v310 = (uint64_t)(uint32_t)v3 * 272;
    v311 = 0;
    do {
        v312 = v2 + v311;
        if (!sub_overflow_s8(0, *(uint8_t *)v312)) {
            *(uint8_t *)v312 = 128;
        }
        v313 = v312 + 1;
        if (!sub_overflow_s8(0, *(uint8_t *)v313)) {
            *(uint8_t *)v313 = 128;
        }
        v314 = v312 + 2;
        if (!sub_overflow_s8(0, *(uint8_t *)v314)) {
            *(uint8_t *)v314 = 128;
        }
        v315 = v312 + 3;
        if (!sub_overflow_s8(0, *(uint8_t *)v315)) {
            *(uint8_t *)v315 = 128;
        }
        v316 = v312 + 4;
        if (!sub_overflow_s8(0, *(uint8_t *)v316)) {
            *(uint8_t *)v316 = 128;
        }
        v317 = v312 + 5;
        if (!sub_overflow_s8(0, *(uint8_t *)v317)) {
            *(uint8_t *)v317 = 128;
        }
        v318 = v312 + 6;
        if (!sub_overflow_s8(0, *(uint8_t *)v318)) {
            *(uint8_t *)v318 = 128;
        }
        v319 = v312 + 7;
        if (!sub_overflow_s8(0, *(uint8_t *)v319)) {
            *(uint8_t *)v319 = 128;
        }
        v320 = v312 + 8;
        if (!sub_overflow_s8(0, *(uint8_t *)v320)) {
            *(uint8_t *)v320 = 128;
        }
        v321 = v312 + 9;
        if (!sub_overflow_s8(0, *(uint8_t *)v321)) {
            *(uint8_t *)v321 = 128;
        }
        v322 = v312 + 10;
        if (!sub_overflow_s8(0, *(uint8_t *)v322)) {
            *(uint8_t *)v322 = 128;
        }
        v323 = v312 + 11;
        if (!sub_overflow_s8(0, *(uint8_t *)v323)) {
            *(uint8_t *)v323 = 128;
        }
        v324 = v312 + 12;
        if (!sub_overflow_s8(0, *(uint8_t *)v324)) {
            *(uint8_t *)v324 = 128;
        }
        v325 = v312 + 13;
        if (!sub_overflow_s8(0, *(uint8_t *)v325)) {
            *(uint8_t *)v325 = 128;
        }
        v326 = v312 + 14;
        if (!sub_overflow_s8(0, *(uint8_t *)v326)) {
            *(uint8_t *)v326 = 128;
        }
        v327 = v312 + 15;
        if (!sub_overflow_s8(0, *(uint8_t *)v327)) {
            *(uint8_t *)v327 = 128;
        }
        v311 = v311 + 272;
    } while (v310 != v311);
    if (v2 == NULL) {
        return;
    }
    sub_144d9c130(v2); return;
}
