#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14532f750.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_1400044d0.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/audio/audio_140047dc0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/audio/audio_1400f3720.h"
#include "americas/src/sub_story/game/physics/physics_140104a00.h"
#include "americas/src/sub_story/game/physics/physics_140106fd0.h"
#include "americas/src/sub_story/game/renderer/renderer_14015aa60.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/streaming/streaming_1405ec360.h"
#include "americas/src/sub_story/game/streaming/streaming_1405f1c90.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a9e350.h"
#include "americas/src/sub_story/game/stats/stats_140d95330.h"
#include "americas/src/sub_story/game/task/ai_140eeb470.h"
#include "americas/src/sub_story/game/peds/peds_1427a6fc0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/audio/audio_144e681d0.h"
#include "americas/src/sub_story/game/task/ai_144efb330.h"
#include "americas/src/sub_story/game/peds/peds_144fe37f0.h"
#include "americas/src/sub_story/game/audio/audio_145331270.h"
#include "americas/src/sub_story/game/audio/audio_1455060a0.h"
#include "americas/src/sub_story/game/renderer/renderer_14552acc0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_14532f750(struct s_14532f750_0 *a1)
{
    uint64_t r13;
    void *v1, *v4, *v14, *v18, *v25, *v26, *v36, *v44, *v50, *v61, *v78, *v115, *v119, *v122, *v139, *v143,
        *v163, *v168, *v171, *v172, *v183, *v185, *v189;
    uint8_t v2, v67, v69, v91, v92, v93, v104, v105, v106, v150, v164, v226, v227, v228, v230;
    uint32_t v3, v5, v7, v9, v10, v11, v12, v13, v16, v17, v20, v21, v22, v23, v24, v29, v30, v32, v35,
        v37, v38, v39, v40, v42, v43, v46, v47, v48, v49, v53, v54, v55, v56, v57, v59, v60, v63, v64,
        v65, v66, v70, v71, v72, v73, v74, v76, v77, v80, v81, v82, v83, v85, v89, v94, v109, v112, v113,
        v114, v117, v118, v121, v123, v124, v125, v126, v127, v132, v133, v134, v135, v136, v137, v138,
        v141, v142, v145, v146, v147, v148, v149, v152, v161, v167, v169, v170, v176, v177, v178, v180,
        v182, v184, v190, v192, v193, v194, v195, v196, v197, v198, v199, v200, v201, v202, v203, v204,
        v205, v206, v207, v208, v209, v210, v211, v212, v213, v214, v215, v216, v217, v220, v224, v225,
        v237, v244;
    struct s_14532f750_33 *v6;
    struct s_14532f750_34 *v8;
    uint128_t v15, v19, v41, v45, v58, v62, v75, v79, v116, v120, v140, v144, v235;
    uint64_t v27, v84, v86, v87, v90, v95, v97, v98, v99, v102, v103, v107, v110, v111, v128, v129, v130,
        v131, v151, v156, v157, v158, v159, v162, v165, v173, v175, v191, v218, v221, v229, v231, v232;
    struct s_14532f750_35 *v28;
    bool v31, v33, v34, v52, v160, v223;
    float v51, v68, v88, v239, v241;
    struct s_14532f750_40 *v96;
    int32_t v100, v179, v222, v234, v240;
    struct s_14532f750_49 *v101;
    struct s_14532f750_42 *v108;
    struct s_14532f750_46 *v153;
    int64_t v154, v233, v242;
    struct s_14532f750_45 *v155;
    struct s_14532f750_48 *v166;
    struct s_1405f1c90_0 *v174;
    struct s_14532f750_50 *v181;
    struct s_14532f750_51 *v186;
    struct s_14532f750_70 *v187;
    struct s_14532f750_71 *v188;
    struct s_14532f750_52 *v219;
    struct s_14532f750_62 *v236;
    struct s_14532f750_64 *v238;
    struct s_14532f750_65 *v243;
    struct s_14532f750_67 *v245;
    uint8_t local_2b8[68];
    uint8_t local_274[380];
    uint8_t local_f8[56];

    v1 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    v2 = *(uint8_t *)(v1 + 250);
    if (v2 == 4) {
        return;
    }
    v3 = a1->f0x94_32;
    *(ptr_u *)&local_2b8[40] = a1;
    v4 = v1 + 156;
    v5 = *(uint32_u *)v4;
    *(uint32_u *)&local_2b8[56] = v3;
    v6 = (struct s_14532f750_33 *)sub_144fe37f0(v5);
    v7 = v6->f0x30_32;
    if (v7 == 0) {
        *(uint64_u *)&local_2b8[48] = 0;
    } else {
        v8 = *(ptr_u *)&g_146dc9bc0;
        v9 = v7 - 1;
        *(uint64_u *)&local_2b8[48] = 0;
        v10 = v8->f0x68_32;
        v11 = ((v10 >> 16) ^ v10) * 0x85ebca6b;
        v12 = ((v11 >> 13) ^ v11) * 0xc2b2ae35;
        v13 = (v12 >> 16) ^ v12;
        v14 = (void *)v6->f0x38_64;
        v15 = (uint8_t)v13 & 0x7f;
        v16 = v13 >> 7;
        for (;;) {
            v17 = v16 & v9;
            v18 = v14 + (uint64_t)v17 * 144;
            v19 = *(uint128_t *)v18;
            v20 = movemask8x16(v_eq8x16(v19, v_shuffle8x16(v15, v15, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v20 != 0) {
                v21 = (uint16_t)v20;
                do {
                    v22 = ctz32(v21);
                    if (*(uint32_u *)(v18 + ((uint64_t)v22 << 3) + 16) != v10) goto continue_14532f866;
                    v23 = (v17 << 4) | v22;
                    if (v23 == -1) {
                        *(uint64_u *)&local_2b8[48] = 0;
                        goto break_b11;
                    }
                    *(uint64_u *)&local_2b8[48] = *(uint64_u *)(v6->f0x28_64 + ((uint64_t)*(uint32_u *)(v14 + (uint64_t)(v23 >> 4) * 144 + ((uint64_t)(v22 & 0xf) << 3) + 20) << 3));
                    goto break_b11;
                continue_14532f866:
                    v24 = (v21 - 1) & v21;
                    v21 = v24;
                } while (v21 != 0);
            }
            if (movemask8x16(v_select8x16(v19, v_neg8x16(v19), v19) & v_ne8x16(v19, 0)) != 0) break;
            v16 = v17 + 1;
        }
    }
break_b11:
    v25 = v1 + 32;
    v26 = *(ptr_u *)v1;
    *(uint64_u *)&local_274[268] = *(uint64_u *)v25;
    v27 = VTCALL(v26, 22)(v1);
    v28 = *(ptr_u *)&g_146dc9bc0;
    *(uint64_u *)&local_274[276] = v27;
    v29 = v6->f0x30_32;
    *(uint64_u *)&local_274[36] = v2;
    v30 = (uint32_t)v2 & 0xfffffffe;
    *(uint32_u *)&local_2b8[64] = v30;
    v31 = v30 == 12;
    v32 = v28->f0x68_32;
    v33 = v2 == 14;
    v34 = v29 == 0;
    if (v34) {
        v35 = 0xffffffff;
        v36 = (void *)v6->f0x38_64;
    } else {
        v37 = v29 - 1;
        v38 = ((v32 >> 16) ^ v32) * 0x85ebca6b;
        v39 = ((v38 >> 13) ^ v38) * 0xc2b2ae35;
        v40 = (v39 >> 16) ^ v39;
        v36 = (void *)v6->f0x38_64;
        v41 = (uint8_t)v40 & 0x7f;
        v42 = v40 >> 7;
        for (;;) {
            v43 = v42 & v37;
            v44 = v36 + (uint64_t)v43 * 144;
            v45 = *(uint128_t *)v44;
            v46 = movemask8x16(v_eq8x16(v45, v_shuffle8x16(v41, v41, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v46 != 0) {
                v47 = (uint16_t)v46;
                do {
                    v48 = ctz32(v47);
                    if (*(uint32_u *)(v44 + ((uint64_t)v48 << 3) + 16) == v32) {
                        v35 = v48 | (v43 << 4);
                        goto break_b20;
                    }
                    v49 = (v47 - 1) & v47;
                    v47 = v49;
                } while (v47 != 0);
            }
            if (movemask8x16(v_select8x16(v45, v_neg8x16(v45), v45) & v_ne8x16(v45, 0)) != 0) {
                v35 = 0xffffffff;
                break;
            }
            v42 = v43 + 1;
        }
    }
break_b20:
    v50 = (void *)v6->f0x28_64;
    *(ptr_u *)&local_274[4] = v6;
    v51 = *(float_u *)(*(uint64_u *)(v50 + ((uint64_t)*(uint32_u *)(v36 + (uint64_t)(v35 >> 4) * 144 + ((uint64_t)(v35 & 0xf) << 3) + 20) << 3)) + 100);
    v52 = v51 > 0.0f;
    if (v34) {
        v53 = 0xffffffff;
    } else {
        v54 = ((v32 >> 16) ^ v32) * 0x85ebca6b;
        v55 = ((v54 >> 13) ^ v54) * 0xc2b2ae35;
        v56 = (v55 >> 16) ^ v55;
        v57 = v29 - 1;
        v58 = (uint8_t)v56 & 0x7f;
        v59 = v56 >> 7;
        for (;;) {
            v60 = v59 & v57;
            v61 = v36 + (uint64_t)v60 * 144;
            v62 = *(uint128_t *)v61;
            v63 = movemask8x16(v_eq8x16(v62, v_shuffle8x16(v58, v58, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v63 != 0) {
                v64 = (uint16_t)v63;
                do {
                    v65 = ctz32(v64);
                    if (*(uint32_u *)(v61 + ((uint64_t)v65 << 3) + 16) == v32) {
                        v53 = v65 | (v60 << 4);
                        goto L_b29;
                    }
                    v66 = (v64 - 1) & v64;
                    v64 = v66;
                } while (v64 != 0);
            }
            if (movemask8x16(v_select8x16(v62, v_neg8x16(v62), v62) & v_ne8x16(v62, 0)) != 0) break;
            v59 = v60 + 1;
        }
        v53 = 0xffffffff;
    }
L_b29:
    v67 = v33 | v31;
    v68 = *(float_u *)(*(uint64_u *)(v50 + ((uint64_t)*(uint32_u *)(v36 + (uint64_t)(v53 >> 4) * 144 + ((uint64_t)(v53 & 0xf) << 3) + 20) << 3)) + 104);
    v69 = v68 > 0.0f;
    if (v34) {
        v70 = 0xffffffff;
    } else {
        v71 = v29 - 1;
        v72 = ((v32 >> 16) ^ v32) * 0x85ebca6b;
        v73 = ((v72 >> 13) ^ v72) * 0xc2b2ae35;
        v74 = (v73 >> 16) ^ v73;
        v75 = (uint8_t)v74 & 0x7f;
        v76 = v74 >> 7;
        for (;;) {
            v77 = v76 & v71;
            v78 = v36 + (uint64_t)v77 * 144;
            v79 = *(uint128_t *)v78;
            v80 = movemask8x16(v_eq8x16(v79, v_shuffle8x16(v75, v75, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v80 != 0) {
                v81 = (uint16_t)v80;
                do {
                    v82 = ctz32(v81);
                    if (*(uint32_u *)(v78 + ((uint64_t)v82 << 3) + 16) == v32) {
                        v70 = v82 | (v77 << 4);
                        goto break_b38;
                    }
                    v83 = (v81 - 1) & v81;
                    v81 = v83;
                } while (v81 != 0);
            }
            if (movemask8x16(v_select8x16(v79, v_neg8x16(v79), v79) & v_ne8x16(v79, 0)) != 0) {
                v70 = 0xffffffff;
                break;
            }
            v76 = v77 + 1;
        }
    }
break_b38:
    v84 = *(uint64_u *)&local_274[36];
    v85 = v84 - 7;
    v86 = v85 > 1 ? 0 : ((uint32_t)v84 == 8 ? (uint64_t)0x10001 : 8193);
    v87 = v67 == 0 ? v86 : v86 + 0x4000000;
    *(uint64_u *)&local_274[300] = v87;
    *(uint64_u *)&local_274[292] = v85 < 2 ? v87 : v87 + 2;
    v88 = *(float_u *)(*(uint64_u *)(v50 + ((uint64_t)*(uint32_u *)(v36 + (uint64_t)(v70 >> 4) * 144 + ((uint64_t)(v70 & 0xf) << 3) + 20) << 3)) + 104);
    v89 = *(uint32_u *)(*(uint64_u *)&local_2b8[48] + 520);
    *(uint64_u *)&local_274[20] = v89;
    v90 = v89 & 0x8000000;
    v91 = !((v89 >> 8) & 1) & (((uint8_t)v89 & 0xa0) != 0);
    v92 = (v89 & 0x120) == 0;
    *(uint8_t *)&local_274[48] = v92;
    *(uint8_t *)&local_274[56] = v92;
    *(uint8_t *)&local_274[128] = v92;
    *(uint8_t *)&local_274[136] = v92;
    *(uint8_t *)&local_274[208] = v92;
    *(uint8_t *)&local_274[216] = v92;
    *(uint32_u *)&local_274[44] = 30;
    *(uint8_t *)&local_274[49] = v52;
    *(uint32_u *)&local_274[52] = 31;
    *(uint8_t *)&local_274[57] = v52;
    *(uint32_u *)&local_274[60] = 32;
    *(uint8_t *)&local_274[64] = v91;
    *(uint8_t *)&local_274[65] = v69;
    *(uint32_u *)&local_274[68] = 33;
    *(uint8_t *)&local_274[72] = v91;
    *(uint8_t *)&local_274[73] = v69;
    *(uint32_u *)&local_274[76] = 34;
    *(uint8_t *)&local_274[80] = v91;
    v93 = v88 > 0.0f;
    *(uint8_t *)&local_274[81] = v93;
    *(uint32_u *)&local_274[84] = 35;
    *(uint8_t *)&local_274[88] = v91;
    *(uint8_t *)&local_274[89] = v93;
    *(uint32_u *)&local_274[92] = 36;
    *(uint8_t *)&local_274[96] = v91;
    *(uint8_t *)&local_274[97] = v93;
    *(uint32_u *)&local_274[100] = 37;
    *(uint8_t *)&local_274[104] = v91;
    *(uint8_t *)&local_274[105] = v93;
    *(uint32_u *)&local_274[108] = 38;
    *(uint8_t *)&local_274[112] = v91;
    *(uint8_t *)&local_274[113] = v93;
    *(uint32_u *)&local_274[116] = 39;
    *(uint8_t *)&local_274[120] = v91;
    *(uint8_t *)&local_274[121] = v93;
    *(uint32_u *)&local_274[124] = 40;
    *(uint8_t *)&local_274[129] = v52;
    *(uint32_u *)&local_274[132] = 41;
    *(uint8_t *)&local_274[137] = v52;
    *(uint32_u *)&local_274[140] = 48;
    *(uint8_t *)&local_274[144] = v91;
    *(uint8_t *)&local_274[145] = v69;
    *(uint32_u *)&local_274[148] = 49;
    *(uint8_t *)&local_274[152] = v91;
    *(uint8_t *)&local_274[153] = v69;
    *(uint32_u *)&local_274[156] = 42;
    *(uint8_t *)&local_274[160] = v91;
    *(uint8_t *)&local_274[161] = v93;
    *(uint32_u *)&local_274[164] = 43;
    *(uint8_t *)&local_274[168] = v91;
    *(uint8_t *)&local_274[169] = v93;
    *(uint32_u *)&local_274[172] = 44;
    *(uint8_t *)&local_274[176] = v91;
    *(uint8_t *)&local_274[177] = v93;
    *(uint32_u *)&local_274[180] = 45;
    *(uint8_t *)&local_274[184] = v91;
    *(uint8_t *)&local_274[185] = v93;
    *(uint32_u *)&local_274[188] = 46;
    *(uint8_t *)&local_274[192] = v91;
    *(uint8_t *)&local_274[193] = v93;
    *(uint32_u *)&local_274[196] = 47;
    *(uint8_t *)&local_274[200] = v91;
    *(uint8_t *)&local_274[201] = v93;
    *(uint32_u *)&local_274[204] = 0xffffffff;
    *(uint8_t *)&local_274[209] = v52;
    *(uint32_u *)&local_274[212] = 0xffffffff;
    *(uint8_t *)&local_274[217] = v52;
    *(uint32_u *)&local_274[220] = 50;
    *(uint8_t *)&local_274[224] = v91;
    *(uint8_t *)&local_274[225] = v69;
    *(uint32_u *)&local_274[228] = 51;
    *(uint8_t *)&local_274[232] = v91;
    *(uint8_t *)&local_274[233] = v69;
    *(uint32_u *)&local_274[236] = 0xffffffff;
    *(uint8_t *)&local_274[240] = v91;
    *(uint8_t *)&local_274[241] = v93;
    *(uint32_u *)&local_274[244] = 0xffffffff;
    *(uint8_t *)&local_274[248] = v91;
    *(uint8_t *)&local_274[249] = v93;
    *(uint32_u *)&local_274[252] = 0xffffffff;
    *(uint8_t *)&local_274[256] = v91;
    *(uint8_t *)&local_274[257] = v93;
    *(uint32_u *)&local_274[260] = 0xffffffff;
    *(uint8_t *)&local_274[264] = v91;
    *(uint8_t *)&local_274[265] = v93;
    v94 = *(uint32_u *)v4;
    *(uint64_u *)&local_274[12] = sub_1405ef460(v94);
    v95 = sub_144e681d0(v94);
    v96 = *(ptr_u *)&local_274[4];
    *(uint64_u *)&local_274[28] = v95;
    *(uint64_u *)&local_274[284] = v90 << 5;
    v97 = 0;
    do {
        v98 = (uint64_t)local_2b8 + (v97 << 3);
        v99 = v98 + 112;
        v100 = *(uint32_u *)v99;
        if (v100 == -1) goto continue_b42;
        if ((uint32_t)(v100 - 50) < 2) {
            v101 = *(ptr_u *)&local_274[28];
            if ((uint8_t)sub_140049790(v101->f0x324_32, v101->f0x328_64, *(uint32_u *)(g_146c31474 + v97 * 12)) != 0) goto continue_b42;
        }
        if (*(int16_u *)(*(uint64_u *)*(uint64_u *)(*(uint64_u *)v25 + 248) + ((int64_t)v100 << 1)) <= -1) goto continue_b42;
        v102 = *(uint64_u *)&local_274[300];
        v103 = v97 * 12;
        v104 = *(uint8_t *)(g_146c31479 + v103);
        v105 = *(uint8_t *)(g_146c31478 + v103);
        r13 = (r13 & 0xffffffffffffff00) | v105;
        v106 = *(uint8_t *)(g_146c3147a + v103);
        *(uint8_t *)&local_2b8[60] = v104;
        v107 = v104 != 0 ? *(uint64_u *)&local_274[292] : v102;
        if (((v105 | v106) & 1) != 0) {
            if ((v106 & 1) == 0) {
                v107 = ((uint32_t)(uint8_t)sub_144efb330(*(uint32_u *)v4) << 30) | v107 | 0x20;
            }
        } else {
            v107 = v107 | 4;
        }
        v108 = *(ptr_u *)&local_2b8[48];
        v109 = v108->f0x1b8_32;
        v110 = (~v108->f0x208_32 & 0x100000) | v107;
        v111 = *(uint8_t *)(v98 + 117) == 0 ? v110 : v110 | 0x10;
        if (v109 == 0) {
            *(uint32_u *)local_274 = 0xffffffff;
            v112 = 0xffffffff;
        } else {
            v113 = *(uint32_u *)(g_146c31474 + v103);
            v114 = v109 - 1;
            v115 = *(ptr_u *)(*(uint64_u *)&local_2b8[48] + 448);
            v116 = (uint8_t)v113 & 0x7f;
            v117 = v113 >> 7;
            for (;;) {
                v118 = v117 & v114;
                v119 = v115 + (uint64_t)v118 * 592;
                v120 = *(uint128_t *)v119;
                v121 = movemask8x16(v_eq8x16(v120, v_shuffle8x16(v116, v116, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v121 != 0) {
                    v122 = v119 + 16;
                    v123 = (uint16_t)v121;
                    do {
                        v124 = ctz32(v123);
                        if (*(uint32_u *)(v122 + (uint64_t)v124 * 36) != v113) goto continue_14533000a;
                        v96 = *(ptr_u *)&local_274[4];
                        *(uint32_u *)local_274 = 0xffffffff;
                        v125 = (v118 << 4) | v124;
                        if (v125 == -1) {
                            v112 = 0xffffffff;
                            goto L_b54;
                        }
                        v126 = *(uint32_u *)(v115 + (uint64_t)(v125 >> 4) * 592 + (uint64_t)(v124 & 0xf) * 36 + 20);
                        if (v126 == 0) {
                            v112 = 0xffffffff;
                            goto L_b54;
                        }
                        sub_140047dc0(*(uint64_u *)&local_274[276], v126, local_274);
                        v112 = *(uint32_u *)local_274;
                        goto L_b54;
                    continue_14533000a:
                        v127 = (v123 - 1) & v123;
                        v123 = v127;
                    } while (v123 != 0);
                }
                if (movemask8x16(v_select8x16(v120, v_neg8x16(v120), v120) & v_ne8x16(v120, 0)) != 0) {
                    v96 = *(ptr_u *)&local_274[4];
                    break;
                }
                v117 = v118 + 1;
            }
            *(uint32_u *)local_274 = 0xffffffff;
            v112 = 0xffffffff;
        }
    L_b54:
        v128 = v111 | 8;
        v129 = *(uint8_t *)(v98 + 116) != 0 ? v128 : (v112 != -1 ? v128 : v111);
        v130 = *(uint8_t *)(g_146c3147b + v103) == 0 ? v129 : ((*(uint32_u *)&local_274[20] & 0x20000000) != 0 ? v129 : v129 | 0x40);
        v131 = *(uint32_u *)&local_2b8[64] != 2 ? v130 : v130 | 0x1000;
        v132 = *(uint64_u *)&local_274[36];
        if (v132 == 1) {
            v131 = v131 | 0x42000;
        } else if (v132 == 5) {
            if ((uint8_t)sub_1405ef4b0(*(uint32_u *)v4) != 0) {
                v131 = v131 | 0x42000;
            }
        }
        v133 = v96->f0x30_32;
        if (v133 != 0) {
            v134 = v133 - 1;
            v135 = *(uint32_u *)(*(uint64_u *)&g_146c40d28 + 104);
            v136 = ((v135 >> 16) ^ v135) * 0x85ebca6b;
            v137 = ((v136 >> 13) ^ v136) * 0xc2b2ae35;
            v138 = (v137 >> 16) ^ v137;
            v139 = (void *)v96->f0x38_64;
            v140 = (uint8_t)v138 & 0x7f;
            v141 = v138 >> 7;
            for (;;) {
                v142 = v141 & v134;
                v143 = v139 + (uint64_t)v142 * 144;
                v144 = *(uint128_t *)v143;
                v145 = movemask8x16(v_eq8x16(v144, v_shuffle8x16(v140, v140, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v145 != 0) {
                    v146 = (uint16_t)v145;
                    do {
                        v147 = ctz32(v146);
                        if (*(uint32_u *)(v143 + ((uint64_t)v147 << 3) + 16) != v135) goto continue_14533011b;
                        if ((v147 | (v142 << 4)) == -1) goto break_b66;
                        v131 = v131 | 0x20000;
                        goto break_b66;
                    continue_14533011b:
                        v148 = (v146 - 1) & v146;
                        v146 = v148;
                    } while (v146 != 0);
                }
                if (movemask8x16(v_select8x16(v144, v_neg8x16(v144), v144) & v_ne8x16(v144, 0)) != 0) break;
                v141 = v142 + 1;
            }
        }
    break_b66:
        if (v105 != 0) {
            v149 = 0x3f800000;
        } else {
            v149 = 0xbf800000;
        }
        if ((v106 & 1) != 0) {
            v150 = *(uint8_t *)&local_2b8[60];
            if (v150 == 0) {
                v151 = (uint32_t)(*(uint16_u *)(*(uint64_u *)*(uint64_u *)(*(uint64_u *)&local_274[268] + 248) + 62) == 0xffff) ^ 0x1f;
            } else {
                v151 = 30;
            }
            v149 = (uint32_t)sub_1405f1350(v1, (uint32_t)v100, v151, (uint32_t)v150 ^ 0x21);
        }
        *(uint64_u *)local_f8 = 0x3f000000;
        *(uint64_u *)&local_f8[8] = 0x3f80000000000000;
        *(uint64_u *)&local_f8[16] = 0x3f80000000000000;
        *(uint128_u *)&local_f8[24] = 0;
        *(uint32_u *)&local_f8[40] = 0;
        *(uint64_u *)&local_f8[44] = 0x3f8000003f800000;
        *(uint32_u *)&local_f8[52] = 0x3f800000;
        sub_1405f0170(local_f8, (uint32_t)v100, v1);
        if (*(uint32_u *)&local_2b8[56] != 0) {
            v152 = *(uint32_u *)v99;
            v153 = (struct s_14532f750_46 *)sub_14552acc0(*(uint64_u *)&local_2b8[40], v152);
            if (v153 == NULL) goto continue_b42;
            v154 = v152;
        } else {
            v155 = *(ptr_u *)&g_1499aad78;
            v156 = v155->f0x20_64;
            for (;;) {
                if ((uint32_t)v156 != 0x1fffe) goto continue_1453301d0;
                __trap("bp");
            continue_1453301d0:
                v157 = (uint64_t)(uint32_t)v156 << 2;
                v158 = (*(uint32_u *)(v155->f0x28_64 + v157) & 0x1ffff) | (v156 & 0xffffffff00000000);
                v159 = atomic_cas64((uint64_t)&v155->f0x20_64, v156, v158);
                v160 = v156 == v159;
                if (v156 != v159) {
                    v156 = v160 ? v156 : v159;
                } else {
                    break;
                }
            }
            v161 = atomic_add32((uint64_t)&v155->f0x10_32, 1);
            v162 = v155->f0x28_64 + v157;
            *(uint32_u *)v162 = *(uint32_u *)v162 | v155->f0x30_32;
            v163 = (void *)v155->f0x0_64;
            if (v163 == NULL) {
                __trap("bp");
            }
            v153 = v163 + v155->f0x8_32 * (uint32_t)v156;
            if (v155->f0x18_64 != 0) {
                sub_14004c030(v155, v153);
            }
            sub_1405f0840(v153);
            v154 = *(uint32_u *)v99;
        }
        if (*(uint64_u *)&local_274[12] != 0) {
            *(uint32_u *)(*(uint64_u *)&local_274[12] + ((int64_t)(int32_t)v154 << 2) + 104) = *(uint32_u *)local_f8;
        }
        sub_1405ef540(v153, v1, v154, local_f8, v131 | *(uint64_u *)&local_274[284]);
        v164 = *(uint8_t *)&local_274[20] & 1;
        v153->f0x11b4_32 = v149;
        if (v164 != 0) {
            v153->f0x1199_8 = v153->f0x1199_8 | 4;
        }
        v165 = *(uint64_u *)(*(uint64_u *)&local_2b8[40] + 8) & 0xfffffffffffffff0;
        sub_145331270(local_f8, *(uint32_u *)v99, *(uint64_u *)(v165 + 32), *(uint32_u *)(v165 + 156));
        sub_1405effb0(v153, local_f8);
        if (*(uint32_u *)&local_2b8[56] != 0) goto continue_b42;
        v166 = *(ptr_u *)&local_2b8[40];
        v167 = v166->f0x94_32;
        if (v167 == v166->f0x90_32) {
            v168 = (void *)v166 + 160;
            v169 = (v167 < 2 ? 1 : v167 >> 1) + v167;
            if (v169 < 5) {
                v170 = v167;
                v171 = v168;
            } else {
                v171 = (void *)sub_144d9c140(8, (uint64_t)v169 << 3);
                v166 = *(ptr_u *)&local_2b8[40];
                v170 = v166->f0x94_32;
            }
            if (v170 != 0) {
                memcpy(v171, v166->f0x98_64, (uint64_t)v170 << 3);
                v166 = *(ptr_u *)&local_2b8[40];
            }
            v172 = (void *)v166->f0x98_64;
            if (((v172 == NULL) | (v168 == v172)) == 0) {
                sub_144d9c130(v172);
                v166 = *(ptr_u *)&local_2b8[40];
            }
            v166->f0x98_64 = (uint64_t)v171;
            v166->f0x90_32 = v169;
            v173 = v166->f0x94_32;
        } else {
            v173 = v167;
            v171 = (void *)v166->f0x98_64;
        }
        v166->f0x94_32 = v173 + 1;
        *(ptr_u *)(v171 + ((uint64_t)(uint32_t)v173 << 3)) = v153;
        v96 = *(ptr_u *)&local_274[4];
    continue_b42:
        v97 = v97 + 1;
    } while (v97 != 28);
    v174 = *(ptr_u *)&local_274[12];
    if (v174 != NULL) {
        sub_1405f1c90(v174);
    }
    v175 = 0;
    v176 = 0;
    v177 = 0;
    do {
        v178 = *(uint32_u *)(local_2b8 + (v175 << 3) + 112);
        v179 = ((v178 ^ 0x28) | v177) == 0 ? (uint32_t)v175 : v177;
        v180 = ((v178 ^ 0x32) | v176) != 0 ? v176 : (uint32_t)(v175 - 2);
        v175 = v175 + 1;
        v176 = v180;
        v177 = v179;
    } while (v175 != 28);
    v181 = *(ptr_u *)&local_2b8[40];
    v182 = v181->f0x94_32;
    if (v182 == 0) {
        sub_1405ef4c0(v181);
        return;
    }
    v183 = (void *)v181->f0x98_64;
    v184 = v182;
    v185 = v183;
    do {
        v186 = *(ptr_u *)v183;
        if ((v186->f0x11a0_32 & 0xfffe) == 50) {
            v187 = *(ptr_u *)&local_274[28];
            if ((uint8_t)sub_140049790(v187->f0x324_32, v187->f0x328_64, v186->f0x11a4_32) != 0) {
                sub_140a9e6f0(v186);
                v188 = *(ptr_u *)&g_1499aad78;
                sub_1455060a0(v188, v186);
                if (v188->f0x18_64 != 0) {
                    sub_140189080(v188, v186);
                }
                v181 = *(ptr_u *)&local_2b8[40];
                v189 = v183 + 8;
                memmove(v183, v189, ((uint64_t)v181->f0x94_32 << 3) + v181->f0x98_64 - (uint64_t)v189);
                v190 = v181->f0x94_32 - 1;
                v181->f0x94_32 = v190;
                v184 = v190;
                v185 = (void *)v181->f0x98_64;
                goto continue_b99;
            }
            v181 = *(ptr_u *)&local_2b8[40];
        }
        v183 = v183 + 8;
    continue_b99:
        v191 = v184;
    } while ((uint64_t)v183 != (uint64_t)v185 + (v191 << 3));
    if ((int32_t)v184 < 1) {
        sub_1405ef4c0(v181);
        return;
    }
    v192 = *(uint32_u *)&local_274[132];
    v193 = *(uint32_u *)&local_274[140];
    *(uint32_u *)&local_274[4] = -v180;
    *(uint32_u *)&local_274[36] = -v179;
    v194 = *(uint32_u *)&local_274[44];
    *(uint32_u *)&local_274[372] = v192;
    v195 = *(uint32_u *)&local_274[148];
    *(uint32_u *)&local_274[368] = v193;
    v196 = *(uint32_u *)&local_274[156];
    *(uint32_u *)&local_2b8[56] = v194;
    v197 = *(uint32_u *)&local_274[52];
    *(uint32_u *)&local_274[364] = v195;
    v198 = *(uint32_u *)&local_274[164];
    *(uint32_u *)&local_274[360] = v196;
    v199 = *(uint32_u *)&local_274[172];
    *(uint32_u *)&local_2b8[64] = v197;
    v200 = *(uint32_u *)&local_274[60];
    *(uint32_u *)&local_274[356] = v198;
    v201 = *(uint32_u *)&local_274[180];
    *(uint32_u *)&local_274[352] = v199;
    v202 = *(uint32_u *)&local_274[188];
    *(uint32_u *)&local_274[300] = v200;
    v203 = *(uint32_u *)&local_274[68];
    *(uint32_u *)&local_274[348] = v201;
    v204 = *(uint32_u *)&local_274[196];
    *(uint32_u *)&local_274[344] = v202;
    v205 = *(uint32_u *)&local_274[204];
    *(uint32_u *)&local_274[292] = v203;
    v206 = *(uint32_u *)&local_274[76];
    *(uint32_u *)&local_274[340] = v204;
    v207 = *(uint32_u *)&local_274[212];
    *(uint32_u *)&local_274[336] = v205;
    v208 = *(uint32_u *)&local_274[220];
    *(uint32_u *)&local_274[12] = v206;
    v209 = *(uint32_u *)&local_274[84];
    *(uint32_u *)&local_274[332] = v207;
    v210 = *(uint32_u *)&local_274[228];
    *(uint32_u *)&local_274[328] = v208;
    v211 = *(uint32_u *)&local_274[236];
    *(uint32_u *)&local_2b8[60] = v209;
    v212 = *(uint32_u *)&local_274[92];
    *(uint32_u *)&local_274[324] = v210;
    v213 = *(uint32_u *)&local_274[244];
    *(uint32_u *)&local_274[320] = v211;
    v214 = *(uint32_u *)&local_274[252];
    *(uint32_u *)&local_274[284] = v212;
    v215 = *(uint32_u *)&local_274[100];
    *(uint32_u *)&local_274[316] = v213;
    v216 = *(uint32_u *)&local_274[260];
    *(uint32_u *)&local_274[312] = v214;
    *(uint32_u *)&local_274[28] = v215;
    v217 = *(uint32_u *)&local_274[108];
    *(uint32_u *)&local_274[308] = v216;
    *(uint32_u *)&local_274[276] = v217;
    *(uint32_u *)&local_274[268] = *(uint32_u *)&local_274[116];
    *(uint32_u *)&local_274[376] = *(uint32_u *)&local_274[124];
    *(uint32_u *)&local_274[20] = (*(uint32_u *)&local_274[20] >> 29) & 1;
    v218 = 0;
    do {
        v219 = *(ptr_u *)(v185 + (v218 << 3));
        v220 = (int16_t)v219->f0x11a0_16;
        *(ptr_u *)&local_2b8[48] = v219;
        if (*(uint32_u *)&local_2b8[56] == v220) {
            v221 = 0;
        } else if (*(uint32_u *)&local_2b8[64] == v220) {
            v221 = 1;
        } else if (*(uint32_u *)&local_274[300] == v220) {
            v221 = 2;
        } else if (*(uint32_u *)&local_274[292] == v220) {
            v221 = 3;
        } else if (*(uint32_u *)&local_274[12] == v220) {
            v221 = 4;
        } else if (*(uint32_u *)&local_2b8[60] == v220) {
            v221 = 5;
        } else if (*(uint32_u *)&local_274[284] == v220) {
            v221 = 6;
        } else if (*(uint32_u *)&local_274[28] == v220) {
            v221 = 7;
        } else if (*(uint32_u *)&local_274[276] == v220) {
            v221 = 8;
        } else if (*(uint32_u *)&local_274[268] != v220) {
            if (*(uint32_u *)&local_274[376] == v220) {
                v221 = 10;
            } else if (*(uint32_u *)&local_274[372] == v220) {
                v221 = 11;
            } else if (*(uint32_u *)&local_274[368] == v220) {
                v221 = 12;
            } else if (*(uint32_u *)&local_274[364] == v220) {
                v221 = 13;
            } else if (*(uint32_u *)&local_274[360] == v220) {
                v221 = 14;
            } else if (*(uint32_u *)&local_274[356] == v220) {
                v221 = 15;
            } else if (*(uint32_u *)&local_274[352] == v220) {
                v221 = 16;
            } else if (*(uint32_u *)&local_274[348] == v220) {
                v221 = 17;
            } else if (*(uint32_u *)&local_274[344] == v220) {
                v221 = 18;
            } else if (*(uint32_u *)&local_274[340] == v220) {
                v221 = 19;
            } else if (*(uint32_u *)&local_274[336] == v220) {
                v221 = 20;
            } else if (*(uint32_u *)&local_274[332] == v220) {
                v221 = 21;
            } else if (*(uint32_u *)&local_274[328] == v220) {
                v221 = 22;
            } else if (*(uint32_u *)&local_274[324] == v220) {
                v221 = 23;
            } else if (*(uint32_u *)&local_274[320] == v220) {
                v221 = 24;
            } else if (*(uint32_u *)&local_274[316] == v220) {
                v221 = 25;
            } else if (*(uint32_u *)&local_274[312] == v220) {
                v221 = 26;
            } else {
                if (*(uint32_u *)&local_274[308] != v220) goto continue_b127;
                v221 = 27;
            }
        } else {
            v221 = 9;
        }
        *(uint16_u *)(*(uint64_u *)&local_2b8[48] + 4530) = 0xffff;
        v222 = ((uint8_t)v221 & 1) == 0 ? (uint32_t)v221 | 1 : (uint32_t)(v221 - 1);
        v223 = (int32_t)v221 < v179;
        v224 = (v223 ? v180 : *(uint32_u *)&local_274[36]) + (uint32_t)v221;
        v225 = (v223 ? (uint32_t)v179 : *(uint32_u *)&local_274[4]) + (uint32_t)v221;
        v226 = *(uint32_u *)&local_274[20];
        v227 = (v225 > 27) | v226;
        v228 = (v224 > 27) | v226;
        v229 = 0;
        r13 = (r13 & 0xffffffffffffff00) | 255;
        v230 = 255;
        do {
            if (v218 == v229) goto continue_b122;
            if (v227 == 0 && (uint32_t)*(int16_u *)(*(uint64_u *)(v185 + (v229 << 3)) + 4512) == *(uint32_u *)(local_2b8 + ((uint64_t)v225 << 3) + 112)) {
                *(uint8_t *)(*(uint64_u *)&local_2b8[48] + 4531) = v229;
                r13 = (uint32_t)v229;
            }
            if (v228 == 0 && (uint32_t)*(int16_u *)(*(uint64_u *)(v185 + (v229 << 3)) + 4512) == *(uint32_u *)(local_2b8 + ((uint64_t)v224 << 3) + 112)) {
                *(uint8_t *)(*(uint64_u *)&local_2b8[48] + 4531) = v229;
                r13 = (uint32_t)v229;
            }
            if (v222 <= 27 && (uint32_t)*(int16_u *)(*(uint64_u *)(v185 + (v229 << 3)) + 4512) == *(uint32_u *)(local_2b8 + ((int64_t)v222 << 3) + 112)) {
                *(uint8_t *)(*(uint64_u *)&local_2b8[48] + 4530) = v229;
                v230 = v229;
            }
        continue_b122:
            v229 = v229 + 1;
        } while (v191 != v229);
        if ((uint8_t)r13 == 255) {
            v231 = *(uint64_u *)&local_2b8[48] + 4504;
            *(uint8_t *)v231 = *(uint8_t *)v231 & 0xbf;
        }
        if (v230 == 255) {
            v232 = *(uint64_u *)&local_2b8[48] + 4507;
            *(uint8_t *)v232 = *(uint8_t *)v232 | 0x20;
        }
    continue_b127:
        v218 = v218 + 1;
    } while (v218 != v191);
    v181 = *(ptr_u *)&local_2b8[40];
    v233 = 0;
    v234 = *(uint32_u *)&g_14a01fe48;
    v235 = 0;
    do {
        v236 = *(ptr_u *)(v181->f0x98_64 + (v233 << 3));
        if (v234 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
            sub_1455db8cc(&g_14a01fe48);
            v237 = *(uint32_u *)&g_14a01fe48;
            if (v237 != -1) {
                v181 = *(ptr_u *)&local_2b8[40];
                v234 = v237;
            } else {
                sub_140d993b0(&g_14a01fe50);
                *(ptr_u *)&g_14a01fe40 = (void *)&g_14a01fe50;
                sub_1455db934(&g_14a01fe48);
                v181 = *(ptr_u *)&local_2b8[40];
                v234 = *(uint32_u *)&g_14a01fe48;
            }
        }
        v238 = (struct s_14532f750_64 *)v236->f0x1188_64;
        if (v238 == NULL) {
            v238 = *(ptr_u *)&g_14a01fe40;
        }
        v239 = v238->f0x8_f32;
        v240 = v181->f0x94_32;
        v233 = v233 + 1;
        v235 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < v239), (uint128_t)as_u32(v239 + as_f32((uint32_t)v235)), v235);
    } while (v233 < v240);
    if (!(as_f32((uint32_t)v235) > 0.0f) || v240 < 1) {
        sub_1405ef4c0(v181);
        return;
    }
    v241 = 1.0f / as_f32((uint32_t)v235);
    v242 = 0;
    do {
        v243 = *(ptr_u *)(v181->f0x98_64 + (v242 << 3));
        if (v234 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
            sub_1455db8cc(&g_14a01fe48);
            v244 = *(uint32_u *)&g_14a01fe48;
            if (v244 != -1) {
                v181 = *(ptr_u *)&local_2b8[40];
                v234 = v244;
            } else {
                sub_140d993b0(&g_14a01fe50);
                *(ptr_u *)&g_14a01fe40 = (void *)&g_14a01fe50;
                sub_1455db934(&g_14a01fe48);
                v181 = *(ptr_u *)&local_2b8[40];
                v234 = *(uint32_u *)&g_14a01fe48;
            }
        }
        v245 = (struct s_14532f750_67 *)v243->f0x1188_64;
        if (v245 != NULL) {
            v245->f0x8_f32 = v241 * v245->f0x8_f32;
        }
        v242 = v242 + 1;
    } while (v242 < (int32_t)v181->f0x94_32);
    sub_1405ef4c0(v181);
    return;
}
