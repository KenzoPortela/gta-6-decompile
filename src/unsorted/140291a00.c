#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140291a00.h"
#include "unsorted/1400065c0.h"
#include "unsorted/140008ce0.h"
#include "unsorted/14000ae60.h"
#include "unsorted/14000c2b0.h"
#include "unsorted/140039c50.h"
#include "unsorted/14006dc20.h"
#include "unsorted/140075230.h"
#include "unsorted/140075a10.h"
#include "unsorted/1400ea7f0.h"
#include "unsorted/140193010.h"
#include "unsorted/1401a2420.h"
#include "unsorted/1402191c0.h"
#include "unsorted/140229980.h"
#include "unsorted/140253860.h"
#include "unsorted/140308ef0.h"
#include "unsorted/1404f9dc0.h"
#include "unsorted/14051aaa0.h"
#include "unsorted/1406a8870.h"
#include "unsorted/140acfb70.h"
#include "unsorted/140bfaea0.h"
#include "unsorted/1416ef290.h"
#include "unsorted/14200a950.h"
#include "unsorted/1444bb3c0.h"
#include "unsorted/1444bb400.h"
#include "unsorted/1444bb410.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144d9db40.h"
#include "unsorted/144de62d0.h"
#include "unsorted/144ec8070.h"
#include "unsorted/144ecb050.h"
#include "unsorted/144ee01b0.h"
#include "unsorted/144ee01d0.h"
#include "unsorted/144ee0430.h"
#include "unsorted/144ee0570.h"
#include "unsorted/144ee1290.h"
#include "unsorted/144ee12f0.h"
#include "unsorted/144faf600.h"
#include "unsorted/144fc99c0.h"
#include "unsorted/14536d5f0.h"
#include "unsorted/1455bb360.h"
#include "unsorted/1455ceb00.h"
#include "unsorted/1455ceb10.h"
#include "unsorted/1455ceb20.h"
#include "unsorted/145647140.h"
#include "unsorted/145d425e0.h"

void *sub_140291a00(void *a1, void *a2, struct s_140291a00_2 *a3, uint32_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint32_t a8, uint32_t a9, uint32_t a10, uint32_t a11, uint32_t a12, uint64_t a13, uint64_t a14, uint64_t a15, uint64_t a16, uint32_t a17, uint8_t a18, uint8_t a19, uint32_t a20, uint32_t a21)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint128_t xmm7;
    uint128_t xmm6;
    uint32_t v1, v5, v7, v9, v13, v19, v22, v23, v24, v26, v28, v31, v33, v34, v37, v38, v39, v40, v41,
        v42, v43, v51, v53, v54, v57, v59, v60, v63, v64, v65, v66, v67, v68, v69, v70, v74, v75, v79,
        v82, v89, v92, v97, v98, v108, v110, v111, v114, v115, v119, v120, v123, v124, v126, v127, v128,
        v129, v130, v132, v133, v135, v136, v137, v143, v145, v146, v147, v154, v155, v157, v159, v164,
        v165, v175, v176, v188, v197, v202, v206, v209, v213, v216, v221, v225, v228, v232, v237, v238,
        v239, v245, v247, v261, v280, v290, v300, v302, v305, v310, v311, v312, v314, v315, v325, v330,
        v334, v337, v341, v343, v344, v345, v377, v380, v389, v392, v393, v399, v407, v411, v412;
    struct s_140291a00_32 *v2;
    uint8_t v3, v11, v12, v21, v91, v109, v184, v193, v219, v226, v233, v246, v248, v266, v275, v287,
        v301, v303, v313, v319, v340;
    uint64_t v4, v6, v16, v17, v25, v27, v29, v30, v35, v44, v45, v46, v47, v49, v50, v55, v56, v71, v72,
        v73, v76, v77, v78, v80, v81, v83, v84, v86, v87, v88, v90, v94, v96, v99, v104, v106, v107, v112,
        v116, v121, v122, v125, v131, v134, v138, v142, v144, v148, v149, v151, v156, v158, v160, v161,
        v162, v163, v166, v167, v173, v177, v183, v186, v187, v191, v192, v199, v200, v201, v203, v204,
        v208, v210, v214, v217, v218, v224, v227, v229, v230, v236, v240, v241, v242, v243, v250, v251,
        v252, v253, v254, v264, v265, v267, v274, v276, v277, v286, v288, v289, v296, v299, v316, v322,
        v326, v327, v328, v329, v331, v332, v333, v336, v338, v365, v366, v370, v381, v382, v385, v386,
        v387, v388, v390, v397, v398, v403, v405, v406, v408, v409;
    struct s_140291a00_33 *v8;
    void *v10, *v18, *v52, *v61, *v95, *v105, *v113, *v117, *v150, *v152, *v168, *v169, *v178, *v182,
        *v185, *v189, *v198, *v205, *v212, *v231, *v259, *v260, *v272, *v273, *v279, *v285, *v295, *v304,
        *v309, *v317, *v320, *v321, *v323, *v324, *v335, *v339, *v342, *v379, *v383, *v384, *v391, *v394,
        *v395, *v396, *v400, *v401, *v404, *v410, *v413, *v414;
    struct s_140291a00_34 *v14;
    struct class_146187fe0 *v15;
    struct s_140291a00_35 *v20;
    uint128_t v32, v36, v58, v62, v118, v153, v174, v346, v347, v348, v349, v350, v351, v352, v353, v354,
        v355, v356, v357, v358, v359, v360, v361, v362, v363, v364, v369, v371, v372, v375;
    int64_t v48;
    struct class_1461883a0 *v85;
    struct s_140291a00_37 *v93;
    v256_t v100, v101, v102, v103, v139, v140, v141, v170, v171, v172, v179, v180, v181, v194, v195, v196,
        v255, v256, v257, v258, v268, v269, v270, v271, v282, v283, v284, v291, v292, v293, v294, v367,
        v368, v373, v374, v376;
    struct s_140291a00_38 *v190;
    struct s_140291a00_40 *v207;
    struct s_140291a00_41 *v211;
    struct s_140291a00_42 *v215;
    float v220;
    struct s_144ee01d0_0 *v222;
    struct s_140291a00_45 *v223;
    struct s_140291a00_49 *v234;
    struct s_140291a00_50 *v235;
    uint16_t v244, v278, v281;
    struct s_140291a00_51 *v249;
    struct s_140291a00_54 *v262;
    struct s_140291a00_55 *v263;
    struct s_144ee0430_1 *v297;
    struct s_144ee0430_0 *v298;
    bool v306, v308;
    struct s_140291a00_57 *v307;
    struct s_140291a00_58 *v318;
    struct s_140291a00_59 *v378;
    struct s_144faf600_0 *v402;
    uint8_t local_258[116];
    uint8_t local_1d8[184];
    uint8_t local_120[24];
    uint8_t local_108[8];
    uint8_t local_100[8];
    uint8_t local_f8[144];
    uint128_t local_68;
    uint128_t local_58;
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rbp;
    local_10 = r15;
    local_18 = r14;
    local_20 = r13;
    local_28 = r12;
    local_30 = rsi;
    local_38 = rdi;
    local_40 = rbx;
    local_58 = xmm7;
    local_68 = xmm6;
    *(ptr_u *)&local_f8[136] = a2;
    *(ptr_u *)&local_f8[72] = a1;
    v1 = a11;
    v2 = (struct s_140291a00_32 *)a16;
    v3 = a10;
    v4 = a6;
    *(uint64_u *)&local_120[8] = v1;
    if (v1 == -1) {
        *(uint64_u *)&local_120[8] = (uint32_t)a3->f0x36_16 - 1;
    }
    v5 = a17;
    v6 = sub_144de62d0(a3, v4, v3);
    *(uint64_u *)local_120 = v6;
    if (v2 == NULL) {
        v7 = 0;
        v8 = *(ptr_u *)&local_f8[136];
        v9 = a10;
    } else {
        v9 = a10;
        if ((v2->f0x12_16 & 6) != 2 || v2->f0x10_16 <= v5) {
            v8 = *(ptr_u *)&local_f8[136];
            v7 = 0;
        } else {
            v10 = (void *)v2->f0x18_64;
            if (sub_1455ceb10(v10, v5) == 0) {
                v7 = 0;
            } else if (v2->f0x20_64 == 0) {
                v7 = 0;
            } else {
                v7 = (r14 & 0xffffffffffffff00) | (uint8_t)((uint32_t)sub_1455ceb20(v10, v5) == a4);
            }
            v8 = *(ptr_u *)&local_f8[136];
            v9 = a10;
        }
    }
    if (v8 == NULL) {
        v11 = 0;
    } else {
        v11 = v8->f0xe4_32 != 0;
    }
    if (v5 == -1) {
        v12 = 1;
    } else {
        v12 = (v9 != 0) | v11;
    }
    v13 = a21;
    v14 = *(ptr_u *)&local_f8[136];
    if (v14 == NULL) {
        *(uint32_u *)&local_f8[60] = 0;
    } else {
        *(uint32_u *)&local_f8[60] = ((uint64_t)v14 & 0xffffffffffffff00) | ((v14->f0x12a_8 & 0x20) >> 5);
    }
    if (v13 == -1) {
        *(uint64_u *)&local_f8[8] = 0;
    } else {
        v15 = *(ptr_u *)&g_1484063e0;
        v16 = v15->vt->vf31(v15);
        v9 = a10;
        *(uint64_u *)&local_f8[8] = v13 + v16;
    }
    v17 = a7;
    v18 = *(ptr_u *)&local_f8[136];
    v19 = a9;
    *(uint32_u *)&local_f8[64] = 0;
    if (v17 == 0 && ((v19 & 0x80) | v9) == 0 && *(uint64_u *)&local_f8[8] != 0 && (uint8_t)*(uint32_u *)&local_f8[60] != 1) {
        v20 = *(ptr_u *)&local_f8[72];
        *(uint32_u *)&local_f8[64] = ((uint64_t)v20 & 0xffffffffffffff00) | (uint8_t)(((a4 ^ a20) | ((*(uint8_t *)&g_14840dc58 == 0 ? (uint32_t)0 : 8193) ^ v20->f0xf0_32)) == 0);
    }
    if (v18 == NULL) {
        *(uint32_u *)&local_f8[84] = 0;
        *(uint32_u *)&local_f8[68] = 0;
    } else {
        v21 = *(uint8_t *)(v18 + 312);
        v22 = (uint32_t)0x38410 >> (v21 & 0x1f);
        v23 = ((uint64_t)v22 & 0xffffffffffffff00) | (((uint8_t)v22 & (v21 < 18)) | a19);
        *(uint32_u *)&local_f8[68] = (__clobbered_r8 & 0xffffffffffffff00) | ((*(uint8_t *)(v18 + 300) & 2) >> 1);
        *(uint32_u *)&local_f8[84] = v23;
    }
    v24 = *(uint32_u *)&g_14840d8a8;
    *(ptr_u *)&local_f8[24] = a3;
    *(uint8_t *)&local_f8[135] = v12;
    v25 = (uint64_t)v24 << 4;
    v26 = *(uint32_u *)(g_14840d850 + v25);
    if (v26 == 0) {
        v27 = *(uint64_u *)(g_14840d858 + v25);
        v28 = v26 << 4;
    } else {
        v27 = *(uint64_u *)(g_14840d858 + v25);
        v29 = ((v6 >> 33) ^ v6) * 0xff51afd7ed558ccd;
        v30 = ((v29 >> 33) ^ v29) * 0xc4ceb9fe1a85ec53;
        v31 = (v30 >> 33) ^ v30;
        v32 = (uint8_t)v31 & 0x7f;
        v33 = v31 >> 7;
        for (;;) {
            v34 = v33 & (v26 - 1);
            v35 = v27 + (uint64_t)v34 * 1936;
            v36 = *(uint128_t *)v35;
            v37 = movemask8x16(v_eq8x16(v36, v_shuffle8x16(v32, v32, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v37 != 0) {
                v38 = (uint16_t)v37;
                do {
                    v39 = ctz32(v38);
                    if (*(uint64_u *)(v35 + 16 + (uint64_t)v39 * 120) != v6) goto continue_140291d1e;
                    v40 = v39 | (v34 << 4);
                    if (v40 == -1) {
                        v18 = *(ptr_u *)&local_f8[136];
                        v28 = v26 << 4;
                        goto L_b48;
                    }
                    v41 = v26 << 4;
                    if (v40 == v41) {
                        v28 = v40;
                    } else {
                        v28 = v40;
                        for (;;) {
                            if (!sub_overflow_s8(0, *(uint8_t *)((v28 & 0xf) + ((uint64_t)(v28 >> 4) * 1936 + v27)))) break;
                            v42 = v28 + 1;
                            if (v41 == v42) {
                                v28 = v41;
                                break;
                            }
                            v28 = v42;
                        }
                    }
                    v18 = *(ptr_u *)&local_f8[136];
                    goto L_b48;
                continue_140291d1e:
                    v43 = (v38 - 1) & v38;
                    v38 = v43;
                } while (v38 != 0);
            }
            if (movemask8x16(v_select8x16(v36, v_neg8x16(v36), v36) & v_ne8x16(v36, 0)) != 0) break;
            v33 = v34 + 1;
        }
        v18 = *(ptr_u *)&local_f8[136];
        v28 = v26 << 4;
    }
L_b48:
    v44 = (uint64_t)(v26 & 0xfffffff) * 1936;
    *(uint64_u *)&local_1d8[176] = v44;
    v45 = (uint64_t)(v28 >> 4) * 1936 + (v28 & 0xf) * 120;
    if (v45 != v44) {
        v46 = v27 + v45;
        if (*(uint32_u *)(v46 + 76) != 0 && *(uint64_u *)(v46 + 48) == 0 && *(uint64_u *)(v46 + 56) == 0) {
            return NULL;
        }
        if (v18 == NULL) {
            return (void *)(v46 + 24);
        }
        v47 = v46 + 40;
        v48 = *(uint64_u *)v47;
        if ((*(uint8_t *)&local_f8[68] & (v48 > -1)) == 0) {
            return (void *)(v46 + 24);
        }
        v49 = v46 + 24;
        *(uint32_u *)v49 = *(uint32_u *)v49 | 0xffff0000;
        *(uint32_u *)&local_f8[116] = v7;
        *(uint32_u *)&local_f8[96] = 0;
        *(uint64_u *)v47 = (uint64_t)v48 | 0x8000000000000000;
    } else {
        *(uint32_u *)&local_f8[116] = v7;
        v50 = (1 - v24) << 4;
        v51 = *(uint32_u *)(g_14840d850 + v50);
        if (v51 == 0) {
            v52 = *(ptr_u *)(g_14840d858 + v50);
            v53 = v51 << 4;
            v54 = v53;
        } else {
            v52 = *(ptr_u *)(g_14840d858 + v50);
            v55 = ((v6 >> 33) ^ v6) * 0xff51afd7ed558ccd;
            v56 = ((v55 >> 33) ^ v55) * 0xc4ceb9fe1a85ec53;
            v57 = (v56 >> 33) ^ v56;
            v58 = (uint8_t)v57 & 0x7f;
            v59 = v57 >> 7;
            for (;;) {
                v60 = v59 & (v51 - 1);
                v61 = v52 + (uint64_t)v60 * 1936;
                v62 = *(uint128_t *)v61;
                v63 = movemask8x16(v_eq8x16(v62, v_shuffle8x16(v58, v58, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v63 != 0) {
                    v64 = (uint16_t)v63;
                    do {
                        v65 = ctz32(v64);
                        if (*(uint64_u *)(v61 + 16 + (uint64_t)v65 * 120) != v6) goto continue_140291e7a;
                        v66 = v65 | (v60 << 4);
                        if (v66 == -1) {
                            v53 = v51 << 4;
                            v54 = v53;
                            goto L_b75;
                        }
                        v67 = v51 << 4;
                        if (v66 == v67) {
                            v54 = v66;
                            v53 = v66;
                            goto L_b75;
                        }
                        v54 = v66;
                        for (;;) {
                            if (!sub_overflow_s8(0, *(uint8_t *)(v52 + (uint64_t)(v54 >> 4) * 1936 + (v54 & 0xf)))) {
                                v53 = v67;
                                goto L_b75;
                            }
                            v68 = v54 + 1;
                            if (v67 == v68) {
                                v53 = v67;
                                v54 = v53;
                                goto L_b75;
                            }
                            v54 = v68;
                        }
                    continue_140291e7a:
                        v69 = (v64 - 1) & v64;
                        v64 = v69;
                    } while (v64 != 0);
                }
                if (movemask8x16(v_select8x16(v62, v_neg8x16(v62), v62) & v_ne8x16(v62, 0)) != 0) break;
                v59 = v60 + 1;
            }
            v53 = v51 << 4;
            v54 = v53;
        }
    L_b75:
        v70 = v54 & 0xf;
        v71 = (uint64_t)(v51 & 0xfffffff) * 1936;
        *(uint32_u *)&local_f8[96] = ((uint64_t)v70 & 0xffffffffffffff00) | 1;
        v72 = v70 * 120 + (uint64_t)(v54 >> 4) * 1936;
        if (v72 != v71) {
            v73 = (uint64_t)v52 + v72;
            v74 = *(uint32_u *)(v73 + 76);
            *(uint32_u *)&local_f8[96] = (v71 & 0xffffffffffffff00) | 1;
            if (v74 == 0) {
                v75 = (v72 & 0xffffffffffffff00) | 1;
            } else {
                v76 = *(uint64_u *)(v73 + 56);
                if (v76 == 0 || (*(uint8_t *)(v73 + 25) & 4) == 0) {
                    v77 = 0;
                } else {
                    v77 = *(uint64_u *)(v73 + 80) & 0xffffffffffff;
                }
                v78 = *(uint64_u *)(v73 + 48);
                if (v78 == 0) {
                    v79 = 0;
                } else {
                    v79 = *(uint32_u *)(v73 + 72);
                }
                v80 = v79;
                v81 = v77 + v80 + *(uint64_u *)&g_14840db10;
                if (v81 > *(uint64_u *)&g_1484207f0 - *(uint64_u *)&g_148420800) {
                    v82 = *(uint32_u *)(v73 + 24) & 0x600;
                    if (v82 != 512) {
                        v83 = ((uint64_t)v24 << 3) + (uint64_t)g_14840db20;
                        *(uint64_u *)v83 = *(uint64_u *)v83 + 1;
                        return NULL;
                    }
                    v80 = v82;
                }
                v84 = v78 | v76;
                if (v84 == 0) {
                    v85 = *(ptr_u *)&g_148420808;
                    v86 = *(uint32_u *)(v73 + 72);
                    if (v85->vt->vf16(v85, v81, v84, v80)   < v86) {
                        v87 = ((uint64_t)*(uint32_u *)&g_14840d8a8 << 3) + (uint64_t)g_14840db20;
                        *(uint64_u *)v87 = *(uint64_u *)v87 + 1;
                        *(uint64_u *)&g_14840db10 = *(uint64_u *)&g_1484207f0;
                        return NULL;
                    }
                    v75 = (__clobbered_rdx & 0xffffffffffffff00) | 1;
                } else {
                    *(uint64_u *)&g_14840db10 = v81;
                    v75 = 0;
                }
            }
            v88 = v73 + 24;
            v89 = *(uint32_u *)v88;
            if (*(uint8_t *)&local_f8[116] != (uint8_t)!((v89 >> 9) & 1)) {
                *(uint32_u *)&local_f8[88] = v75;
                *(uint32_u *)v88 = v89 | 0xffff0000;
                v90 = v73 + 40;
                v91 = *(uint8_t *)&local_f8[116];
                *(uint64_u *)v90 = (*(uint64_u *)v90 & 0x7fffffffffffffff) | ((uint64_t)(*(uint8_t *)(*(uint64_u *)&local_f8[72] + 233) | *(uint8_t *)&local_f8[84] | *(uint8_t *)&local_f8[68]) << 63);
                if (v91 != 0) {
                    v92 = *(uint32_u *)&g_14840dcac;
                    if (v92 != *(uint32_u *)&g_14840dca8) {
                        v93 = (struct s_140291a00_37 *)a16;
                        *(uint16_u *)(v73 + 86) = v92;
                        v94 = sub_1455ceb00(v93->f0x38_64, a17);
                        v95 = *(ptr_u *)&g_14840dcb0;
                        *(uint32_u *)&g_14840dcac = v92 + 1;
                        *(uint64_u *)(v95 + ((uint64_t)v92 << 3)) = v94;
                    }
                }
                v96 = v73 + 88;
                v97 = *(uint32_u *)v96 & 0x1fff;
                v98 = *(uint16_u *)&g_14840d918;
                *(uint64_u *)&local_f8[32] = v97;
                if (v98 + v97 > (uint32_t)sub_144ee01b0()) {
                    return NULL;
                }
                v99 = *(uint64_u *)local_120;
                v100 = *(v256_u *)v88;
                v101 = *(v256_u *)(v73 + 56);
                v102 = *(v256_u *)v96;
                v103 = *(v256_u *)(v73 + 104);
                v104 = (uint64_t)*(uint32_u *)&g_14840d8a8 << 4;
                *(uint64_u *)&local_f8[120] = v99;
                v105 = (void *)g_14840d850 + v104;
                v106 = ((v99 >> 33) ^ v99) * 0xff51afd7ed558ccd;
                *(v256_u *)local_1d8 = v100;
                *(v256_u *)&local_1d8[64] = v102;
                *(v256_u *)&local_1d8[32] = v101;
                *(v256_u *)&local_1d8[80] = v103;
                v107 = ((v106 >> 33) ^ v106) * 0xc4ceb9fe1a85ec53;
                v108 = (v107 >> 33) ^ v107;
                v109 = (uint8_t)v108 & 0x7f;
                *(uint32_u *)&local_f8[40] = ((uint64_t)v108 & 0xffffffffffffff00) | v109;
                for (;;) {
                    v110 = *(uint32_u *)v105;
                    if (v110 == 0) {
                        v111 = 0;
                    } else {
                        v112 = v104 + (uint64_t)g_14840d858;
                        v113 = *(ptr_u *)v112;
                        v114 = v110 - 1;
                        v115 = (v108 >> 7) & v114;
                        v116 = v110;
                        for (;;) {
                            v117 = v113 + (uint64_t)v115 * 1936;
                            v118 = *(uint128_t *)v117;
                            v119 = movemask8x16(v_eq8x16(v118, v_shuffle8x16((uint128_t)v109, (uint128_t)v109, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                            if (v119 != 0) {
                                *(uint64_u *)&local_f8[104] = v116;
                                *(ptr_u *)&local_f8[96] = v117 + 16;
                                v120 = (uint16_t)v119;
                                for (;;) {
                                    *(uint32_u *)&local_f8[16] = v120;
                                    v121 = ctz32(v120);
                                    v122 = *(uint64_u *)&local_f8[120];
                                    *(uint64_u *)&local_f8[48] = v121;
                                    if (*(uint64_u *)(*(uint64_u *)&local_f8[96] + v121 * 120) == v122) {
                                        v123 = (uint32_t)*(uint64_u *)&local_f8[104] << 4;
                                        v124 = (uint32_t)*(uint64_u *)&local_f8[48] | (v115 << 4);
                                        if (v124 == v123) {
                                            v125 = v123;
                                            goto break_b114;
                                        }
                                        v126 = v124;
                                        do {
                                            if (!sub_overflow_s8(0, *(uint8_t *)(v113 + (uint64_t)(v126 >> 4) * 1936 + (v126 & 0xf)))) {
                                                v125 = v126;
                                                goto break_b114;
                                            }
                                            v127 = v126 + 1;
                                            v126 = v127;
                                        } while (v123 != v126);
                                        v125 = v123;
                                        goto break_b114;
                                    }
                                    v128 = *(uint32_u *)&local_f8[16];
                                    v129 = (v128 - 1) & v128;
                                    if (v129 == 0) {
                                        v116 = *(uint64_u *)&local_f8[104];
                                        break;
                                    }
                                    v120 = v129;
                                }
                            }
                            v130 = movemask8x16(v_select8x16(v118, v_neg8x16(v118), v118) & v_ne8x16(v118, 0));
                            if (v130 != 0) break;
                            v115 = (v115 + 1) & v114;
                        }
                        v131 = v104 + (uint64_t)g_14840d854;
                        v132 = *(uint32_u *)v131;
                        if (v132 != (uint32_t)v116 * 1392 / 100) {
                            v133 = ctz32(v130);
                            v134 = *(uint64_u *)&local_f8[120];
                            v135 = (v115 << 4) | v133;
                            *(uint8_t *)(v117 + v133) = *(uint32_u *)&local_f8[40];
                            *(uint32_u *)v131 = *(uint32_u *)v131 + 1;
                            v113 = *(ptr_u *)v112;
                            v136 = *(uint32_u *)v105 << 4;
                            if (v135 == v136) {
                                v125 = v135;
                            } else {
                                v125 = v135;
                                for (;;) {
                                    if (!sub_overflow_s8(0, *(uint8_t *)(v113 + (uint64_t)((uint32_t)v125 >> 4) * 1936 + ((uint32_t)v125 & 0xf)))) break;
                                    v137 = (uint32_t)v125 + 1;
                                    if (v136 == v137) {
                                        v125 = v136;
                                        break;
                                    }
                                    v125 = v137;
                                }
                            }
                            v138 = (uint64_t)((uint32_t)v125 & 0xf) * 120 + ((uint64_t)((uint32_t)v125 >> 4) * 1936 + (uint64_t)v113);
                            *(uint64_u *)(v138 + 16) = v134;
                            v139 = *(v256_u *)local_1d8;
                            v140 = *(v256_u *)&local_1d8[32];
                            v141 = *(v256_u *)&local_1d8[80];
                            *(v256_u *)(v138 + 88) = *(v256_u *)&local_1d8[64];
                            *(v256_u *)(v138 + 24) = v139;
                            *(v256_u *)(v138 + 56) = v140;
                            *(v256_u *)(v138 + 104) = v141;
                            break;
                        }
                        v111 = v132;
                    }
                    sub_14200a950(v105, v111 << 1);
                }
            break_b114:
                v142 = (1 - *(uint32_u *)&g_14840d8a8) << 4;
                while (v53 != v54) {
                    if (!sub_overflow_s8(0, *(uint8_t *)(v52 + (uint64_t)(v54 >> 4) * 1936 + (v54 & 0xf)))) {
                        v53 = v54;
                        goto L_b121;
                    }
                    v143 = v54 + 1;
                    v54 = v143;
                }
            L_b121:
                *(ptr_u *)&local_f8[120] = v113;
                *(uint64_u *)&local_f8[104] = v125;
                v144 = v142 + (uint64_t)g_14840d850;
                v145 = v53 >> 4;
                v146 = v145;
                v147 = v53 & 0xf;
                for (;;) {
                    v148 = v145;
                    v149 = v142 + (uint64_t)g_14840d858;
                    v150 = *(ptr_u *)v149;
                    v151 = v148 * 1936;
                    v152 = v150 + v151;
                    v153 = *(uint128_t *)v152;
                    v154 = movemask8x16(v_select8x16(v153, v_neg8x16(v153), v153) & v_ne8x16(v153, 0));
                    v155 = v154 == 0 ? 16 : ctz32(v154);
                    if (v145 != v146) {
                        if (v155 == 0) {
                            v156 = *(uint64_u *)&local_f8[136];
                            v157 = *(uint32_u *)&local_f8[88];
                            v158 = *(uint64_u *)&local_f8[120];
                            break;
                        }
                        *(ptr_u *)&local_f8[96] = v152 + 16;
                        v159 = *(uint32_u *)v144;
                        *(uint64_u *)&local_f8[40] = v159;
                        *(uint32_u *)&local_120[16] = v159 - 1;
                        *(uint64_u *)&local_1d8[168] = v155;
                        v160 = 0;
                        for (;;) {
                            v161 = *(uint64_u *)*(uint64_u *)&local_f8[96];
                            v162 = ((v161 >> 33) ^ v161) * 0xff51afd7ed558ccd;
                            v163 = ((v162 >> 33) ^ v162) * 0xc4ceb9fe1a85ec53;
                            v164 = (((uint32_t)(v163 >> 33) ^ (uint32_t)v163) >> 7) & *(uint32_u *)&local_120[16];
                            *(uint64_u *)&local_f8[16] = v164;
                            *(uint64_u *)&local_f8[48] = v146 - v164;
                            *(uint32_u *)&local_f8[48] = (v146 < v164 ? *(uint32_u *)&local_f8[40] : 0) + (uint32_t)*(uint64_u *)&local_f8[48];
                            v165 = *(uint32_u *)&local_f8[16];
                            if (*(uint32_u *)&local_f8[48] <= v145 - v165 + (v145 < v165 ? *(uint32_u *)&local_f8[40] : 0)) break;
                            *(uint64_u *)&local_f8[96] = *(uint64_u *)&local_f8[96] + 120;
                            v160 = v160 + 1;
                            if (*(uint64_u *)&local_1d8[168] == v160) {
                                v166 = v155;
                                v156 = *(uint64_u *)&local_f8[136];
                                goto L_b127;
                            }
                        }
                        v167 = v147;
                        v168 = v150 + (uint64_t)v146 * 1936;
                        *(uint8_t *)(v168 + v167) = *(uint8_t *)(v152 + v160);
                        v169 = *(ptr_u *)&local_f8[96];
                        v170 = *(v256_u *)v169;
                        v171 = *(v256_u *)(v169 + 32);
                        v172 = *(v256_u *)(v169 + 64);
                        v173 = v167 * 120 + (uint64_t)v168;
                        *(v256_u *)(v173 + 104) = *(v256_u *)(v169 + 88);
                        *(v256_u *)(v173 + 80) = v172;
                        *(v256_u *)(v173 + 48) = v171;
                        *(v256_u *)(v173 + 16) = v170;
                        v152 = (void *)(*(uint64_u *)v149 + v151);
                        v174 = *(uint128_t *)v152;
                        v175 = movemask8x16(v_select8x16(v174, v_neg8x16(v174), v174) & v_ne8x16(v174, 0));
                        v166 = v175 == 0 ? 16 : ctz32(v175);
                    } else {
                        v166 = v155;
                        v160 = v147;
                    }
                    v156 = *(uint64_u *)&local_f8[136];
                    v176 = v166 - 1;
                    if (v176 != (uint32_t)v160) {
                        v177 = (uint32_t)v160;
                        *(uint8_t *)(v152 + v177) = *(uint8_t *)(v152 + v176);
                        v178 = v152 + (uint64_t)v176 * 120;
                        v179 = *(v256_u *)(v178 + 16);
                        v180 = *(v256_u *)(v178 + 48);
                        v181 = *(v256_u *)(v178 + 80);
                        v182 = v152 + v177 * 120;
                        *(v256_u *)(v182 + 104) = *(v256_u *)(v178 + 104);
                        *(v256_u *)(v182 + 80) = v181;
                        *(v256_u *)(v182 + 48) = v180;
                        *(v256_u *)(v182 + 16) = v179;
                        v146 = v148;
                        v147 = v176;
                    } else {
                        v146 = v148;
                        v147 = v160;
                    }
                L_b127:
                    v158 = *(uint64_u *)&local_f8[120];
                    if ((uint32_t)v166 != 16) {
                        v150 = *(ptr_u *)v149;
                        v157 = *(uint32_u *)&local_f8[88];
                        break;
                    }
                    v145 = (v145 + 1) & (*(uint32_u *)v144 - 1);
                }
                *(uint8_t *)(v150 + (uint64_t)v146 * 1936 + v147) = 128;
                v183 = v142 + (uint64_t)g_14840d854;
                *(uint32_u *)v183 = *(uint32_u *)v183 - 1;
                if ((uint8_t)v157 != 0) {
                    *(uint32_u *)&local_f8[96] = v157;
                } else {
                    v184 = (v156 == 0) | *(uint8_t *)&local_f8[64];
                    *(uint32_u *)&local_f8[96] = v157;
                    if (v184 != 0) {
                        if (*(uint8_t *)&local_f8[64] != 0) {
                            v185 = (void *)a5;
                            v186 = *(uint64_u *)&local_f8[32];
                            v187 = *(uint16_u *)v185;
                            v188 = v187 + v186;
                            *(uint16_u *)v185 = v188;
                            if ((uint32_t)v186 != 0) {
                                v189 = *(ptr_u *)&g_1484063d8;
                                v190 = (struct s_140291a00_38 *)(*(uint64_u *)&local_f8[8] + v187 * 116);
                                v191 = *(uint16_u *)&g_14840d918;
                                do {
                                    v192 = sub_144ee1290();
                                    v193 = a19;
                                    v190->f0x8_32 = v192;
                                    if (v193 != 0) {
                                        v190->f0x5_8 = v190->f0x5_8 | 4;
                                    }
                                    if (*(uint8_t *)&local_f8[84] != 0) {
                                        v190->f0x58_32 = *(uint32_u *)(*(uint64_u *)&local_f8[136] + 244);
                                    }
                                    v194 = *(v256_u *)v190;
                                    v195 = *(v256_u *)((void *)v190 + 32);
                                    v196 = *(v256_u *)((void *)v190 + 64);
                                    v197 = v191 + 1;
                                    v187 = v187 + 1;
                                    v198 = v189 + (uint64_t)(uint16_t)v191 * 116;
                                    *(v256_u *)(v198 + 84) = *(v256_u *)((void *)v190 + 84);
                                    *(v256_u *)(v198 + 64) = v196;
                                    *(v256_u *)(v198 + 32) = v195;
                                    *(v256_u *)v198 = v194;
                                    v190 = (void *)v190 + 116;
                                    v191 = v197;
                                } while (v187 < v188);
                                v158 = *(uint64_u *)&local_f8[120];
                                *(uint16_u *)&g_14840d918 = v197;
                            }
                        }
                        if (*(uint8_t *)&local_f8[135] == 0) {
                            v199 = (uint64_t)*(uint32_u *)&g_14840d8a8 << 2;
                            v200 = v199 + (uint64_t)g_14840db38;
                            *(uint32_u *)v200 = *(uint32_u *)v200 + 1;
                            if (*(uint8_t *)&local_f8[116] != 0) {
                                v201 = v199 + (uint64_t)g_14840db30;
                                *(uint32_u *)v201 = *(uint32_u *)v201 + 1;
                            }
                        }
                        v202 = *(uint64_u *)&local_f8[104];
                        return (void *)((uint64_t)(v202 & 0xf) * 120 + (v158 + (uint64_t)(v202 >> 4) * 1936) + 24);
                    }
                }
            }
        }
    }
    *(uint64_u *)&local_1d8[176] = *(uint64_u *)&local_1d8[176] + 16;
    *(uint64_u *)&local_120[16] = v45 + 16;
    v203 = (uint32_t)((*(uint64_u *)&local_120[8] << 1) + 2);
    __chkstk();
    v204 = (uint64_t)local_258 - ((v203 << 4) + (v203 << 5));
    v205 = (void *)a5;
    v206 = a9;
    v207 = *(ptr_u *)&local_f8[24];
    *(uint64_u *)&local_f8[120] = 0;
    *(uint32_u *)&local_f8[32] = 0;
    *(uint64_u *)&local_f8[104] = v204;
    v208 = *(uint16_u *)v205;
    *(uint32_u *)&local_f8[16] = v206 | 0x40;
    *(uint64_u *)&local_f8[48] = v208;
    v209 = 0;
    v210 = 0;
    for (;;) {
        v211 = (struct s_140291a00_41 *)a6;
        v212 = (void *)v207->f0x20_64;
        *(uint64_u *)&local_f8[88] = v210;
        v213 = v209 + 1;
        v214 = (int64_t)(int32_t)v209 << 1;
        v215 = *(ptr_u *)(v211->f0x10_64 + ((uint64_t)*(uint16_u *)(v212 + v214) << 3));
        v216 = a10;
        v217 = ((v207->f0x36_16 < 2 ? 0 : (int64_t)(int32_t)v213) << 5) + v207->f0x18_64;
        *(uint8_t *)local_100 = 1;
        *(uint8_t *)local_108 = 0;
        *(uint8_t *)local_f8 = 0;
        if (v216 == 2) {
            if ((uint8_t)sub_144ec80c0(v215, *(uint8_t *)(*(uint64_u *)&local_f8[72] + 785)) == 0) {
                v218 = 0;
                v219 = 0;
            } else {
                v220 = *(float_u *)(v217 + 8) - *(float_u *)(v217 + 24);
                v218 = 0;
                v219 = *(float_u *)&g_146adb3b8 >= f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v220) ^ u128(0x8000000080000000, 0x8000000080000000))), v220);
            }
        } else if (v216 != 1) {
            v218 = 0;
            v219 = 0;
        } else {
            v218 = sub_144ecb050(v215, *(uint8_t *)(*(uint64_u *)&local_f8[72] + 1039));
            v219 = 0;
        }
        if ((uint8_t)v218 == 0 && v219 == 0) {
            v221 = v215->f0x3c_32;
            v222 = *(ptr_u *)&local_f8[72];
            *(uint32_u *)(v204 - 16) = 0;
            *(uint32_u *)(v204 - 24) = 0;
            *(ptr_u *)(v204 - 32) = local_f8;
            if ((uint8_t)sub_144ee01d0(v222, v221, local_100, local_108, __unset(stack_28), __unset(stack_30), __unset(stack_38)) == 0 || (*(uint8_t *)local_108 != 0 ? 1 : (uint32_t)*(uint8_t *)local_f8 << 1) != a10) {
                v210 = *(uint64_u *)&local_f8[88];
                goto continue_b200;
            }
        }
        v223 = *(ptr_u *)(v207->f0x8_64 + ((uint64_t)v209 << 3));
        v224 = sub_14536f4c0(*(uint16_u *)(v215->f0x0_64 + 3348));
        *(ptr_u *)&local_f8[40] = v223;
        if ((uint8_t)v224 == 0) {
            v225 = 1;
            v226 = 0;
        } else {
            v227 = sub_144d9db40(v223->f0x40_64);
            v225 = (uint32_t)(uint8_t)v227 + 1;
            v226 = v227;
        }
        v228 = *(uint32_u *)&local_f8[32];
        v229 = ((uint64_t)v228 & 0xffffffffffffff00) | (((uint8_t)v228 | v219) & 1);
        v230 = *(uint64_u *)&local_f8[136];
        *(uint32_u *)&local_f8[32] = v229;
        if (v230 == 0) {
            v210 = *(uint64_u *)&local_f8[88];
            v231 = *(ptr_u *)&local_f8[104];
        } else {
            v232 = *(uint16_u *)&g_14840d918 + v225;
            if (v232 > (uint32_t)sub_144ee01b0()) {
                return NULL;
            }
            if (*(uint8_t *)&local_f8[64] == 0) {
                v233 = *(uint8_t *)(*(uint64_u *)&local_f8[72] + 233);
                if (v233 == 0) {
                    if ((((uint8_t)*(uint32_u *)&local_f8[60] | *(uint8_t *)&local_f8[32] | *(uint8_t *)&local_f8[84] | ~*(uint8_t *)local_100 | *(uint8_t *)&local_f8[68]) & 1) == 0) {
                        *(uint16_u *)&g_14840d918 = *(uint16_u *)&g_14840d918 + (uint16_t)v225;
                        v210 = *(uint64_u *)&local_f8[88];
                        v231 = *(ptr_u *)&local_f8[104];
                        v229 = (uint32_t)*(uint64_u *)&local_f8[120] + v225;
                        *(uint64_u *)&local_f8[120] = v229;
                        goto L_b191;
                    }
                }
                v234 = (struct s_140291a00_49 *)a7;
                v235 = *(ptr_u *)&local_f8[24];
                if (v234 != NULL) {
                    v215 = *(ptr_u *)(v234->f0x10_64 + ((uint64_t)*(uint16_u *)(v235->f0x20_64 + v214) << 3));
                }
                v236 = *(uint64_u *)&local_f8[40];
                v237 = a8;
                v238 = a9;
                *(ptr_u *)local_1d8 = v215;
                v239 = a12;
                *(v256_u *)&local_1d8[96] = v256(0, 0, 0, 0);
                *(v256_u *)&local_1d8[80] = v256(0, 0, 0, 0);
                *(v256_u *)&local_1d8[48] = v256(0, 0, 0, 0);
                *(v256_u *)&local_1d8[16] = v256(0, 0, 0, 0);
                v240 = a15;
                *(uint64_u *)&local_1d8[128] = v236;
                *(uint32_u *)&local_1d8[136] = v237;
                *(uint32_u *)&local_1d8[140] = v238;
                v241 = *(uint64_u *)&local_f8[136];
                *(uint32_u *)&local_1d8[144] = 0xffff;
                *(uint32_u *)&local_1d8[160] = 0;
                *(uint32_u *)&local_1d8[148] = v239;
                v242 = a13;
                *(uint64_u *)&local_1d8[8] = v241;
                v243 = a14;
                *(uint64_u *)&local_1d8[40] = v242;
                *(uint64_u *)&local_1d8[24] = v243;
                *(uint64_u *)&local_1d8[32] = v240;
                v244 = v235->f0x16_16;
                if (v244 != 0) {
                    v245 = v244;
                } else {
                    v246 = v235->f0x35_8;
                    v245 = (v235->f0x14_16 != 0 ? 0 : ((v246 & 1) != 0 ? 0 : (uint32_t)v235->f0x30_8 << 7)) | ((uint32_t)v246 >> 1);
                }
                v247 = v235->f0x36_16;
                *(v256_u *)&local_258[84] = v256(0, 0, 0, 0);
                *(v256_u *)&local_258[64] = v256(0, 0, 0, 0);
                *(v256_u *)&local_258[32] = v256(0, 0, 0, 0);
                *(v256_u *)local_258 = v256(0, 0, 0, 0);
                v248 = a19;
                v249 = *(ptr_u *)&local_f8[72];
                *(uint8_t *)&local_1d8[152] = v209 >= v247 - v245;
                *(uint8_t *)&local_1d8[153] = v248;
                v250 = v249->f0xf8_32;
                v251 = v249->f0xfc_32;
                v252 = v204 - 16;
                *(uint32_u *)v252 = (uint32_t)((*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_148406390 + 40) + 24) - *(uint64_u *)&g_14a943aa0) >> 5);
                v253 = v204 - 8;
                *(uint8_t *)v253 = v233 ^ 1;
                sub_144ee0570(local_1d8, local_258, v251, v250, __unset(stack_28), __unset(stack_30));
                v254 = *(uint16_u *)&g_14840d918;
                v255 = *(v256_u *)local_258;
                v256 = *(v256_u *)&local_258[32];
                v257 = *(v256_u *)&local_258[64];
                v258 = *(v256_u *)&local_258[84];
                v259 = *(ptr_u *)&g_1484063d8;
                v210 = *(uint64_u *)&local_f8[88];
                v231 = *(ptr_u *)&local_f8[104];
                *(uint16_u *)&g_14840d918 = v254 + 1;
                v260 = v259 + v254 * 116;
                *(v256_u *)(v260 + 84) = v258;
                *(v256_u *)(v260 + 64) = v257;
                *(v256_u *)(v260 + 32) = v256;
                *(v256_u *)v260 = v255;
                if (v226 == 0) {
                    v229 = (uint32_t)*(uint64_u *)&local_f8[120] + v225;
                    *(uint64_u *)&local_f8[120] = v229;
                } else {
                    v261 = *(uint32_u *)&local_f8[16];
                    v262 = *(ptr_u *)&g_148406390;
                    v263 = *(ptr_u *)&local_f8[72];
                    *(v256_u *)&local_258[84] = v256(0, 0, 0, 0);
                    *(v256_u *)&local_258[64] = v256(0, 0, 0, 0);
                    *(v256_u *)&local_258[32] = v256(0, 0, 0, 0);
                    *(v256_u *)local_258 = v256(0, 0, 0, 0);
                    *(uint32_u *)&local_1d8[140] = v261;
                    v264 = v263->f0xf8_32;
                    v265 = v263->f0xfc_32;
                    v266 = v263->f0xe9_8 ^ 1;
                    *(uint32_u *)v252 = (uint32_t)((*(uint64_u *)(v262->f0x28_64 + 24) - *(uint64_u *)&g_14a943aa0) >> 5);
                    *(uint8_t *)v253 = v266;
                    sub_144ee0570(local_1d8, local_258, v265, v264, __unset(stack_28), __unset(stack_30));
                    v267 = *(uint16_u *)&g_14840d918;
                    v268 = *(v256_u *)local_258;
                    v269 = *(v256_u *)&local_258[32];
                    v270 = *(v256_u *)&local_258[64];
                    v271 = *(v256_u *)&local_258[84];
                    v272 = *(ptr_u *)&g_1484063d8;
                    *(uint16_u *)&g_14840d918 = v267 + 1;
                    v273 = v272 + v267 * 116;
                    *(v256_u *)(v273 + 84) = v271;
                    *(v256_u *)(v273 + 64) = v270;
                    *(v256_u *)(v273 + 32) = v269;
                    *(v256_u *)v273 = v268;
                    v229 = (uint32_t)*(uint64_u *)&local_f8[120] + v225;
                    *(uint64_u *)&local_f8[120] = v229;
                }
            } else {
                v274 = sub_144ee1290();
                v275 = a19;
                v276 = *(uint64_u *)&local_f8[8] + (uint64_t)((uint32_t)*(uint64_u *)&local_f8[120] + (uint32_t)*(uint64_u *)&local_f8[48]) * 116;
                *(uint32_u *)(v276 + 8) = v274;
                if (v275 != 0) {
                    v277 = v276 + 5;
                    *(uint8_t *)v277 = *(uint8_t *)v277 | 4;
                }
                if (*(uint8_t *)&local_f8[84] != 0) {
                    *(uint32_u *)(v276 + 88) = *(uint32_u *)(*(uint64_u *)&local_f8[136] + 244);
                }
                v278 = *(uint16_u *)&g_14840d918;
                v279 = *(ptr_u *)&g_1484063d8;
                v280 = *(uint64_u *)&local_f8[120] + 1;
                v229 = (uint64_t)v278 * 116;
                v281 = v278 + 1;
                *(uint16_u *)&g_14840d918 = v281;
                v282 = *(v256_u *)v276;
                v283 = *(v256_u *)(v276 + 32);
                v284 = *(v256_u *)(v276 + 64);
                v285 = v279 + v229;
                *(v256_u *)(v285 + 84) = *(v256_u *)(v276 + 84);
                *(v256_u *)(v285 + 64) = v284;
                *(v256_u *)(v285 + 32) = v283;
                *(v256_u *)v285 = v282;
                if (v226 == 0) {
                    *(uint64_u *)&local_f8[120] = v280;
                    v210 = *(uint64_u *)&local_f8[88];
                    v231 = *(ptr_u *)&local_f8[104];
                } else {
                    v286 = sub_144ee1290();
                    v287 = a19;
                    v288 = *(uint64_u *)&local_f8[8] + (uint64_t)(v280 + *(uint32_u *)&local_f8[48]) * 116;
                    *(uint32_u *)(v288 + 8) = v286;
                    if (v287 != 0) {
                        v289 = v288 + 5;
                        *(uint8_t *)v289 = *(uint8_t *)v289 | 4;
                    }
                    v290 = *(uint64_u *)&local_f8[120];
                    *(uint16_u *)&g_14840d918 = v278 + 2;
                    v291 = *(v256_u *)v288;
                    v292 = *(v256_u *)(v288 + 32);
                    v293 = *(v256_u *)(v288 + 64);
                    v294 = *(v256_u *)(v288 + 84);
                    *(uint64_u *)&local_f8[120] = v290 + 2;
                    v229 = (uint64_t)v281 * 116;
                    v295 = v279 + v229;
                    *(v256_u *)(v295 + 84) = v294;
                    *(v256_u *)(v295 + 64) = v293;
                    *(v256_u *)(v295 + 32) = v292;
                    *(v256_u *)v295 = v291;
                    v210 = *(uint64_u *)&local_f8[88];
                    v231 = *(ptr_u *)&local_f8[104];
                }
            }
        }
    L_b191:
        if (*(uint8_t *)&local_f8[96] != 0) {
            if (v225 + (uint32_t)v210 > 1023) {
                *(uint32_u *)&local_f8[96] = (v229 & 0xffffffffffffff00) | 1;
                break;
            }
            v296 = (uint32_t)v210;
            if (*(uint8_t *)local_100 != 1) {
                v297 = *(ptr_u *)&local_f8[40];
                v298 = v231 + v296 * 48;
                v299 = 0;
                v300 = v210 + 1;
                v301 = 0;
            } else {
                v302 = *(uint32_u *)&local_f8[32];
                v303 = ((uint8_t)v302 | *(uint8_t *)&local_f8[60]) ^ 1;
                v297 = *(ptr_u *)&local_f8[40];
                v298 = v231 + v296 * 48;
                v299 = ((uint64_t)v302 & 0xffffffffffffff00) | (v303 & 1);
                v300 = v210 + 1;
                v301 = v303;
            }
            sub_144ee0430(v298, v297, v299, 1);
            if (v226 == 0) {
                v210 = v300;
            } else {
                v304 = v231 + (uint64_t)v300 * 48;
                sub_144ee0430(v304, v297, v301 & 1, 1);
                *(uint8_t *)v304 = *(uint8_t *)v304 | 4;
                v210 = (uint32_t)v210 + 2;
            }
        }
        v207 = *(ptr_u *)&local_f8[24];
    continue_b200:
        if (v213 > *(uint32_u *)&local_120[8]) break;
        v209 = v213;
    }
    v305 = *(uint32_u *)&local_f8[116];
    v306 = *(uint64_u *)&local_f8[136] == 0;
    v307 = (struct s_140291a00_57 *)a16;
    v308 = *(uint32_u *)&local_f8[120] != 0;
    if ((((uint8_t)*(uint32_u *)&local_f8[96] ^ 1) | ((uint32_t)v210 != 0)) != 1 || (v306 | v308) == 0) {
        return NULL;
    }
    if (*(uint8_t *)&local_f8[64] != 0) {
        v309 = (void *)a5;
        *(uint16_u *)v309 = *(uint16_u *)v309 + (uint16_t)*(uint64_u *)&local_f8[120];
    }
    if (v306) {
        v310 = v305;
    } else if ((uint8_t)v305 == 0) {
        v310 = v305;
    } else {
        v311 = (uint32_t)sub_1444bb410(v307->f0x18_64, a17);
        v312 = (uint8_t)v305;
        v310 = v311 == 0 ? v312 : (v311 == *(uint32_u *)&local_f8[120] ? v312 : 0);
    }
    v313 = *(uint8_t *)&local_f8[96];
    *(uint64_u *)local_100 = 0;
    if (v313 != 0) {
        if ((uint8_t)v310 != 0) {
            if ((uint8_t)sub_140308ef0(sub_1444bb3c0(v307->f0x18_64, v307->f0x20_64, a17, local_100)) == 0) goto L_b215;
        }
        v314 = *(uint32_u *)&g_14840d8e8;
        if (v314 >= *(uint32_u *)&g_14840d908) {
            return NULL;
        }
        *(uint32_u *)&g_14840d8e8 = v314 + 1;
    }
L_b215:
    sub_1455bb360(g_14840d850 + ((uint64_t)*(uint32_u *)&g_14840d8a8 << 4), local_1d8, local_120);
    v315 = *(uint32_u *)&local_1d8[12];
    v316 = (uint64_t)(v315 & 0xf) * 120 + ((uint64_t)(v315 >> 4) * 1936 + *(uint64_u *)local_1d8);
    v317 = (void *)(v316 + 24);
    if (*(uint64_u *)&local_120[16] != *(uint64_u *)&local_1d8[176]) {
        return v317;
    }
    if (*(uint8_t *)&local_f8[96] == 0) {
        if (*(uint32_u *)(v316 + 76) != 0 && (*(uint64_u *)(v316 + 56) | *(uint64_u *)(v316 + 48)) != 0) goto L_b223;
    } else {
        *(uint64_u *)(v316 + 72) = 0;
        v318 = *(ptr_u *)&local_f8[72];
        v319 = *(uint32_u *)&local_f8[84];
        v320 = (void *)(v316 + 40);
        *(v256_u *)v320 = v256(0, 0, 0, 0);
        *(uint64_u *)(v316 + 80) = 0xffff000000000000;
        *(v256_u *)(v316 + 88) = v256(0, 0, 0, 0);
        *(v256_u *)(v316 + 104) = v256(0, 0, 0, 0);
        *(uint64_u *)(v316 + 32) = *(uint64_u *)local_120;
        *(uint32_u *)v317 = (uint32_t)(uint8_t)((uint8_t)*(uint32_u *)&local_f8[32] << 6) | 0xffff0000;
        *(uint64_u *)v320 = (uint64_t)(v319 | v318->f0xe9_8 | *(uint8_t *)&local_f8[68]) << 63;
    }
    *(uint64_u *)(v316 + 120) = 0;
    v321 = (void *)(v316 + 88);
    *(uint32_u *)v321 = *(uint32_u *)v321 & 0x3ffff;
L_b223:
    if (*(uint8_t *)&local_f8[135] == 0) {
        v322 = ((uint64_t)*(uint32_u *)&g_14840d8a8 << 2) + (uint64_t)g_14840db38;
        *(uint32_u *)v322 = *(uint32_u *)v322 + 1;
    }
    if ((uint8_t)v310 == 0) {
        v323 = *(ptr_u *)&local_f8[104];
        *(uint8_t *)(v204 - 8) = (a18 ^ 1) << 1;
        *(uint8_t *)(v204 - 16) = 0;
        *(uint32_u *)(v204 - 24) = 0;
        *(uint32_u *)(v204 - 32) = 0;
        sub_144ee12f0(v317, v323, (uint32_t)v210, 0, __unset(stack_28), __unset(stack_30), __unset(stack_38), __unset(stack_40));
    } else {
        *(uint32_u *)&local_f8[116] = v310;
        *(uint64_u *)local_108 = 0;
        *(uint64_u *)local_f8 = 0;
        v324 = (void *)v307->f0x18_64;
        v325 = a17;
        v326 = sub_1444bb3c0(v324, v307->f0x20_64, v325, local_f8);
        v327 = v307->f0x38_64;
        *(uint64_u *)&local_f8[88] = v326;
        v328 = sub_1455ceb00(v327, v325);
        v329 = sub_1444bb400(v324, v325);
        v330 = (*(uint32_u *)v317 & 0xfffffe7f) | ((uint32_t)v329 << 7);
        *(uint32_u *)v317 = v330;
        if (*(uint32_u *)(v316 + 76) == 0) {
            *(uint64_u *)(v316 + 72) = 0x100000000;
            *(uint32_u *)v317 = v330 | 0x200;
        }
        if (*(uint8_t *)&local_f8[96] == 0) {
            v331 = ((uint64_t)*(uint32_u *)&g_14840d8a8 << 2) + (uint64_t)g_14840db30;
            *(uint32_u *)v331 = *(uint32_u *)v331 + 1;
            return v317;
        }
        v332 = sub_1404f9dc0(local_108, *(uint64_u *)&local_f8[88]);
        *(uint64_u *)&local_f8[72] = v332;
        if (v332 == 0) {
            v333 = ((uint64_t)*(uint32_u *)&g_14840d8a8 << 3) + (uint64_t)g_14840db20;
            *(uint64_u *)v333 = *(uint64_u *)v333 + 1;
            *(uint64_u *)&g_14840db10 = *(uint64_u *)&g_1484207f0;
            return v317;
        }
        v334 = *(uint32_u *)&g_14840dcac;
        if (v334 != *(uint32_u *)&g_14840dca8) {
            v335 = (void *)(v316 + 80);
            *(uint64_u *)v335 = (*(uint64_u *)v335 & 0xffffffffffff) | ((uint64_t)v334 << 48);
            v336 = sub_1455ceb00(v307->f0x38_64, v325);
            v337 = *(uint32_u *)&g_14840dcac;
            if (v337 == *(uint32_u *)&g_14840dca8) {
                sub_145d425e0((v337 > 1 ? v337 >> 1 : 1) + v337);
                v338 = *(uint32_u *)&g_14840dcac;
            } else {
                v338 = v337;
            }
            v339 = *(ptr_u *)&g_14840dcb0;
            *(uint32_u *)&g_14840dcac = v338 + 1;
            *(uint64_u *)(v339 + ((uint64_t)(uint32_t)v338 << 3)) = v336;
        }
        v340 = (uint8_t)sub_140308ef0(*(uint64_u *)&local_f8[88]);
        v341 = (*(uint32_u *)v317 & 0xfffffbff) | ((uint32_t)v340 << 10);
        *(uint32_u *)v317 = v341;
        if (v340 == 0) {
            *(uint64_u *)(v316 + 64) = 0;
            v342 = (void *)(v316 + 88);
            v343 = *(uint32_u *)v342 | 0x4000;
            *(uint32_u *)v342 = v343;
            v344 = v343;
            v345 = v341;
        } else {
            if (v328 != 0) {
                v346 = *(uint128_t *)v328;
                v347 = *(uint128_t *)(v328 + 16);
                if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v346, 0x3f800000)) & 7) == 0 && (~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v347, 0x3f80000000000000)) & 7) == 0) {
                    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(u128(0x3f800000, 0x0), *(uint128_u *)(v328 + 32))) & 7) == 0) goto L_b249;
                }
                v348 = *(uint128_t *)(v328 + 32);
                v349 = v_shuffle32x4(v346, v346, 1, 2, 4, 7);
                v350 = v_shuffle32x4(v347, v347, 2, 0, 5, 7);
                v351 = v_shuffle32x4(v346, v346, 2, 0, 5, 7);
                v352 = v_shuffle32x4(v347, v347, 1, 2, 4, 7);
                v353 = v_fmuladd32x4(v_fneg32x4(v352), v351, v_fmul32x4(v350, v349));
                v354 = v_shuffle32x4(v348, v348, 1, 2, 4, 7);
                v355 = v_shuffle32x4(v348, v348, 2, 0, 5, 7);
                v356 = v_fmuladd32x4(v_fneg32x4(v349), v355, v_fmul32x4(v354, v351));
                v357 = v_fmuladd32x4(v_fneg32x4(v354), v350, v_fmul32x4(v352, v355));
                v358 = v_shuffle32x4(v_fmul32x4(v353, v348), 0, 0, 1, 2, 7);
                v359 = v_fadd32x4(v_shuffle32x4(v358, v358, 0, 2, 4, 6), v_shuffle32x4(v358, v358, 1, 3, 5, 7));
                v360 = v_fadd32x4(v_shuffle32x4(v359, v359, 0, 2, 4, 6), v_shuffle32x4(v359, v359, 1, 3, 5, 7));
                v361 = rcpps(v360);
                v362 = v_shuffle32x4(v357, v353, 0, 4, 1, 5);
                v363 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v361, v360, u128(0xbf800000bf800000, 0xbf800000bf800000))), v361, v361);
                v364 = v_shuffle32x4(v356, 0, 0, 4, 1, 5);
                *(uint128_t *)local_1d8 = v_fmul32x4(v_shuffle32x4(v362, v364, 0, 4, 1, 5), v363);
                *(uint128_t *)&local_1d8[16] = v_fmul32x4(v_shuffle32x4(v362, v364, 2, 6, 3, 7), v363);
                *(uint128_t *)&local_1d8[32] = v_fmul32x4(v_shuffle32x4(v_shuffle32x4(v357, v353, 2, 6, 3, 7), v_shuffle32x4(v356, 0, 2, 6, 3, 7), 0, 4, 1, 5), v363);
                *(uint128_t *)&local_1d8[48] = 0;
                if ((uint32_t)v210 != 0) {
                    v365 = (uint32_t)v210;
                    v366 = (v365 + 3) >> 2;
                    v367 = zext256_64(v365 - 1);
                    v368 = v_shuffle64x4(v367, v367, 0, 0, 0, 0);
                    v369 = u128(0x1, 0x0);
                    v370 = 0;
                    v371 = u128(0x3, 0x2);
                    do {
                        v372 = v_sgt64x2(v369 ^ u128(0x8000000000000000, 0x8000000000000000), trunc128_256(v368) ^ u128(0x8000000000000000, 0x8000000000000000));
                        if (((uint8_t)~(uint32_t)v372 & 1) != 0) {
                            *(ptr_u *)(*(uint64_u *)&local_f8[104] + v370 + 40) = local_1d8;
                        }
                        if (((uint8_t)(~v_shuffle32x4(v372, v372, 2, 2, 2, 2) >> 32) & 1) != 0) {
                            *(ptr_u *)(*(uint64_u *)&local_f8[104] + v370 + 88) = local_1d8;
                        }
                        v373 = concat256_128(v371, v369);
                        v374 = v_sgt64x4(xor256(v373, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), xor256(v368, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)));
                        v375 = extract64_256(v374, 128);
                        if (((uint8_t)(~v_shuffle64x2(v375, v375, 0, 0) >> 64) & 1) != 0) {
                            *(ptr_u *)(*(uint64_u *)&local_f8[104] + v370 + 136) = local_1d8;
                        }
                        if (((uint8_t)(~v_shuffle32x4(extract128_256(v374, 128), extract128_256(v374, 128), 2, 2, 2, 2) >> 96) & 1) != 0) {
                            *(ptr_u *)(*(uint64_u *)&local_f8[104] + v370 + 184) = local_1d8;
                        }
                        v376 = v_add64x4(v373, v256(0x4, 0x4, 0x4, 0x4));
                        v370 = v370 + 192;
                        v369 = trunc128_256(v376);
                        v371 = extract128_256(v376, 128);
                    } while ((v366 << 6) + (v366 << 7) != v370);
                }
            }
        L_b249:
            v377 = *(uint32_u *)&local_258[16] & 0x8c000000;
            *(uint64_u *)local_258 = *(uint64_u *)&local_f8[104];
            *(uint32_u *)&local_258[16] = v377 | ((uint32_t)v210 & 0x3ffffff);
            v378 = (struct s_140291a00_59 *)sub_140acfb70(local_258);
            *(ptr_u *)(v316 + 64) = v378;
            v378->f0x0_64 = 0;
            v379 = (void *)(v316 + 88);
            *(uint32_u *)v379 = (*(uint32_u *)v379 & 0xfffeffff) | ((v378->f0x18_32 >> 15) & 0x10000);
            v344 = *(uint32_u *)v379;
            v345 = *(uint32_u *)v317;
        }
        v380 = *(uint32_u *)&g_14840d904;
        v381 = *(uint64_u *)&local_f8[72];
        *(uint32_u *)(v316 + 100) = v380;
        *(uint32_u *)(v316 + 104) = v380;
        v382 = *(uint64_u *)&local_f8[88];
        *(uint32_u *)(v316 + 88) = (v344 & 0xffffe000) | ((uint32_t)v210 & 0x1fff);
        *(uint32_u *)v317 = v345 & 0xffffffcf;
        *(uint64_u *)(v316 + 48) = v382;
        *(uint64_u *)(v316 + 56) = v381;
        v383 = (void *)(v316 + 80);
        *(uint64_u *)v383 = (*(uint64_u *)((v345 >> 10) & 1 ? (uint64_t)local_108 : (uint64_t)local_f8) & 0xffffffffffff) | ((uint64_t)*(uint16_u *)(v316 + 86) << 48);
        if ((v345 >> 10) & 1) {
            v384 = (void *)sub_144fc99c0(0, 2);
            if ((uint8_t)VCALL(v384, 24)(v384, v381)   == 0) {
                v385 = 0;
            } else {
                v385 = *(uint64_u *)v383 & 0xffffffffffff;
            }
        } else {
            v385 = 0;
        }
        v386 = *(uint32_u *)&g_14840d8a8;
        *(uint64_u *)&g_14840db10 = *(uint64_u *)&g_14840db10 + v385;
        v387 = (v386 << 2) + (uint64_t)g_14840db30;
        *(uint32_u *)v387 = *(uint32_u *)v387 + 1;
        if ((*(uint8_t *)(v316 + 25) & 4) != 0) {
            v388 = *(uint64_u *)(v316 + 32);
            v389 = *(uint32_u *)&g_14840634c;
            if (v389 != *(uint32_u *)&g_148406348) {
                v390 = v389;
                v391 = *(ptr_u *)&g_148406350;
            } else {
                v392 = (v389 > 1 ? v389 >> 1 : 1) + v389;
                v391 = (void *)sub_144d9c140(8, (uint64_t)v392 << 4);
                v393 = *(uint32_u *)&g_14840634c;
                v394 = *(ptr_u *)&g_148406350;
                if (v393 != 0) {
                    memcpy(v391, v394, (uint64_t)v393 << 4);
                }
                if (v394 == NULL) {
                    v390 = v393;
                } else {
                    sub_144d9c130(v394);
                    v390 = *(uint32_u *)&g_14840634c;
                }
                *(ptr_u *)&g_148406350 = v391;
                *(uint32_u *)&g_148406348 = v392;
            }
            *(uint32_u *)&g_14840634c = v390 + 1;
            v395 = v391 + ((uint64_t)(uint32_t)v390 << 4);
            *(uint64_u *)v395 = v388;
            *(uint8_t *)(v395 + 8) = 0;
        }
        v310 = *(uint32_u *)&local_f8[116];
    }
    if ((uint8_t)v310 != 0 || (*(uint8_t *)&g_14840d8b0 & 1) == 0) {
        return v317;
    }
    v396 = (void *)(v316 + 48);
    if (*(uint64_u *)v396 == 0 || *(uint32_u *)(v316 + 76) == 0 || *(uint32_u *)&g_14840d904 - *(uint32_u *)(v316 + 100) < 2 || *(uint64_u *)(v316 + 56) != 0) {
        v397 = 0;
    } else {
        v397 = sub_14051aaa0(*(uint64_u *)(v316 + 128)) & 0xffffffffffff;
        *(uint64_u *)(v316 + 80) = (uint64_t)*(uint16_u *)(v316 + 86) << 48;
    }
    if (v397 + *(uint64_u *)&g_14840db10 > *(uint64_u *)&g_1484207f0 - *(uint64_u *)&g_148420800) {
        return v317;
    }
    v398 = *(uint64_u *)v396;
    if (v398 == 0 || *(uint32_u *)(v316 + 76) == 0) {
        return v317;
    }
    v399 = *(uint32_u *)&g_14840d904;
    if (v399 - *(uint32_u *)(v316 + 100) < 2) {
        return v317;
    }
    v400 = (void *)(v316 + 56);
    if (*(uint64_u *)v400 != 0) {
        if (v399 - *(uint32_u *)(v316 + 104) < 2) {
            return v317;
        }
        sub_140bfafa0(v398);
        v401 = (void *)(v316 + 128);
        v402 = *(ptr_u *)v401;
        if (v402 != NULL) {
            sub_144faf600(v402);
            *(uint64_u *)v401 = 0;
        }
        *(uint64_u *)v396 = 0;
        *(uint32_u *)(v316 + 72) = 0;
        return v317;
    }
    v403 = sub_14051aaa0(*(uint64_u *)(v316 + 128)) & 0xffffffffffff;
    v404 = (void *)(v316 + 80);
    *(uint64_u *)v404 = ((uint64_t)*(uint16_u *)(v316 + 86) << 48) | v403;
    if (v403 < 65) {
        return v317;
    }
    v405 = sub_140075230(v403, 0);
    *(uint64_u *)v400 = v405;
    if (v405 == 0) {
        v406 = ((uint64_t)*(uint32_u *)&g_14840d8a8 << 3) + (uint64_t)g_14840db20;
        *(uint64_u *)v406 = *(uint64_u *)v406 + 1;
        return v317;
    }
    *(uint32_u *)(v316 + 104) = *(uint32_u *)&g_14840d904;
    v407 = *(uint32_u *)&g_14840635c;
    *(uint64_u *)&g_14840db10 = *(uint64_u *)&g_14840db10 + (*(uint64_u *)v404 & 0xffffffffffff);
    v408 = *(uint64_u *)(v316 + 32);
    if (v407 != *(uint32_u *)&g_148406358) {
        v409 = v407;
        v410 = *(ptr_u *)&g_148406360;
    } else {
        v411 = (v407 > 1 ? v407 >> 1 : 1) + v407;
        v410 = (void *)sub_144d9c140(8, (uint64_t)v411 << 4);
        v412 = *(uint32_u *)&g_14840635c;
        v413 = *(ptr_u *)&g_148406360;
        if (v412 != 0) {
            memcpy(v410, v413, (uint64_t)v412 << 4);
        }
        if (v413 == NULL) {
            v409 = v412;
        } else {
            sub_144d9c130(v413);
            v409 = *(uint32_u *)&g_14840635c;
        }
        *(ptr_u *)&g_148406360 = v410;
        *(uint32_u *)&g_148406358 = v411;
    }
    *(uint32_u *)&g_14840635c = v409 + 1;
    v414 = v410 + ((uint64_t)(uint32_t)v409 << 4);
    *(uint64_u *)v414 = v408;
    *(uint8_t *)(v414 + 8) = 0;
    return v317;
}
