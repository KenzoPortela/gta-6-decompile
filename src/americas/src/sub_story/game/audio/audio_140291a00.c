#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_140291a00.h"
#include "americas/src/sub_story/game/streaming/streaming_1400065c0.h"
#include "americas/src/sub_story/game/audio/audio_140008ce0.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_14000c2b0.h"
#include "americas/src/sub_story/game/scene/scene_140039c50.h"
#include "americas/src/sub_story/game/system/system_14006dc20.h"
#include "americas/src/sub_story/game/audio/audio_140075230.h"
#include "americas/src/sub_story/game/audio/audio_140075a10.h"
#include "americas/src/sub_story/game/audio/audio_1400ea7f0.h"
#include "americas/src/sub_story/game/script/script_140193010.h"
#include "americas/src/sub_story/game/peds/peds_1401a2420.h"
#include "americas/src/sub_story/game/peds/peds_1402191c0.h"
#include "americas/src/sub_story/game/peds/peds_140229980.h"
#include "americas/src/sub_story/game/task/ai_140253860.h"
#include "americas/src/sub_story/game/network/network_140308ef0.h"
#include "americas/src/sub_story/game/audio/audio_1404f9dc0.h"
#include "americas/src/sub_story/game/system/system_14051aaa0.h"
#include "americas/src/sub_story/game/task/ai_1406a8870.h"
#include "americas/src/sub_story/game/renderer/renderer_140acfb70.h"
#include "americas/src/sub_story/game/system/system_140bfaea0.h"
#include "americas/src/sub_story/game/network/network_1416ef290.h"
#include "americas/src/sub_story/game/peds/peds_14200a950.h"
#include "americas/src/sub_story/game/network/network_1444bb3c0.h"
#include "americas/src/sub_story/game/network/network_1444bb400.h"
#include "americas/src/sub_story/game/network/network_1444bb410.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/frontend/frontend_144d9db40.h"
#include "americas/src/sub_story/game/system/system_144de62d0.h"
#include "americas/src/sub_story/game/renderer/renderer_144ec8070.h"
#include "americas/src/sub_story/game/frontend/frontend_144ecb050.h"
#include "americas/src/sub_story/game/audio/audio_144ee01b0.h"
#include "americas/src/sub_story/game/audio/audio_144ee01d0.h"
#include "americas/src/sub_story/game/audio/audio_144ee0430.h"
#include "americas/src/sub_story/game/audio/audio_144ee0570.h"
#include "americas/src/sub_story/game/audio/audio_144ee1290.h"
#include "americas/src/sub_story/game/audio/audio_144ee12f0.h"
#include "americas/src/sub_story/game/peds/peds_144faf600.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fc99c0.h"
#include "americas/src/sub_story/game/renderer/renderer_14536d5f0.h"
#include "americas/src/sub_story/game/physics/physics_1455bb360.h"
#include "americas/src/sub_story/game/peds/peds_1455ceb00.h"
#include "americas/src/sub_story/game/peds/peds_1455ceb10.h"
#include "americas/src/sub_story/game/peds/peds_1455ceb20.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"
#include "americas/src/sub_story/game/network/network_145d425e0.h"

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
    uint32_t v1, v5, v7, v9, v13, v19, v22, v23, v24, v26, v28, v31, v32, v34, v35, v38, v40, v41, v42,
        v43, v44, v45, v53, v55, v56, v59, v60, v62, v63, v66, v68, v69, v70, v71, v72, v73, v74, v78,
        v79, v83, v86, v93, v96, v101, v102, v103, v113, v114, v116, v117, v120, v121, v125, v126, v129,
        v130, v132, v133, v134, v135, v136, v138, v139, v141, v142, v143, v149, v151, v152, v153, v160,
        v161, v163, v165, v170, v171, v181, v182, v195, v204, v209, v214, v217, v221, v224, v229, v233,
        v236, v240, v245, v246, v247, v253, v255, v269, v288, v298, v308, v310, v313, v318, v319, v320,
        v322, v324, v334, v339, v343, v346, v347, v351, v353, v354, v355, v388, v391, v400, v403, v404,
        v410, v418, v422, v423;
    struct s_140291a00_32 *v2;
    uint8_t v3, v11, v12, v21, v95, v115, v189, v191, v200, v227, v234, v241, v254, v256, v274, v283,
        v295, v309, v311, v321, v328, v350;
    uint64_t v4, v6, v16, v17, v25, v27, v29, v30, v36, v46, v47, v48, v49, v51, v52, v57, v58, v75, v76,
        v77, v80, v81, v82, v84, v85, v87, v88, v90, v91, v92, v94, v98, v100, v104, v109, v111, v112,
        v118, v122, v127, v128, v131, v137, v140, v144, v148, v150, v154, v155, v157, v162, v164, v166,
        v167, v168, v169, v172, v173, v179, v183, v190, v193, v194, v198, v199, v206, v207, v208, v210,
        v211, v212, v216, v218, v222, v225, v226, v232, v235, v237, v238, v244, v248, v249, v250, v251,
        v258, v259, v260, v261, v262, v272, v273, v275, v282, v284, v285, v294, v296, v297, v304, v307,
        v323, v325, v331, v335, v336, v337, v338, v340, v341, v342, v345, v348, v375, v376, v377, v381,
        v392, v393, v396, v397, v398, v399, v401, v408, v409, v414, v416, v417, v419, v420;
    struct s_140291a00_33 *v8;
    void *v10, *v18, *v39, *v54, *v64, *v67, *v99, *v110, *v119, *v123, *v156, *v158, *v174, *v175, *v184,
        *v188, *v192, *v196, *v205, *v213, *v220, *v239, *v267, *v268, *v280, *v281, *v287, *v293, *v303,
        *v312, *v317, *v326, *v329, *v330, *v332, *v333, *v344, *v349, *v352, *v390, *v394, *v395, *v402,
        *v405, *v406, *v407, *v411, *v412, *v415, *v421, *v424, *v425;
    struct s_140291a00_34 *v14;
    struct class_146187fe0 *v15;
    struct s_140291a00_35 *v20;
    uint128_t v33, v37, v61, v65, v124, v159, v180, v356, v357, v358, v359, v360, v361, v362, v363, v364,
        v365, v366, v367, v368, v369, v370, v371, v372, v373, v374, v380, v382, v383, v386;
    int64_t v50;
    struct class_1461883a0 *v89;
    struct s_140291a00_37 *v97;
    v256_t v105, v106, v107, v108, v145, v146, v147, v176, v177, v178, v185, v186, v187, v201, v202, v203,
        v263, v264, v265, v266, v276, v277, v278, v279, v290, v291, v292, v299, v300, v301, v302, v378,
        v379, v384, v385, v387;
    struct s_140291a00_38 *v197;
    struct s_140291a00_40 *v215;
    struct s_140291a00_41 *v219;
    struct s_140291a00_42 *v223;
    float v228;
    struct s_144ee01d0_0 *v230;
    struct s_140291a00_45 *v231;
    struct s_140291a00_49 *v242;
    struct s_140291a00_50 *v243;
    uint16_t v252, v286, v289;
    struct s_140291a00_51 *v257;
    struct s_140291a00_54 *v270;
    struct s_140291a00_55 *v271;
    struct s_144ee0430_1 *v305;
    struct s_144ee0430_0 *v306;
    bool v314, v316;
    struct s_140291a00_57 *v315;
    struct s_140291a00_58 *v327;
    struct s_140291a00_59 *v389;
    struct s_144faf600_0 *v413;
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
        v32 = v26 - 1;
        v33 = (uint8_t)v31 & 0x7f;
        v34 = v31 >> 7;
        for (;;) {
            v35 = v34 & v32;
            v36 = v27 + (uint64_t)v35 * 1936;
            v37 = *(uint128_t *)v36;
            v38 = movemask8x16(v_eq8x16(v37, v_shuffle8x16(v33, v33, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v38 != 0) {
                v39 = (void *)(v36 + 16);
                v40 = (uint16_t)v38;
                do {
                    v41 = ctz32(v40);
                    if (*(uint64_u *)(v39 + (uint64_t)v41 * 120) != v6) goto continue_140291d1e;
                    v42 = v41 | (v35 << 4);
                    if (v42 == -1) {
                        v18 = *(ptr_u *)&local_f8[136];
                        v28 = v26 << 4;
                        goto L_b48;
                    }
                    v43 = v26 << 4;
                    if (v42 == v43) {
                        v28 = v42;
                    } else {
                        v28 = v42;
                        for (;;) {
                            if (!sub_overflow_s8(0, *(uint8_t *)((v28 & 0xf) + ((uint64_t)(v28 >> 4) * 1936 + v27)))) break;
                            v44 = v28 + 1;
                            if (v43 == v44) {
                                v28 = v43;
                                break;
                            }
                            v28 = v44;
                        }
                    }
                    v18 = *(ptr_u *)&local_f8[136];
                    goto L_b48;
                continue_140291d1e:
                    v45 = (v40 - 1) & v40;
                    v40 = v45;
                } while (v40 != 0);
            }
            if (movemask8x16(v_select8x16(v37, v_neg8x16(v37), v37) & v_ne8x16(v37, 0)) != 0) break;
            v34 = v35 + 1;
        }
        v18 = *(ptr_u *)&local_f8[136];
        v28 = v26 << 4;
    }
L_b48:
    v46 = (uint64_t)(v26 & 0xfffffff) * 1936;
    *(uint64_u *)&local_1d8[176] = v46;
    v47 = (uint64_t)(v28 >> 4) * 1936 + (v28 & 0xf) * 120;
    if (v47 != v46) {
        v48 = v27 + v47;
        if (*(uint32_u *)(v48 + 76) != 0 && *(uint64_u *)(v48 + 48) == 0 && *(uint64_u *)(v48 + 56) == 0) {
            return NULL;
        }
        if (v18 == NULL) {
            return (void *)(v48 + 24);
        }
        v49 = v48 + 40;
        v50 = *(uint64_u *)v49;
        if ((*(uint8_t *)&local_f8[68] & (v50 > -1)) == 0) {
            return (void *)(v48 + 24);
        }
        v51 = v48 + 24;
        *(uint32_u *)v51 = *(uint32_u *)v51 | 0xffff0000;
        *(uint32_u *)&local_f8[116] = v7;
        *(uint32_u *)&local_f8[96] = 0;
        *(uint64_u *)v49 = (uint64_t)v50 | 0x8000000000000000;
    } else {
        *(uint32_u *)&local_f8[116] = v7;
        v52 = (1 - v24) << 4;
        v53 = *(uint32_u *)(g_14840d850 + v52);
        if (v53 == 0) {
            v54 = *(ptr_u *)(g_14840d858 + v52);
            v55 = v53 << 4;
            v56 = v55;
        } else {
            v54 = *(ptr_u *)(g_14840d858 + v52);
            v57 = ((v6 >> 33) ^ v6) * 0xff51afd7ed558ccd;
            v58 = ((v57 >> 33) ^ v57) * 0xc4ceb9fe1a85ec53;
            v59 = (v58 >> 33) ^ v58;
            v60 = v53 - 1;
            v61 = (uint8_t)v59 & 0x7f;
            v62 = v59 >> 7;
            for (;;) {
                v63 = v62 & v60;
                v64 = v54 + (uint64_t)v63 * 1936;
                v65 = *(uint128_t *)v64;
                v66 = movemask8x16(v_eq8x16(v65, v_shuffle8x16(v61, v61, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v66 != 0) {
                    v67 = v64 + 16;
                    v68 = (uint16_t)v66;
                    do {
                        v69 = ctz32(v68);
                        if (*(uint64_u *)(v67 + (uint64_t)v69 * 120) != v6) goto continue_140291e7a;
                        v70 = v69 | (v63 << 4);
                        if (v70 == -1) {
                            v55 = v53 << 4;
                            v56 = v55;
                            goto L_b75;
                        }
                        v71 = v53 << 4;
                        if (v70 == v71) {
                            v56 = v70;
                            v55 = v70;
                            goto L_b75;
                        }
                        v56 = v70;
                        for (;;) {
                            if (!sub_overflow_s8(0, *(uint8_t *)(v54 + (uint64_t)(v56 >> 4) * 1936 + (v56 & 0xf)))) {
                                v55 = v71;
                                goto L_b75;
                            }
                            v72 = v56 + 1;
                            if (v71 == v72) {
                                v55 = v71;
                                v56 = v55;
                                goto L_b75;
                            }
                            v56 = v72;
                        }
                    continue_140291e7a:
                        v73 = (v68 - 1) & v68;
                        v68 = v73;
                    } while (v68 != 0);
                }
                if (movemask8x16(v_select8x16(v65, v_neg8x16(v65), v65) & v_ne8x16(v65, 0)) != 0) break;
                v62 = v63 + 1;
            }
            v55 = v53 << 4;
            v56 = v55;
        }
    L_b75:
        v74 = v56 & 0xf;
        v75 = (uint64_t)(v53 & 0xfffffff) * 1936;
        *(uint32_u *)&local_f8[96] = ((uint64_t)v74 & 0xffffffffffffff00) | 1;
        v76 = v74 * 120 + (uint64_t)(v56 >> 4) * 1936;
        if (v76 != v75) {
            v77 = (uint64_t)v54 + v76;
            v78 = *(uint32_u *)(v77 + 76);
            *(uint32_u *)&local_f8[96] = (v75 & 0xffffffffffffff00) | 1;
            if (v78 == 0) {
                v79 = (v76 & 0xffffffffffffff00) | 1;
            } else {
                v80 = *(uint64_u *)(v77 + 56);
                if (v80 == 0 || (*(uint8_t *)(v77 + 25) & 4) == 0) {
                    v81 = 0;
                } else {
                    v81 = *(uint64_u *)(v77 + 80) & 0xffffffffffff;
                }
                v82 = *(uint64_u *)(v77 + 48);
                if (v82 == 0) {
                    v83 = 0;
                } else {
                    v83 = *(uint32_u *)(v77 + 72);
                }
                v84 = v83;
                v85 = v81 + v84 + *(uint64_u *)&g_14840db10;
                if (v85 > *(uint64_u *)&g_1484207f0 - *(uint64_u *)&g_148420800) {
                    v86 = *(uint32_u *)(v77 + 24) & 0x600;
                    if (v86 != 512) {
                        v87 = ((uint64_t)v24 << 3) + (uint64_t)g_14840db20;
                        *(uint64_u *)v87 = *(uint64_u *)v87 + 1;
                        return NULL;
                    }
                    v84 = v86;
                }
                v88 = v82 | v80;
                if (v88 == 0) {
                    v89 = *(ptr_u *)&g_148420808;
                    v90 = *(uint32_u *)(v77 + 72);
                    if (v89->vt->vf16(v89, v85, v88, v84)   < v90) {
                        v91 = ((uint64_t)*(uint32_u *)&g_14840d8a8 << 3) + (uint64_t)g_14840db20;
                        *(uint64_u *)v91 = *(uint64_u *)v91 + 1;
                        *(uint64_u *)&g_14840db10 = *(uint64_u *)&g_1484207f0;
                        return NULL;
                    }
                    v79 = (__clobbered_rdx & 0xffffffffffffff00) | 1;
                } else {
                    *(uint64_u *)&g_14840db10 = v85;
                    v79 = 0;
                }
            }
            v92 = v77 + 24;
            v93 = *(uint32_u *)v92;
            if (*(uint8_t *)&local_f8[116] != (uint8_t)!((v93 >> 9) & 1)) {
                *(uint32_u *)&local_f8[88] = v79;
                *(uint32_u *)v92 = v93 | 0xffff0000;
                v94 = v77 + 40;
                v95 = *(uint8_t *)&local_f8[116];
                *(uint64_u *)v94 = (*(uint64_u *)v94 & 0x7fffffffffffffff) | ((uint64_t)(*(uint8_t *)(*(uint64_u *)&local_f8[72] + 233) | *(uint8_t *)&local_f8[84] | *(uint8_t *)&local_f8[68]) << 63);
                if (v95 != 0) {
                    v96 = *(uint32_u *)&g_14840dcac;
                    if (v96 != *(uint32_u *)&g_14840dca8) {
                        v97 = (struct s_140291a00_37 *)a16;
                        *(uint16_u *)(v77 + 86) = v96;
                        v98 = sub_1455ceb00(v97->f0x38_64, a17);
                        v99 = *(ptr_u *)&g_14840dcb0;
                        *(uint32_u *)&g_14840dcac = v96 + 1;
                        *(uint64_u *)(v99 + ((uint64_t)v96 << 3)) = v98;
                    }
                }
                v100 = v77 + 88;
                v101 = *(uint32_u *)v100 & 0x1fff;
                v102 = *(uint16_u *)&g_14840d918;
                *(uint64_u *)&local_f8[32] = v101;
                v103 = v102 + v101;
                if (v103 > (uint32_t)sub_144ee01b0()) {
                    return NULL;
                }
                v104 = *(uint64_u *)local_120;
                v105 = *(v256_u *)v92;
                v106 = *(v256_u *)(v77 + 56);
                v107 = *(v256_u *)v100;
                v108 = *(v256_u *)(v77 + 104);
                v109 = (uint64_t)*(uint32_u *)&g_14840d8a8 << 4;
                *(uint64_u *)&local_f8[120] = v104;
                v110 = (void *)g_14840d850 + v109;
                v111 = ((v104 >> 33) ^ v104) * 0xff51afd7ed558ccd;
                *(v256_u *)local_1d8 = v105;
                *(v256_u *)&local_1d8[64] = v107;
                *(v256_u *)&local_1d8[32] = v106;
                *(v256_u *)&local_1d8[80] = v108;
                v112 = ((v111 >> 33) ^ v111) * 0xc4ceb9fe1a85ec53;
                v113 = (v112 >> 33) ^ v112;
                v114 = v113 >> 7;
                v115 = (uint8_t)v113 & 0x7f;
                *(uint32_u *)&local_f8[40] = ((uint64_t)v113 & 0xffffffffffffff00) | v115;
                for (;;) {
                    v116 = *(uint32_u *)v110;
                    if (v116 == 0) {
                        v117 = 0;
                    } else {
                        v118 = v109 + (uint64_t)g_14840d858;
                        v119 = *(ptr_u *)v118;
                        v120 = v116 - 1;
                        v121 = v114 & v120;
                        v122 = v116;
                        for (;;) {
                            v123 = v119 + (uint64_t)v121 * 1936;
                            v124 = *(uint128_t *)v123;
                            v125 = movemask8x16(v_eq8x16(v124, v_shuffle8x16((uint128_t)v115, (uint128_t)v115, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                            if (v125 != 0) {
                                *(uint64_u *)&local_f8[104] = v122;
                                *(ptr_u *)&local_f8[96] = v123 + 16;
                                v126 = (uint16_t)v125;
                                for (;;) {
                                    *(uint32_u *)&local_f8[16] = v126;
                                    v127 = ctz32(v126);
                                    v128 = *(uint64_u *)&local_f8[120];
                                    *(uint64_u *)&local_f8[48] = v127;
                                    if (*(uint64_u *)(*(uint64_u *)&local_f8[96] + v127 * 120) == v128) {
                                        v129 = (uint32_t)*(uint64_u *)&local_f8[104] << 4;
                                        v130 = (uint32_t)*(uint64_u *)&local_f8[48] | (v121 << 4);
                                        if (v130 == v129) {
                                            v131 = v129;
                                            goto break_b114;
                                        }
                                        v132 = v130;
                                        do {
                                            if (!sub_overflow_s8(0, *(uint8_t *)(v119 + (uint64_t)(v132 >> 4) * 1936 + (v132 & 0xf)))) {
                                                v131 = v132;
                                                goto break_b114;
                                            }
                                            v133 = v132 + 1;
                                            v132 = v133;
                                        } while (v129 != v132);
                                        v131 = v129;
                                        goto break_b114;
                                    }
                                    v134 = *(uint32_u *)&local_f8[16];
                                    v135 = (v134 - 1) & v134;
                                    if (v135 == 0) {
                                        v122 = *(uint64_u *)&local_f8[104];
                                        break;
                                    }
                                    v126 = v135;
                                }
                            }
                            v136 = movemask8x16(v_select8x16(v124, v_neg8x16(v124), v124) & v_ne8x16(v124, 0));
                            if (v136 != 0) break;
                            v121 = (v121 + 1) & v120;
                        }
                        v137 = v109 + (uint64_t)g_14840d854;
                        v138 = *(uint32_u *)v137;
                        if (v138 != (uint32_t)v122 * 1392 / 100) {
                            v139 = ctz32(v136);
                            v140 = *(uint64_u *)&local_f8[120];
                            v141 = (v121 << 4) | v139;
                            *(uint8_t *)(v123 + v139) = *(uint32_u *)&local_f8[40];
                            *(uint32_u *)v137 = *(uint32_u *)v137 + 1;
                            v119 = *(ptr_u *)v118;
                            v142 = *(uint32_u *)v110 << 4;
                            if (v141 == v142) {
                                v131 = v141;
                            } else {
                                v131 = v141;
                                for (;;) {
                                    if (!sub_overflow_s8(0, *(uint8_t *)(v119 + (uint64_t)((uint32_t)v131 >> 4) * 1936 + ((uint32_t)v131 & 0xf)))) break;
                                    v143 = (uint32_t)v131 + 1;
                                    if (v142 == v143) {
                                        v131 = v142;
                                        break;
                                    }
                                    v131 = v143;
                                }
                            }
                            v144 = (uint64_t)((uint32_t)v131 & 0xf) * 120 + ((uint64_t)((uint32_t)v131 >> 4) * 1936 + (uint64_t)v119);
                            *(uint64_u *)(v144 + 16) = v140;
                            v145 = *(v256_u *)local_1d8;
                            v146 = *(v256_u *)&local_1d8[32];
                            v147 = *(v256_u *)&local_1d8[80];
                            *(v256_u *)(v144 + 88) = *(v256_u *)&local_1d8[64];
                            *(v256_u *)(v144 + 24) = v145;
                            *(v256_u *)(v144 + 56) = v146;
                            *(v256_u *)(v144 + 104) = v147;
                            break;
                        }
                        v117 = v138;
                    }
                    sub_14200a950(v110, v117 << 1);
                }
            break_b114:
                v148 = (1 - *(uint32_u *)&g_14840d8a8) << 4;
                while (v55 != v56) {
                    if (!sub_overflow_s8(0, *(uint8_t *)(v54 + (uint64_t)(v56 >> 4) * 1936 + (v56 & 0xf)))) {
                        v55 = v56;
                        goto L_b121;
                    }
                    v149 = v56 + 1;
                    v56 = v149;
                }
            L_b121:
                *(ptr_u *)&local_f8[120] = v119;
                *(uint64_u *)&local_f8[104] = v131;
                v150 = v148 + (uint64_t)g_14840d850;
                v151 = v55 >> 4;
                v152 = v151;
                v153 = v55 & 0xf;
                for (;;) {
                    v154 = v151;
                    v155 = v148 + (uint64_t)g_14840d858;
                    v156 = *(ptr_u *)v155;
                    v157 = v154 * 1936;
                    v158 = v156 + v157;
                    v159 = *(uint128_t *)v158;
                    v160 = movemask8x16(v_select8x16(v159, v_neg8x16(v159), v159) & v_ne8x16(v159, 0));
                    v161 = v160 == 0 ? 16 : ctz32(v160);
                    if (v151 != v152) {
                        if (v161 == 0) {
                            v162 = *(uint64_u *)&local_f8[136];
                            v163 = *(uint32_u *)&local_f8[88];
                            v164 = *(uint64_u *)&local_f8[120];
                            break;
                        }
                        *(ptr_u *)&local_f8[96] = v158 + 16;
                        v165 = *(uint32_u *)v150;
                        *(uint64_u *)&local_f8[40] = v165;
                        *(uint32_u *)&local_120[16] = v165 - 1;
                        *(uint64_u *)&local_1d8[168] = v161;
                        v166 = 0;
                        for (;;) {
                            v167 = *(uint64_u *)*(uint64_u *)&local_f8[96];
                            v168 = ((v167 >> 33) ^ v167) * 0xff51afd7ed558ccd;
                            v169 = ((v168 >> 33) ^ v168) * 0xc4ceb9fe1a85ec53;
                            v170 = (((uint32_t)(v169 >> 33) ^ (uint32_t)v169) >> 7) & *(uint32_u *)&local_120[16];
                            *(uint64_u *)&local_f8[16] = v170;
                            *(uint64_u *)&local_f8[48] = v152 - v170;
                            *(uint32_u *)&local_f8[48] = (v152 < v170 ? *(uint32_u *)&local_f8[40] : 0) + (uint32_t)*(uint64_u *)&local_f8[48];
                            v171 = *(uint32_u *)&local_f8[16];
                            if (*(uint32_u *)&local_f8[48] <= v151 - v171 + (v151 < v171 ? *(uint32_u *)&local_f8[40] : 0)) break;
                            *(uint64_u *)&local_f8[96] = *(uint64_u *)&local_f8[96] + 120;
                            v166 = v166 + 1;
                            if (*(uint64_u *)&local_1d8[168] == v166) {
                                v172 = v161;
                                v162 = *(uint64_u *)&local_f8[136];
                                goto L_b127;
                            }
                        }
                        v173 = v153;
                        v174 = v156 + (uint64_t)v152 * 1936;
                        *(uint8_t *)(v174 + v173) = *(uint8_t *)(v158 + v166);
                        v175 = *(ptr_u *)&local_f8[96];
                        v176 = *(v256_u *)v175;
                        v177 = *(v256_u *)(v175 + 32);
                        v178 = *(v256_u *)(v175 + 64);
                        v179 = v173 * 120 + (uint64_t)v174;
                        *(v256_u *)(v179 + 104) = *(v256_u *)(v175 + 88);
                        *(v256_u *)(v179 + 80) = v178;
                        *(v256_u *)(v179 + 48) = v177;
                        *(v256_u *)(v179 + 16) = v176;
                        v158 = (void *)(*(uint64_u *)v155 + v157);
                        v180 = *(uint128_t *)v158;
                        v181 = movemask8x16(v_select8x16(v180, v_neg8x16(v180), v180) & v_ne8x16(v180, 0));
                        v172 = v181 == 0 ? 16 : ctz32(v181);
                    } else {
                        v172 = v161;
                        v166 = v153;
                    }
                    v162 = *(uint64_u *)&local_f8[136];
                    v182 = v172 - 1;
                    if (v182 != (uint32_t)v166) {
                        v183 = (uint32_t)v166;
                        *(uint8_t *)(v158 + v183) = *(uint8_t *)(v158 + v182);
                        v184 = v158 + (uint64_t)v182 * 120;
                        v185 = *(v256_u *)(v184 + 16);
                        v186 = *(v256_u *)(v184 + 48);
                        v187 = *(v256_u *)(v184 + 80);
                        v188 = v158 + v183 * 120;
                        *(v256_u *)(v188 + 104) = *(v256_u *)(v184 + 104);
                        *(v256_u *)(v188 + 80) = v187;
                        *(v256_u *)(v188 + 48) = v186;
                        *(v256_u *)(v188 + 16) = v185;
                        v152 = v154;
                        v153 = v182;
                    } else {
                        v152 = v154;
                        v153 = v166;
                    }
                L_b127:
                    v164 = *(uint64_u *)&local_f8[120];
                    if ((uint32_t)v172 != 16) {
                        v156 = *(ptr_u *)v155;
                        v163 = *(uint32_u *)&local_f8[88];
                        break;
                    }
                    v151 = (v151 + 1) & (*(uint32_u *)v150 - 1);
                }
                v189 = v162 == 0;
                *(uint8_t *)(v156 + (uint64_t)v152 * 1936 + v153) = 128;
                v190 = v148 + (uint64_t)g_14840d854;
                *(uint32_u *)v190 = *(uint32_u *)v190 - 1;
                if ((uint8_t)v163 != 0) {
                    *(uint32_u *)&local_f8[96] = v163;
                } else {
                    v191 = v189 | *(uint8_t *)&local_f8[64];
                    *(uint32_u *)&local_f8[96] = v163;
                    if (v191 != 0) {
                        if (*(uint8_t *)&local_f8[64] != 0) {
                            v192 = (void *)a5;
                            v193 = *(uint64_u *)&local_f8[32];
                            v194 = *(uint16_u *)v192;
                            v195 = v194 + v193;
                            *(uint16_u *)v192 = v195;
                            if ((uint32_t)v193 != 0) {
                                v196 = *(ptr_u *)&g_1484063d8;
                                v197 = (struct s_140291a00_38 *)(*(uint64_u *)&local_f8[8] + v194 * 116);
                                v198 = *(uint16_u *)&g_14840d918;
                                do {
                                    v199 = sub_144ee1290();
                                    v200 = a19;
                                    v197->f0x8_32 = v199;
                                    if (v200 != 0) {
                                        v197->f0x5_8 = v197->f0x5_8 | 4;
                                    }
                                    if (*(uint8_t *)&local_f8[84] != 0) {
                                        v197->f0x58_32 = *(uint32_u *)(*(uint64_u *)&local_f8[136] + 244);
                                    }
                                    v201 = *(v256_u *)v197;
                                    v202 = *(v256_u *)((void *)v197 + 32);
                                    v203 = *(v256_u *)((void *)v197 + 64);
                                    v204 = v198 + 1;
                                    v194 = v194 + 1;
                                    v205 = v196 + (uint64_t)(uint16_t)v198 * 116;
                                    *(v256_u *)(v205 + 84) = *(v256_u *)((void *)v197 + 84);
                                    *(v256_u *)(v205 + 64) = v203;
                                    *(v256_u *)(v205 + 32) = v202;
                                    *(v256_u *)v205 = v201;
                                    v197 = (void *)v197 + 116;
                                    v198 = v204;
                                } while (v194 < v195);
                                v164 = *(uint64_u *)&local_f8[120];
                                *(uint16_u *)&g_14840d918 = v204;
                            }
                        }
                        if (*(uint8_t *)&local_f8[135] == 0) {
                            v206 = (uint64_t)*(uint32_u *)&g_14840d8a8 << 2;
                            v207 = v206 + (uint64_t)g_14840db38;
                            *(uint32_u *)v207 = *(uint32_u *)v207 + 1;
                            if (*(uint8_t *)&local_f8[116] != 0) {
                                v208 = v206 + (uint64_t)g_14840db30;
                                *(uint32_u *)v208 = *(uint32_u *)v208 + 1;
                            }
                        }
                        v209 = *(uint64_u *)&local_f8[104];
                        return (void *)((uint64_t)(v209 & 0xf) * 120 + (v164 + (uint64_t)(v209 >> 4) * 1936) + 24);
                    }
                }
            }
        }
    }
    *(uint64_u *)&local_1d8[176] = *(uint64_u *)&local_1d8[176] + 16;
    *(uint64_u *)&local_120[16] = v47 + 16;
    v210 = (uint32_t)((*(uint64_u *)&local_120[8] << 1) + 2);
    v211 = (v210 << 4) + (v210 << 5);
    __chkstk();
    v212 = (uint64_t)local_258 - v211;
    v213 = (void *)a5;
    v214 = a9;
    v215 = *(ptr_u *)&local_f8[24];
    *(uint64_u *)&local_f8[120] = 0;
    *(uint32_u *)&local_f8[32] = 0;
    *(uint64_u *)&local_f8[104] = v212;
    v216 = *(uint16_u *)v213;
    *(uint32_u *)&local_f8[16] = v214 | 0x40;
    *(uint64_u *)&local_f8[48] = v216;
    v217 = 0;
    v218 = 0;
    for (;;) {
        v219 = (struct s_140291a00_41 *)a6;
        v220 = (void *)v215->f0x20_64;
        *(uint64_u *)&local_f8[88] = v218;
        v221 = v217 + 1;
        v222 = (int64_t)(int32_t)v217 << 1;
        v223 = *(ptr_u *)(v219->f0x10_64 + ((uint64_t)*(uint16_u *)(v220 + v222) << 3));
        v224 = a10;
        v225 = ((v215->f0x36_16 < 2 ? 0 : (int64_t)(int32_t)v221) << 5) + v215->f0x18_64;
        *(uint8_t *)local_100 = 1;
        *(uint8_t *)local_108 = 0;
        *(uint8_t *)local_f8 = 0;
        if (v224 == 2) {
            if ((uint8_t)sub_144ec80c0(v223, *(uint8_t *)(*(uint64_u *)&local_f8[72] + 785)) == 0) {
                v226 = 0;
                v227 = 0;
            } else {
                v228 = *(float_u *)(v225 + 8) - *(float_u *)(v225 + 24);
                v226 = 0;
                v227 = *(float_u *)&g_146adb3b8 >= f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v228) ^ u128(0x8000000080000000, 0x8000000080000000))), v228);
            }
        } else if (v224 != 1) {
            v226 = 0;
            v227 = 0;
        } else {
            v226 = sub_144ecb050(v223, *(uint8_t *)(*(uint64_u *)&local_f8[72] + 1039));
            v227 = 0;
        }
        if ((uint8_t)v226 == 0 && v227 == 0) {
            v229 = v223->f0x3c_32;
            v230 = *(ptr_u *)&local_f8[72];
            *(uint32_u *)(v212 - 16) = 0;
            *(uint32_u *)(v212 - 24) = 0;
            *(ptr_u *)(v212 - 32) = local_f8;
            if ((uint8_t)sub_144ee01d0(v230, v229, local_100, local_108, __unset(stack_28), __unset(stack_30), __unset(stack_38)) == 0 || (*(uint8_t *)local_108 != 0 ? 1 : (uint32_t)*(uint8_t *)local_f8 << 1) != a10) {
                v218 = *(uint64_u *)&local_f8[88];
                goto continue_b200;
            }
        }
        v231 = *(ptr_u *)(v215->f0x8_64 + ((uint64_t)v217 << 3));
        v232 = sub_14536f4c0(*(uint16_u *)(v223->f0x0_64 + 3348));
        *(ptr_u *)&local_f8[40] = v231;
        if ((uint8_t)v232 == 0) {
            v233 = 1;
            v234 = 0;
        } else {
            v235 = sub_144d9db40(v231->f0x40_64);
            v233 = (uint32_t)(uint8_t)v235 + 1;
            v234 = v235;
        }
        v236 = *(uint32_u *)&local_f8[32];
        v237 = ((uint64_t)v236 & 0xffffffffffffff00) | (((uint8_t)v236 | v227) & 1);
        v238 = *(uint64_u *)&local_f8[136];
        *(uint32_u *)&local_f8[32] = v237;
        if (v238 == 0) {
            v218 = *(uint64_u *)&local_f8[88];
            v239 = *(ptr_u *)&local_f8[104];
        } else {
            v240 = *(uint16_u *)&g_14840d918 + v233;
            if (v240 > (uint32_t)sub_144ee01b0()) {
                return NULL;
            }
            if (*(uint8_t *)&local_f8[64] == 0) {
                v241 = *(uint8_t *)(*(uint64_u *)&local_f8[72] + 233);
                if (v241 == 0) {
                    if ((((uint8_t)*(uint32_u *)&local_f8[60] | *(uint8_t *)&local_f8[32] | *(uint8_t *)&local_f8[84] | ~*(uint8_t *)local_100 | *(uint8_t *)&local_f8[68]) & 1) == 0) {
                        *(uint16_u *)&g_14840d918 = *(uint16_u *)&g_14840d918 + (uint16_t)v233;
                        v218 = *(uint64_u *)&local_f8[88];
                        v239 = *(ptr_u *)&local_f8[104];
                        v237 = (uint32_t)*(uint64_u *)&local_f8[120] + v233;
                        *(uint64_u *)&local_f8[120] = v237;
                        goto L_b191;
                    }
                }
                v242 = (struct s_140291a00_49 *)a7;
                v243 = *(ptr_u *)&local_f8[24];
                if (v242 != NULL) {
                    v223 = *(ptr_u *)(v242->f0x10_64 + ((uint64_t)*(uint16_u *)(v243->f0x20_64 + v222) << 3));
                }
                v244 = *(uint64_u *)&local_f8[40];
                v245 = a8;
                v246 = a9;
                *(ptr_u *)local_1d8 = v223;
                v247 = a12;
                *(v256_u *)&local_1d8[96] = v256(0, 0, 0, 0);
                *(v256_u *)&local_1d8[80] = v256(0, 0, 0, 0);
                *(v256_u *)&local_1d8[48] = v256(0, 0, 0, 0);
                *(v256_u *)&local_1d8[16] = v256(0, 0, 0, 0);
                v248 = a15;
                *(uint64_u *)&local_1d8[128] = v244;
                *(uint32_u *)&local_1d8[136] = v245;
                *(uint32_u *)&local_1d8[140] = v246;
                v249 = *(uint64_u *)&local_f8[136];
                *(uint32_u *)&local_1d8[144] = 0xffff;
                *(uint32_u *)&local_1d8[160] = 0;
                *(uint32_u *)&local_1d8[148] = v247;
                v250 = a13;
                *(uint64_u *)&local_1d8[8] = v249;
                v251 = a14;
                *(uint64_u *)&local_1d8[40] = v250;
                *(uint64_u *)&local_1d8[24] = v251;
                *(uint64_u *)&local_1d8[32] = v248;
                v252 = v243->f0x16_16;
                if (v252 != 0) {
                    v253 = v252;
                } else {
                    v254 = v243->f0x35_8;
                    v253 = (v243->f0x14_16 != 0 ? 0 : ((v254 & 1) != 0 ? 0 : (uint32_t)v243->f0x30_8 << 7)) | ((uint32_t)v254 >> 1);
                }
                v255 = v243->f0x36_16;
                *(v256_u *)&local_258[84] = v256(0, 0, 0, 0);
                *(v256_u *)&local_258[64] = v256(0, 0, 0, 0);
                *(v256_u *)&local_258[32] = v256(0, 0, 0, 0);
                *(v256_u *)local_258 = v256(0, 0, 0, 0);
                v256 = a19;
                v257 = *(ptr_u *)&local_f8[72];
                *(uint8_t *)&local_1d8[152] = v217 >= v255 - v253;
                *(uint8_t *)&local_1d8[153] = v256;
                v258 = v257->f0xf8_32;
                v259 = v257->f0xfc_32;
                v260 = v212 - 16;
                *(uint32_u *)v260 = (uint32_t)((*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_148406390 + 40) + 24) - *(uint64_u *)&g_14a943aa0) >> 5);
                v261 = v212 - 8;
                *(uint8_t *)v261 = v241 ^ 1;
                sub_144ee0570(local_1d8, local_258, v259, v258, __unset(stack_28), __unset(stack_30));
                v262 = *(uint16_u *)&g_14840d918;
                v263 = *(v256_u *)local_258;
                v264 = *(v256_u *)&local_258[32];
                v265 = *(v256_u *)&local_258[64];
                v266 = *(v256_u *)&local_258[84];
                v267 = *(ptr_u *)&g_1484063d8;
                v218 = *(uint64_u *)&local_f8[88];
                v239 = *(ptr_u *)&local_f8[104];
                *(uint16_u *)&g_14840d918 = v262 + 1;
                v268 = v267 + v262 * 116;
                *(v256_u *)(v268 + 84) = v266;
                *(v256_u *)(v268 + 64) = v265;
                *(v256_u *)(v268 + 32) = v264;
                *(v256_u *)v268 = v263;
                if (v234 == 0) {
                    v237 = (uint32_t)*(uint64_u *)&local_f8[120] + v233;
                    *(uint64_u *)&local_f8[120] = v237;
                } else {
                    v269 = *(uint32_u *)&local_f8[16];
                    v270 = *(ptr_u *)&g_148406390;
                    v271 = *(ptr_u *)&local_f8[72];
                    *(v256_u *)&local_258[84] = v256(0, 0, 0, 0);
                    *(v256_u *)&local_258[64] = v256(0, 0, 0, 0);
                    *(v256_u *)&local_258[32] = v256(0, 0, 0, 0);
                    *(v256_u *)local_258 = v256(0, 0, 0, 0);
                    *(uint32_u *)&local_1d8[140] = v269;
                    v272 = v271->f0xf8_32;
                    v273 = v271->f0xfc_32;
                    v274 = v271->f0xe9_8 ^ 1;
                    *(uint32_u *)v260 = (uint32_t)((*(uint64_u *)(v270->f0x28_64 + 24) - *(uint64_u *)&g_14a943aa0) >> 5);
                    *(uint8_t *)v261 = v274;
                    sub_144ee0570(local_1d8, local_258, v273, v272, __unset(stack_28), __unset(stack_30));
                    v275 = *(uint16_u *)&g_14840d918;
                    v276 = *(v256_u *)local_258;
                    v277 = *(v256_u *)&local_258[32];
                    v278 = *(v256_u *)&local_258[64];
                    v279 = *(v256_u *)&local_258[84];
                    v280 = *(ptr_u *)&g_1484063d8;
                    *(uint16_u *)&g_14840d918 = v275 + 1;
                    v281 = v280 + v275 * 116;
                    *(v256_u *)(v281 + 84) = v279;
                    *(v256_u *)(v281 + 64) = v278;
                    *(v256_u *)(v281 + 32) = v277;
                    *(v256_u *)v281 = v276;
                    v237 = (uint32_t)*(uint64_u *)&local_f8[120] + v233;
                    *(uint64_u *)&local_f8[120] = v237;
                }
            } else {
                v282 = sub_144ee1290();
                v283 = a19;
                v284 = *(uint64_u *)&local_f8[8] + (uint64_t)((uint32_t)*(uint64_u *)&local_f8[120] + (uint32_t)*(uint64_u *)&local_f8[48]) * 116;
                *(uint32_u *)(v284 + 8) = v282;
                if (v283 != 0) {
                    v285 = v284 + 5;
                    *(uint8_t *)v285 = *(uint8_t *)v285 | 4;
                }
                if (*(uint8_t *)&local_f8[84] != 0) {
                    *(uint32_u *)(v284 + 88) = *(uint32_u *)(*(uint64_u *)&local_f8[136] + 244);
                }
                v286 = *(uint16_u *)&g_14840d918;
                v287 = *(ptr_u *)&g_1484063d8;
                v288 = *(uint64_u *)&local_f8[120] + 1;
                v237 = (uint64_t)v286 * 116;
                v289 = v286 + 1;
                *(uint16_u *)&g_14840d918 = v289;
                v290 = *(v256_u *)v284;
                v291 = *(v256_u *)(v284 + 32);
                v292 = *(v256_u *)(v284 + 64);
                v293 = v287 + v237;
                *(v256_u *)(v293 + 84) = *(v256_u *)(v284 + 84);
                *(v256_u *)(v293 + 64) = v292;
                *(v256_u *)(v293 + 32) = v291;
                *(v256_u *)v293 = v290;
                if (v234 == 0) {
                    *(uint64_u *)&local_f8[120] = v288;
                    v218 = *(uint64_u *)&local_f8[88];
                    v239 = *(ptr_u *)&local_f8[104];
                } else {
                    v294 = sub_144ee1290();
                    v295 = a19;
                    v296 = *(uint64_u *)&local_f8[8] + (uint64_t)(v288 + *(uint32_u *)&local_f8[48]) * 116;
                    *(uint32_u *)(v296 + 8) = v294;
                    if (v295 != 0) {
                        v297 = v296 + 5;
                        *(uint8_t *)v297 = *(uint8_t *)v297 | 4;
                    }
                    v298 = *(uint64_u *)&local_f8[120];
                    *(uint16_u *)&g_14840d918 = v286 + 2;
                    v299 = *(v256_u *)v296;
                    v300 = *(v256_u *)(v296 + 32);
                    v301 = *(v256_u *)(v296 + 64);
                    v302 = *(v256_u *)(v296 + 84);
                    *(uint64_u *)&local_f8[120] = v298 + 2;
                    v237 = (uint64_t)v289 * 116;
                    v303 = v287 + v237;
                    *(v256_u *)(v303 + 84) = v302;
                    *(v256_u *)(v303 + 64) = v301;
                    *(v256_u *)(v303 + 32) = v300;
                    *(v256_u *)v303 = v299;
                    v218 = *(uint64_u *)&local_f8[88];
                    v239 = *(ptr_u *)&local_f8[104];
                }
            }
        }
    L_b191:
        if (*(uint8_t *)&local_f8[96] != 0) {
            if (v233 + (uint32_t)v218 > 1023) {
                *(uint32_u *)&local_f8[96] = (v237 & 0xffffffffffffff00) | 1;
                break;
            }
            v304 = (uint32_t)v218;
            if (*(uint8_t *)local_100 != 1) {
                v305 = *(ptr_u *)&local_f8[40];
                v306 = v239 + v304 * 48;
                v307 = 0;
                v308 = v218 + 1;
                v309 = 0;
            } else {
                v310 = *(uint32_u *)&local_f8[32];
                v311 = ((uint8_t)v310 | *(uint8_t *)&local_f8[60]) ^ 1;
                v305 = *(ptr_u *)&local_f8[40];
                v306 = v239 + v304 * 48;
                v307 = ((uint64_t)v310 & 0xffffffffffffff00) | (v311 & 1);
                v308 = v218 + 1;
                v309 = v311;
            }
            sub_144ee0430(v306, v305, v307, 1);
            if (v234 == 0) {
                v218 = v308;
            } else {
                v312 = v239 + (uint64_t)v308 * 48;
                sub_144ee0430(v312, v305, v309 & 1, 1);
                *(uint8_t *)v312 = *(uint8_t *)v312 | 4;
                v218 = (uint32_t)v218 + 2;
            }
        }
        v215 = *(ptr_u *)&local_f8[24];
    continue_b200:
        if (v221 > *(uint32_u *)&local_120[8]) break;
        v217 = v221;
    }
    v313 = *(uint32_u *)&local_f8[116];
    v314 = *(uint64_u *)&local_f8[136] == 0;
    v315 = (struct s_140291a00_57 *)a16;
    v316 = *(uint32_u *)&local_f8[120] != 0;
    if ((((uint8_t)*(uint32_u *)&local_f8[96] ^ 1) | ((uint32_t)v218 != 0)) != 1 || (v314 | v316) == 0) {
        return NULL;
    }
    if (*(uint8_t *)&local_f8[64] != 0) {
        v317 = (void *)a5;
        *(uint16_u *)v317 = *(uint16_u *)v317 + (uint16_t)*(uint64_u *)&local_f8[120];
    }
    if (v314) {
        v318 = v313;
    } else if ((uint8_t)v313 == 0) {
        v318 = v313;
    } else {
        v319 = (uint32_t)sub_1444bb410(v315->f0x18_64, a17);
        v320 = (uint8_t)v313;
        v318 = v319 == 0 ? v320 : (v319 == *(uint32_u *)&local_f8[120] ? v320 : 0);
    }
    v321 = *(uint8_t *)&local_f8[96];
    *(uint64_u *)local_100 = 0;
    if (v321 != 0) {
        if ((uint8_t)v318 != 0) {
            if ((uint8_t)sub_140308ef0(sub_1444bb3c0(v315->f0x18_64, v315->f0x20_64, a17, local_100)) == 0) goto L_b215;
        }
        v322 = *(uint32_u *)&g_14840d8e8;
        if (v322 >= *(uint32_u *)&g_14840d908) {
            return NULL;
        }
        *(uint32_u *)&g_14840d8e8 = v322 + 1;
    }
L_b215:
    v323 = v212 - 32;
    sub_1455bb360(g_14840d850 + ((uint64_t)*(uint32_u *)&g_14840d8a8 << 4), local_1d8, local_120);
    v324 = *(uint32_u *)&local_1d8[12];
    v325 = (uint64_t)(v324 & 0xf) * 120 + ((uint64_t)(v324 >> 4) * 1936 + *(uint64_u *)local_1d8);
    v326 = (void *)(v325 + 24);
    if (*(uint64_u *)&local_120[16] != *(uint64_u *)&local_1d8[176]) {
        return v326;
    }
    if (*(uint8_t *)&local_f8[96] == 0) {
        if (*(uint32_u *)(v325 + 76) != 0 && (*(uint64_u *)(v325 + 56) | *(uint64_u *)(v325 + 48)) != 0) goto L_b223;
    } else {
        *(uint64_u *)(v325 + 72) = 0;
        v327 = *(ptr_u *)&local_f8[72];
        v328 = *(uint32_u *)&local_f8[84];
        v329 = (void *)(v325 + 40);
        *(v256_u *)v329 = v256(0, 0, 0, 0);
        *(uint64_u *)(v325 + 80) = 0xffff000000000000;
        *(v256_u *)(v325 + 88) = v256(0, 0, 0, 0);
        *(v256_u *)(v325 + 104) = v256(0, 0, 0, 0);
        *(uint64_u *)(v325 + 32) = *(uint64_u *)local_120;
        *(uint32_u *)v326 = (uint32_t)(uint8_t)((uint8_t)*(uint32_u *)&local_f8[32] << 6) | 0xffff0000;
        *(uint64_u *)v329 = (uint64_t)(v328 | v327->f0xe9_8 | *(uint8_t *)&local_f8[68]) << 63;
    }
    *(uint64_u *)(v325 + 120) = 0;
    v330 = (void *)(v325 + 88);
    *(uint32_u *)v330 = *(uint32_u *)v330 & 0x3ffff;
L_b223:
    if (*(uint8_t *)&local_f8[135] == 0) {
        v331 = ((uint64_t)*(uint32_u *)&g_14840d8a8 << 2) + (uint64_t)g_14840db38;
        *(uint32_u *)v331 = *(uint32_u *)v331 + 1;
    }
    if ((uint8_t)v318 == 0) {
        v332 = *(ptr_u *)&local_f8[104];
        *(uint8_t *)(v212 - 8) = (a18 ^ 1) << 1;
        *(uint8_t *)(v212 - 16) = 0;
        *(uint32_u *)(v212 - 24) = 0;
        *(uint32_u *)v323 = 0;
        sub_144ee12f0(v326, v332, (uint32_t)v218, 0, __unset(stack_28), __unset(stack_30), __unset(stack_38), __unset(stack_40));
    } else {
        *(uint32_u *)&local_f8[116] = v318;
        *(uint64_u *)local_108 = 0;
        *(uint64_u *)local_f8 = 0;
        v333 = (void *)v315->f0x18_64;
        v334 = a17;
        v335 = sub_1444bb3c0(v333, v315->f0x20_64, v334, local_f8);
        v336 = v315->f0x38_64;
        *(uint64_u *)&local_f8[88] = v335;
        v337 = sub_1455ceb00(v336, v334);
        v338 = sub_1444bb400(v333, v334);
        v339 = (*(uint32_u *)v326 & 0xfffffe7f) | ((uint32_t)v338 << 7);
        *(uint32_u *)v326 = v339;
        if (*(uint32_u *)(v325 + 76) == 0) {
            *(uint64_u *)(v325 + 72) = 0x100000000;
            *(uint32_u *)v326 = v339 | 0x200;
        }
        if (*(uint8_t *)&local_f8[96] == 0) {
            v340 = ((uint64_t)*(uint32_u *)&g_14840d8a8 << 2) + (uint64_t)g_14840db30;
            *(uint32_u *)v340 = *(uint32_u *)v340 + 1;
            return v326;
        }
        v341 = sub_1404f9dc0(local_108, *(uint64_u *)&local_f8[88]);
        *(uint64_u *)&local_f8[72] = v341;
        if (v341 == 0) {
            v342 = ((uint64_t)*(uint32_u *)&g_14840d8a8 << 3) + (uint64_t)g_14840db20;
            *(uint64_u *)v342 = *(uint64_u *)v342 + 1;
            *(uint64_u *)&g_14840db10 = *(uint64_u *)&g_1484207f0;
            return v326;
        }
        v343 = *(uint32_u *)&g_14840dcac;
        if (v343 != *(uint32_u *)&g_14840dca8) {
            v344 = (void *)(v325 + 80);
            *(uint64_u *)v344 = (*(uint64_u *)v344 & 0xffffffffffff) | ((uint64_t)v343 << 48);
            v345 = sub_1455ceb00(v315->f0x38_64, v334);
            v346 = *(uint32_u *)&g_14840dcac;
            if (v346 == *(uint32_u *)&g_14840dca8) {
                v347 = v346 >> 1;
                ((void (*)(FD_ANYARGS))sub_145d425e0)((v346 > 1 ? v347 : 1) + v346, (uint8_t)v347);
                v348 = *(uint32_u *)&g_14840dcac;
            } else {
                v348 = v346;
            }
            v349 = *(ptr_u *)&g_14840dcb0;
            *(uint32_u *)&g_14840dcac = v348 + 1;
            *(uint64_u *)(v349 + ((uint64_t)(uint32_t)v348 << 3)) = v345;
        }
        v350 = (uint8_t)sub_140308ef0(*(uint64_u *)&local_f8[88]);
        v351 = (*(uint32_u *)v326 & 0xfffffbff) | ((uint32_t)v350 << 10);
        *(uint32_u *)v326 = v351;
        if (v350 == 0) {
            *(uint64_u *)(v325 + 64) = 0;
            v352 = (void *)(v325 + 88);
            v353 = *(uint32_u *)v352 | 0x4000;
            *(uint32_u *)v352 = v353;
            v354 = v353;
            v355 = v351;
        } else {
            if (v337 != 0) {
                v356 = *(uint128_t *)v337;
                v357 = *(uint128_t *)(v337 + 16);
                if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v356, 0x3f800000)) & 7) == 0 && (~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v357, 0x3f80000000000000)) & 7) == 0) {
                    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(u128(0x3f800000, 0x0), *(uint128_u *)(v337 + 32))) & 7) == 0) goto L_b249;
                }
                v358 = *(uint128_t *)(v337 + 32);
                v359 = v_shuffle32x4(v356, v356, 1, 2, 4, 7);
                v360 = v_shuffle32x4(v357, v357, 2, 0, 5, 7);
                v361 = v_shuffle32x4(v356, v356, 2, 0, 5, 7);
                v362 = v_shuffle32x4(v357, v357, 1, 2, 4, 7);
                v363 = v_fmuladd32x4(v_fneg32x4(v362), v361, v_fmul32x4(v360, v359));
                v364 = v_shuffle32x4(v358, v358, 1, 2, 4, 7);
                v365 = v_shuffle32x4(v358, v358, 2, 0, 5, 7);
                v366 = v_fmuladd32x4(v_fneg32x4(v359), v365, v_fmul32x4(v364, v361));
                v367 = v_fmuladd32x4(v_fneg32x4(v364), v360, v_fmul32x4(v362, v365));
                v368 = v_shuffle32x4(v_fmul32x4(v363, v358), 0, 0, 1, 2, 7);
                v369 = v_fadd32x4(v_shuffle32x4(v368, v368, 0, 2, 4, 6), v_shuffle32x4(v368, v368, 1, 3, 5, 7));
                v370 = v_fadd32x4(v_shuffle32x4(v369, v369, 0, 2, 4, 6), v_shuffle32x4(v369, v369, 1, 3, 5, 7));
                v371 = rcpps(v370);
                v372 = v_shuffle32x4(v367, v363, 0, 4, 1, 5);
                v373 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v371, v370, u128(0xbf800000bf800000, 0xbf800000bf800000))), v371, v371);
                v374 = v_shuffle32x4(v366, 0, 0, 4, 1, 5);
                *(uint128_t *)local_1d8 = v_fmul32x4(v_shuffle32x4(v372, v374, 0, 4, 1, 5), v373);
                *(uint128_t *)&local_1d8[16] = v_fmul32x4(v_shuffle32x4(v372, v374, 2, 6, 3, 7), v373);
                *(uint128_t *)&local_1d8[32] = v_fmul32x4(v_shuffle32x4(v_shuffle32x4(v367, v363, 2, 6, 3, 7), v_shuffle32x4(v366, 0, 2, 6, 3, 7), 0, 4, 1, 5), v373);
                *(uint128_t *)&local_1d8[48] = 0;
                if ((uint32_t)v218 != 0) {
                    v375 = (uint32_t)v218;
                    v376 = (v375 + 3) >> 2;
                    v377 = (v376 << 6) + (v376 << 7);
                    v378 = zext256_64(v375 - 1);
                    v379 = v_shuffle64x4(v378, v378, 0, 0, 0, 0);
                    v380 = u128(0x1, 0x0);
                    v381 = 0;
                    v382 = u128(0x3, 0x2);
                    do {
                        v383 = v_sgt64x2(v380 ^ u128(0x8000000000000000, 0x8000000000000000), trunc128_256(v379) ^ u128(0x8000000000000000, 0x8000000000000000));
                        if (((uint8_t)~(uint32_t)v383 & 1) != 0) {
                            *(ptr_u *)(*(uint64_u *)&local_f8[104] + v381 + 40) = local_1d8;
                        }
                        if (((uint8_t)(~v_shuffle32x4(v383, v383, 2, 2, 2, 2) >> 32) & 1) != 0) {
                            *(ptr_u *)(*(uint64_u *)&local_f8[104] + v381 + 88) = local_1d8;
                        }
                        v384 = concat256_128(v382, v380);
                        v385 = v_sgt64x4(xor256(v384, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), xor256(v379, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)));
                        v386 = extract64_256(v385, 128);
                        if (((uint8_t)(~v_shuffle64x2(v386, v386, 0, 0) >> 64) & 1) != 0) {
                            *(ptr_u *)(*(uint64_u *)&local_f8[104] + v381 + 136) = local_1d8;
                        }
                        if (((uint8_t)(~v_shuffle32x4(extract128_256(v385, 128), extract128_256(v385, 128), 2, 2, 2, 2) >> 96) & 1) != 0) {
                            *(ptr_u *)(*(uint64_u *)&local_f8[104] + v381 + 184) = local_1d8;
                        }
                        v387 = v_add64x4(v384, v256(0x4, 0x4, 0x4, 0x4));
                        v381 = v381 + 192;
                        v380 = trunc128_256(v387);
                        v382 = extract128_256(v387, 128);
                    } while (v377 != v381);
                }
            }
        L_b249:
            v388 = *(uint32_u *)&local_258[16] & 0x8c000000;
            *(uint64_u *)local_258 = *(uint64_u *)&local_f8[104];
            *(uint32_u *)&local_258[16] = v388 | ((uint32_t)v218 & 0x3ffffff);
            v389 = (struct s_140291a00_59 *)((uint64_t (*)(FD_ANYARGS))sub_140acfb70)(local_258, __noarg);
            *(ptr_u *)(v325 + 64) = v389;
            v389->f0x0_64 = 0;
            v390 = (void *)(v325 + 88);
            *(uint32_u *)v390 = (*(uint32_u *)v390 & 0xfffeffff) | ((v389->f0x18_32 >> 15) & 0x10000);
            v354 = *(uint32_u *)v390;
            v355 = *(uint32_u *)v326;
        }
        v391 = *(uint32_u *)&g_14840d904;
        v392 = *(uint64_u *)&local_f8[72];
        *(uint32_u *)(v325 + 100) = v391;
        *(uint32_u *)(v325 + 104) = v391;
        v393 = *(uint64_u *)&local_f8[88];
        *(uint32_u *)(v325 + 88) = (v354 & 0xffffe000) | ((uint32_t)v218 & 0x1fff);
        *(uint32_u *)v326 = v355 & 0xffffffcf;
        *(uint64_u *)(v325 + 48) = v393;
        *(uint64_u *)(v325 + 56) = v392;
        v394 = (void *)(v325 + 80);
        *(uint64_u *)v394 = (*(uint64_u *)((v355 >> 10) & 1 ? (uint64_t)local_108 : (uint64_t)local_f8) & 0xffffffffffff) | ((uint64_t)*(uint16_u *)(v325 + 86) << 48);
        if ((v355 >> 10) & 1) {
            v395 = (void *)((void * (*)(FD_ANYARGS))sub_144fc99c0)(0, 2, 255);
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v395, 24))(v395, v392)   == 0) {
                v396 = 0;
            } else {
                v396 = *(uint64_u *)v394 & 0xffffffffffff;
            }
        } else {
            v396 = 0;
        }
        v397 = *(uint32_u *)&g_14840d8a8;
        *(uint64_u *)&g_14840db10 = *(uint64_u *)&g_14840db10 + v396;
        v398 = (v397 << 2) + (uint64_t)g_14840db30;
        *(uint32_u *)v398 = *(uint32_u *)v398 + 1;
        if ((*(uint8_t *)(v325 + 25) & 4) != 0) {
            v399 = *(uint64_u *)(v325 + 32);
            v400 = *(uint32_u *)&g_14840634c;
            if (v400 != *(uint32_u *)&g_148406348) {
                v401 = v400;
                v402 = *(ptr_u *)&g_148406350;
            } else {
                v403 = (v400 > 1 ? v400 >> 1 : 1) + v400;
                v402 = (void *)sub_144d9c140(8, (uint64_t)v403 << 4);
                v404 = *(uint32_u *)&g_14840634c;
                v405 = *(ptr_u *)&g_148406350;
                if (v404 != 0) {
                    memcpy(v402, v405, (uint64_t)v404 << 4);
                }
                if (v405 == NULL) {
                    v401 = v404;
                } else {
                    sub_144d9c130(v405);
                    v401 = *(uint32_u *)&g_14840634c;
                }
                *(ptr_u *)&g_148406350 = v402;
                *(uint32_u *)&g_148406348 = v403;
            }
            *(uint32_u *)&g_14840634c = v401 + 1;
            v406 = v402 + ((uint64_t)(uint32_t)v401 << 4);
            *(uint64_u *)v406 = v399;
            *(uint8_t *)(v406 + 8) = 0;
        }
        v318 = *(uint32_u *)&local_f8[116];
    }
    if ((uint8_t)v318 != 0 || (*(uint8_t *)&g_14840d8b0 & 1) == 0) {
        return v326;
    }
    v407 = (void *)(v325 + 48);
    if (*(uint64_u *)v407 == 0 || *(uint32_u *)(v325 + 76) == 0 || *(uint32_u *)&g_14840d904 - *(uint32_u *)(v325 + 100) < 2 || *(uint64_u *)(v325 + 56) != 0) {
        v408 = 0;
    } else {
        v408 = sub_14051aaa0(*(uint64_u *)(v325 + 128)) & 0xffffffffffff;
        *(uint64_u *)(v325 + 80) = (uint64_t)*(uint16_u *)(v325 + 86) << 48;
    }
    if (v408 + *(uint64_u *)&g_14840db10 > *(uint64_u *)&g_1484207f0 - *(uint64_u *)&g_148420800) {
        return v326;
    }
    v409 = *(uint64_u *)v407;
    if (v409 == 0 || *(uint32_u *)(v325 + 76) == 0) {
        return v326;
    }
    v410 = *(uint32_u *)&g_14840d904;
    if (v410 - *(uint32_u *)(v325 + 100) < 2) {
        return v326;
    }
    v411 = (void *)(v325 + 56);
    if (*(uint64_u *)v411 != 0) {
        if (v410 - *(uint32_u *)(v325 + 104) < 2) {
            return v326;
        }
        sub_140bfafa0(v409);
        v412 = (void *)(v325 + 128);
        v413 = *(ptr_u *)v412;
        if (v413 != NULL) {
            sub_144faf600(v413);
            *(uint64_u *)v412 = 0;
        }
        *(uint64_u *)v407 = 0;
        *(uint32_u *)(v325 + 72) = 0;
        return v326;
    }
    v414 = sub_14051aaa0(*(uint64_u *)(v325 + 128)) & 0xffffffffffff;
    v415 = (void *)(v325 + 80);
    *(uint64_u *)v415 = ((uint64_t)*(uint16_u *)(v325 + 86) << 48) | v414;
    if (v414 < 65) {
        return v326;
    }
    v416 = sub_140075230(v414, 0);
    *(uint64_u *)v411 = v416;
    if (v416 == 0) {
        v417 = ((uint64_t)*(uint32_u *)&g_14840d8a8 << 3) + (uint64_t)g_14840db20;
        *(uint64_u *)v417 = *(uint64_u *)v417 + 1;
        return v326;
    }
    *(uint32_u *)(v325 + 104) = *(uint32_u *)&g_14840d904;
    v418 = *(uint32_u *)&g_14840635c;
    *(uint64_u *)&g_14840db10 = *(uint64_u *)&g_14840db10 + (*(uint64_u *)v415 & 0xffffffffffff);
    v419 = *(uint64_u *)(v325 + 32);
    if (v418 != *(uint32_u *)&g_148406358) {
        v420 = v418;
        v421 = *(ptr_u *)&g_148406360;
    } else {
        v422 = (v418 > 1 ? v418 >> 1 : 1) + v418;
        v421 = (void *)sub_144d9c140(8, (uint64_t)v422 << 4);
        v423 = *(uint32_u *)&g_14840635c;
        v424 = *(ptr_u *)&g_148406360;
        if (v423 != 0) {
            memcpy(v421, v424, (uint64_t)v423 << 4);
        }
        if (v424 == NULL) {
            v420 = v423;
        } else {
            sub_144d9c130(v424);
            v420 = *(uint32_u *)&g_14840635c;
        }
        *(ptr_u *)&g_148406360 = v421;
        *(uint32_u *)&g_148406358 = v422;
    }
    *(uint32_u *)&g_14840635c = v420 + 1;
    v425 = v421 + ((uint64_t)(uint32_t)v420 << 4);
    *(uint64_u *)v425 = v419;
    *(uint8_t *)(v425 + 8) = 0;
    return v326;
}
