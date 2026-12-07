#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_142a1a640.h"
#include "americas/src/sub_story/game/scene/scene_1400042c0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/task/ai_140060340.h"
#include "americas/src/sub_story/game/audio/audio_1400682f0.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/renderer/renderer_1400ff5d0.h"
#include "americas/src/sub_story/game/peds/peds_140307190.h"
#include "americas/src/sub_story/game/camera/camera_1404dd870.h"
#include "americas/src/sub_story/game/script/script_140810c60.h"
#include "americas/src/sub_story/game/script/script_140aede00.h"
#include "americas/src/sub_story/game/streaming/streaming_140c14570.h"
#include "americas/src/sub_story/game/script/script_140c271f0.h"
#include "americas/src/sub_story/game/frontend/frontend_140ee3110.h"
#include "americas/src/sub_story/game/network/network_1416eafc0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1417f8520.h"
#include "americas/src/sub_story/game/physics/physics_14184b4b0.h"
#include "americas/src/sub_story/game/script/script_1419fb9e0.h"
#include "americas/src/sub_story/game/streaming/streaming_141eb3340.h"
#include "americas/src/sub_story/game/streaming/streaming_141eb4650.h"
#include "americas/src/sub_story/game/streaming/streaming_142995040.h"
#include "americas/src/sub_story/game/audio/audio_1429edec0.h"
#include "americas/src/sub_story/game/audio/audio_1429eeb80.h"
#include "americas/src/sub_story/game/audio/audio_142a1a5e0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/peds/peds_14546c500.h"

uint64_t sub_142a1a640(struct s_142a1a640_0 *a1, uint8_t a2)
{
    int32_t v1;
    struct s_142a1a640_33 *v2;
    uint8_t v3;
    uint32_t v4;
    uint64_t v5, v10, v15, v16, v17;
    struct s_142a1a640_34 *v6;
    uint16_t v7;
    void *v8, *v9, *v11, *v13;
    int64_t v12;
    struct s_142a1a830_0 *v14;
    uint8_t local_68[32];

    v1 = a1->f0x50_32;
    v2 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
    v3 = v2->f0x11b0_8;
    v4 = v2->f0x11b4_32;
    v5 = v2->f0x11b8_64;
    v6 = (struct s_142a1a640_34 *)sub_14546c500();
    sub_140004b40(&g_149df78b0);
    v7 = v6->f0x13110_16;
    if (v7 == 0) {
        v8 = NULL;
    } else {
        v9 = (void *)v6->f0x13108_64;
        v10 = v7;
        v11 = v9;
        v12 = v7;
        do {
            v10 = v10 >> 1;
            v13 = v11 + v10 * 112;
            if (*(int32_u *)v13 < v1) {
                v10 = ~v10 + v12;
                v11 = v13 + 112;
            }
            v12 = v10;
        } while (v12 > 0);
        if ((uint64_t)v11 == (uint64_t)v9 + (uint64_t)v7 * 112) {
            v8 = NULL;
        } else if (*(uint32_u *)v11 != (uint32_t)v1) {
            v8 = NULL;
        } else {
            v8 = v11 + 8;
        }
    }
    sub_144d9dab0(&g_149df78b0);
    v2->f0x11b0_8 = a2;
    v2->f0x11b4_32 = v1;
    v2->f0x11b8_64 = (uint64_t)v8;
    v14 = (struct s_142a1a830_0 *)sub_14546c500();
    v15 = a1->f0x30_64;
    if (v15 == 0) {
        *(v256_u *)local_68 = v256(0, 0, 0, 0);
    } else {
        v16 = a1->f0x40_64;
        if (v16 == 0) {
            *(uint64_u *)local_68 = 0;
            *(uint64_u *)&local_68[8] = *(uint64_u *)(((uint64_t)a1 + 15) & 0xfffffffffffffff0);
            *(uint128_u *)&local_68[16] = 0;
        } else {
            *(uint64_u *)local_68 = ((uint64_t)a1 + 15) & 0xfffffffffffffff0;
            *(uint64_u *)&local_68[8] = v15;
            *(uint64_u *)&local_68[16] = a1->f0x38_64;
            *(uint64_u *)&local_68[24] = v16;
        }
    }
    v17 = sub_142a1a830(v14, a1->f0x48_32, (void *)a1 + 76, local_68);
    v2->f0x11b0_8 = v3;
    v2->f0x11b4_32 = v4;
    v2->f0x11b8_64 = v5;
    return v17;
}

void sub_142a1a7b0(struct s_142a1a7b0_0 *a1, struct s_142a1a7b0_1 *a2)
{
    uint64_t v1;

    if (a1 != NULL) {
        v1 = a2->f0x38_64;
        if (v1 != 0) {
            ((fn_t)v1)(((uint64_t)a1 + 15) & 0xfffffffffffffff0, ((uint64_t)a2 + 15) & 0xfffffffffffffff0);
        }
        a1->f0x30_64 = a2->f0x30_64;
        a1->f0x38_64 = v1;
        a1->f0x40_64 = a2->f0x40_64;
        a1->f0x48_64 = a2->f0x48_64;
        a1->f0x50_32 = a2->f0x50_32;
    }
    return;
}

uint64_t sub_142a1a810(struct s_142a1a810_0 *a1)
{
    uint64_t v1;

    v1 = a1->f0x40_64;
    if (v1 == 0) {
        return v1;
    }
    return ((fn_t)v1)(((uint64_t)a1 + 15) & 0xfffffffffffffff0);
}

uint64_t sub_142a1a830(struct s_142a1a830_0 *a1, uint32_t a2, struct s_142a1a830_2 *a3, struct s_142a1a830_3 *a4)
{
    uint64_t v1, v11, v12, v13, v27, v42, v45, v46, v50, v51, v57, v58, v62, v63, v69, v70, v74, v75,
        v81, v82, v86, v88, v94, v95, v99, v101, v107, v108, v112, v114, v120, v121, v125, v127, v133,
        v134, v138, v140, v146, v147, v151, v153, v159, v160, v164, v166, v172, v173, v177, v179, v185,
        v186, v190, v191, v199, v201, v206, v207, v213, v215, v220, v221, v227, v229, v234, v235;
    struct s_142a1a830_32 *v2;
    struct s_142a1a5e0_0 *v3;
    struct s_142a1a830_33 *v4;
    uint32_t v5, v6, v9, v10, v14, v16, v17, v20, v22, v23, v25, v30, v32, v34, v35, v38, v40, v41, v48,
        v49, v60, v61, v72, v73, v84, v85, v97, v98, v110, v111, v123, v124, v136, v137, v149, v150, v162,
        v163, v175, v176, v188, v189, v203, v204, v217, v219, v231, v233, v239;
    void *v7, *v18, *v21, *v24, *v28, *v31, *v36, *v39, *v47, *v59, *v71, *v83, *v96, *v109, *v122, *v135,
        *v148, *v161, *v174, *v187, *v202, *v216, *v230;
    int32_t v8, v52, v54, v64, v66, v76, v78, v89, v91, v102, v104, v115, v117, v128, v130, v141, v143,
        v154, v156, v167, v169, v180, v182, v192, v194, v208, v210, v222, v224, v236, v238;
    uint128_t v15, v19, v33, v37;
    bool v26, v53, v65, v77, v90, v103, v116, v129, v142, v155, v168, v181, v193, v209, v223, v237;
    struct s_142a1a830_34 *v29;
    uint16_t v43, v55, v67, v79, v92, v105, v118, v131, v144, v157, v170, v183, v197, v211, v225;
    struct s_142a1a830_2 *v44, *v56, *v80, *v93, *v106, *v119, *v132, *v145, *v158, *v171, *v184;
    struct s_142a1a830_36 *v68;
    struct s_142a1a830_38 *v87;
    struct s_142a1a830_39 *v100;
    struct s_142a1a830_40 *v113;
    struct s_142a1a830_41 *v126;
    struct s_142a1a830_42 *v139;
    struct s_142a1a830_43 *v152;
    struct s_142a1a830_44 *v165;
    struct s_142a1a830_45 *v178;
    uint8_t v195, v196;
    struct s_142a1a830_47 *v198, *v200;
    struct s_142a1a830_48 *v205;
    struct s_142a1a830_50 *v212, *v214;
    struct s_142a1a830_51 *v218;
    struct s_142a1a830_53 *v226, *v228;
    struct s_142a1a830_54 *v232;
    uint8_t local_a4[12];
    uint8_t local_98[3];
    uint8_t local_94[3];
    uint8_t local_90[3];
    uint8_t local_8c[3];
    uint8_t local_88[3];
    uint8_t local_84[3];
    uint8_t local_80[3];
    uint8_t local_7c[3];
    uint8_t local_78[56];

    v1 = a2;
    sub_140004b40(&g_149df78b0);
    v2 = (struct s_142a1a830_32 *)sub_1417f8520();
    if (v2 == NULL) {
        return sub_144d9dab0(&g_149df78b0);
    }
    v3 = (struct s_142a1a5e0_0 *)sub_1419fb9e0(v2);
    if (v3 == NULL) {
        return sub_144d9dab0(&g_149df78b0);
    }
    v4 = (struct s_142a1a830_33 *)sub_142a1a5e0(v3, a2);
    if (v4 == NULL) {
        return sub_144d9dab0(&g_149df78b0);
    }
    v4->f0x5_8 = v4->f0x5_8 - 1;
    sub_140004b40(&g_149df78b0);
    v5 = a1->f0x130f0_32;
    if (v5 == 0) {
        v6 = 0xffffffff;
        v7 = (void *)a1->f0x130f8_64;
    } else {
        v8 = v2->f0x4_32;
        v9 = v2->f0x0_32;
        v10 = v5 - 1;
        v11 = (int64_t)v8 << 32;
        v12 = ((v11 >> 33) ^ (v11 + v9)) * 0xff51afd7ed558ccd;
        v13 = ((v12 >> 33) ^ v12) * 0xc4ceb9fe1a85ec53;
        v7 = (void *)a1->f0x130f8_64;
        v14 = (v13 >> 33) ^ v13;
        v15 = (uint8_t)v14 & 0x7f;
        v16 = v14 >> 7;
        for (;;) {
            v17 = v16 & v10;
            v18 = v7 + (uint64_t)v17 * 656;
            v19 = *(uint128_t *)v18;
            v20 = movemask8x16(v_eq8x16(v19, v_shuffle8x16(v15, v15, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v20 != 0) {
                v21 = v18 + 16;
                v22 = (uint16_t)v20;
                do {
                    v23 = ctz32(v22);
                    v24 = v21 + (uint64_t)v23 * 40;
                    if (*(uint32_u *)v24 == v9 && *(uint32_u *)(v24 + 4) == (uint32_t)v8) {
                        v6 = v23 | (v17 << 4);
                        goto break_b13;
                    }
                    v25 = (v22 - 1) & v22;
                    v22 = v25;
                } while (v22 != 0);
            }
            if (movemask8x16(v_select8x16(v19, v_neg8x16(v19), v19) & v_ne8x16(v19, 0)) != 0) {
                v6 = 0xffffffff;
                break;
            }
            v16 = v17 + 1;
        }
    }
break_b13:
    v26 = v6 == -1;
    v27 = (v26 ? 0 : (uint64_t)(v6 >> 4) * 656 + (uint64_t)v7 + (uint64_t)(v6 & 0xf) * 40 + 16) + 8;
    sub_144d9dab0(&g_149df78b0);
    v28 = (void *)(v6 != -1 ? v27 : 0);
    if (v26) {
        return sub_144d9dab0(&g_149df78b0);
    }
    v29 = *(ptr_u *)v27;
    if (v29 == NULL) {
        return sub_144d9dab0(&g_149df78b0);
    }
    v30 = v29->f0x50_32;
    if (v30 == 0) {
        return sub_144d9dab0(&g_149df78b0);
    }
    v31 = (void *)v29->f0x58_64;
    v32 = v30 - 1;
    v33 = (uint8_t)a2 & 0x7f;
    v34 = a2 >> 7;
    for (;;) {
        v35 = v34 & v32;
        v36 = v31 + (uint64_t)v35 * 784;
        v37 = *(uint128_t *)v36;
        v38 = movemask8x16(v_eq8x16(v37, v_shuffle8x16(v33, v33, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (__builtin_expect(!!(v38 != 0), 0)) {
            v39 = v36 + 16;
            v40 = (uint16_t)v38;
            do {
                v41 = ctz32(v40);
                if (*(uint32_u *)(v39 + v41 * 48) != a2) goto continue_142a1aa2e;
                if ((v41 | (v35 << 4)) == -1) {
                    return sub_144d9dab0(&g_149df78b0);
                }
                if ((uint8_t)sub_1429eebb0(v2, a2) == 0) {
                    return sub_144d9dab0(&g_149df78b0);
                }
                v42 = a4->f0x8_64;
                *(ptr_u *)local_78 = a1;
                *(ptr_u *)&local_a4[4] = a3;
                *(uint8_t *)&local_78[8] = v42 != 0;
                *(uint8_t *)&local_78[9] = 0;
                *(v256_u *)&local_78[16] = *(v256_u *)a4;
                *(ptr_u *)&local_78[48] = v2;
                if ((uint8_t)sub_1429edec0(a3->f0x1_8, 2) != 0) {
                    v43 = v29->f0x168_16;
                    if (v43 != 0) {
                        v44 = (struct s_142a1a830_2 *)v29->f0x160_64;
                        v45 = v43;
                        a3 = v44;
                        do {
                            v46 = v45 >> 1;
                            v47 = (void *)a3 + (v46 << 5);
                            v48 = *(uint32_u *)v47;
                            v45 = v48 >= a2 ? v46 : ~v46 + v45;
                            a3 = (struct s_142a1a830_2 *)(v48 < a2 ? (uint64_t)v47 + 32 : (uint64_t)a3);
                        } while ((int64_t)v45 > 0);
                        if ((uint64_t)a3 != (uint64_t)v44 + ((uint32_t)v43 << 5) && a3->f0x0_32 == a2 && a3->f0x18_16 != 0) {
                            v49 = 0;
                            a3 = (void *)a3 + 8;
                            do {
                                v50 = (uint64_t)v49 * 112;
                                if ((uint8_t)sub_142a1ba60(local_78, *(uint32_u *)(a3->f0x8_64 + v50), v1)   != 0) {
                                    v51 = a3->f0x8_64 + v50;
                                    sub_142a0bd40(a1, local_a4, *(uint32_u *)v51, v1, v2, v28, v51 + 16);
                                }
                                v52 = v49 + 1;
                                v53 = v52 >= a3->f0x10_16;
                                a3 = v53 ? NULL : a3;
                                v54 = v53 ? 0 : v52;
                                v49 = v54;
                            } while (v49 != 0 || a3 != NULL);
                        }
                    }
                    v55 = v29->f0x198_16;
                    if (v55 != 0) {
                        v56 = (struct s_142a1a830_2 *)v29->f0x190_64;
                        v57 = v55;
                        a3 = v56;
                        do {
                            v58 = v57 >> 1;
                            v59 = (void *)a3 + (v58 << 5);
                            v60 = *(uint32_u *)v59;
                            v57 = v60 >= a2 ? v58 : ~v58 + v57;
                            a3 = (struct s_142a1a830_2 *)(v60 < a2 ? (uint64_t)v59 + 32 : (uint64_t)a3);
                        } while ((int64_t)v57 > 0);
                        if ((uint64_t)a3 != (uint64_t)v56 + ((uint32_t)v55 << 5) && a3->f0x0_32 == a2 && a3->f0x18_16 != 0) {
                            a3 = (void *)a3 + 8;
                            v61 = 0;
                            do {
                                v62 = (uint64_t)v61 << 6;
                                if (__builtin_expect(!!((uint8_t)sub_142a1ba60(local_78, *(uint32_u *)(a3->f0x8_64 + v62), v1)   != 0), 1)) {
                                    v63 = a3->f0x8_64 + v62;
                                    sub_1429f90f0(a1, local_a4, *(uint32_u *)v63, v1, v2, v28, v63 + 16);
                                }
                                v64 = v61 + 1;
                                v65 = v64 >= a3->f0x10_16;
                                a3 = v65 ? NULL : a3;
                                v66 = v65 ? 0 : v64;
                                v61 = v66;
                            } while (v61 != 0 || a3 != NULL);
                        }
                    }
                }
                if ((uint8_t)sub_1429edec0(*(uint8_t *)(*(uint64_u *)&local_a4[4] + 1), 1) != 0) {
                    v67 = v29->f0x1e0_16;
                    if (v67 != 0) {
                        v68 = (struct s_142a1a830_36 *)v29->f0x1d8_64;
                        v69 = v67;
                        a3 = (struct s_142a1a830_2 *)v68;
                        do {
                            v70 = v69 >> 1;
                            v71 = (void *)a3 + (v70 << 5);
                            v72 = *(uint32_u *)v71;
                            v69 = v72 >= a2 ? v70 : ~v70 + v69;
                            a3 = (struct s_142a1a830_2 *)(v72 < a2 ? (uint64_t)v71 + 32 : (uint64_t)a3);
                        } while ((int64_t)v69 > 0);
                        if ((uint64_t)a3 != (uint64_t)v68 + ((uint32_t)v67 << 5) && a3->f0x0_32 == a2 && a3->f0x18_16 != 0) {
                            a3 = (void *)a3 + 8;
                            v73 = 0;
                            do {
                                v74 = (uint64_t)v73 << 6;
                                if (__builtin_expect(!!((uint8_t)sub_142a1ba60(local_78, *(uint32_u *)(a3->f0x8_64 + v74), v1)   != 0), 1)) {
                                    v75 = a3->f0x8_64 + v74;
                                    sub_142a00f00(a1, local_a4, *(uint32_u *)v75, v1, v2, v28, v75 + 16);
                                }
                                v76 = v73 + 1;
                                v77 = v76 >= a3->f0x10_16;
                                a3 = v77 ? NULL : a3;
                                v78 = v77 ? 0 : v76;
                                v73 = v78;
                            } while (v73 != 0 || a3 != NULL);
                        }
                    }
                    v79 = v29->f0x108_16;
                    if (v79 != 0) {
                        v80 = (struct s_142a1a830_2 *)v29->f0x100_64;
                        v81 = v79;
                        a3 = v80;
                        do {
                            v82 = v81 >> 1;
                            v83 = (void *)a3 + (v82 << 5);
                            v84 = *(uint32_u *)v83;
                            v81 = v84 >= a2 ? v82 : ~v82 + v81;
                            a3 = (struct s_142a1a830_2 *)(v84 < a2 ? (uint64_t)v83 + 32 : (uint64_t)a3);
                        } while ((int64_t)v81 > 0);
                        if ((uint64_t)a3 != (uint64_t)v80 + ((uint32_t)v79 << 5) && a3->f0x0_32 == a2 && a3->f0x18_16 != 0) {
                            a3 = (void *)a3 + 8;
                            v85 = 0;
                            do {
                                v86 = (uint64_t)v85 * 80;
                                if ((uint8_t)sub_142a1ba60(local_78, *(uint32_u *)(a3->f0x8_64 + v86), v1)   != 0) {
                                    v88 = a3->f0x8_64 + v86;
                                    v87 = *(ptr_u *)&local_a4[4];
                                    *(uint8_t *)&local_7c[2] = v87->f0x2_8;
                                    *(uint16_u *)local_7c = v87->f0x0_16;
                                    sub_1429fa0f0(a1, local_a4, *(uint32_u *)v88, v1, 0x34d90761, local_7c, v2, v28, v88 + 16);
                                }
                                v89 = v85 + 1;
                                v90 = v89 >= a3->f0x10_16;
                                a3 = v90 ? NULL : a3;
                                v91 = v90 ? 0 : v89;
                                v85 = v91;
                            } while (v85 != 0 || a3 != NULL);
                        }
                    }
                    v92 = v29->f0x120_16;
                    if (v92 != 0) {
                        v93 = (struct s_142a1a830_2 *)v29->f0x118_64;
                        v94 = v92;
                        a3 = v93;
                        do {
                            v95 = v94 >> 1;
                            v96 = (void *)a3 + (v95 << 5);
                            v97 = *(uint32_u *)v96;
                            v94 = v97 >= a2 ? v95 : ~v95 + v94;
                            a3 = (struct s_142a1a830_2 *)(v97 < a2 ? (uint64_t)v96 + 32 : (uint64_t)a3);
                        } while ((int64_t)v94 > 0);
                        if ((uint64_t)a3 != (uint64_t)v93 + ((uint32_t)v92 << 5) && a3->f0x0_32 == a2 && a3->f0x18_16 != 0) {
                            a3 = (void *)a3 + 8;
                            v98 = 0;
                            do {
                                v99 = (uint64_t)v98 << 6;
                                if (__builtin_expect(!!((uint8_t)sub_142a1ba60(local_78, *(uint32_u *)(a3->f0x8_64 + v99), v1)   != 0), 1)) {
                                    v101 = a3->f0x8_64 + v99;
                                    v100 = *(ptr_u *)&local_a4[4];
                                    *(uint8_t *)&local_80[2] = v100->f0x2_8;
                                    *(uint16_u *)local_80 = v100->f0x0_16;
                                    sub_1429fa0f0(a1, local_a4, *(uint32_u *)v101, v1, 0xdd245b9c, local_80, v2, v28, v101 + 16);
                                }
                                v102 = v98 + 1;
                                v103 = v102 >= a3->f0x10_16;
                                a3 = v103 ? NULL : a3;
                                v104 = v103 ? 0 : v102;
                                v98 = v104;
                            } while (v98 != 0 || a3 != NULL);
                        }
                    }
                    v105 = v29->f0x138_16;
                    if (v105 != 0) {
                        v106 = (struct s_142a1a830_2 *)v29->f0x130_64;
                        v107 = v105;
                        a3 = v106;
                        do {
                            v108 = v107 >> 1;
                            v109 = (void *)a3 + (v108 << 5);
                            v110 = *(uint32_u *)v109;
                            v107 = v110 >= a2 ? v108 : ~v108 + v107;
                            a3 = (struct s_142a1a830_2 *)(v110 < a2 ? (uint64_t)v109 + 32 : (uint64_t)a3);
                        } while ((int64_t)v107 > 0);
                        if ((uint64_t)a3 != (uint64_t)v106 + ((uint32_t)v105 << 5) && a3->f0x0_32 == a2 && a3->f0x18_16 != 0) {
                            a3 = (void *)a3 + 8;
                            v111 = 0;
                            do {
                                v112 = (uint64_t)v111 << 6;
                                if (__builtin_expect(!!((uint8_t)sub_142a1ba60(local_78, *(uint32_u *)(a3->f0x8_64 + v112), v1)   != 0), 1)) {
                                    v114 = a3->f0x8_64 + v112;
                                    v113 = *(ptr_u *)&local_a4[4];
                                    *(uint8_t *)&local_84[2] = v113->f0x2_8;
                                    *(uint16_u *)local_84 = v113->f0x0_16;
                                    sub_1429fa0f0(a1, local_a4, *(uint32_u *)v114, v1, 0x8da61c38, local_84, v2, v28, v114 + 16);
                                }
                                v115 = v111 + 1;
                                v116 = v115 >= a3->f0x10_16;
                                a3 = v116 ? NULL : a3;
                                v117 = v116 ? 0 : v115;
                                v111 = v117;
                            } while (v111 != 0 || a3 != NULL);
                        }
                    }
                    v118 = v29->f0x1f8_16;
                    if (v118 != 0) {
                        v119 = (struct s_142a1a830_2 *)v29->f0x1f0_64;
                        v120 = v118;
                        a3 = v119;
                        do {
                            v121 = v120 >> 1;
                            v122 = (void *)a3 + (v121 << 5);
                            v123 = *(uint32_u *)v122;
                            v120 = v123 >= a2 ? v121 : ~v121 + v120;
                            a3 = (struct s_142a1a830_2 *)(v123 < a2 ? (uint64_t)v122 + 32 : (uint64_t)a3);
                        } while ((int64_t)v120 > 0);
                        if ((uint64_t)a3 != (uint64_t)v119 + ((uint32_t)v118 << 5) && a3->f0x0_32 == a2 && a3->f0x18_16 != 0) {
                            a3 = (void *)a3 + 8;
                            v124 = 0;
                            do {
                                v125 = (uint64_t)v124 << 6;
                                if (__builtin_expect(!!((uint8_t)sub_142a1ba60(local_78, *(uint32_u *)(a3->f0x8_64 + v125), v1)   != 0), 1)) {
                                    v127 = a3->f0x8_64 + v125;
                                    v126 = *(ptr_u *)&local_a4[4];
                                    *(uint8_t *)&local_88[2] = v126->f0x2_8;
                                    *(uint16_u *)local_88 = v126->f0x0_16;
                                    sub_1429fa0f0(a1, local_a4, *(uint32_u *)v127, v1, 0x3c8e7b9d, local_88, v2, v28, v127 + 16);
                                }
                                v128 = v124 + 1;
                                v129 = v128 >= a3->f0x10_16;
                                a3 = v129 ? NULL : a3;
                                v130 = v129 ? 0 : v128;
                                v124 = v130;
                            } while (v124 != 0 || a3 != NULL);
                        }
                    }
                    v131 = v29->f0x1b0_16;
                    if (v131 != 0) {
                        v132 = (struct s_142a1a830_2 *)v29->f0x1a8_64;
                        v133 = v131;
                        a3 = v132;
                        do {
                            v134 = v133 >> 1;
                            v135 = (void *)a3 + (v134 << 5);
                            v136 = *(uint32_u *)v135;
                            v133 = v136 >= a2 ? v134 : ~v134 + v133;
                            a3 = (struct s_142a1a830_2 *)(v136 < a2 ? (uint64_t)v135 + 32 : (uint64_t)a3);
                        } while ((int64_t)v133 > 0);
                        if ((uint64_t)a3 != (uint64_t)v132 + ((uint32_t)v131 << 5) && a3->f0x0_32 == a2 && a3->f0x18_16 != 0) {
                            a3 = (void *)a3 + 8;
                            v137 = 0;
                            do {
                                v138 = (uint64_t)v137 * 96;
                                if ((uint8_t)sub_142a1ba60(local_78, *(uint32_u *)(a3->f0x8_64 + v138), v1)   != 0) {
                                    v140 = a3->f0x8_64 + v138;
                                    v139 = *(ptr_u *)&local_a4[4];
                                    *(uint8_t *)&local_8c[2] = v139->f0x2_8;
                                    *(uint16_u *)local_8c = v139->f0x0_16;
                                    sub_1429fa0f0(a1, local_a4, *(uint32_u *)v140, v1, 0xbc9403c8, local_8c, v2, v28, v140 + 16);
                                }
                                v141 = v137 + 1;
                                v142 = v141 >= a3->f0x10_16;
                                a3 = v142 ? NULL : a3;
                                v143 = v142 ? 0 : v141;
                                v137 = v143;
                            } while (v137 != 0 || a3 != NULL);
                        }
                    }
                    v144 = v29->f0x1c8_16;
                    if (v144 != 0) {
                        v145 = (struct s_142a1a830_2 *)v29->f0x1c0_64;
                        v146 = v144;
                        a3 = v145;
                        do {
                            v147 = v146 >> 1;
                            v148 = (void *)a3 + (v147 << 5);
                            v149 = *(uint32_u *)v148;
                            v146 = v149 >= a2 ? v147 : ~v147 + v146;
                            a3 = (struct s_142a1a830_2 *)(v149 < a2 ? (uint64_t)v148 + 32 : (uint64_t)a3);
                        } while ((int64_t)v146 > 0);
                        if ((uint64_t)a3 != (uint64_t)v145 + ((uint32_t)v144 << 5) && a3->f0x0_32 == a2 && a3->f0x18_16 != 0) {
                            a3 = (void *)a3 + 8;
                            v150 = 0;
                            do {
                                v151 = (uint64_t)v150 * 96;
                                if ((uint8_t)sub_142a1ba60(local_78, *(uint32_u *)(a3->f0x8_64 + v151), v1)   != 0) {
                                    v153 = a3->f0x8_64 + v151;
                                    v152 = *(ptr_u *)&local_a4[4];
                                    *(uint8_t *)&local_90[2] = v152->f0x2_8;
                                    *(uint16_u *)local_90 = v152->f0x0_16;
                                    sub_1429fa0f0(a1, local_a4, *(uint32_u *)v153, v1, 0x4bd3e199, local_90, v2, v28, v153 + 16);
                                }
                                v154 = v150 + 1;
                                v155 = v154 >= a3->f0x10_16;
                                a3 = v155 ? NULL : a3;
                                v156 = v155 ? 0 : v154;
                                v150 = v156;
                            } while (v150 != 0 || a3 != NULL);
                        }
                    }
                    v157 = v29->f0x240_16;
                    if (v157 != 0) {
                        v158 = (struct s_142a1a830_2 *)v29->f0x238_64;
                        v159 = v157;
                        a3 = v158;
                        do {
                            v160 = v159 >> 1;
                            v161 = (void *)a3 + (v160 << 5);
                            v162 = *(uint32_u *)v161;
                            v159 = v162 >= a2 ? v160 : ~v160 + v159;
                            a3 = (struct s_142a1a830_2 *)(v162 < a2 ? (uint64_t)v161 + 32 : (uint64_t)a3);
                        } while ((int64_t)v159 > 0);
                        if ((uint64_t)a3 != (uint64_t)v158 + ((uint32_t)v157 << 5) && a3->f0x0_32 == a2 && a3->f0x18_16 != 0) {
                            a3 = (void *)a3 + 8;
                            v163 = 0;
                            do {
                                v164 = (uint64_t)v163 << 6;
                                if (__builtin_expect(!!((uint8_t)sub_142a1ba60(local_78, *(uint32_u *)(a3->f0x8_64 + v164), v1)   != 0), 1)) {
                                    v166 = a3->f0x8_64 + v164;
                                    v165 = *(ptr_u *)&local_a4[4];
                                    *(uint8_t *)&local_94[2] = v165->f0x2_8;
                                    *(uint16_u *)local_94 = v165->f0x0_16;
                                    sub_1429fa0f0(a1, local_a4, *(uint32_u *)v166, v1, 0xa22723e1, local_94, v2, v28, v166 + 16);
                                }
                                v167 = v163 + 1;
                                v168 = v167 >= a3->f0x10_16;
                                a3 = v168 ? NULL : a3;
                                v169 = v168 ? 0 : v167;
                                v163 = v169;
                            } while (v163 != 0 || a3 != NULL);
                        }
                    }
                    v170 = v29->f0xf0_16;
                    if (v170 != 0) {
                        v171 = (struct s_142a1a830_2 *)v29->f0xe8_64;
                        v172 = v170;
                        a3 = v171;
                        do {
                            v173 = v172 >> 1;
                            v174 = (void *)a3 + (v173 << 5);
                            v175 = *(uint32_u *)v174;
                            v172 = v175 >= a2 ? v173 : ~v173 + v172;
                            a3 = (struct s_142a1a830_2 *)(v175 < a2 ? (uint64_t)v174 + 32 : (uint64_t)a3);
                        } while ((int64_t)v172 > 0);
                        if ((uint64_t)a3 != (uint64_t)v171 + ((uint32_t)v170 << 5) && a3->f0x0_32 == a2 && a3->f0x18_16 != 0) {
                            a3 = (void *)a3 + 8;
                            v176 = 0;
                            do {
                                v177 = (uint64_t)v176 << 6;
                                if ((uint8_t)sub_142a1ba60(local_78, *(uint32_u *)(a3->f0x8_64 + v177), v1)   != 0) {
                                    v179 = a3->f0x8_64 + v177;
                                    v178 = *(ptr_u *)&local_a4[4];
                                    *(uint8_t *)&local_98[2] = v178->f0x2_8;
                                    *(uint16_u *)local_98 = v178->f0x0_16;
                                    sub_142a093d0(a1, local_a4, *(uint32_u *)v179, v1, local_98, v2, v28, v179 + 16);
                                }
                                v180 = v176 + 1;
                                v181 = v180 >= a3->f0x10_16;
                                v182 = v181 ? 0 : v180;
                                a3 = v181 ? NULL : a3;
                                v176 = v182;
                            } while (v176 != 0 || a3 != NULL);
                        }
                    }
                    v183 = v29->f0x228_16;
                    if (v183 != 0) {
                        v184 = (struct s_142a1a830_2 *)v29->f0x220_64;
                        v185 = v183;
                        a3 = v184;
                        do {
                            v186 = v185 >> 1;
                            v187 = (void *)a3 + (v186 << 5);
                            v188 = *(uint32_u *)v187;
                            v185 = v188 >= a2 ? v186 : ~v186 + v185;
                            a3 = (struct s_142a1a830_2 *)(v188 < a2 ? (uint64_t)v187 + 32 : (uint64_t)a3);
                        } while ((int64_t)v185 > 0);
                        if ((uint64_t)a3 != (uint64_t)v184 + ((uint32_t)v183 << 5) && a3->f0x0_32 == a2 && a3->f0x18_16 != 0) {
                            a3 = (void *)a3 + 8;
                            v189 = 0;
                            do {
                                v190 = (uint64_t)v189 * 48;
                                if (__builtin_expect(!!((uint8_t)sub_142a1ba60(local_78, *(uint32_u *)(a3->f0x8_64 + v190), v1)   != 0), 1)) {
                                    v191 = a3->f0x8_64 + v190;
                                    sub_142a0ccd0(a1, local_a4, *(uint32_u *)v191, v1, v2, v28, v191 + 16);
                                }
                                v192 = v189 + 1;
                                v193 = v192 >= a3->f0x10_16;
                                v194 = v193 ? 0 : v192;
                                a3 = v193 ? NULL : a3;
                                v189 = v194;
                            } while (v189 != 0 || a3 != NULL);
                        }
                    }
                }
                v195 = *(uint8_t *)(*(uint64_u *)&local_a4[4] + 1);
                v196 = v195;
                if ((uint8_t)sub_1429edec0(v195, 4) != 0) {
                    v197 = v29->f0x180_16;
                    if (v197 != 0) {
                        v198 = (struct s_142a1a830_47 *)v29->f0x178_64;
                        v199 = v197;
                        v200 = v198;
                        do {
                            v201 = v199 >> 1;
                            v202 = (void *)v200 + (v201 << 5);
                            v203 = *(uint32_u *)v202;
                            v199 = v203 >= a2 ? v201 : ~v201 + v199;
                            v200 = (struct s_142a1a830_47 *)(v203 < a2 ? (uint64_t)v202 + 32 : (uint64_t)v200);
                        } while ((int64_t)v199 > 0);
                        if ((uint64_t)v200 != (uint64_t)v198 + ((uint32_t)v197 << 5) && v200->f0x0_32 == a2 && v200->f0x18_16 != 0) {
                            v204 = 0;
                            v205 = (void *)v200 + 8;
                            do {
                                v206 = (uint64_t)v204 * 208;
                                if (__builtin_expect(!!((uint8_t)sub_142a1ba60(local_78, *(uint32_u *)(v205->f0x8_64 + v206), v1)   != 0), 1)) {
                                    v207 = v205->f0x8_64 + v206;
                                    sub_141eb3340(a1, local_a4, *(uint32_u *)v207, v1, v2, v28, v207 + 16);
                                }
                                v208 = v204 + 1;
                                v209 = v208 >= v205->f0x10_16;
                                v210 = v209 ? 0 : v208;
                                v205 = v209 ? NULL : v205;
                                v204 = v210;
                            } while (v204 != 0 || v205 != NULL);
                            v196 = *(uint8_t *)(*(uint64_u *)&local_a4[4] + 1);
                        }
                    }
                }
                if ((uint8_t)sub_1429edec0(v196, 8) != 0) {
                    v211 = v29->f0x210_16;
                    if (v211 != 0) {
                        v212 = (struct s_142a1a830_50 *)v29->f0x208_64;
                        v213 = v211;
                        v214 = v212;
                        do {
                            v215 = v213 >> 1;
                            v216 = (void *)v214 + (v215 << 5);
                            v217 = *(uint32_u *)v216;
                            v213 = v217 >= a2 ? v215 : ~v215 + v213;
                            v214 = (struct s_142a1a830_50 *)(v217 < a2 ? (uint64_t)v216 + 32 : (uint64_t)v214);
                        } while ((int64_t)v213 > 0);
                        if ((uint64_t)v214 != (uint64_t)v212 + ((uint32_t)v211 << 5) && v214->f0x0_32 == a2 && v214->f0x18_16 != 0) {
                            v218 = (void *)v214 + 8;
                            v219 = 0;
                            do {
                                v220 = (uint64_t)v219 << 4;
                                if ((uint8_t)sub_142a1ba60(local_78, *(uint32_u *)(v218->f0x8_64 + v220), v1)   != 0) {
                                    v221 = v218->f0x8_64 + v220;
                                    sub_141eb4650(a1, local_a4, *(uint32_u *)v221, v1, v2, v28, v221 + 4);
                                }
                                v222 = v219 + 1;
                                v223 = v222 >= v218->f0x10_16;
                                v218 = v223 ? NULL : v218;
                                v224 = v223 ? 0 : v222;
                                v219 = v224;
                            } while (v219 != 0 || v218 != NULL);
                            v196 = *(uint8_t *)(*(uint64_u *)&local_a4[4] + 1);
                        }
                    }
                }
                if ((uint8_t)sub_1429edec0(v196, 16) == 0) {
                    return sub_144d9dab0(&g_149df78b0);
                }
                v225 = v29->f0x258_16;
                if (v225 == 0) {
                    return sub_144d9dab0(&g_149df78b0);
                }
                v226 = (struct s_142a1a830_53 *)v29->f0x250_64;
                v227 = v225;
                v228 = v226;
                do {
                    v229 = v227 >> 1;
                    v230 = (void *)v228 + (v229 << 5);
                    v231 = *(uint32_u *)v230;
                    v227 = v231 >= a2 ? v229 : ~v229 + v227;
                    v228 = (struct s_142a1a830_53 *)(v231 < a2 ? (uint64_t)v230 + 32 : (uint64_t)v228);
                } while ((int64_t)v227 > 0);
                if ((uint64_t)v228 == (uint64_t)v226 + ((uint32_t)v225 << 5) || v228->f0x0_32 != a2 || v228->f0x18_16 == 0) {
                    return sub_144d9dab0(&g_149df78b0);
                }
                v232 = (void *)v228 + 8;
                v233 = 0;
                for (;;) {
                    v234 = (uint64_t)v233 * 40;
                    if ((uint8_t)sub_142a1ba60(local_78, *(uint32_u *)(v232->f0x8_64 + v234), v1)   != 0) {
                        v235 = v232->f0x8_64 + v234;
                        sub_142a021d0(a1, local_a4, *(uint32_u *)v235, v1, v2, v28, v235 + 8);
                    }
                    v236 = v233 + 1;
                    v237 = v236 >= v232->f0x10_16;
                    v238 = v237 ? 0 : v236;
                    v232 = v237 ? NULL : v232;
                    if (v238 == 0 && v232 == NULL) {
                        return sub_144d9dab0(&g_149df78b0);
                    }
                    v233 = v238;
                }
            continue_142a1aa2e:
                v239 = (v40 - 1) & v40;
                v40 = v239;
            } while (v40 != 0);
        }
        if (movemask8x16(v_select8x16(v37, v_neg8x16(v37), v37) & v_ne8x16(v37, 0)) != 0) break;
        v34 = v35 + 1;
    }
    return sub_144d9dab0(&g_149df78b0);
}

int32_t sub_142a1ba60(struct s_142a1ba60_0 *a1, uint32_t a2, uint32_t a3)
{
    uint64_t rsi;
    uint32_t v1, v7, v17, v19, v21, v25, v27, v28, v31, v33, v34, v36, v38, v39, v40, v42, v45, v47, v48,
        v51, v53, v54, v56, v58;
    struct s_142a1ba60_33 *v2;
    uint64_t v3, v4, v5, v6, v8, v12, v22, v23, v24, v43, v44, v60;
    struct s_142a1ba60_36 *v9;
    uint16_t v10;
    struct s_142a1ba60_37 *v11, *v13;
    int64_t v14;
    void *v15, *v20, *v29, *v32, *v35, *v41, *v49, *v52, *v55;
    struct s_142a1ba60_38 *v16;
    int32_t v18;
    uint128_t v26, v30, v46, v50;
    struct s_142a1ba60_40 *v37;
    bool v57;
    struct s_142a1ba60_39 *v59;

    v1 = (rsi & 0xffffffffffffff00) | 1;
    if (a1->f0x8_8 != 1) {
        return v1;
    }
    v2 = (struct s_142a1ba60_33 *)a1->f0x0_64;
    v3 = a1->f0x10_64;
    v4 = a2;
    v5 = a1->f0x18_64;
    if (v3 == 0) {
        v6 = ((fn_t)v5)(v4, a3);
    } else {
        v6 = ((fn_t)v5)(v3);
    }
    if (a1->f0x9_8 != 1) {
        return v6;
    }
    v7 = *(uint32_u *)(a1->f0x30_64 + 4);
    sub_140004b40(&g_149df78b0);
    if (v7 != 0) {
        v8 = v7;
    } else {
        v8 = *(uint32_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4532);
    }
    v9 = (struct s_142a1ba60_36 *)sub_14546c500();
    sub_140004b40(&g_149df78b0);
    v10 = v9->f0x13110_16;
    if (__builtin_expect(!!(v10 == 0), 0)) {
        sub_144d9dab0(&g_149df78b0);
        v8 = 0;
        v4 = 0;
    } else {
        v11 = (struct s_142a1ba60_37 *)v9->f0x13108_64;
        v12 = v10;
        v13 = v11;
        v14 = v10;
        do {
            v12 = v12 >> 1;
            v15 = (void *)v13 + v12 * 112;
            if (*(int32_u *)v15 < (int32_t)v8) {
                v12 = ~v12 + v14;
                v13 = v15 + 112;
            }
            v14 = v12;
        } while (v14 > 0);
        if (__builtin_expect(!!((uint64_t)v13 == (uint64_t)v11 + (uint64_t)v10 * 112), 0)) {
            sub_144d9dab0(&g_149df78b0);
            v8 = 0;
            v4 = 0;
        } else if (v13->f0x0_32 != (uint32_t)v8) {
            sub_144d9dab0(&g_149df78b0);
            v8 = 0;
            v4 = 0;
        } else {
            sub_144d9dab0(&g_149df78b0);
            v16 = (struct s_142a1ba60_38 *)sub_14546c500();
            sub_140004b40(&g_149df78b0);
            v17 = v16->f0x130f0_32;
            if (__builtin_expect(!!(v17 == 0), 0)) {
                sub_144d9dab0(&g_149df78b0);
            } else {
                v18 = v13->f0xc_32;
                v19 = v13->f0x8_32;
                v20 = (void *)v16->f0x130f8_64;
                v21 = v17 - 1;
                v22 = (int64_t)v18 << 32;
                v23 = ((v22 >> 33) ^ (v22 + v19)) * 0xff51afd7ed558ccd;
                v24 = ((v23 >> 33) ^ v23) * 0xc4ceb9fe1a85ec53;
                v25 = (v24 >> 33) ^ v24;
                v26 = (uint8_t)v25 & 0x7f;
                v27 = v25 >> 7;
                for (;;) {
                    v28 = v27 & v21;
                    v29 = v20 + (uint64_t)v28 * 656;
                    v30 = *(uint128_t *)v29;
                    v31 = movemask8x16(v_eq8x16(v30, v_shuffle8x16(v26, v26, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v31 != 0) {
                        v32 = v29 + 16;
                        v33 = (uint16_t)v31;
                        do {
                            v34 = ctz32(v33);
                            v35 = v32 + (uint64_t)v34 * 40;
                            if (*(uint32_u *)v35 != v19 || *(uint32_u *)(v35 + 4) != (uint32_t)v18) goto continue_142a1bc1e;
                            v36 = (v28 << 4) | v34;
                            sub_144d9dab0(&g_149df78b0);
                            if (__builtin_expect(!!(v36 == -1), 1)) {
                                v8 = 0;
                                goto L_b24;
                            }
                            v37 = *(ptr_u *)(v20 + (uint64_t)(v36 >> 4) * 656 + (uint64_t)(v34 & 0xf) * 40 + 24);
                            if (v37 == NULL) {
                                v8 = 0;
                                goto L_b24;
                            }
                            if (v37->f0x15_8 != 0) goto L_b24;
                            v8 = 0;
                            goto L_b24;
                        continue_142a1bc1e:
                            v38 = (v33 - 1) & v33;
                            v33 = v38;
                        } while (v33 != 0);
                    }
                    if (movemask8x16(v_select8x16(v30, v_neg8x16(v30), v30) & v_ne8x16(v30, 0)) != 0) break;
                    v27 = v28 + 1;
                }
                sub_144d9dab0(&g_149df78b0);
            }
            v8 = 0;
        }
    }
L_b24:
    v39 = v2->f0x13050_32;
    if (v39 == 0) {
        v40 = 0xffffffff;
        v41 = (void *)v2->f0x13058_64;
    } else {
        v42 = v39 - 1;
        v43 = (((uint32_t)v8 >> 1) ^ ((uint32_t)v4 | (v8 << 32))) * 0xff51afd7ed558ccd;
        v41 = (void *)v2->f0x13058_64;
        v44 = ((v43 >> 33) ^ v43) * 0xc4ceb9fe1a85ec53;
        v45 = (v44 >> 33) ^ v44;
        v46 = (uint8_t)v45 & 0x7f;
        v47 = v45 >> 7;
        for (;;) {
            v48 = v47 & v42;
            v49 = v41 + (uint64_t)v48 * 208;
            v50 = *(uint128_t *)v49;
            v51 = movemask8x16(v_eq8x16(v50, v_shuffle8x16(v46, v46, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v51 != 0) {
                v52 = v49 + 16;
                v53 = (uint16_t)v51;
                do {
                    v54 = ctz32(v53);
                    v55 = v52 + (uint64_t)v54 * 12;
                    if (*(uint32_u *)v55 == (uint32_t)v4 && *(uint32_u *)(v55 + 4) == (uint32_t)v8) {
                        v40 = v54 | (v48 << 4);
                        goto break_b34;
                    }
                    v56 = (v53 - 1) & v53;
                    v53 = v56;
                } while (v53 != 0);
            }
            if (movemask8x16(v_select8x16(v50, v_neg8x16(v50), v50) & v_ne8x16(v50, 0)) != 0) {
                v40 = 0xffffffff;
                break;
            }
            v47 = v48 + 1;
        }
    }
break_b34:
    v57 = v40 != -1;
    v58 = *(uint32_u *)(v57 ? (v57 ? (uint64_t)(v40 >> 4) * 208 + (uint64_t)v41 + (uint64_t)(v40 & 0xf) * 12 + 16 : 0) + 8 : (uint64_t)&g_147bc51c8);
    ((void * (*)(FD_ANYARGS))sub_144d9dab0)(&g_149df78b0, __noarg);
    if (v58 == -1) {
        return v6;
    }
    v59 = (struct s_142a1ba60_39 *)sub_140ee3110(v2, v58);
    if (v59 == NULL) {
        return v6;
    }
    v60 = sub_140810c60(v59->f0x38_32, 11);
    if ((uint8_t)v6 != 0) {
        if ((uint8_t)v60 == 0) {
            return v1;
        }
        sub_14184b4b0(v59, 11);
        return v1;
    }
    if ((uint8_t)v60 == 0) {
        sub_14299d3e0(v59, 11);
    }
    return 0;
}
