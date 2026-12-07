#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14199a8d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140084d70.h"
#include "americas/src/sub_story/game/task/ai_140253860.h"
#include "americas/src/sub_story/game/task/ai_14060acd0.h"
#include "americas/src/sub_story/game/peds/peds_140be28f0.h"
#include "americas/src/sub_story/game/task/ai_141239570.h"
#include "americas/src/sub_story/game/audio/audio_1413a7980.h"
#include "americas/src/sub_story/game/streaming/streaming_1413b43e0.h"
#include "americas/src/sub_story/game/task/ai_142578830.h"
#include "americas/src/sub_story/game/peds/peds_143ad89e0.h"
#include "americas/src/sub_story/game/peds/peds_143ada930.h"
#include "americas/src/sub_story/game/task/ai_144eae470.h"
#include "americas/src/sub_story/game/task/ai_144edb0d0.h"
#include "americas/src/sub_story/game/peds/peds_144f7ac60.h"
#include "americas/src/sub_story/game/audio/audio_1450bc930.h"
#include "americas/src/sub_story/game/task/ai_1451c63c0.h"
#include "americas/src/sub_story/game/task/ai_145337d80.h"
#include "americas/src/sub_story/game/task/ai_145588f40.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

void sub_14199a8d0(void)
{
    struct s_14199a8d0_32 *v1;
    struct s_14199a8d0_33 *v2;
    void *v3;

    v1 = *(ptr_u *)&g_14ab56e38;
    if (v1 != NULL) {
        v2 = (struct s_14199a8d0_33 *)sub_1450bd950(v1->f0x9c_32);
        if (v2 != NULL) {
            v3 = (void *)v2->f0x2148_64;
            if (v3 != NULL) {
                sub_14199a910(v3 + 48); return;
            }
        }
    }
    return;
}

void sub_14199a910(struct s_14199a910_0 *a1)
{
    uint128_t xmm14;
    uint32_t v1, v3, v4, v25, v28, v30, v34, v42, v44, v47, v49, v50, v53, v55, v56, v57, v59, v63, v64,
        v66, v70, v72, v73, v77, v136, v140, v141, v143, v144, v145, v146, v149, v151, v152, v153, v154,
        v155, v157, v158, v159, v160, v161, v162, v163, v164, v165, v166, v167, v168, v169, v170, v171,
        v172, v173, v174, v175, v179, v183, v184, v188, v191, v192, v195, v200, v203, v207, v208, v210,
        v213, v232, v237;
    uint64_t v2, v5, v6, v7, v26, v27, v29, v31, v38, v43, v45, v46, v71, v85, v137, v138, v139, v156,
        v180, v182, v185, v189, v190, v194, v196, v198, v204, v214, v216, v223, v227, v228, v229, v233,
        v238, v239;
    void *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19, *v20, *v21, *v22, *v23,
        *v24, *v39, *v51, *v54, *v78, *v79, *v147, *v150, *v177, *v178, *v181, *v186, *v187, *v193, *v199,
        *v201, *v202, *v209, *v211, *v212, *v215, *v217, *v218, *v219, *v224, *v230, *v231, *v234, *v235,
        *v236, *v240, *v241;
    v256_t v32, v33, v220, v221, v242, v243;
    uint8_t v35, v36, v65, v68, v142, v197, v222;
    struct s_14199a910_35 *v37, *v80;
    struct s_1400854e0_1 *v40;
    struct s_1400854e0_1 *v41;
    uint128_t v48, v52, v58, v74, v82, v83, v84, v86, v88, v89, v90, v91, v92, v93, v94, v95, v96, v97,
        v98, v99, v102, v103, v104, v107, v108, v109, v110, v111, v112, v113, v114, v115, v118, v119,
        v120, v121, v122, v123, v124, v125, v126, v127, v128, v129, v130, v131, v132, v133, v134, v148;
    bool v60;
    struct s_14199a910_36 *v61, *v62;
    struct s_14199a910_37 *v67, *v69, *v81;
    struct s_14199a910_38 *v75, *v76, *v87;
    float v100, v101, v105, v106, v116, v117;
    uint16_t v135;
    int32_t v176, v225, v226;
    struct s_1413a7980_0 *v205;
    struct s_14199a910_40 *v206;
    uint8_t local_a548[80];
    uint8_t local_a4f8[64];
    uint8_t local_a4b8[48];
    uint8_t local_a488[80];
    uint128_t local_a438;
    uint128_t local_a428;
    uint128_t local_a418;
    uint8_t local_a408[184];
    uint8_t local_a2f8[40];
    uint8_t local_a2d0[40];
    uint8_t local_a2a8[40];
    uint8_t local_a280[40];
    uint8_t local_a258[8];
    uint8_t local_a248[40968];
    uint8_t local_240[128];
    uint8_t local_1c0[212];

    __chkstk();
    v1 = (uint32_t)sub_140255b50(a1->f0x30448_32);
    if (v1 == 2) {
        a1->f0x30448_32 = 0;
        return;
    }
    if (v1 != 1) {
        return;
    }
    *(uint64_u *)local_a258 = 512;
    *(uint64_u *)&local_a248[40960] = 8;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v2 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    if (*(uint64_u *)v2 == 0) {
        *(v256_u *)&local_1c0[160] = v256(0, 0, 0, 0);
        *(v256_u *)&local_1c0[128] = v256(0, 0, 0, 0);
        *(v256_u *)&local_1c0[96] = v256(0, 0, 0, 0);
        *(v256_u *)&local_1c0[64] = v256(0, 0, 0, 0);
        *(v256_u *)&local_1c0[32] = v256(0, 0, 0, 0);
        *(v256_u *)local_1c0 = v256(0, 0, 0, 0);
    }
    *(uint64_u *)&local_1c0[192] = 0;
    *(uint32_u *)&local_1c0[200] = 0;
    if ((uint32_t)sub_1413b43e0(a1->f0x30448_32, local_a258) != 0) {
        a1->f0x30448_32 = 0;
        return;
    }
    v3 = *(uint32_u *)&local_a258[4];
    a1->f0x4_32 = 0;
    v4 = a1->f0x10f00_32;
    v5 = v3 < 255 ? v3 : 255;
    if (v4 != 0) {
        v6 = (uint64_t)v4 * 272;
        v7 = 0;
        do {
            v8 = (void *)a1 + v7;
            v9 = v8 + 0x10f10;
            if (!sub_overflow_s8(0, *(uint8_t *)v9)) {
                *(uint8_t *)v9 = 128;
            }
            v10 = v8 + 0x10f11;
            if (!sub_overflow_s8(0, *(uint8_t *)v10)) {
                *(uint8_t *)v10 = 128;
            }
            v11 = v8 + 0x10f12;
            if (!sub_overflow_s8(0, *(uint8_t *)v11)) {
                *(uint8_t *)v11 = 128;
            }
            v12 = v8 + 0x10f13;
            if (!sub_overflow_s8(0, *(uint8_t *)v12)) {
                *(uint8_t *)v12 = 128;
            }
            v13 = v8 + 0x10f14;
            if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
                *(uint8_t *)v13 = 128;
            }
            v14 = v8 + 0x10f15;
            if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
                *(uint8_t *)v14 = 128;
            }
            v15 = v8 + 0x10f16;
            if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
                *(uint8_t *)v15 = 128;
            }
            v16 = v8 + 0x10f17;
            if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                *(uint8_t *)v16 = 128;
            }
            v17 = v8 + 0x10f18;
            if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                *(uint8_t *)v17 = 128;
            }
            v18 = v8 + 0x10f19;
            if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                *(uint8_t *)v18 = 128;
            }
            v19 = v8 + 0x10f1a;
            if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                *(uint8_t *)v19 = 128;
            }
            v20 = v8 + 0x10f1b;
            if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
                *(uint8_t *)v20 = 128;
            }
            v21 = v8 + 0x10f1c;
            if (!sub_overflow_s8(0, *(uint8_t *)v21)) {
                *(uint8_t *)v21 = 128;
            }
            v22 = v8 + 0x10f1d;
            if (!sub_overflow_s8(0, *(uint8_t *)v22)) {
                *(uint8_t *)v22 = 128;
            }
            v23 = v8 + 0x10f1e;
            if (!sub_overflow_s8(0, *(uint8_t *)v23)) {
                *(uint8_t *)v23 = 128;
            }
            v24 = v8 + 0x10f1f;
            if (!sub_overflow_s8(0, *(uint8_t *)v24)) {
                *(uint8_t *)v24 = 128;
            }
            v7 = v7 + 272;
        } while (v6 != v7);
    }
    a1->f0x10f04_32 = 0;
    a1->f0x303c4_32 = 0;
    a1->f0x15310_8 = 1;
    if (v3 != 0) {
        v25 = a1->f0x1c974_32;
        v26 = (uint64_t)a1 + 0x10f10;
        *(uint32_u *)&local_a548[60] = v3;
        *(ptr_u *)&local_a4f8[48] = (void *)a1 + 0x10f00;
        v27 = *(uint64_u *)&local_1c0[192];
        v28 = *(uint32_u *)&local_1c0[200];
        *(uint64_u *)&local_a4b8[32] = v2;
        *(ptr_u *)&local_a4f8[16] = (void *)a1 + 0x16968;
        *(uint64_u *)&local_a548[64] = v5;
        *(uint64_u *)&local_a4f8[32] = v26;
        *(uint32_u *)&local_a4f8[28] = v25;
        *(uint64_u *)&local_a4f8[40] = v27;
        *(uint32_u *)&local_a548[76] = v28;
        *(ptr_u *)&local_a4b8[16] = (void *)a1 + 16;
        v29 = 0;
        v30 = v3;
        do {
            v31 = (uint64_t)local_a248 + v29 * 80;
            v32 = *(v256_u *)v31;
            v33 = *(v256_u *)(v31 + 32);
            *(v256_u *)&local_a488[48] = *(v256_u *)(v31 + 48);
            *(v256_u *)local_a488 = v32;
            *(v256_u *)&local_a488[32] = v33;
            if ((*(uint8_t *)&local_a488[8] & 8) != 0) {
                v34 = *(uint32_u *)&local_a488[12];
                v35 = *(uint8_t *)&local_a488[2];
                *(uint16_u *)&local_a408[150] = 255;
                *(uint64_u *)&local_a408[152] = 0x1ffff00000000;
                *(uint64_u *)&local_a408[176] = 0xffffffffffffffff;
                *(uint32_u *)&local_a4f8[56] = v34;
                if ((v34 >> 14) & 1) {
                    v26 = (v26 & 0xffffffffffffff00) | *(uint8_t *)&local_a488[6];
                } else {
                    v36 = *(uint8_t *)&local_a488[6];
                    v26 = (v26 & 0xffffffffffffff00) | v36;
                    if ((((v35 >> 1) | v35) & 1) == 0) {
                        if ((((v36 >> 1) | v36) & 1) != 0) {
                            v37 = (struct s_14199a910_35 *)sub_144eae720(*(uint64_u *)&local_a4f8[16] + (uint64_t)(*(uint32_u *)local_a488 & 0x3fff) * 40);
                            v38 = (uint64_t)local_a4f8;
                            goto L_b68;
                        }
                        v39 = *(ptr_u *)&local_a4f8[16];
                        v40 = (struct s_1400854e0_1 *)sub_144eae720(v39 + ((uint64_t)*(uint16_u *)local_a488 & 0x3fff) * 40);
                        v41 = (struct s_1400854e0_1 *)sub_144eae720(v39 + ((uint64_t)*(uint16_u *)&local_a488[4] & 0x3fff) * 40);
                        if (v40 == NULL) {
                            v26 = 0x3fff;
                            sub_143adaa10(a1);
                            goto continue_b107;
                        }
                        v26 = *(uint64_u *)&local_a4f8[32];
                        if (v41 == NULL) {
                            sub_143adaa10(a1);
                            goto continue_b107;
                        }
                        if (v29 >= *(uint32_u *)&local_1c0[208]) {
                            sub_143ad89e0(local_a4f8, v40, v41);
                            v42 = *(uint32_u *)*(uint64_u *)&local_a4f8[48];
                            if (v42 != 0) {
                                v43 = *(uint64_u *)local_a4f8;
                                v44 = v42 - 1;
                                v45 = ((v43 >> 33) ^ v43) * 0xff51afd7ed558ccd;
                                v46 = ((v45 >> 33) ^ v45) * 0xc4ceb9fe1a85ec53;
                                v47 = (v46 >> 33) ^ v46;
                                v48 = (uint8_t)v47 & 0x7f;
                                v49 = v47 >> 7;
                                for (;;) {
                                    v50 = v49 & v44;
                                    v51 = (void *)(v26 + (uint64_t)v50 * 272);
                                    v52 = *(uint128_t *)v51;
                                    v53 = movemask8x16(v_eq8x16(v52, v_shuffle8x16(v48, v48, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                    if (v53 != 0) {
                                        v54 = v51 + 16;
                                        v55 = (uint16_t)v53;
                                        do {
                                            v56 = ctz32(v55);
                                            if (*(uint64_u *)(v54 + (v56 << 4)) != v43) goto continue_14199aece;
                                            if ((v56 | (v50 << 4)) == -1) goto L_b113;
                                            sub_143adaa10(a1);
                                            goto continue_b107;
                                        continue_14199aece:
                                            v57 = (v55 - 1) & v55;
                                            v55 = v57;
                                        } while (v55 != 0);
                                    }
                                    if (movemask8x16(v_select8x16(v52, v_neg8x16(v52), v52) & v_ne8x16(v52, 0)) != 0) break;
                                    v49 = v50 + 1;
                                }
                            }
                        }
                    L_b113:
                        sub_145588f40(local_a2d0, v41);
                        sub_145588f40(local_a2f8, v40);
                        sub_14060acd0(local_a408, local_a2f8, local_a2d0, 0);
                        v58 = *(uint128_t *)local_a408;
                        goto L_b114;
                    }
                }
                if ((v35 & 1) == 0) {
                    v37 = (struct s_14199a910_35 *)sub_144eae720(*(uint64_u *)&local_a4f8[16] + (uint64_t)(*(uint32_u *)local_a488 & 0x3fff) * 40);
                    v38 = (uint64_t)local_a4f8;
                } else {
                    sub_142578830(local_a4f8, 0, local_a488, local_a248, v30, *(uint32_u *)&local_a4f8[28]);
                    v59 = *(uint16_u *)local_a4f8;
                    if ((v59 & 0x3e00) == 0) {
                        v37 = (struct s_14199a910_35 *)sub_144eae720(*(uint64_u *)&local_a4f8[16] + (uint64_t)(v59 & 0x1ff) * 40);
                        v38 = (uint64_t)local_a4f8;
                    } else {
                        v38 = (uint64_t)local_a4f8;
                        v37 = NULL;
                    }
                }
            L_b68:
                v60 = ((uint8_t)v26 & 1) == 0;
                if (v60) {
                    v61 = (struct s_14199a910_36 *)sub_144eae720(*(uint64_u *)&local_a4f8[16] + (uint64_t)(*(uint32_u *)&local_a488[4] & 0x3fff) * 40);
                    v62 = v61;
                } else {
                    sub_142578830(v38, 1, local_a488, local_a248, v30, *(uint32_u *)&local_a4f8[28]);
                    v63 = *(uint16_u *)local_a4f8;
                    if ((v63 & 0x3e00) == 0) {
                        v61 = (struct s_14199a910_36 *)sub_144eae720(*(uint64_u *)&local_a4f8[16] + (uint64_t)(v63 & 0x1ff) * 40);
                    } else {
                        v61 = NULL;
                    }
                    v62 = NULL;
                }
                if (v37 != NULL && v61 != NULL) {
                    v64 = *(uint32_u *)local_a488;
                    *(uint64_u *)&local_a4b8[40] = v64;
                    v65 = v35 & 1;
                    if (v65 == 0) {
                        if ((v64 >> 17) & 1) {
                            v66 = v64 & 0x3fff;
                            if (*(uint32_u *)&local_a548[76] <= v66) {
                                sub_144edb2c0(v37, local_a4f8, 0);
                                xmm14 = *(uint128_t *)local_a4f8;
                            } else {
                                xmm14 = *(uint128_t *)(*(uint64_u *)&local_a4f8[40] + (v66 << 4));
                            }
                            v67 = (struct s_14199a910_37 *)v37->f0x0_64;
                            *(uint32_u *)&local_a4f8[24] = (v67->f0x8_32 << 16) | v67->f0xc_32;
                            v68 = 1;
                        } else {
                            sub_144edb2c0(v37, local_a4f8, 0);
                            xmm14 = *(uint128_t *)local_a4f8;
                            v69 = (struct s_14199a910_37 *)v37->f0x0_64;
                            *(uint32_u *)&local_a4f8[24] = (v69->f0x8_32 << 16) | v69->f0xc_32;
                            v68 = 1;
                        }
                    } else {
                        v70 = v64 & 0x3fff;
                        if (*(uint32_u *)&local_a548[76] <= v70) {
                            v68 = 0;
                        } else {
                            v71 = *(uint64_u *)&local_a4f8[40] + (v70 << 4);
                            xmm14 = *(uint128_t *)v71;
                            *(uint32_u *)&local_a4f8[24] = (uint32_t)f32_to_i64_trunc(f32_round_floor(as_f32((uint32_t)xmm14) * 100.0f)) * 0x9dd1 + (uint64_t)((uint32_t)f32_to_i64_trunc(f32_round_floor(100.0f * *(float_u *)(v71 + 4))) * 201 + (uint32_t)f32_to_i64_trunc(f32_round_floor(100.0f * *(float_u *)(v71 + 8)))) + 0x3df48c;
                            v68 = 1;
                        }
                    }
                    v72 = *(uint32_u *)&local_a488[4];
                    if (v60) {
                        *(uint64_u *)&local_a4b8[24] = v72;
                        if ((v72 >> 17) & 1) {
                            v73 = v72 & 0x3fff;
                            if (*(uint32_u *)&local_a548[76] <= v73) {
                                sub_144edb2c0(v61, local_a4f8, 0);
                                v74 = *(uint128_t *)local_a4f8;
                            } else {
                                v74 = *(uint128_t *)(*(uint64_u *)&local_a4f8[40] + (v73 << 4));
                            }
                            v75 = (struct s_14199a910_38 *)v61->f0x0_64;
                            v26 = (v75->f0x8_32 << 16) | v75->f0xc_32;
                        } else {
                            sub_144edb2c0(v61, local_a4f8, 0);
                            v74 = *(uint128_t *)local_a4f8;
                            v76 = (struct s_14199a910_38 *)v61->f0x0_64;
                            v26 = (v76->f0x8_32 << 16) | v76->f0xc_32;
                        }
                    } else {
                        v77 = v72 & 0x3fff;
                        if (*(uint32_u *)&local_a548[76] <= v77) {
                            v30 = *(uint32_u *)&local_a548[60];
                            goto L_b104;
                        }
                        v78 = *(ptr_u *)&local_a4f8[40];
                        *(uint64_u *)&local_a4b8[24] = v72;
                        v79 = v78 + (v77 << 4);
                        v74 = *(uint128_t *)v79;
                        v26 = (uint32_t)((uint32_t)f32_to_i64_trunc(f32_round_floor(as_f32((uint32_t)v74) * 100.0f)) * 0x9dd1 + (uint64_t)((uint32_t)f32_to_i64_trunc(f32_round_floor(100.0f * *(float_u *)(v79 + 4))) * 201 + (uint32_t)f32_to_i64_trunc(f32_round_floor(100.0f * *(float_u *)(v79 + 8)))) + 0x3df48c);
                    }
                    if (v68 != 0) {
                        v80 = v65 != 0 ? NULL : v37;
                        sub_145588f40(local_a280, v62);
                        sub_145588f40(local_a2a8, v80);
                        sub_14060acd0(local_a408, local_a2a8, local_a280, 0);
                        *(uint64_u *)&local_a408[176] = *(uint32_u *)&local_a4f8[24] | (v26 << 32);
                        sub_144edb2c0(v37, &local_a418, 0);
                        sub_144edb2c0(v61, &local_a428, 0);
                        v81 = (struct s_14199a910_37 *)v37->f0x0_64;
                        v30 = *(uint32_u *)&local_a548[60];
                        v82 = v_shuffle32x4((uint128_t)v81->f0x6c_64, (uint128_t)v81->f0x6c_32, 0, 1, 5, 4);
                        v83 = v_shuffle32x4(v_fmul32x4(v82, v82), 0, 0, 1, 2, 7);
                        v84 = v_fadd32x4(v_shuffle32x4(v83, v83, 0, 2, 4, 6), v_shuffle32x4(v83, v83, 1, 3, 5, 7));
                        if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v84, v84, 0, 2, 4, 6), v_shuffle32x4(v84, v84, 1, 3, 5, 7))) > 1.1920929e-7f)) {
                            sub_144edb2c0(v37, local_a4f8, 0);
                            sub_1451c7370(v37, local_a4b8);
                            v85 = (uint64_t)local_a4f8;
                            v86 = v_fmuladd32x4(u128(0x3eb333333eb33333, 0x3eb333333eb33333), *(uint128_t *)local_a4b8, *(uint128_u *)local_a4f8);
                        } else {
                            sub_145337d80(v81, v37->f0x10_32, local_a4f8, 0);
                            v85 = (uint64_t)local_a4f8;
                            v86 = *(uint128_t *)local_a4f8;
                        }
                        v87 = (struct s_14199a910_38 *)v61->f0x0_64;
                        v26 = *(uint64_u *)&local_a4f8[32];
                        v88 = v_shuffle32x4((uint128_t)v87->f0x6c_64, (uint128_t)v87->f0x6c_32, 0, 1, 5, 4);
                        v89 = v_shuffle32x4(v_fmul32x4(v88, v88), 0, 0, 1, 2, 7);
                        v90 = v_fadd32x4(v_shuffle32x4(v89, v89, 0, 2, 4, 6), v_shuffle32x4(v89, v89, 1, 3, 5, 7));
                        if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v90, v90, 0, 2, 4, 6), v_shuffle32x4(v90, v90, 1, 3, 5, 7))) > 1.1920929e-7f)) {
                            sub_144edb2c0(v61, v85, 0);
                            sub_1451c7370(v61, local_a4b8);
                            v91 = v_fmuladd32x4(u128(0x3eb333333eb33333, 0x3eb333333eb33333), *(uint128_t *)local_a4b8, *(uint128_u *)local_a4f8);
                        } else {
                            sub_145337d80(v87, v61->f0x10_32, v85, 0);
                            v91 = *(uint128_t *)local_a4f8;
                        }
                        sub_1451c7370(v37, v85);
                        sub_1451c7370(v61, local_a4b8);
                        v92 = local_a418;
                        v93 = local_a428;
                        v94 = *(uint64_u *)(v37->f0x0_64 + 72);
                        v95 = *(uint64_u *)(v61->f0x0_64 + 72);
                        v96 = v_fsub32x4(v93, v92);
                        v97 = v_shuffle32x4(v_fmul32x4(v96, v96), 0, 0, 1, 2, 7);
                        v98 = v_fadd32x4(v_shuffle32x4(v97, v97, 0, 2, 4, 6), v_shuffle32x4(v97, v97, 1, 3, 5, 7));
                        v99 = v_fadd32x4(v_shuffle32x4(v98, v98, 0, 2, 4, 6), v_shuffle32x4(v98, v98, 1, 3, 5, 7));
                        v100 = as_f32(rsqrtss((uint32_t)v99));
                        v101 = as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v99)), 0, 32) & insert128(v99, as_u32(f32_fma(f32_fma(-0.5f, v100 * v100 * as_f32((uint32_t)v99), 0.5f), v100, v100) * as_f32((uint32_t)v99)), 0, 32)));
                        if ((*(uint32_u *)&local_a4b8[40] & 0x30000) != 0) {
                            v102 = v_fsub32x4(xmm14, v92);
                            v103 = v_shuffle32x4(v_fmul32x4(v102, v102), 0, 0, 1, 2, 7);
                            v104 = v_fadd32x4(v_shuffle32x4(v103, v103, 0, 2, 4, 6), v_shuffle32x4(v103, v103, 1, 3, 5, 7));
                            v105 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v104, v104, 0, 2, 4, 6), v_shuffle32x4(v104, v104, 1, 3, 5, 7)));
                            v106 = as_f32(rsqrtss(as_u32(v105)));
                            v107 = *(uint128_t *)local_a4f8;
                            v108 = (uint128_t)as_u32(as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v105) & as_u32(f32_fma(f32_fma(-0.5f, v106 * v106 * v105, 0.5f), v106, v106) * v105)) / f32_max_x86(v101, 0.001f));
                            v109 = v_shuffle32x4(v108, v108, 0, 0, 0, 0);
                            v110 = v_fmuladd32x4(v109, v_fsub32x4(*(uint128_t *)local_a4b8, v107), v107);
                            *(uint128_t *)&local_a408[32] = v110;
                            *(uint128_t *)local_a408 = v_fmuladd32x4(u128(0xbdcccccdbdcccccd, 0xbdcccccdbdcccccd), v110, xmm14);
                            *(uint128_t *)&local_a408[64] = v_fmuladd32x4(v109, v_fsub32x4(v91, v86), v86);
                            v111 = v_fmuladd32x4(v109, v_fsub32x4(v95, v94), v94);
                            *(uint64_u *)&local_a408[96] = 0;
                            *(uint64_u *)&local_a408[104] = 0x3f8000003f800000;
                            *(uint64_u *)&local_a408[128] = v_shuffle32x4(v111, v111, 1, 0, 6, 7);
                        }
                        if ((*(uint32_u *)&local_a4b8[24] & 0x30000) == 0) {
                            v112 = *(uint128_t *)&local_a408[16];
                        } else {
                            v113 = v_fsub32x4(v74, v93);
                            v114 = v_shuffle32x4(v_fmul32x4(v113, v113), 0, 0, 1, 2, 7);
                            v115 = v_fadd32x4(v_shuffle32x4(v114, v114, 0, 2, 4, 6), v_shuffle32x4(v114, v114, 1, 3, 5, 7));
                            v116 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v115, v115, 0, 2, 4, 6), v_shuffle32x4(v115, v115, 1, 3, 5, 7)));
                            v117 = as_f32(rsqrtss(as_u32(v116)));
                            v118 = *(uint128_t *)local_a4f8;
                            v119 = (uint128_t)as_u32(as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v116) & as_u32(f32_fma(f32_fma(v117 * v117 * v116, -0.5f, 0.5f), v117, v117) * v116)) / f32_max_x86(v101, 0.001f));
                            v120 = v_shuffle32x4(v119, v119, 0, 0, 0, 0);
                            v121 = v_fmuladd32x4(v120, v_fsub32x4(*(uint128_t *)local_a4b8, v118), v118);
                            v122 = v_fmuladd32x4(v120, v_fsub32x4(v95, v94), v94);
                            *(uint128_t *)&local_a408[48] = v121;
                            v112 = v_fmuladd32x4(u128(0xbdcccccdbdcccccd, 0xbdcccccdbdcccccd), v121, v74);
                            *(uint128_t *)&local_a408[16] = v112;
                            *(uint128_t *)&local_a408[80] = v_fmuladd32x4(v120, v_fsub32x4(v91, v86), v86);
                            *(uint64_u *)&local_a408[112] = 0;
                            *(uint64_u *)&local_a408[120] = 0x3f8000003f800000;
                            *(uint64_u *)&local_a408[136] = v_shuffle32x4(v122, v122, 1, 0, 6, 7);
                        }
                        sub_144f7ac60(&local_a438);
                        v58 = *(uint128_t *)local_a408;
                        v123 = v_fsub32x4(v112, v58);
                        v124 = v_shuffle32x4(v_fmul32x4(v123, v123), 0, 0, 1, 2, 7);
                        v125 = v_fadd32x4(v_shuffle32x4(v124, v124, 0, 2, 4, 6), v_shuffle32x4(v124, v124, 1, 3, 5, 7));
                        v126 = v_fadd32x4(v_shuffle32x4(v125, v125, 0, 2, 4, 6), v_shuffle32x4(v125, v125, 1, 3, 5, 7));
                        v127 = rsqrtps(v126);
                        v128 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v127, v127), v126), u128(0x3f0000003f000000, 0x3f0000003f000000)), v127, v127), v123);
                        v129 = local_a438;
                        v130 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v128, v128, 2, 0, 5, 7)), v_shuffle32x4(v129, v129, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v128, v128, 1, 2, 4, 7), v_shuffle32x4(v129, v129, 2, 0, 5, 7)));
                        v131 = v_shuffle32x4(v_fmul32x4(v130, v130), 0, 0, 1, 2, 7);
                        v132 = v_fadd32x4(v_shuffle32x4(v131, v131, 0, 2, 4, 6), v_shuffle32x4(v131, v131, 1, 3, 5, 7));
                        v133 = v_fadd32x4(v_shuffle32x4(v132, v132, 0, 2, 4, 6), v_shuffle32x4(v132, v132, 1, 3, 5, 7));
                        v134 = rsqrtps(v133);
                        *(uint128_t *)&local_a408[160] = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v134, v134), v133), u128(0x3f0000003f000000, 0x3f0000003f000000)), v134, v134), v130);
                        *(uint8_t *)&local_a408[148] = 1;
                        goto L_b114;
                    }
                    v30 = *(uint32_u *)&local_a548[60];
                }
            L_b104:
                v5 = *(uint64_u *)&local_a548[64];
                sub_143adaa10(a1);
                goto continue_b107;
            L_b114:
                if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v58 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) != 0 || (~(uint8_t)movemask32x4(v_fcmp_olt32x4(*(uint128_u *)&local_a408[16] & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) != 0) {
                    sub_143adaa10(a1);
                    v5 = *(uint64_u *)&local_a548[64];
                } else {
                    v135 = *(uint16_u *)&local_a488[72];
                    *(uint16_u *)&local_a408[144] = *(uint16_u *)&local_a488[16];
                    *(uint16_u *)&local_a408[146] = v135;
                    v136 = *(uint32_u *)&local_a4f8[56];
                    *(uint16_u *)&local_a408[150] = a1->f0x4_16;
                    *(uint32_u *)&local_a408[152] = *(uint32_u *)&local_a408[152] | v136;
                    v137 = *(uint64_u *)&local_a408[176];
                    v138 = ((v137 >> 33) ^ v137) * 0xff51afd7ed558ccd;
                    v139 = ((v138 >> 33) ^ v138) * 0xc4ceb9fe1a85ec53;
                    v140 = (v139 >> 33) ^ v139;
                    v141 = v140 >> 7;
                    v142 = (uint8_t)v140 & 0x7f;
                    v143 = *(uint32_u *)*(uint64_u *)&local_a4f8[48];
                    if (v143 == 0) {
                        __trap("bp");
                    }
                    v144 = v143 - 1;
                    v145 = v141;
                    for (;;) {
                        v146 = v145 & v144;
                        v147 = (void *)(v26 + (uint64_t)v146 * 272);
                        v148 = *(uint128_t *)v147;
                        v149 = movemask8x16(v_eq8x16(v_shuffle8x16((uint128_t)v142, (uint128_t)v142, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0), v148));
                        if (v149 != 0) {
                            v150 = v147 + 16;
                            v151 = (uint16_t)v149;
                            for (;;) {
                                v152 = ctz32(v151);
                                if (*(uint64_u *)(v150 + (v152 << 4)) == v137) {
                                    v153 = v143 << 4;
                                    v154 = v152 | (v146 << 4);
                                    if (v154 == v153) {
                                        v155 = v153;
                                        v156 = v155 >> 4;
                                        v157 = v155 & 0xf;
                                        v26 = *(uint64_u *)&local_a4f8[32];
                                        v5 = *(uint64_u *)&local_a548[64];
                                        v30 = *(uint32_u *)&local_a548[60];
                                        goto break_b134;
                                    }
                                    v158 = v154;
                                    do {
                                        if (sub_overflow_s8(0, *(uint8_t *)((v158 & 0xf) + ((uint64_t)(v158 >> 4) * 272 + *(uint64_u *)&local_a4f8[32])))) goto continue_14199b902;
                                        v159 = v158;
                                        v156 = v159 >> 4;
                                        v157 = v159 & 0xf;
                                        v26 = *(uint64_u *)&local_a4f8[32];
                                        v5 = *(uint64_u *)&local_a548[64];
                                        v30 = *(uint32_u *)&local_a548[60];
                                        goto break_b134;
                                    continue_14199b902:
                                        v160 = v158 + 1;
                                        v158 = v160;
                                    } while (v153 != v158);
                                    v161 = v153;
                                    v156 = v161 >> 4;
                                    v157 = v161 & 0xf;
                                    v26 = *(uint64_u *)&local_a4f8[32];
                                    v5 = *(uint64_u *)&local_a548[64];
                                    v30 = *(uint32_u *)&local_a548[60];
                                    goto break_b134;
                                }
                                v162 = (v151 - 1) & v151;
                                if (v162 == 0) {
                                    v30 = *(uint32_u *)&local_a548[60];
                                    break;
                                }
                                v151 = v162;
                            }
                        }
                        v163 = movemask8x16(v_select8x16(v148, v_neg8x16(v148), v148) & v_ne8x16(v148, 0));
                        if (v163 == 0) goto continue_14199b781;
                        v164 = a1->f0x10f04_32;
                        if (v164 == v143 * 1392 / 100) {
                            __trap("bp");
                        }
                        v165 = ctz32(v163);
                        v166 = v143 << 4;
                        *(uint8_t *)(v147 + v165) = v142;
                        v167 = (v146 << 4) | v165;
                        a1->f0x10f04_32 = v164 + 1;
                        if (v167 == v166) {
                            v168 = v166;
                            v5 = *(uint64_u *)&local_a548[64];
                            v169 = v168 & 0xf;
                            v156 = v168 >> 4;
                            *(uint64_u *)((v169 << 4) + (v156 * 272 + v26) + 16) = v137;
                            v157 = v169;
                            break;
                        }
                        v5 = *(uint64_u *)&local_a548[64];
                        v170 = v167;
                        do {
                            if (sub_overflow_s8(0, *(uint8_t *)((v170 & 0xf) + ((uint64_t)(v170 >> 4) * 272 + v26)))) goto continue_14199b845;
                            v171 = v170;
                            v172 = v171 & 0xf;
                            v156 = v171 >> 4;
                            *(uint64_u *)((v172 << 4) + (v156 * 272 + v26) + 16) = v137;
                            v157 = v172;
                            goto break_b134;
                        continue_14199b845:
                            v173 = v170 + 1;
                            v170 = v173;
                        } while (v166 != v170);
                        v174 = v166;
                        v175 = v174 & 0xf;
                        v156 = v174 >> 4;
                        *(uint64_u *)((v175 << 4) + (v156 * 272 + v26) + 16) = v137;
                        v157 = v175;
                        break;
                    continue_14199b781:
                        v145 = v146 + 1;
                    }
                break_b134:
                    *(uint16_u *)((v157 << 4) + (v156 * 272 + v26) + 24) = v29;
                    v176 = a1->f0x4_32;
                    if (v176 >= (int32_t)a1->f0x0_32) goto continue_b107;
                    a1->f0x4_32 = v176 + 1;
                    memcpy((int64_t)v176 * 272 + *(uint64_u *)&local_a4b8[16], local_a408, 272);
                }
            } else {
                sub_143adaa10(a1);
            }
        continue_b107:
            v29 = v29 + 1;
        } while (v29 != v5);
        v177 = *(ptr_u *)&local_a4b8[16];
        sub_143adaa60(v177, a1->f0x4_32);
        sub_143adb2e0(v177, a1->f0x4_32);
        v178 = (void *)a1 + 0x2a990;
        *(ptr_u *)&local_a4f8[16] = v178;
        memcpy(v178, local_1c0, 192);
        v179 = *(uint32_u *)&local_a248[40964];
        if (v179 != 0) {
            v180 = (uint64_t)v179 << 4;
            v181 = (void *)a1 + 0x303c8;
            v182 = 0;
            v183 = a1->f0x303c4_32;
            do {
                v184 = v183 + 1;
                v185 = v182 + 16;
                *(uint128_u *)(v181 + ((uint64_t)v183 << 4)) = *(uint128_u *)(local_240 + v182);
                v182 = v185;
                v183 = v184;
            } while (v180 != v182);
            a1->f0x303c4_32 = v184;
        }
        v186 = (void *)a1->f0x30460_64;
        v187 = v186 + 0x36614;
        v188 = *(uint32_u *)v187;
        if (v188 != 0) {
            v189 = (uint64_t)v188 * 1392;
            v190 = 0;
            do {
                *(uint64_u *)(v186 + v190 + 0x36630) = 12;
                v190 = v190 + 1392;
            } while (v189 != v190);
        }
        *(uint32_u *)v187 = 0;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        if (*(uint64_u *)*(uint64_u *)&local_a4b8[32] == 0) {
            *(uint32_u *)&local_a408[16] = 0;
            *(uint128_t *)local_a408 = 0;
        }
        v191 = a1->f0x1e984_32;
        if (v191 == 0) {
            v192 = 0;
        } else {
            v193 = (void *)a1 + 0x1e990;
            *(ptr_u *)&local_a548[64] = (void *)a1 + 0x15ad0;
            v194 = 0;
            v192 = 0;
            v195 = v191;
            do {
                v196 = (uint64_t)v193 + (v194 << 5) + 20;
                v197 = *(uint8_t *)v196;
                if ((*(uint32_u *)(local_a548 + ((uint64_t)((uint32_t)v197 >> 5) << 2) + 320) >> ((uint32_t)v197 & 0x1f)) & 1) goto continue_b168;
                if (!((*(uint64_u *)(*(uint64_u *)&local_a4f8[16] + (v194 >> 6 << 3)) >> (v194 & 0x3f)) & 1)) goto continue_b168;
                v198 = (uint64_t)v197 * 1392;
                v199 = (void *)a1->f0x30460_64;
                v200 = a1->f0x15ad4_32;
                v201 = v199 + v198;
                v202 = v201 + 16;
                *(uint64_u *)&local_a4f8[56] = v198;
                if (v200 != 0) {
                    v203 = *(uint32_u *)v202;
                    v204 = (uint64_t)v203 & 0x1ffff;
                    if (v204 == 0x1ffff) {
                        v205 = NULL;
                    } else {
                        v206 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v203 >> 17) & 0x1f) << 3));
                        if (v206 == NULL) {
                            v205 = NULL;
                        } else {
                            v207 = *(uint32_u *)(v206->f0x28_64 + (v204 << 2));
                            v208 = v206->f0x30_32;
                            v205 = (struct s_1413a7980_0 *)((((v203 >> 22) ^ ((v207 >> 17) & 0x3ff)) | ((v207 & v208) ^ v208)) != 0 ? 0 : v206->f0x8_32 * (uint32_t)v204 + v206->f0x0_64);
                        }
                    }
                    if ((uint8_t)sub_1413a7980(v205, *(uint64_u *)&local_a548[64]) == 0) goto continue_b168;
                }
                v209 = v199 + 0x36614;
                v210 = *(uint32_u *)v209;
                *(uint32_u *)v209 = v210 + 1;
                v211 = v199 + (uint64_t)v210 * 1392;
                *(uint64_u *)(v211 + 0x36620) = *(uint64_u *)v202;
                v212 = v211 + 0x36630;
                *(uint64_u *)v212 = 12;
                v213 = *(uint32_u *)(v201 + 36);
                if (v213 != 0) {
                    if (v213 > 12) {
                        *(uint32_u *)v212 = v213;
                    }
                    v214 = (uint64_t)v213 * 112;
                    v215 = v211 + 0x36660;
                    v216 = (uint64_t)v199 + *(uint64_u *)&local_a4f8[56] + 80;
                    v217 = NULL;
                    do {
                        v218 = v217 + v216;
                        v219 = v215 + (uint64_t)v217;
                        *(uint128_t *)(v219 - 32) = *(uint128_t *)(v218 - 32);
                        *(uint128_t *)(v219 - 16) = *(uint128_t *)(v218 - 16);
                        v220 = *(v256_u *)v218;
                        v221 = *(v256_u *)(v218 + 48);
                        *(v256_u *)(v219 + 32) = *(v256_u *)(v218 + 32);
                        *(v256_u *)v219 = v220;
                        *(v256_u *)(v219 + 48) = v221;
                        v217 = v217 + 112;
                    } while (v214 != (uint64_t)v217);
                    *(uint32_u *)(v211 + 0x36634) = v213;
                }
                *(uint8_t *)(v211 + 0x36b80) = *(uint8_t *)(v201 + 1392);
                v222 = *(uint8_t *)v196;
                v223 = (uint64_t)local_a548 + ((uint64_t)((uint32_t)v222 >> 5) << 2) + 320;
                *(uint32_u *)v223 = *(uint32_u *)v223 | ((uint32_t)1 << (v222 & 0x1f));
                v195 = a1->f0x1e984_32;
                v192 = v192 + 1;
            continue_b168:
                v194 = v194 + 1;
            } while (v194 < v195);
        }
        v224 = (void *)a1->f0x30460_64;
        *(uint32_u *)(v224 + 0x6cc44) = v192;
        v225 = *(uint32_u *)(v224 + 0x6cc48);
        if (v225 >= 1) {
            v226 = v225 + 127;
            v227 = (uint32_t)((v226 > 128 ? v226 : 128) + 1);
            v228 = 128;
            v229 = 0x2b830;
            do {
                v230 = (void *)a1->f0x30460_64;
                v231 = v230 + 0x36614;
                v232 = *(uint32_u *)v231;
                *(uint32_u *)v231 = v232 + 1;
                v233 = (uint64_t)v232 * 1392;
                v234 = v230 + v228 * 1392;
                v235 = v230 + v233;
                *(uint64_u *)(v235 + 0x36620) = *(uint64_u *)(v234 + 16);
                v236 = v235 + 0x36630;
                *(uint64_u *)v236 = 12;
                v237 = *(uint32_u *)(v234 + 36);
                if (v237 == 0) goto continue_14199bd51;
                if (v237 > 12) {
                    *(uint32_u *)v236 = v237;
                }
                v238 = v233 + 0x36640;
                v239 = (uint64_t)v237 * 112 + (uint64_t)v234 + 48;
                do {
                    v240 = v230 + v229;
                    v241 = v230 + v238;
                    *(uint128_t *)v241 = *(uint128_t *)v240;
                    *(uint128_t *)(v241 + 16) = *(uint128_t *)(v240 + 16);
                    v242 = *(v256_u *)(v240 + 32);
                    v243 = *(v256_u *)(v240 + 80);
                    *(v256_u *)(v241 + 64) = *(v256_u *)(v240 + 64);
                    *(v256_u *)(v241 + 32) = v242;
                    *(v256_u *)(v241 + 80) = v243;
                    v230 = v230 + 112;
                } while ((uint64_t)v240 + 112 != v239);
                *(uint32_u *)(v235 + 0x36634) = v237;
            continue_14199bd51:
                v228 = v228 + 1;
                *(uint8_t *)(v235 + 0x36b80) = *(uint8_t *)(v234 + 1392);
                v229 = v229 + 1392;
            } while (v228 != v227);
        }
        sub_141239570(a1);
    }
    a1->f0x30448_32 = 0;
    a1->f0x30450_8 = 1;
    return;
}
