#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140af54f0.h"
#include "unsorted/140001000.h"
#include "unsorted/140003fc0.h"
#include "unsorted/140007d30.h"
#include "unsorted/1400095e0.h"
#include "unsorted/14000aa70.h"
#include "unsorted/14001b8c0.h"
#include "unsorted/1400746e0.h"
#include "unsorted/14011d940.h"
#include "unsorted/1401ce460.h"
#include "unsorted/1401d94c0.h"
#include "unsorted/140253860.h"
#include "unsorted/1407bb7f0.h"
#include "unsorted/1407bb8b0.h"
#include "unsorted/1407decb0.h"
#include "unsorted/140af7130.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144d9d710.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144e4f7f0.h"
#include "unsorted/144e9d8c0.h"
#include "unsorted/144f2aa50.h"
#include "unsorted/145026220.h"
#include "unsorted/14509f520.h"
#include "unsorted/145162130.h"
#include "unsorted/1453d1a40.h"
#include "unsorted/14546cb20.h"

int16_t sub_140af54f0(struct s_140af54f0_0 *a1, struct s_140af54f0_1 *a2)
{
    uint64_t v1, v4, v5, v6, v8, v16, v32, v43, v55, v57, v64, v66, v69, v71, v82, v84, v92, v94, v104,
        v115, v121, v123, v125, v145, v146, v164, v169, v176, v182, v193, v201, v208, v214, v221, v227,
        v233, v239, v247, v253, v259, v261, v277, v288, v296, v301, v305, v310, v311, v319, v320, v329,
        v336, v337, v344, v351, v352, v362, v370, v371;
    void *v2, *v12, *v14, *v25, *v27, *v29, *v30, *v31, *v33, *v49, *v52, *v53, *v54, *v56, *v59, *v61,
        *v62, *v63, *v65, *v68, *v72, *v77, *v79, *v80, *v81, *v83, *v86, *v88, *v89, *v91, *v93, *v100,
        *v102, *v103, *v105, *v106, *v108, *v110, *v111, *v112, *v113, *v116, *v118, *v119, *v120, *v122,
        *v144, *v147, *v163, *v170, *v172, *v173, *v175, *v177, *v179, *v180, *v181, *v183, *v195, *v197,
        *v198, *v199, *v200, *v203, *v205, *v206, *v207, *v209, *v216, *v218, *v219, *v220, *v222, *v228,
        *v230, *v231, *v232, *v234, *v242, *v244, *v245, *v246, *v248, *v254, *v256, *v257, *v258, *v260,
        *v271, *v273, *v274, *v276, *v278, *v289, *v291, *v292, *v294, *v295, *v297, *v299, *v300, *v302,
        *v303, *v312, *v316, *v318, *v330, *v333, *v335, *v345, *v348, *v350, *v363, *v366, *v367, *v368,
        *v369;
    uint32_t v3, v9, v15, v17, v24, v26, v51, v107, v114, v124, v127, v152, v162, v174, v202, v293, v304,
        v313, v315, v317, v331, v332, v334, v346, v347, v349;
    struct s_140af54f0_32 *v7;
    struct s_140af54f0_33 *v10;
    uint8_t v11, v13, v18, v21, v23, v46, v58, v70, v137, v262;
    struct s_140af54f0_34 *v19;
    int32_t v20;
    float v22, v85, v90, v150, v168, v266, v269, v275;
    uint16_t v28, v44, v50, v60, v67, v78, v87, v95, v101, v109, v117, v143, v148, v171, v178, v194, v196,
        v204, v215, v217, v229, v240, v241, v243, v255, v272, v290, v298, v364, v365;
    v256_t v34, v35, v36, v41, v42, v74, v97, v184, v185, v186, v191, v192, v210, v213, v223, v226, v235,
        v238, v249, v252, v279, v280, v281, v286, v287;
    uint128_t v37, v38, v39, v40, v45, v47, v48, v73, v75, v76, v96, v98, v99, v128, v129, v130, v131,
        v132, v133, v134, v135, v136, v138, v139, v140, v141, v142, v149, v151, v154, v155, v156, v157,
        v158, v159, v160, v161, v165, v166, v167, v187, v188, v189, v190, v211, v212, v224, v225, v236,
        v237, v250, v251, v263, v264, v267, v268, v270, v282, v283, v284, v285, v306, v307, v308, v309,
        v314, v321, v322, v323, v324, v325, v326, v327, v328, v338, v339, v340, v341, v342, v343, v353,
        v355, v356, v357, v358, v359, v360;
    struct s_1400746e0_0 *v126;
    struct s_140af54f0_36 *v153;
    struct s_140af54f0_35 *v265;
    struct s_140af54f0_37 *v354;
    struct s_140af54f0_38 *v361;
    uint8_t local_1ec;
    uint8_t local_1eb;
    uint16_t local_1ea;
    uint8_t local_1e8[8];
    uint8_t local_1dc[68];
    uint8_t local_198[128];
    uint128_t local_118;
    uint8_t local_108[16];

    if (a2->f0x4_32 == 0) {
        return 0xffff;
    }
    v1 = sub_140af79a0();
    if ((uint16_t)v1 == 0xffff) {
        return 0xffff;
    }
    local_1ea = v1;
    v2 = *(ptr_u *)&g_148982148;
    v3 = a1->f0x9c_32;
    v4 = (uint32_t)(int16_t)v1;
    v5 = v4 * 312 + *(uint64_u *)&g_148982168;
    *(uint64_u *)&local_1dc[28] = v4;
    v6 = v4 * 160 + *(uint64_u *)&g_148982158;
    v7 = *(ptr_u *)(v2 + (v4 << 3));
    v8 = sub_144e9dbe0(v3);
    v9 = a2->f0x4_32;
    *(uint64_u *)&local_1dc[52] = v8;
    if (v9 == 0) {
        return local_1ea;
    }
    v10 = (struct s_140af54f0_33 *)sub_145162130(v3);
    if (v10 == NULL) {
        v11 = 2;
    } else {
        v11 = (~v10->f0x59_8 << 1) & 2;
    }
    if (v7->f0x0_32 >= v9) {
        v12 = (void *)a2->f0x8_64;
        *(ptr_u *)&local_1dc[36] = v12 + ((uint64_t)v9 << 3);
        v13 = __clobbered_r8;
    } else {
        v14 = (void *)sub_144d9c140(1, (uint64_t)v9 << 1);
        v15 = v7->f0x4_32;
        if (v15 != 0) {
            memcpy(v14, v7->f0x8_64, (uint64_t)v15 << 1);
            v13 = __clobbered_r8;
        } else {
            v13 = v15;
        }
        v16 = v7->f0x8_64;
        if (v16 != 0) {
            sub_144d9c130(v16);
            v13 = __clobbered_r8;
        }
        v7->f0x8_64 = (uint64_t)v14;
        v7->f0x0_32 = v9;
        v17 = a2->f0x4_32;
        if (v17 == 0) goto L_b108;
        v12 = (void *)a2->f0x8_64;
        *(ptr_u *)&local_1dc[36] = v12 + ((uint64_t)v17 << 3);
    }
    v18 = a1->f0x34_8;
    *(ptr_u *)&local_1dc[44] = v7;
    local_1eb = ((v18 << 2) & 4) | v11;
    *(uint64_u *)&local_198[64] = 0x8000000080000000;
    *(uint64_u *)&local_198[72] = 0x8000000080000000;
    do {
        v19 = *(ptr_u *)v12;
        v20 = v19->f0xf0_32;
        if ((uint8_t)sub_14509f520((uint32_t)v20) != 0 || v20 < 0) goto continue_b65;
        v21 = v19->f0x11d_8;
        if (v21 != 2) {
            v13 = local_1ec;
            if (v21 != 4) goto L_b16;
            v22 = 1.8214285f * *(float_u *)v19->f0x50_64;
        } else {
            v22 = 1.4166666f * *(float_u *)v19->f0x50_64;
            v13 = local_1ec;
        }
        if ((uint8_t)f32_to_i32_trunc(v22) == 0) goto continue_b65;
    L_b16:
        v23 = (v13 & 0xf0) + local_1eb;
        v24 = v7->f0x4_32;
        v25 = (void *)v7->f0x8_64;
        *(ptr_u *)&local_1dc[60] = v12;
        v7->f0x4_32 = v24 + 1;
        local_1ec = v23;
        *(uint16_u *)(v25 + ((uint64_t)v24 << 1)) = ((uint32_t)v23 << 8) | 0xff;
        v26 = v19->f0xc_32;
        v27 = (void *)(v6 + 24);
        v28 = *(uint16_u *)v27;
        v29 = (void *)(v6 + 16);
        v30 = *(ptr_u *)v29;
        v31 = (void *)(v6 + 26);
        if (v28 == *(uint16_u *)v31) {
            v32 = (uint64_t)v28 << 2;
            v33 = (void *)sub_144d9c140(4, v32 + 64);
            if (v28 != 0) {
                if (v28 != 16) {
                    if (v28 != 32) {
                        memcpy(v33, v30, v32);
                        goto L_b124;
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
                sub_144d9c130(v30);
                goto L_140af642d;
            }
        L_b124:
            if (v30 != NULL) {
                sub_144d9c130(v30);
            }
        L_140af642d:
            *(uint16_u *)v31 = v28 + 16;
            *(ptr_u *)v29 = v33;
            v43 = *(uint16_u *)v27;
            v30 = v33;
        } else {
            v43 = v28;
        }
        *(uint16_u *)v27 = v43 + 1;
        *(uint32_u *)(v30 + ((uint64_t)(uint16_t)v43 << 2)) = v26;
        v44 = v19->f0xc0_16;
        __unknown("unlifted vcvtph2ps",   v19->f0xc2_16,   &v45);
        v46 = v19->f0x11d_8;
        __unknown("unlifted vcvtph2ps",   v44,   &v47);
        v48 = sub_14546cb20(v46, v47, v45);
        v49 = (void *)(v6 + 56);
        v50 = *(uint16_u *)v49;
        v51 = v19->f0x98_32;
        v52 = (void *)(v6 + 48);
        v53 = *(ptr_u *)v52;
        v54 = (void *)(v6 + 58);
        if (v50 == *(uint16_u *)v54) {
            v55 = (uint64_t)v50 + 16;
            v56 = (void *)sub_144d9c140(1, v55);
            if (v50 != 0) {
                if (v50 == 16) {
                    *(uint128_u *)v56 = *(uint128_u *)v53;
                    sub_144d9c130(v53);
                    goto L_140af6469;
                }
                if (v50 == 32) {
                    *(v256_u *)v56 = *(v256_u *)v53;
                    sub_144d9c130(v53);
                    goto L_140af6469;
                }
                memcpy(v56, v53, v50);
            }
            if (v53 != NULL) {
                sub_144d9c130(v53);
            }
        L_140af6469:
            *(uint16_u *)v54 = v55;
            *(ptr_u *)v52 = v56;
            v57 = *(uint16_u *)v49;
            v53 = v56;
        } else {
            v57 = v50;
        }
        *(uint16_u *)v49 = v57 + 1;
        *(uint8_t *)(v53 + (uint16_t)v57) = ((uint8_t)(v51 >> 15) & 0x10) | ((uint8_t)f32_to_i64_trunc(f32_fma(as_f32((uint32_t)v48), 7.0f, 0.5f)) << 5);
        v58 = v19->f0x11d_8;
        if (v58 != 2) {
            if (v58 != 4) {
                v59 = (void *)(v6 + 72);
                v60 = *(uint16_u *)v59;
                v61 = (void *)(v6 + 64);
                v62 = *(ptr_u *)v61;
                v63 = (void *)(v6 + 74);
                if (v60 == *(uint16_u *)v63) {
                    v64 = (uint64_t)v60 + 16;
                    v65 = (void *)sub_144d9c140(1, v64);
                    if (v60 != 0) {
                        if (v60 == 16) {
                            *(uint128_u *)v65 = *(uint128_u *)v62;
                            sub_144d9c130(v62);
                            goto L_b276;
                        }
                        if (v60 == 32) {
                            *(v256_u *)v65 = *(v256_u *)v62;
                            sub_144d9c130(v62);
                            goto L_b276;
                        }
                        memcpy(v65, v62, v60);
                    }
                    if (v62 != NULL) {
                        sub_144d9c130(v62);
                    }
                L_b276:
                    *(uint16_u *)v63 = v64;
                    *(ptr_u *)v61 = v65;
                    v66 = *(uint16_u *)v59;
                    v62 = v65;
                } else {
                    v66 = v60;
                }
                *(uint16_u *)v59 = v66 + 1;
                *(uint8_t *)(v62 + (uint16_t)v66) = 0;
                v67 = *(uint16_u *)(v6 + 88);
                v68 = *(ptr_u *)(v6 + 80);
                if (v67 != *(uint16_u *)(v6 + 90)) {
                    v69 = v67;
                    v70 = 0;
                    goto L_b25;
                }
                v71 = (uint64_t)v67 + 16;
                v72 = (void *)sub_144d9c140(1, v71);
                if (v67 != 0) {
                    if (v67 == 16) {
                        v73 = *(uint128_u *)v68;
                        v70 = 0;
                        *(uint128_u *)v72 = v73;
                        sub_144d9c130(v68);
                        goto L_b163;
                    }
                    if (v67 == 32) {
                        v74 = *(v256_u *)v68;
                        v75 = trunc128_256(v74);
                        v76 = extract128_256(v74, 128);
                        v70 = 0;
                        *(v256_u *)v72 = concat256_128(v76, v75);
                        sub_144d9c130(v68);
                        goto L_b163;
                    }
                    memcpy(v72, v68, v67);
                }
                v70 = 0;
                goto L_b162;
            }
            v77 = (void *)(v6 + 72);
            v78 = *(uint16_u *)v77;
            v79 = (void *)(v6 + 64);
            v80 = *(ptr_u *)v79;
            v81 = (void *)(v6 + 74);
            if (v78 == *(uint16_u *)v81) {
                v82 = (uint64_t)v78 + 16;
                v83 = (void *)sub_144d9c140(1, v82);
                if (v78 != 0) {
                    if (v78 == 16) {
                        *(uint128_u *)v83 = *(uint128_u *)v80;
                        sub_144d9c130(v80);
                        goto L_b254;
                    }
                    if (v78 == 32) {
                        *(v256_u *)v83 = *(v256_u *)v80;
                        sub_144d9c130(v80);
                        goto L_b254;
                    }
                    memcpy(v83, v80, v78);
                }
                if (v80 != NULL) {
                    sub_144d9c130(v80);
                }
            L_b254:
                *(uint16_u *)v81 = v82;
                *(ptr_u *)v79 = v83;
                v84 = *(uint16_u *)v77;
                v80 = v83;
            } else {
                v84 = v78;
            }
            *(uint16_u *)v77 = v84 + 1;
            *(uint8_t *)(v80 + (uint16_t)v84) = 0;
            v85 = 1.8214285f * *(float_u *)v19->f0x50_64;
        } else {
            v86 = (void *)(v6 + 72);
            v87 = *(uint16_u *)v86;
            v88 = (void *)(v6 + 64);
            v89 = *(ptr_u *)v88;
            v90 = 1.4166666f * *(float_u *)(v19->f0x50_64 + 4);
            v91 = (void *)(v6 + 74);
            if (v87 == *(uint16_u *)v91) {
                v92 = (uint64_t)v87 + 16;
                v93 = (void *)sub_144d9c140(1, v92);
                if (v87 != 0) {
                    if (v87 == 16) {
                        *(uint128_u *)v93 = *(uint128_u *)v89;
                        sub_144d9c130(v89);
                        goto L_b166;
                    }
                    if (v87 == 32) {
                        *(v256_u *)v93 = *(v256_u *)v89;
                        sub_144d9c130(v89);
                        goto L_b166;
                    }
                    memcpy(v93, v89, v87);
                }
                if (v89 != NULL) {
                    sub_144d9c130(v89);
                }
            L_b166:
                *(uint16_u *)v91 = v92;
                *(ptr_u *)v88 = v93;
                v94 = *(uint16_u *)v86;
                v89 = v93;
            } else {
                v94 = v87;
            }
            *(uint16_u *)v86 = v94 + 1;
            *(uint8_t *)(v89 + (uint16_t)v94) = f32_to_i32_trunc(v90);
            v85 = 1.4166666f * *(float_u *)v19->f0x50_64;
        }
        v95 = *(uint16_u *)(v6 + 88);
        v68 = *(ptr_u *)(v6 + 80);
        v70 = f32_to_i32_trunc(v85);
        if (v95 == *(uint16_u *)(v6 + 90)) {
            v71 = (uint64_t)v95 + 16;
            v72 = (void *)sub_144d9c140(1, v71);
            if (v95 != 0) {
                if (v95 == 16) {
                    v96 = *(uint128_u *)v68;
                    *(uint128_u *)v72 = v96;
                    sub_144d9c130(v68);
                    goto L_b163;
                }
                if (v95 == 32) {
                    v97 = *(v256_u *)v68;
                    v98 = trunc128_256(v97);
                    v99 = extract128_256(v97, 128);
                    *(v256_u *)v72 = concat256_128(v99, v98);
                    sub_144d9c130(v68);
                    goto L_b163;
                }
                *(ptr_u *)&local_1dc[4] = v72;
                memcpy(*(uint64_u *)&local_1dc[4], v68, v95);
                v72 = *(ptr_u *)&local_1dc[4];
            }
        L_b162:
            if (v68 != NULL) {
                sub_144d9c130(v68);
            }
        L_b163:
            *(uint16_u *)(v6 + 90) = v71;
            *(ptr_u *)(v6 + 80) = v72;
            v69 = *(uint16_u *)(v6 + 88);
            v68 = v72;
        } else {
            v69 = v95;
        }
    L_b25:
        *(uint16_u *)(v6 + 88) = v69 + 1;
        *(uint8_t *)(v68 + (uint16_t)v69) = v70;
        v100 = (void *)(v6 + 8);
        v101 = *(uint16_u *)v100;
        v102 = (void *)(v6 + 10);
        if (v101 == *(uint16_u *)v102) {
            v103 = *(ptr_u *)v6;
            v104 = (uint64_t)v101 << 2;
            v105 = (void *)sub_144d9c140(4, (v104 + 64) * 3);
            if (v101 != 0) {
                memcpy(v105, v103, v104 + ((uint64_t)v101 << 3));
            }
            v106 = v105 + (uint64_t)v101 * 12;
            if (v105 != NULL) {
                sub_144d9d710(v106);
            }
            sub_144d9d710(v106 + 12);
            sub_144d9d710(v106 + 24);
            sub_144d9d710(v106 + 36);
            sub_144d9d710(v106 + 48);
            sub_144d9d710(v106 + 60);
            sub_144d9d710(v106 + 72);
            sub_144d9d710(v106 + 84);
            sub_144d9d710(v106 + 96);
            sub_144d9d710(v106 + 108);
            sub_144d9d710(v106 + 120);
            sub_144d9d710(v106 + 132);
            sub_144d9d710(v106 + 144);
            sub_144d9d710(v106 + 156);
            sub_144d9d710(v106 + 168);
            sub_144d9d710(v106 + 180);
            if (v103 != NULL) {
                sub_144d9c130(v103);
            }
            *(uint16_u *)v102 = (uint64_t)v101 + 16;
            *(ptr_u *)v6 = v105;
            v107 = *(uint16_u *)v100;
        } else {
            v107 = v101;
        }
        *(uint16_u *)v100 = v107 + 1;
        v108 = (void *)(v6 + 104);
        v109 = *(uint16_u *)v108;
        v110 = (void *)(v6 + 106);
        if (v109 == *(uint16_u *)v110) {
            v111 = (void *)(v6 + 96);
            v112 = *(ptr_u *)v111;
            v113 = (void *)sub_144d9c140(4, ((uint64_t)v109 << 2) + 64);
            if (v109 != 0) {
                memcpy(v113, v112, (uint32_t)v109 << 2);
            }
            if (v112 != NULL) {
                sub_144d9c130(v112);
            }
            *(uint16_u *)v110 = (uint64_t)v109 + 16;
            *(ptr_u *)v111 = v113;
            v114 = *(uint16_u *)v108;
        } else {
            v114 = v109;
        }
        *(uint16_u *)v108 = v114 + 1;
        v115 = sub_1407bb8b0(v19->f0x58_64, v19->f0x11d_8);
        v116 = (void *)(v6 + 152);
        v117 = *(uint16_u *)v116;
        v118 = (void *)(v6 + 144);
        v119 = *(ptr_u *)v118;
        v120 = (void *)(v6 + 154);
        if (v117 == *(uint16_u *)v120) {
            v121 = (uint64_t)v117 + 16;
            v122 = (void *)sub_144d9c140(1, v121);
            if (v117 != 0) {
                if (v117 == 16) {
                    *(uint128_u *)v122 = *(uint128_u *)v119;
                    sub_144d9c130(v119);
                    goto L_b141;
                }
                if (v117 == 32) {
                    *(v256_u *)v122 = *(v256_u *)v119;
                    sub_144d9c130(v119);
                    goto L_b141;
                }
                memcpy(v122, v119, v117);
            }
            if (v119 != NULL) {
                sub_144d9c130(v119);
            }
        L_b141:
            *(uint16_u *)v120 = v121;
            *(ptr_u *)v118 = v122;
            v123 = *(uint16_u *)v116;
            v119 = v122;
        } else {
            v123 = v117;
        }
        v124 = v123 + 1;
        v125 = (uint16_t)v123;
        *(uint16_u *)v116 = v124;
        *(uint8_t *)(v119 + v125) = v115;
        v126 = (struct s_1400746e0_0 *)VCALL(a1, 21)(a1, v125, v124);
        *(uint32_u *)local_1dc = 0xffffffff;
        sub_1400746e0(v126, v19->f0x110_32, local_1dc);
        v127 = *(uint32_u *)local_1dc;
        *(v256_u *)local_198 = v256(0, 0, 0, 0);
        *(v256_u *)&local_198[32] = v256(0, 0, 0, 0);
        *(uint32_u *)local_198 = 0x3f800000;
        *(uint32_u *)&local_198[20] = 0x3f800000;
        *(uint32_u *)&local_198[40] = 0x3f800000;
        sub_145026220(v126, v127, local_198);
        v128 = v19->f0x0_32;
        v129 = *(uint128_t *)local_198;
        v130 = v19->f0x4_32;
        v131 = *(uint128_t *)&local_198[16];
        v132 = v19->f0x8_32;
        v133 = *(uint128_t *)&local_198[32];
        v134 = v19->f0x20_32;
        v135 = v19->f0x28_32;
        v136 = v19->f0x38_32;
        v137 = a1->f0xfa_8;
        v138 = v_fmuladd32x4(v129, v_shuffle32x4(v128, v128, 0, 0, 0, 0), *(uint128_u *)&local_198[48]);
        *(uint128_t *)&local_198[80] = v_shuffle32x4(v134, v134, 0, 0, 0, 0);
        v139 = v19->f0x30_32;
        *(uint128_t *)&local_198[112] = v_shuffle32x4(v139, v139, 0, 0, 0, 0);
        v140 = v_fmuladd32x4(v133, v_shuffle32x4(v132, v132, 0, 0, 0, 0), v_fmuladd32x4(v131, v_shuffle32x4(v130, v130, 0, 0, 0, 0), v138));
        v141 = v19->f0x24_32;
        *(uint128_t *)&local_198[96] = v_shuffle32x4(v141, v141, 0, 0, 0, 0);
        v142 = v19->f0x34_32;
        *(uint128_t *)&local_1dc[4] = v_shuffle32x4(v142, v142, 0, 0, 0, 0);
        if (v137 != 0 && (v137 > 14 || !(((uint32_t)0x718c >> ((uint32_t)v137 & 0x1f)) & 1))) {
            v143 = *(uint16_u *)(v6 + 136);
            v144 = *(ptr_u *)(v6 + 128);
            if (v143 != *(uint16_u *)(v6 + 138)) {
                v145 = v143;
                v146 = 0;
                goto L_b37;
            }
            v147 = (void *)sub_144d9c140(4, ((uint64_t)v143 << 2) + 64);
            if (v143 != 0) {
                memcpy(v147, v144, (uint32_t)v143 << 2);
            }
            v146 = 0;
            v148 = (uint32_t)v143 + 16;
        } else {
            v149 = sub_140af7390(a1, 0);
            local_118 = *(uint128_t *)((void *)a1 + 112);
            sub_144dc3790(&local_118, local_108);
            v150 = as_f32((uint32_t)v149) + *(float_u *)&g_14763b80c + (as_f32((uint32_t)v_shuffle64x2(v140, v140, 1, 2)) - *(float_u *)&local_108[8]);
            class_1462e6510__vf70((struct class_1462e6510 *)a1, local_108);
            v151 = *(uint128_t *)((void *)a1 + 96);
            v152 = *(uint32_u *)&g_14763b824;
            v153 = (struct s_140af54f0_36 *)v19->f0x40_64;
            v154 = v_shuffle32x4(v_fmul32x4(v151, v151), 0, 0, 1, 2, 7);
            v155 = v_fadd32x4(v_shuffle32x4(v154, v154, 0, 2, 4, 6), v_shuffle32x4(v154, v154, 1, 3, 5, 7));
            v156 = v_fadd32x4(v_shuffle32x4(v155, v155, 0, 2, 4, 6), v_shuffle32x4(v155, v155, 1, 3, 5, 7));
            v157 = rsqrtps(v156);
            v158 = v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v156), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v157, v157), v156), u128(0x3f0000003f000000, 0x3f0000003f000000)), v157, v157), v151), 0x3f800000);
            v159 = v_shuffle32x4(v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v158), v_shuffle32x4((uint128_t)as_u32(v150), (uint128_t)as_u32(v150), 0, 0, 0, 0), *(uint128_u *)local_108), v158), 0, 0, 1, 2, 7);
            v160 = v_fadd32x4(v_shuffle32x4(v159, v159, 0, 2, 4, 6), v_shuffle32x4(v159, v159, 1, 3, 5, 7));
            v161 = v_shuffle32x4(v158, v_fadd32x4(v_shuffle32x4(v160, v160, 0, 2, 4, 6), v_shuffle32x4(v160, v160, 1, 3, 5, 7)) ^ *(uint128_u *)&local_198[64], 0, 1, 2, 7);
            if (v153 != NULL) {
                v162 = v153->f0x4_32;
                if (v162 != 0) {
                    v163 = (void *)v153->f0x8_64;
                    v164 = 0;
                    do {
                        v165 = *(uint128_t *)v163;
                        if ((v_fcmp_une32x4(0, v165) & u128(0x8000000080000000, 0x8000000080000000)) == 0) goto continue_b73;
                        v166 = v_shuffle32x4(v_fmul32x4(v165, v158), 0, 0, 1, 2, 7);
                        v167 = v_fadd32x4(v_shuffle32x4(v166, v166, 0, 2, 4, 6), v_shuffle32x4(v166, v166, 1, 3, 5, 7));
                        if ((v_fcmp_ugt32x4(0, v_fadd32x4(v_shuffle32x4(v167, v167, 0, 2, 4, 6), v_shuffle32x4(v167, v167, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) != 0) goto continue_b73;
                        v168 = as_f32((uint32_t)v_shuffle32x4(v165, v165, 3, 3, 7, 7));
                        if (v168 >= 0.0f && v150 > v168) {
                            v161 = v165;
                            v152 = *(uint32_u *)(v153->f0x18_64 + (v164 << 2));
                            goto L_b32;
                        }
                    continue_b73:
                        v164 = v164 + 1;
                        v163 = v163 + 16;
                    } while (v162 != v164);
                }
            }
        L_b32:
            v169 = *(uint64_u *)&g_1489821c8 + (*(uint64_u *)&local_1dc[28] << 5);
            v170 = (void *)(v169 + 8);
            v171 = *(uint16_u *)v170;
            v172 = *(ptr_u *)v169;
            v173 = (void *)(v169 + 10);
            if (v171 == *(uint16_u *)v173) {
                v174 = (uint64_t)v171 + 16;
                *(uint32_u *)local_1e8 = v174;
                v175 = (void *)sub_144d9c140(16, v174 << 4);
                if (v171 != 0) {
                    memcpy(v175, v172, (uint32_t)v171 << 4);
                }
                if (v172 != NULL) {
                    sub_144d9c130(v172);
                }
                *(uint16_u *)v173 = *(uint32_u *)local_1e8;
                *(ptr_u *)v169 = v175;
                v176 = *(uint16_u *)v170;
                v172 = v175;
            } else {
                v176 = v171;
            }
            *(uint16_u *)v170 = v176 + 1;
            *(uint128_t *)(v172 + ((uint32_t)(uint16_t)v176 << 4)) = v161;
            v177 = (void *)(v169 + 24);
            v178 = *(uint16_u *)v177;
            v179 = (void *)(v169 + 16);
            v180 = *(ptr_u *)v179;
            v181 = (void *)(v169 + 26);
            if (v178 == *(uint16_u *)v181) {
                v182 = (uint64_t)v178 << 2;
                v183 = (void *)sub_144d9c140(4, v182 + 64);
                if (v178 != 0) {
                    if (v178 != 16) {
                        if (v178 != 32) {
                            *(ptr_u *)local_1e8 = v183;
                            memcpy(v183, v180, v182);
                            v183 = *(ptr_u *)local_1e8;
                            goto L_b168;
                        }
                        v184 = *(v256_u *)(v180 + 64);
                        v185 = *(v256_u *)v180;
                        v186 = *(v256_u *)(v180 + 32);
                        *(v256_u *)(v183 + 96) = *(v256_u *)(v180 + 96);
                        *(v256_u *)(v183 + 64) = v184;
                        v187 = trunc128_256(v186);
                        v188 = extract128_256(v186, 128);
                        v189 = trunc128_256(v185);
                        v190 = extract128_256(v185, 128);
                    } else {
                        v191 = *(v256_u *)v180;
                        v192 = *(v256_u *)(v180 + 32);
                        v187 = trunc128_256(v192);
                        v188 = extract128_256(v192, 128);
                        v189 = trunc128_256(v191);
                        v190 = extract128_256(v191, 128);
                    }
                    *(v256_u *)(v183 + 32) = concat256_128(v188, v187);
                    *(v256_u *)v183 = concat256_128(v190, v189);
                    sub_144d9c130(v180);
                    goto L_b169;
                }
            L_b168:
                if (v180 != NULL) {
                    sub_144d9c130(v180);
                }
            L_b169:
                *(uint16_u *)v181 = v178 + 16;
                *(ptr_u *)v179 = v183;
                v193 = *(uint16_u *)v177;
                v180 = v183;
            } else {
                v193 = v178;
            }
            *(uint16_u *)v177 = v193 + 1;
            *(uint32_u *)(v180 + ((uint64_t)(uint16_t)v193 << 2)) = v152;
            v146 = sub_1453d1a40(v171, *(uint16_u *)v170);
            v194 = *(uint16_u *)(v6 + 136);
            v144 = *(ptr_u *)(v6 + 128);
            if (v194 != *(uint16_u *)(v6 + 138)) {
                v145 = v194;
                goto L_b37;
            }
            *(uint32_u *)local_1e8 = v146;
            v147 = (void *)sub_144d9c140(4, ((uint64_t)v194 << 2) + 64);
            if (v194 != 0) {
                memcpy(v147, v144, (uint32_t)v194 << 2);
            }
            v146 = *(uint32_u *)local_1e8;
            v148 = (uint32_t)v194 + 16;
        }
        if (v144 != NULL) {
            sub_144d9c130(v144);
            v146 = (uint32_t)v146;
        }
        *(uint16_u *)(v6 + 138) = v148;
        *(ptr_u *)(v6 + 128) = v147;
        v145 = *(uint16_u *)(v6 + 136);
        v144 = v147;
    L_b37:
        *(uint16_u *)(v6 + 136) = v145 + 1;
        *(uint32_u *)(v144 + ((uint64_t)(uint16_t)v145 << 2)) = v146;
        v195 = (void *)(v5 + 72);
        v196 = *(uint16_u *)v195;
        v197 = (void *)(v5 + 64);
        v198 = *(ptr_u *)v197;
        v199 = (void *)(v5 + 74);
        if (v196 == *(uint16_u *)v199) {
            v200 = (void *)sub_144d9c140(4, ((uint64_t)v196 << 2) + 64);
            if (v196 != 0) {
                memcpy(v200, v198, (uint32_t)v196 << 2);
            }
            if (v198 != NULL) {
                sub_144d9c130(v198);
            }
            *(uint16_u *)v199 = v196 + 16;
            *(ptr_u *)v197 = v200;
            v201 = *(uint16_u *)v195;
            v198 = v200;
        } else {
            v201 = v196;
        }
        v202 = v19->f0xa0_32;
        *(uint16_u *)v195 = v201 + 1;
        *(uint32_u *)(v198 + ((uint64_t)(uint16_t)v201 << 2)) = v202;
        v203 = (void *)(v5 + 104);
        v204 = *(uint16_u *)v203;
        v205 = (void *)(v5 + 96);
        v206 = *(ptr_u *)v205;
        v207 = (void *)(v5 + 106);
        if (v204 == *(uint16_u *)v207) {
            v208 = (uint64_t)v204 << 1;
            v209 = (void *)sub_144d9c140(2, v208 + 32);
            if (v204 != 0) {
                if (v204 != 16) {
                    if (v204 != 32) {
                        memcpy(v209, v206, v208);
                        goto L_b112;
                    }
                    v210 = *(v256_u *)v206;
                    *(v256_u *)(v209 + 32) = *(v256_u *)(v206 + 32);
                    v211 = trunc128_256(v210);
                    v212 = extract128_256(v210, 128);
                } else {
                    v213 = *(v256_u *)v206;
                    v211 = trunc128_256(v213);
                    v212 = extract128_256(v213, 128);
                }
                *(v256_u *)v209 = concat256_128(v212, v211);
                sub_144d9c130(v206);
                goto L_b113;
            }
        L_b112:
            if (v206 != NULL) {
                sub_144d9c130(v206);
            }
        L_b113:
            *(uint16_u *)v207 = v204 + 16;
            *(ptr_u *)v205 = v209;
            v214 = *(uint16_u *)v203;
            v206 = v209;
        } else {
            v214 = v204;
        }
        *(uint16_u *)v203 = v214 + 1;
        *(uint16_u *)(v206 + ((uint64_t)(uint16_t)v214 << 1)) = 0;
        v215 = v19->f0x6c_16;
        v216 = (void *)(v5 + 120);
        v217 = *(uint16_u *)v216;
        v218 = (void *)(v5 + 112);
        v219 = *(ptr_u *)v218;
        v220 = (void *)(v5 + 122);
        if (v217 == *(uint16_u *)v220) {
            v221 = (uint64_t)v217 << 1;
            v222 = (void *)sub_144d9c140(2, v221 + 32);
            if (v217 != 0) {
                if (v217 != 16) {
                    if (v217 != 32) {
                        memcpy(v222, v219, v221);
                        goto L_b115;
                    }
                    v223 = *(v256_u *)v219;
                    *(v256_u *)(v222 + 32) = *(v256_u *)(v219 + 32);
                    v224 = trunc128_256(v223);
                    v225 = extract128_256(v223, 128);
                } else {
                    v226 = *(v256_u *)v219;
                    v224 = trunc128_256(v226);
                    v225 = extract128_256(v226, 128);
                }
                *(v256_u *)v222 = concat256_128(v225, v224);
                sub_144d9c130(v219);
                goto L_b116;
            }
        L_b115:
            if (v219 != NULL) {
                sub_144d9c130(v219);
            }
        L_b116:
            *(uint16_u *)v220 = v217 + 16;
            *(ptr_u *)v218 = v222;
            v227 = *(uint16_u *)v216;
            v219 = v222;
        } else {
            v227 = v217;
        }
        *(uint16_u *)v216 = v227 + 1;
        *(uint16_u *)(v219 + ((uint64_t)(uint16_t)v227 << 1)) = v215;
        v228 = (void *)(v5 + 136);
        v229 = *(uint16_u *)v228;
        v230 = (void *)(v5 + 128);
        v231 = *(ptr_u *)v230;
        v232 = (void *)(v5 + 138);
        if (v229 == *(uint16_u *)v232) {
            v233 = (uint64_t)v229 << 1;
            v234 = (void *)sub_144d9c140(2, v233 + 32);
            if (v229 != 0) {
                if (v229 != 16) {
                    if (v229 != 32) {
                        memcpy(v234, v231, v233);
                        goto L_b118;
                    }
                    v235 = *(v256_u *)v231;
                    *(v256_u *)(v234 + 32) = *(v256_u *)(v231 + 32);
                    v236 = trunc128_256(v235);
                    v237 = extract128_256(v235, 128);
                } else {
                    v238 = *(v256_u *)v231;
                    v236 = trunc128_256(v238);
                    v237 = extract128_256(v238, 128);
                }
                *(v256_u *)v234 = concat256_128(v237, v236);
                sub_144d9c130(v231);
                goto L_b119;
            }
        L_b118:
            if (v231 != NULL) {
                sub_144d9c130(v231);
            }
        L_b119:
            *(uint16_u *)v232 = v229 + 16;
            *(ptr_u *)v230 = v234;
            v239 = *(uint16_u *)v228;
            v231 = v234;
        } else {
            v239 = v229;
        }
        v240 = v19->f0x6e_16;
        *(uint16_u *)v228 = v239 + 1;
        *(uint16_u *)(v231 + ((uint64_t)(uint16_t)v239 << 1)) = v240;
        v241 = v19->f0x68_16;
        v242 = (void *)(v5 + 88);
        v243 = *(uint16_u *)v242;
        v244 = (void *)(v5 + 80);
        v245 = *(ptr_u *)v244;
        v246 = (void *)(v5 + 90);
        if (v243 == *(uint16_u *)v246) {
            v247 = (uint64_t)v243 << 1;
            v248 = (void *)sub_144d9c140(2, v247 + 32);
            if (v243 != 0) {
                if (v243 != 16) {
                    if (v243 != 32) {
                        memcpy(v248, v245, v247);
                        goto L_b143;
                    }
                    v249 = *(v256_u *)v245;
                    *(v256_u *)(v248 + 32) = *(v256_u *)(v245 + 32);
                    v250 = trunc128_256(v249);
                    v251 = extract128_256(v249, 128);
                } else {
                    v252 = *(v256_u *)v245;
                    v250 = trunc128_256(v252);
                    v251 = extract128_256(v252, 128);
                }
                *(v256_u *)v248 = concat256_128(v251, v250);
                sub_144d9c130(v245);
                goto L_b144;
            }
        L_b143:
            if (v245 != NULL) {
                sub_144d9c130(v245);
            }
        L_b144:
            *(uint16_u *)v246 = v243 + 16;
            *(ptr_u *)v244 = v248;
            v253 = *(uint16_u *)v242;
            v245 = v248;
        } else {
            v253 = v243;
        }
        *(uint16_u *)v242 = v253 + 1;
        *(uint16_u *)(v245 + ((uint64_t)(uint16_t)v253 << 1)) = v241;
        v254 = (void *)(v5 + 152);
        v255 = *(uint16_u *)v254;
        v256 = (void *)(v5 + 144);
        v257 = *(ptr_u *)v256;
        v258 = (void *)(v5 + 154);
        if (v255 == *(uint16_u *)v258) {
            v259 = (uint64_t)v255 + 16;
            v260 = (void *)sub_144d9c140(1, v259);
            if (v255 != 0) {
                if (v255 == 16) {
                    *(uint128_u *)v260 = *(uint128_u *)v257;
                    sub_144d9c130(v257);
                    goto L_140af667b;
                }
                if (v255 == 32) {
                    *(v256_u *)v260 = *(v256_u *)v257;
                    sub_144d9c130(v257);
                    goto L_140af667b;
                }
                memcpy(v260, v257, v255);
            }
            if (v257 != NULL) {
                sub_144d9c130(v257);
            }
        L_140af667b:
            *(uint16_u *)v258 = v259;
            *(ptr_u *)v256 = v260;
            v261 = *(uint16_u *)v254;
            v257 = v260;
        } else {
            v261 = v255;
        }
        v262 = v19->f0x11d_8;
        *(uint16_u *)v254 = v261 + 1;
        *(uint8_t *)(v257 + (uint16_t)v261) = v262;
        v263 = *(uint128_t *)&v19->f0x30_32;
        if (v262 != 2) {
            v264 = 0x3f800000;
        } else {
            v265 = (struct s_140af54f0_35 *)v19->f0x50_64;
            v266 = v265->f0x8_f32;
            v267 = cosf(0.017453292f * v265->f0x0_f32);
            v264 = sub_144e506a0(cosf(0.017453292f * v265->f0x4_f32), v267, ~(uint128_t)(uint32_t)-(int32_t)(v266 < 0.0f) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v266)), 0, 32));
        }
        v268 = v_fmul32x4(v_sitof32x4(pshufb(v263, u128(0x8080800f8080800e, 0x8080800d8080800c))), u128(0x3b8080813b808081, 0x3b8080813b808081));
        v269 = f32_max_x86(f32_max_x86(as_f32((uint32_t)v268), as_f32((uint32_t)v_shuffle32x4(v268, v268, 1, 1, 3, 3))), as_f32((uint32_t)v_shuffle64x2(v268, v268, 1, 2)));
        v270 = sub_1407bb7f0(v19->f0x58_64);
        v271 = (void *)(v5 + 40);
        v272 = *(uint16_u *)v271;
        v273 = (void *)(v5 + 32);
        v274 = *(ptr_u *)v273;
        v275 = as_f32((uint32_t)v264) * as_f32((uint32_t)v270) * as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < v269), insert128(0x3f800000, as_u32(1.0f / v269), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000))) * v19->f0x2c_f32;
        v276 = (void *)(v5 + 42);
        if (v272 == *(uint16_u *)v276) {
            v277 = (uint64_t)v272 << 2;
            v278 = (void *)sub_144d9c140(4, v277 + 64);
            if (v272 != 0) {
                if (v272 != 16) {
                    if (v272 != 32) {
                        memcpy(v278, v274, v277);
                        goto L_b159;
                    }
                    v279 = *(v256_u *)(v274 + 64);
                    v280 = *(v256_u *)v274;
                    v281 = *(v256_u *)(v274 + 32);
                    *(v256_u *)(v278 + 96) = *(v256_u *)(v274 + 96);
                    *(v256_u *)(v278 + 64) = v279;
                    v282 = trunc128_256(v281);
                    v283 = extract128_256(v281, 128);
                    v284 = trunc128_256(v280);
                    v285 = extract128_256(v280, 128);
                } else {
                    v286 = *(v256_u *)v274;
                    v287 = *(v256_u *)(v274 + 32);
                    v282 = trunc128_256(v287);
                    v283 = extract128_256(v287, 128);
                    v284 = trunc128_256(v286);
                    v285 = extract128_256(v286, 128);
                }
                *(v256_u *)(v278 + 32) = concat256_128(v283, v282);
                *(v256_u *)v278 = concat256_128(v285, v284);
                sub_144d9c130(v274);
                goto L_b160;
            }
        L_b159:
            if (v274 != NULL) {
                sub_144d9c130(v274);
            }
        L_b160:
            *(uint16_u *)v276 = v272 + 16;
            *(ptr_u *)v273 = v278;
            v288 = *(uint16_u *)v271;
            v274 = v278;
        } else {
            v288 = v272;
        }
        *(uint16_u *)v271 = v288 + 1;
        *(float_u *)(v274 + ((uint64_t)(uint16_t)v288 << 2)) = v275;
        v289 = (void *)(v5 + 24);
        v290 = *(uint16_u *)v289;
        v291 = (void *)(v5 + 16);
        v292 = *(ptr_u *)v291;
        v293 = v19->f0x3c_32 | 0xff000000;
        v294 = (void *)(v5 + 26);
        if (v290 == *(uint16_u *)v294) {
            *(uint64_u *)local_1e8 = v290;
            v295 = (void *)sub_144d9c140(4, ((uint64_t)v290 << 2) + 64);
            if (v290 != 0) {
                memcpy(v295, v292, (uint32_t)*(uint64_u *)local_1e8 << 2);
            }
            if (v292 != NULL) {
                sub_144d9c130(v292);
            }
            *(uint16_u *)v294 = (uint32_t)*(uint64_u *)local_1e8 + 16;
            *(ptr_u *)v291 = v295;
            v296 = *(uint16_u *)v289;
            v292 = v295;
        } else {
            v296 = v290;
        }
        *(uint16_u *)v289 = v296 + 1;
        *(uint32_u *)(v292 + ((uint64_t)(uint16_t)v296 << 2)) = v293;
        v297 = (void *)(v5 + 8);
        v298 = *(uint16_u *)v297;
        v299 = (void *)(v5 + 10);
        if (v298 == *(uint16_u *)v299) {
            v300 = *(ptr_u *)v5;
            v301 = (uint64_t)v298 << 2;
            v302 = (void *)sub_144d9c140(4, (v301 + 64) * 3);
            if (v298 != 0) {
                memcpy(v302, v300, v301 + ((uint64_t)v298 << 3));
            }
            v303 = v302 + (uint64_t)v298 * 12;
            if (v302 != NULL) {
                sub_144d9d710(v303);
            }
            sub_144d9d710(v303 + 12);
            sub_144d9d710(v303 + 24);
            sub_144d9d710(v303 + 36);
            sub_144d9d710(v303 + 48);
            sub_144d9d710(v303 + 60);
            sub_144d9d710(v303 + 72);
            sub_144d9d710(v303 + 84);
            sub_144d9d710(v303 + 96);
            sub_144d9d710(v303 + 108);
            sub_144d9d710(v303 + 120);
            sub_144d9d710(v303 + 132);
            sub_144d9d710(v303 + 144);
            sub_144d9d710(v303 + 156);
            sub_144d9d710(v303 + 168);
            sub_144d9d710(v303 + 180);
            if (v300 != NULL) {
                sub_144d9c130(v300);
            }
            *(uint16_u *)v299 = v298 + 16;
            *(ptr_u *)v5 = v302;
            v304 = *(uint16_u *)v297;
        } else {
            v304 = v298;
        }
        v305 = *(uint64_u *)&local_1dc[28];
        *(uint16_u *)v297 = v304 + 1;
        v306 = *(uint128_t *)((void *)a1 + 112);
        v307 = *(uint128_t *)((void *)a1 + 64);
        v308 = *(uint128_t *)((void *)a1 + 80);
        v309 = *(uint128_t *)((void *)a1 + 96);
        v310 = v305 << 4;
        v311 = *(uint64_u *)&g_148982198 + v310;
        v312 = (void *)(v311 + 4);
        v313 = *(uint32_u *)v312;
        v314 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v306, v306, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        if (v313 == *(uint32_u *)v311) {
            v315 = (v313 < 2 ? 1 : v313 >> 1) + v313;
            v316 = (void *)sub_144d9c140(16, (uint64_t)v315 << 4);
            v317 = *(uint32_u *)v312;
            if (v317 != 0) {
                memcpy(v316, *(uint64_u *)(v311 + 8), (uint64_t)v317 << 4);
            }
            v318 = (void *)(v311 + 8);
            v319 = *(uint64_u *)v318;
            if (v319 != 0) {
                sub_144d9c130(v319);
            }
            *(ptr_u *)v318 = v316;
            *(uint32_u *)v311 = v315;
            v320 = *(uint32_u *)v312;
        } else {
            v320 = v313;
            v316 = *(ptr_u *)(v311 + 8);
        }
        v321 = v_fmul32x4(v129, *(uint128_u *)&local_198[80]);
        v322 = *(uint128_t *)&local_198[96];
        *(uint32_u *)v312 = v320 + 1;
        v323 = v_fmuladd32x4(v133, v_shuffle32x4(v135, v135, 0, 0, 0, 0), v_fmuladd32x4(v131, v322, v321));
        v324 = v_shuffle32x4(v_fmul32x4(v307, v323), 0, 0, 1, 2, 7);
        v325 = v_shuffle32x4(v_fmul32x4(v323, v308), 0, 0, 1, 2, 7);
        v326 = v_shuffle32x4(v_fmul32x4(v323, v309), 0, 0, 1, 2, 7);
        v327 = v_fadd32x4(v_shuffle32x4(v326, v325, 0, 2, 4, 6), v_shuffle32x4(v326, v325, 1, 3, 5, 7));
        v328 = v_fadd32x4(v_shuffle32x4(v324, v325, 0, 2, 4, 6), v_shuffle32x4(v324, v325, 1, 3, 5, 7));
        *(uint128_t *)(v316 + ((uint64_t)(uint32_t)v320 << 4)) = v_fadd32x4(v_shuffle32x4(v328, v327, 0, 2, 4, 6), v_shuffle32x4(v328, v327, 1, 3, 5, 7));
        v329 = *(uint64_u *)&g_1489821b8 + v310;
        v330 = (void *)(v329 + 4);
        v331 = *(uint32_u *)v330;
        if (v331 == *(uint32_u *)v329) {
            v332 = (v331 < 2 ? 1 : v331 >> 1) + v331;
            v333 = (void *)sub_144d9c140(16, (uint64_t)v332 << 4);
            v334 = *(uint32_u *)v330;
            if (v334 != 0) {
                memcpy(v333, *(uint64_u *)(v329 + 8), (uint64_t)v334 << 4);
            }
            v335 = (void *)(v329 + 8);
            v336 = *(uint64_u *)v335;
            if (v336 != 0) {
                sub_144d9c130(v336);
            }
            *(ptr_u *)v335 = v333;
            *(uint32_u *)v329 = v332;
            v337 = *(uint32_u *)v330;
        } else {
            v337 = v331;
            v333 = *(ptr_u *)(v329 + 8);
        }
        v338 = v_fadd32x4(v140, v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v314, v314, 1, 3)), 0x4200000042000000, v_fneg32x4(v306)));
        *(uint32_u *)v330 = v337 + 1;
        v339 = v_shuffle32x4(v_fmul32x4(v307, v338), 0, 0, 1, 2, 7);
        v340 = v_shuffle32x4(v_fmul32x4(v338, v308), 0, 0, 1, 2, 7);
        v341 = v_shuffle32x4(v_fmul32x4(v338, v309), 0, 0, 1, 2, 7);
        v342 = v_fadd32x4(v_shuffle32x4(v341, v340, 0, 2, 4, 6), v_shuffle32x4(v341, v340, 1, 3, 5, 7));
        v343 = v_fadd32x4(v_shuffle32x4(v339, v340, 0, 2, 4, 6), v_shuffle32x4(v339, v340, 1, 3, 5, 7));
        *(uint128_t *)(v333 + ((uint64_t)(uint32_t)v337 << 4)) = v_fadd32x4(v_shuffle32x4(v343, v342, 0, 2, 4, 6), v_shuffle32x4(v343, v342, 1, 3, 5, 7));
        v344 = *(uint64_u *)&g_1489821a8 + v310;
        v345 = (void *)(v344 + 4);
        v346 = *(uint32_u *)v345;
        if (v346 == *(uint32_u *)v344) {
            v347 = (v346 < 2 ? 1 : v346 >> 1) + v346;
            v348 = (void *)sub_144d9c140(16, (uint64_t)v347 << 4);
            v349 = *(uint32_u *)v345;
            if (v349 != 0) {
                memcpy(v348, *(uint64_u *)(v344 + 8), (uint64_t)v349 << 4);
            }
            v350 = (void *)(v344 + 8);
            v351 = *(uint64_u *)v350;
            if (v351 != 0) {
                sub_144d9c130(v351);
            }
            *(ptr_u *)v350 = v348;
            *(uint32_u *)v344 = v347;
            v352 = *(uint32_u *)v345;
        } else {
            v352 = v346;
            v348 = *(ptr_u *)(v344 + 8);
        }
        v353 = v_fmul32x4(v129, *(uint128_u *)&local_198[112]);
        v354 = *(ptr_u *)&local_1dc[52];
        *(uint32_u *)v345 = v352 + 1;
        v355 = v_fmuladd32x4(v_shuffle32x4(v136, v136, 0, 0, 0, 0), v133, v_fmuladd32x4(v131, *(uint128_u *)&local_1dc[4], v353));
        v356 = v_shuffle32x4(v_fmul32x4(v307, v355), 0, 0, 1, 2, 7);
        v357 = v_shuffle32x4(v_fmul32x4(v355, v308), 0, 0, 1, 2, 7);
        v358 = v_shuffle32x4(v_fmul32x4(v355, v309), 0, 0, 1, 2, 7);
        v359 = v_fadd32x4(v_shuffle32x4(v358, v357, 0, 2, 4, 6), v_shuffle32x4(v358, v357, 1, 3, 5, 7));
        v360 = v_fadd32x4(v_shuffle32x4(v356, v357, 0, 2, 4, 6), v_shuffle32x4(v356, v357, 1, 3, 5, 7));
        *(uint128_t *)(v348 + ((uint64_t)(uint32_t)v352 << 4)) = v_fadd32x4(v_shuffle32x4(v360, v359, 0, 2, 4, 6), v_shuffle32x4(v360, v359, 1, 3, 5, 7));
        v361 = (struct s_140af54f0_38 *)sub_144e9dc30(v354->f0x6c_32, v354->f0x70_64, v19->f0xa0_32 & 0x7f);
        v362 = sub_140af7130(v361, *(uint64_u *)&g_149f361d0);
        v363 = (void *)(v5 + 184);
        v364 = *(uint16_u *)v363;
        v365 = v361->f0x38_16;
        v366 = (void *)(v5 + 176);
        v367 = *(ptr_u *)v366;
        v368 = (void *)(v5 + 186);
        if (v364 == *(uint16_u *)v368) {
            *(uint32_u *)&local_1dc[4] = v362;
            v369 = (void *)sub_144d9c140(4, ((uint64_t)v364 << 2) + 64);
            if (v364 != 0) {
                memcpy(v369, v367, (uint32_t)v364 << 2);
            }
            if (v367 != NULL) {
                sub_144d9c130(v367);
                v362 = *(uint32_u *)&local_1dc[4];
            } else {
                v362 = *(uint32_u *)&local_1dc[4];
            }
            *(uint16_u *)v368 = v364 + 16;
            *(ptr_u *)v366 = v369;
            v370 = *(uint16_u *)v363;
            v367 = v369;
        } else {
            v370 = v364;
        }
        v7 = *(ptr_u *)&local_1dc[44];
        *(uint16_u *)v363 = v370 + 1;
        v12 = *(ptr_u *)&local_1dc[60];
        *(uint32_u *)(v367 + ((uint64_t)(uint16_t)v370 << 2)) = ((uint32_t)v365 << 16) | (uint16_t)v362;
        v13 = __clobbered_r8;
    continue_b65:
        v12 = v12 + 8;
    } while ((uint64_t)v12 != *(uint64_u *)&local_1dc[36]);
L_b108:
    v371 = *(uint64_u *)&local_1dc[28];
    *(ptr_u *)(*(uint64_u *)&g_148982178 + (v371 << 3)) = a1;
    *(uint8_t *)(*(uint64_u *)&g_148982188 + v371) = 1;
    return local_1ea;
}
