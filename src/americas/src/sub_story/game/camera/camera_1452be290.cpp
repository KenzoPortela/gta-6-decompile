#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1452be290.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/renderer/renderer_140030e90.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_1400535c0.h"
#include "americas/src/sub_story/game/scene/scene_1400fcfb0.h"
#include "americas/src/sub_story/game/task/ai_140140130.h"
#include "americas/src/sub_story/game/animation/animation_140140340.h"
#include "americas/src/sub_story/game/peds/peds_1402191e0.h"
#include "americas/src/sub_story/game/peds/peds_1402648b0.h"
#include "americas/src/sub_story/game/peds/peds_140264ac0.h"
#include "americas/src/sub_story/game/audio/audio_14027f120.h"
#include "americas/src/sub_story/game/animation/animation_14027f460.h"
#include "americas/src/sub_story/game/network/network_140305b30.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"
#include "americas/src/sub_story/game/frontend/frontend_14047dbc0.h"
#include "americas/src/sub_story/game/peds/peds_1404b8950.h"
#include "americas/src/sub_story/game/peds/peds_1404b8f10.h"
#include "americas/src/sub_story/game/peds/peds_1404b8f60.h"
#include "americas/src/sub_story/game/peds/peds_1404b9180.h"
#include "americas/src/sub_story/game/peds/peds_1404b91d0.h"
#include "americas/src/sub_story/game/peds/peds_1404bb220.h"
#include "americas/src/sub_story/game/animation/animation_1404bb340.h"
#include "americas/src/sub_story/game/scene/scene_1404bb480.h"
#include "americas/src/sub_story/game/camera/camera_1406bd310.h"
#include "americas/src/sub_story/game/peds/peds_1408ab0e0.h"
#include "americas/src/sub_story/game/frontend/frontend_140da58e0.h"
#include "americas/src/sub_story/game/peds/peds_141434990.h"
#include "americas/src/sub_story/game/animation/animation_1415a68e0.h"
#include "americas/src/sub_story/game/animation/animation_1415a6eb0.h"
#include "americas/src/sub_story/game/camera/camera_142076a20.h"
#include "americas/src/sub_story/game/scene/scene_143091e30.h"
#include "americas/src/sub_story/game/frontend/frontend_1431c4e10.h"
#include "americas/src/sub_story/game/animation/animation_1431d2ad0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/peds/peds_144e2c5b0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144e6f420.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/peds/peds_144edc710.h"
#include "americas/src/sub_story/game/peds/peds_144edcc50.h"
#include "americas/src/sub_story/game/task/ai_14501c6b0.h"
#include "americas/src/sub_story/game/stats/stats_1450a1c90.h"
#include "americas/src/sub_story/game/peds/peds_1450ed6c0.h"
#include "americas/src/sub_story/game/task/ai_145244870.h"
#include "americas/src/sub_story/game/task/ai_1452448d0.h"
#include "americas/src/sub_story/game/task/ai_1452dd700.h"
#include "americas/src/sub_story/game/camera/camera_14534a630.h"
#include "americas/src/sub_story/game/peds/peds_145419180.h"

void sub_1452be290(struct s_1452be290_0 *a1, struct s_1452be290_1 *a2)
{
    void *v1;

    if (a2 != NULL && a1->f0x0_64 != 0) {
        if ((uint8_t)sub_14501cbf0(a2->f0x9c_32) != 0) {
            v1 = ((char *)((void *)a1)) + 8;
            sub_1452be490(a1, a2, ((struct s_1452be490_2 *)(v1)));
            sub_1452be3a0(a1, a2, ((struct s_1452be3a0_2 *)(v1)));
            sub_1452be300(a1, a2, ((struct s_1452be300_2 *)(v1))); return;
        }
    }
    return;
}

void sub_1452be300(void *a1, struct s_1452be300_1 *a2, struct s_1452be300_2 *a3)
{
    uint64_t v1;
    struct s_1404b91d0_2 *v2;
    uint128_t v3;
    uint128_t local_58;
    uint128_t local_48;
    uint8_t local_38[16];

    v1 = ((uint64_t)(sub_144d9f7c0(a2->f0x9c_32)));
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v2 = (struct s_1404b91d0_2 *)a3->f0x68_64;
        if (v2 != NULL) {
            if (sub_1450a3ad0(((struct s_140007210_32 *)(v2))) != 0) {
                sub_1404b91d0(((struct s_140007b80_0 *)(local_38)), ((struct s_1404b91d0_1 *)(*(uint64_u *)a1)), v2);
                v3 = *(uint64_u *)local_38;
                local_58 = *(uint64_u *)&local_38[8];
                local_48 = v3;
                sub_145419180(((struct s_140030d60_0 *)(v1 + 5296)), &local_48, &local_58);
                sub_1452bf940(a2, a3, 13);
            }
        }
    }
    return;
}

void sub_1452be3a0(void *a1, struct s_1452be3a0_1 *a2, struct s_1452be3a0_2 *a3)
{
    struct s_1404bb480_1 *v1;
    struct s_1452be3a0_32 *v2;
    uint32_t v3, v4;
    uint128_t v5;
    uint128_t local_48;
    uint128_t local_38;

    v1 = (struct s_1404bb480_1 *)a3->f0x50_64;
    if (v1 == NULL) {
        return;
    }
    if (__builtin_expect(!!(sub_1450a3ad0(((struct s_140007210_32 *)(v1))) == 0 || a2 == NULL), 1)) {
        return;
    }
    v2 = (struct s_1452be3a0_32 *)sub_144d9f7c0(a2->f0x9c_32);
    if (v2 == NULL) {
        return;
    }
    v3 = (uint32_t)sub_1404bb480(((struct s_1404b91d0_1 *)(*(uint64_u *)a1)), v1);
    if (__builtin_expect(!!(v2->f0x148c_8 != 0 || v2->f0x1476_8 == 1), 0)) {
        sub_14002fc40(v2);
    }
    v4 = v3 - 1;
    if (v4 > 4) {
        v5 = 0;
    } else {
        v5 = *(uint32_u *)(((char *)((void *)v2)) + *(uint64_u *)(g_1463cba58 + ((uint64_t)v4 << 3)));
    }
    local_48 = insert128(u128(0x200000002, 0x200000002), v3, 32, 32);
    local_38 = v_shuffle32x4(v5, 0x3f00000000000000, 0, 5, 6, 7);
    sub_145419180(((struct s_140030d60_0 *)(((char *)((void *)v2)) + 5296)), &local_38, &local_48);
    sub_1452bf940(a2, a3, 10); return;
}

void sub_1452be490(struct s_1452be490_0 *a1, struct s_1452be490_1 *a2, struct s_1452be490_2 *a3)
{
    struct s_1450a3ad0_0 *v1;
    struct s_1452c2560_1 *v2;
    struct s_1450a3ad0_0 *v3;
    struct s_1452c0480_2 *v4;
    uint128_t v5, v18, v37, v43, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60,
        v61, v62, v63, v64, v65, v66, v67, v68, v69, v70, v71, v72, v73, v76, v78, v81, v84, v87, v88,
        v91, v93, v95, v101, v108, v110, v117, v120, v122, v126, v128, v129, v130, v132, v136, v138, v139,
        v142, v144, v145, v146, v147, v148, v149, v150, v151, v152, v156, v157, v158, v159, v160, v161,
        v162, v163, v164, v165, v166, v167, v168, v169, v170, v171, v173, v174, v175, v176, v177, v178,
        v179, v180, v181, v182, v183, v184, v185, v186, v187, v188, v189, v190, v192, v193, v194, v195,
        v196, v197, v198, v199, v200, v201, v202, v203, v204, v205, v206, v207, v208, v209, v210, v211,
        v212, v213, v214, v215, v216, v217, v218, v219, v220, v221, v222, v223, v224, v225, v233;
    uint64_t v6, v8, v9, v17, v24, v33, v35;
    struct s_1452be490_32 *v7;
    struct s_1452be490_33 *v10;
    struct s_1452bfdb0_2 *v11;
    uint32_t v12;
    struct s_1452bfdb0_1 *v13;
    uint32_t v14, v15, v20, v23, v38, v42, v44, v75, v83, v97, v227, v232;
    struct s_1452be490_34 *v16;
    struct s_1452be490_35 *v19;
    float v21, v41, v77, v79, v80, v82, v85, v86, v92, v96, v98, v102, v103, v104, v107, v112, v113, v118,
        v119, v121, v123, v124, v125, v127, v131, v133, v134, v135, v137, v140, v141, v143, v154, v155,
        v172, v191;
    uint8_t v22, v25, v30, v39, v40, v74, v89, v105, v109, v111, v114, v116, v153, v228;
    struct s_1452be490_36 *v26;
    struct s_1452be490_37 *v27;
    struct s_140264ac0_0 *v28;
    struct s_1452be490_38 *v29;
    struct s_1452be490_39 *v31, *v32;
    struct s_1452be490_40 *v34;
    struct s_1452be490_41 *v36;
    struct s_1404b8f10_0 *v45;
    struct s_1452be490_43 *v46;
    bool v90, v94, v99, v100, v106, v115, v231;
    struct s_1404b8f10_0 *v226;
    struct s_1452be490_42 *v229;
    void *v230;
    uint8_t local_239[65];
    uint8_t local_1f8[24];
    uint8_t local_1e0[24];
    uint8_t local_1c8[16];
    uint8_t local_1b8[80];
    uint8_t local_168[64];
    uint8_t local_128[12];
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;

    v1 = (struct s_1450a3ad0_0 *)a3->f0x8_64;
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_1452c2560_1 *)a3->f0x10_64;
    if (v2 == NULL) {
        return;
    }
    if (a3->f0x18_64 == 0) {
        return;
    }
    v3 = (struct s_1450a3ad0_0 *)a3->f0x38_64;
    v4 = (struct s_1452c0480_2 *)a3->f0x40_64;
    sub_1452c44f0(&local_118, ((struct s_14004e970_0 *)(a1->f0x0_64)), ((struct s_1400535c0_34 *)(v1)));
    ((void (*)(FD_ANYARGS))sub_1452c2560)(a1->f0x0_64, v2,   &v5);
    v6 = *(uint64_u *)&g_147f0a438;
    *(ptr_u *)&local_239[33] = a2;
    *(uint64_u *)local_1e0 = v6;
    v7 = (struct s_1452be490_32 *)a1->f0x20_64;
    if (v7 != NULL) {
        v8 = ((uint64_t)(sub_1450a3ad0(((struct s_140007210_32 *)(v7)))));
        v9 = VCALL(v7, 0)(v7, 0x99166d4d);
        if (v8 != 0 && (uint8_t)v9 != 0) {
            v10 = ((struct s_1452be490_33 *)(*(ptr_u *)v8));
            if (v10 != NULL) {
                v11 = (struct s_1452bfdb0_2 *)v10->f0x20_64;
                if (v11 != NULL) {
                    v12 = v10->f0x1c_32;
                    if (v12 > -846331511) {
                        if (v12 > 18916102) {
                            if (v12 < 1567806177) {
                                if (v12 > 836966413) {
                                    if (v12 != 836966414 && v12 != 1138432268) goto L_b11;
                                } else if (v12 != 449148931 && v12 != 18916103) goto L_b11;
                            } else if (v12 > 1567854805) {
                                if (v12 != 1567854806 && v12 != 2005787501 && v12 != 1953999862) goto L_b11;
                            } else if (v12 != 1567806177) goto L_b11;
                        } else if (v12 < -48700163) {
                            if (v12 < -248536847) {
                                if (v12 != -341566580 && v12 != -846331510 && v12 != -808002736) goto L_b11;
                            } else if (v12 != -247605518 && v12 != -248536847) goto L_b11;
                        } else if (v12 != -48700163) goto L_b11;
                    } else if (v12 != -1821685434 && v12 != -1815053427 && v12 != -988198256) goto L_b11;
                    v13 = (struct s_1452bfdb0_1 *)a1->f0x0_64;
                    ((struct class_1463d5530 *)((struct class_1463d5530 *)local_168))->ctor();
                    *(ptr_u *)&local_168[32] = v11;
                    sub_1452bfdb0(((struct s_1452bfdb0_0 *)(local_1e0)), v13, v11);
                    *(uint64_u *)&local_168[32] = 0;
                    a2 = ((struct s_140001440_32 *)(*(ptr_u *)&local_239[33]));
                    ((struct class_1463d5530 *)((struct class_1463d5530 *)local_168))->dtor();
                }
            }
        }
    }
L_b11:
    v14 = a1->f0x288_32;
    a1->f0x288_32 = 0;
    *(uint32_u *)&local_168[48] = v14;
    if (a2 == NULL) {
        return;
    }
    v15 = a2->f0x9c_32;
    v16 = (struct s_1452be490_34 *)sub_144d9f7c0(v15);
    if (v16 == NULL) {
        return;
    }
    v17 = ((uint64_t)(sub_144e6e9f0(((void *)(sub_144e6ea40(v15))))));
    v18 = local_118;
    *(uint64_u *)&local_1b8[40] = v17;
    *(uint64_u *)&local_1e0[8] = ((uint64_u)(sub_144e2c880(v16)));
    *(uint64_u *)&local_239[1] = ((uint64_u)(sub_144ecfea0(v16)));
    v19 = (struct s_1452be490_35 *)sub_144edcaf0(v16);
    v20 = v19->f0xc_32;
    if (v20 != 0) {
        if (v20 == 5) {
            v21 = v19->f0x0_f32;
            v22 = 1e-6f >= f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v21) ^ u128(0x8000000080000000, 0x8000000080000000))), v21);
        } else {
            v22 = 0;
        }
    } else {
        v22 = 1;
    }
    v23 = a1->f0x284_32;
    *(ptr_u *)&local_1f8[16] = ((char *)((void *)a1)) + 624;
    if (v23 != 1) {
        sub_14004cfa0(((struct class_146400d50 *)(*(uint64_u *)&local_1f8[16])), 0xf03e8f9f, v16);
    }
    v24 = ((uint64_t)(sub_1450a3ad0(v1)));
    if (v24 == 0) {
        v25 = 0;
    } else {
        v26 = ((struct s_1452be490_36 *)(*(ptr_u *)v24));
        if (v26 == NULL) {
            v25 = 0;
        } else {
            v27 = (struct s_1452be490_37 *)v26->f0x20_64;
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v27, 1))(v27, 0x9fd172e8)   == 0) {
                v25 = 0;
            } else {
                v25 = v27->f0x8_32 == 0x7e2ebc56;
            }
        }
    }
    v28 = ((struct s_14004d4a0_0 *)(*(ptr_u *)&local_1b8[40]));
    *(uint8_t *)local_239 = v25;
    sub_140264ac0(v28, 0xb3c4e059, local_239, 2);
    sub_1452c0480(local_1f8, ((struct s_14004e970_0 *)(a1->f0x0_64)), ((struct s_1400535c0_34 *)(v3)));
    sub_1452c0480(local_1c8, ((struct s_14004e970_0 *)(a1->f0x0_64)), v4);
    *(uint128_t *)local_1b8 = 0;
    *(uint64_u *)&local_1b8[16] = 0x3f00000000000000;
    *(uint8_t *)&local_1b8[24] = 2;
    v29 = (struct s_1452be490_38 *)sub_1452bfa10(v3);
    if (__builtin_expect(!!(v29 == NULL), 0)) {
        v30 = 0;
        v31 = NULL;
    } else {
        v32 = (struct s_1452be490_39 *)v29->f0x20_64;
        if (v32 == NULL) {
            v30 = 0;
            v31 = NULL;
        } else {
            v33 = VCALL(v32, 1)(v32, 0x81cdc059);
            v30 = v33;
            v31 = (uint8_t)v33 != 0 ? v32 : NULL;
            if ((uint8_t)v33 != 0) {
                v34 = (struct s_1452be490_40 *)v16->f0x1eb0_64;
                if (v34 != NULL) {
                    if (((v31->f0x8_32 == 1) & v25) == 1) {
                        v35 = *(uint64_u *)&local_239[1];
                        v36 = ((struct s_140001440_32 *)(*(ptr_u *)&local_239[33]));
                        if (v22 == 0) {
                            if ((uint8_t)sub_1452dd700(v36->f0x9c_32) != 0) {
                                sub_1452448d0(((struct s_140030e40_0 *)(*(uint64_u *)&local_1e0[8])), local_168);
                                v37 = *(uint128_t *)local_168;
                                sub_144e2d0f0(local_1b8, v34->f0x3a0_32);
                                v38 = *(uint32_u *)&local_1f8[4];
                                *(uint128_t *)&local_1b8[48] = *(uint32_u *)local_1f8;
                                *(uint32_u *)&local_1b8[64] = v38;
                                v39 = 1;
                                goto L_b86;
                            }
                        }
                        sub_144e2d0f0(local_1b8, v34->f0x3a0_32);
                        v40 = 1;
                        goto L_b27;
                    }
                    v30 = 1;
                    v31 = v32;
                }
            }
        }
    }
    v41 = v16->f0x1490_f32;
    if (!(v41 > 0.001f)) {
        v36 = ((struct s_140001440_32 *)(*(ptr_u *)&local_239[33]));
        v35 = *(uint64_u *)&local_239[1];
        v40 = 0;
        goto L_b27;
    }
    v42 = v16->f0x149c_32;
    v36 = ((struct s_140001440_32 *)(*(ptr_u *)&local_239[33]));
    if (v42 == 0) {
        v35 = *(uint64_u *)&local_239[1];
        v40 = 0;
        goto L_b27;
    }
    if (v42 == 5 && 1e-6f >= v41) {
        v35 = *(uint64_u *)&local_239[1];
        v40 = 0;
        goto L_b27;
    }
    v43 = *(uint128_t *)local_1f8;
    v44 = *(uint32_u *)&local_1f8[4];
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v43, 0)) & 7) == 0) {
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)local_1c8)) & 7) == 0) {
            v35 = *(uint64_u *)&local_239[1];
            v40 = 0;
            goto L_b27;
        }
    }
    v45 = ((struct class_146400d50 *)(*(ptr_u *)&local_1f8[16]));
    *(uint128_t *)&local_1b8[48] = v43;
    *(uint32_u *)&local_1b8[64] = v44;
    *(uint8_t *)local_168 = 1;
    sub_1404b8f10(v45, ((uint64_t)(local_168)));
    if (__builtin_expect(!!(v30 != 0 && v31->f0x8_32 == 2), 0)) {
        sub_1452448d0(((struct s_140030e40_0 *)(*(uint64_u *)&local_1e0[8])), local_168);
        v37 = *(uint128_t *)local_168;
        local_f8 = v18;
        sub_145244870(local_1b8, &local_f8);
        v39 = 0;
        v35 = *(uint64_u *)&local_239[1];
    } else {
        v46 = ((struct s_140030e90_1 *)(*(ptr_u *)&local_1e0[8]));
        v47 = v_fmul32x4(v18, u128(0x3fb504f33fb504f3, 0x3fb504f33fb504f3));
        v48 = v_fmul32x4(v47, v47);
        v49 = v_shuffle32x4(v47, v47, 3, 3, 7, 7);
        v50 = v_fmuladd32x4(v47, v49, v_fmul32x4(v_shuffle32x4(v47, v47, 1, 0, 4, 4), v_shuffle32x4(v47, v47, 2, 2, 5, 5)) ^ u128(0x8000000000000000, 0x8000000000000000));
        v51 = (uint32_t)v47;
        v52 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fmin_x86_32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fmul32x4(v50, v50)));
        v53 = rsqrtps(v52);
        v54 = v_fcmp_olt32x4(u128(0x3f7fffef3f7fffef, 0x3f7fffef3f7fffef), v_shuffle32x4(v50, v50, 1, 1, 5, 5) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
        v55 = v_shuffle32x4(0, v54, 4, 1, 2, 3);
        *(uint128_t *)&local_239[49] = v54;
        v56 = v_select32x4(v55, v49, v_shuffle32x4(v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fadd32x4(v48, v_shuffle32x4(v48, v48, 1, 1, 5, 5))), v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v52) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v53, v53), v52), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v53, v53), v52), 0, 5, 2, 3));
        v57 = v_select32x4(v55, v_shuffle32x4(v51, v51, 0, 0, 0, 0), v50);
        v58 = rcpps(v56);
        v59 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v56, v58, u128(0xbf800000bf800000, 0xbf800000bf800000))), v58, v58), v57);
        v60 = rcpps(v59);
        v61 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v59 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
        v62 = v_select32x4(v61, v_fmuladd32x4(v_fmuladd32x4(v59, v60, u128(0xbf800000bf800000, 0xbf800000bf800000)), v60, v_fneg32x4(v60)), v59);
        v63 = v_fmul32x4(v62, v62);
        v64 = v_fmul32x4(v63, v63);
        v65 = v56 ^ u128(0x8000000080000000, 0x8000000080000000);
        v66 = v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v64, v64), v62), v_fmuladd32x4(v63, v_fmuladd32x4(v63, v_fmuladd32x4(v63, v_fmuladd32x4(v63, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v63, v62), v_fmuladd32x4(v63, v_fmuladd32x4(v63, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(v61 & ((v59 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb)), v62)));
        v37 = v_fmul32x4(v_select32x4(v_fcmp_oeq32x4(v56, v65), v_select32x4(v_fcmp_olt32x4(0, v57), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v56, v65), v_fadd32x4(v66, v_select32x4(v_fcmp_olt32x4(v57, 0), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v66)), v_select32x4(*(uint128_t *)&local_239[49], 0x3f80000040000000, u128(0x3f8000003f800000, 0x3f8000003f800000)));
        *(uint128_t *)local_1b8 = *(uint128_t *)v46;
        *(uint64_u *)&local_1b8[16] = v46->f0x10_64;
        *(uint8_t *)&local_1b8[24] = v46->f0x18_8;
        v39 = 0;
        v35 = *(uint64_u *)&local_239[1];
    }
L_b86:
    sub_1452448d0(((struct s_140030e40_0 *)(local_1b8)), local_128);
    v67 = *(uint64_u *)local_128;
    *(uint128_t *)&local_1e0[8] = v37;
    v68 = v_fsub32x4(v37, v67);
    v69 = v_select32x4(v_fcmp_ole32x4(0, v68), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb));
    v70 = v_fadd32x4(v69, v68);
    v71 = fmodf(v70, 6.2831855f);
    v72 = v_fsub32x4(v_shuffle32x4(v71, as_u128(fmodf(v_shuffle32x4(v70, v70, 1, 1, 3, 3), 6.2831855f)), 0, 4, 2, 3), v69);
    v73 = v_fcmp_ole32x4(v72, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb));
    v74 = movemask64x2(v_shuffle32x4(v73, v73, 0, 0, 5, 5));
    if ((v74 & 1) != 0) {
        v75 = 0x40490fdb;
    } else {
        v75 = v72;
    }
    *(uint32_u *)&local_239[49] = v75;
    if ((v74 & 2) != 0) {
        v76 = 0x40490fdb;
    } else {
        v76 = v_shuffle32x4(v72, v72, 1, 1, 3, 3);
    }
    *(uint128_t *)&local_239[1] = v76;
    v77 = *(float_u *)&local_128[8];
    v78 = *(uint128_u *)&local_1e0[8];
    v79 = as_f32((uint32_t)v_shuffle64x2(v78, v78, 1, 0)) - v77;
    *(float_u *)&local_239[29] = v77;
    v80 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v79), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
    v81 = fmodf(v80 + v79, 6.2831855f);
    v82 = as_f32((uint32_t)v81) - v80;
    v83 = *(uint32_u *)&local_168[48];
    v84 = v_select32x4(insert128(v81, (uint32_t)-(int32_t)(v82 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v81, as_u32(v82), 0, 32));
    v85 = as_f32((uint32_t)v_select32x4(insert128(v84, (uint32_t)-(int32_t)(as_f32((uint32_t)v84) < 0.0f), 0, 32), u128(0x40c90fdb40c90fdb, 0x40c90fdb40c90fdb), u128(0xc0c90fdbc0c90fdb, 0xc0c90fdbc0c90fdb))) + as_f32((uint32_t)v84);
    v86 = f32_max_x86(as_f32((uint32_t)v84), v85);
    v87 = insert128(v84, as_u32(v86), 0, 32);
    v88 = insert128(v84, as_u32(f32_min_x86(as_f32((uint32_t)v84), v85)), 0, 32);
    v89 = v83 == 0 ? (uint32_t)(v86 == as_f32((uint32_t)v84)) : (uint32_t)(v83 == 1);
    v90 = v89 != 0;
    if (v90) {
        v91 = v88;
    } else {
        v91 = v87;
    }
    v92 = *(float_u *)&local_239[49];
    v93 = *(uint128_t *)&local_1b8[48];
    if (!v90) {
        v87 = v88;
    }
    v94 = 2.7925267f > as_f32((uint32_t)v91 & 0x7fffffff);
    if (!v94) {
        v91 = v87;
    }
    v95 = *(uint128_t *)&local_239[1];
    v96 = *(float_u *)&local_1b8[64];
    v97 = 2 - (uint32_t)(v89 ^ v94);
    a1->f0x288_32 = v97;
    v98 = *(float_u *)local_1c8;
    v99 = v92 > as_f32((uint32_t)v93);
    v100 = v98 > v92;
    if (v100) {
        v101 = (uint128_t)as_u32(v98);
    } else {
        v101 = insert128(v93, as_u32(f32_min_x86(as_f32((uint32_t)v93), v92)), 0, 32);
    }
    v102 = *(float_u *)&local_1c8[4];
    *(uint128_t *)&local_168[48] = v101;
    if (__builtin_expect(!!(as_f32((uint32_t)v95) > v96 || v102 > as_f32((uint32_t)v95)), 1)) {
        v103 = *(float_u *)&local_1c8[8];
        v95 = v_select32x4(insert128(v95, (uint32_t)-(int32_t)(as_f32((uint32_t)v95) < v102), 0, 32), (uint128_t)as_u32(v102), (uint128_t)as_u32(f32_min_x86(v96, as_f32((uint32_t)v95))));
        v104 = *(float_u *)&local_1f8[8];
        v105 = as_f32((uint32_t)v91) > v104;
        v106 = v103 > as_f32((uint32_t)v91);
        if (__builtin_expect(!!((v105 | v106) == 0), 1)) {
            *(uint128_t *)&local_239[1] = v95;
            v107 = as_f32((uint32_t)v91);
            goto L_b108;
        }
        v108 = (uint128_t)as_u32(v104);
        v109 = v105;
        v110 = (uint128_t)as_u32(v103);
        v111 = v106;
    } else {
        v113 = *(float_u *)&local_1c8[8];
        v112 = *(float_u *)&local_1f8[8];
        v114 = as_f32((uint32_t)v91) > v112;
        v115 = v113 > as_f32((uint32_t)v91);
        if (__builtin_expect(!!((v114 | v115) == 0), 1)) {
            v116 = v39 | (v99 | v100);
            v39 = v116;
            if (__builtin_expect(!!((v116 & 1) == 0), 0)) {
                v40 = 1;
                goto L_b27;
            }
            v107 = as_f32((uint32_t)v91);
            goto L_b108;
        }
        v108 = (uint128_t)as_u32(v112);
        v109 = v114;
        v110 = (uint128_t)as_u32(v113);
        v111 = v115;
    }
    if (v109 != 0) {
        v117 = v108;
    } else {
        v117 = v91;
    }
    *(uint128_t *)&local_1b8[64] = v108;
    *(uint128_t *)&local_239[1] = v95;
    if (v111 != 0) {
        v117 = v110;
    }
    v118 = as_f32((uint32_t)v117) + *(float_u *)&local_239[29];
    *(uint128_t *)&local_239[49] = v117;
    v119 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v118), 0x40490fdb, 0xc0490fdb));
    v120 = fmodf(v119 + v118, 6.2831855f);
    v121 = as_f32((uint32_t)v120) - v119;
    v122 = v_select32x4(insert128(v120, (uint32_t)-(int32_t)(v121 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v120, as_u32(v121), 0, 32));
    sub_1452448d0(((struct s_140030e40_0 *)(v35)), local_168);
    v123 = *(float_u *)&local_168[8];
    *(uint128_t *)&local_1b8[48] = v122;
    v124 = as_f32((uint32_t)v122) - v123;
    v125 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v124), 0x40490fdb, 0xc0490fdb));
    v126 = fmodf(v125 + v124, 6.2831855f);
    v127 = as_f32((uint32_t)v126) - v125;
    v128 = insert128(v126, as_u32(v127), 0, 32);
    if (!(-3.1415927f >= v127 || as_f32(as_u32(v127) & 0x7fffffff) > 1.5707964f)) {
        v107 = as_f32((uint32_t)*(uint128_t *)&local_239[49]);
        v36 = ((struct s_140001440_32 *)(*(ptr_u *)&local_239[33]));
    } else {
        v129 = *(uint128_t *)&local_1b8[64];
        v36 = ((struct s_140001440_32 *)(*(ptr_u *)&local_239[33]));
        v130 = v_select32x4(insert128(v126, (uint32_t)-(int32_t)(v127 <= -3.1415927f), 0, 32), 0x40490fdb, v128);
        if (!(((uint8_t)((uint32_t)v_fcmp_uge32x4(v129, v91) ^ (uint32_t)v_fcmp_olt32x4(v130, 0)) & 1) == 0)) {
            v107 = as_f32((uint32_t)*(uint128_t *)&local_239[49]);
        } else {
            v131 = *(float_u *)&local_239[29];
            v132 = v_select32x4(insert128(v130, (uint32_t)-(int32_t)(as_f32((uint32_t)v130) < 0.0f), 0, 32), u128(0x40c90fdb40c90fdb, 0x40c90fdb40c90fdb), u128(0xc0c90fdbc0c90fdb, 0xc0c90fdbc0c90fdb));
            v133 = as_f32((uint32_t)v132) + as_f32((uint32_t)v130);
            v134 = v123 + as_f32((uint32_t)v_select32x4(insert128(v132, (uint32_t)-(int32_t)(v133 < -2.3561945f), 0, 32), u128(0xc016cbe4c016cbe4, 0xc016cbe4c016cbe4), insert128(0x4016cbe4, as_u32(f32_min_x86(2.3561945f, v133)), 0, 32))) - v131;
            v135 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v134), 0x40490fdb, 0xc0490fdb));
            v136 = fmodf(v135 + v134, 6.2831855f);
            v137 = as_f32((uint32_t)v136) - v135;
            v138 = v_select32x4(insert128(v136, (uint32_t)-(int32_t)(v137 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v136, as_u32(v137), 0, 32));
            v139 = v_select32x4(insert128(v138, (uint32_t)-(int32_t)(as_f32((uint32_t)v138) < as_f32((uint32_t)v110)), 0, 32), v110, insert128(v129, as_u32(f32_min_x86(as_f32((uint32_t)v129), as_f32((uint32_t)v138))), 0, 32));
            v140 = as_f32((uint32_t)v139) + v131;
            v141 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v140), 0x40490fdb, 0xc0490fdb));
            v142 = fmodf(v141 + v140, 6.2831855f);
            v143 = as_f32((uint32_t)v142) - v141;
            v144 = *(uint128_u *)&local_1e0[8];
            v145 = v_fsub32x4(v_shuffle32x4(v144, v144, 2, 2, 2, 2), v_shuffle32x4(*(uint128_t *)&local_1b8[48], v_select32x4(insert128(v142, (uint32_t)-(int32_t)(v143 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v142, as_u32(v143), 0, 32)), 0, 4, 2, 3));
            v146 = v_select32x4(v_fcmp_ole32x4(0, v145), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb));
            v147 = v_fadd32x4(v146, v145);
            v148 = fmodf(v147, 6.2831855f);
            v149 = v_fsub32x4(v_shuffle32x4(v148, as_u128(fmodf(v_shuffle32x4(v147, v147, 1, 1, 3, 3), 6.2831855f)), 0, 4, 2, 3), v146);
            v150 = v_select32x4(v_fcmp_ole32x4(v149, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb), v149);
            v151 = v_fcmp_olt32x4(v150, 0);
            v152 = v_shuffle32x4(v150, v150, 1, 1, 3, 3);
            v153 = movemask64x2(v_shuffle32x4(v151, v151, 0, 0, 5, 5));
            if (__builtin_expect(!!((v153 & 1) == 0), 0)) {
                v152 = v152 ^ u128(0x8000000080000000, 0x8000000080000000);
            }
            if ((v153 & 1) == 0) {
                v154 = as_f32((uint32_t)v150);
                v107 = as_f32((uint32_t)v_select32x4(insert128(v152, (uint32_t)-(int32_t)!(as_f32((uint32_t)v152) <= v154 + -10.0f), 0, 32), *(uint128_u *)&local_239[49], v139));
            } else {
                v155 = as_f32((uint32_t)v150 ^ 0x80000000);
                v107 = as_f32((uint32_t)v_select32x4(insert128(v152, (uint32_t)-(int32_t)!(as_f32((uint32_t)v152) <= v155 + -10.0f), 0, 32), *(uint128_u *)&local_239[49], v139));
            }
        }
    }
L_b108:
    sub_144e2dff0(((struct s_140030e40_0 *)(local_1b8)), ((struct s_140118050_0 *)(local_168)));
    v156 = *(uint128_t *)local_168;
    *(uint64_u *)&local_239[33] = 0x100000001;
    *(uint64_u *)&local_239[41] = 0x100000001;
    v157 = (uint128_t)as_u32(v107 * 0.63661975f);
    v158 = v_shuffle32x4(v157, v157, 0, 0, 0, 0);
    v159 = v_ftosi_rtz32x4(v_fadd32x4(v158, (v158 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
    v160 = v_sitof32x4(v159);
    v161 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v160, v_fmuladd32x4(v160, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4((uint128_t)as_u32(v107), (uint128_t)as_u32(v107), 0, 0, 0, 0)));
    v162 = v_fmul32x4(v161, v161);
    v163 = v_fmuladd32x4(v_fmul32x4(v162, v161), v_fmuladd32x4(v162, v_fmuladd32x4(v162, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v161);
    v164 = v_fmuladd32x4(v162, v_fmuladd32x4(v162, v_fmuladd32x4(v162, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v165 = v159 & u128(0x100000001, 0x100000001);
    v166 = v_select32x4(v_eq32x4(v165, 0), v163, v164);
    v167 = v_select32x4(v_sub32x4(0, v165), v163, v164);
    v168 = v_select32x4(v_eq32x4(v159 & u128(0x200000002, 0x200000002), 0), v166, v166 ^ u128(0x8000000080000000, 0x8000000080000000));
    v169 = v_select32x4(v_eq32x4(v_sub32x4(v159, u128(0xffffffffffffffff, 0xffffffffffffffff)) & u128(0x200000002, 0x200000002), 0), v167, v167 ^ u128(0x8000000080000000, 0x8000000080000000));
    v170 = *(uint128_t *)&local_168[16];
    v171 = v_fmuladd32x4(v170, v168, v_fmul32x4(v156, v169));
    v172 = as_f32((uint32_t)*(uint128_t *)&local_239[1]);
    v173 = v_fmuladd32x4(v_fneg32x4(v156), v168, v_fmul32x4(v169, v170));
    v174 = (uint128_t)as_u32(v172 * 0.63661975f);
    v175 = v_shuffle32x4(v174, v174, 0, 0, 0, 0);
    v176 = v_ftosi_rtz32x4(v_fadd32x4(v175, (v175 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
    v177 = v_sitof32x4(v176);
    v178 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v177, v_fmuladd32x4(v177, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4((uint128_t)as_u32(v172), (uint128_t)as_u32(v172), 0, 0, 0, 0)));
    v179 = v_fmul32x4(v178, v178);
    v180 = v_fmuladd32x4(v_fmul32x4(v179, v178), v_fmuladd32x4(v179, v_fmuladd32x4(v179, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v178);
    v181 = v_fmuladd32x4(v179, v_fmuladd32x4(v179, v_fmuladd32x4(v179, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v182 = v176 & u128(0x100000001, 0x100000001);
    v183 = v_select32x4(v_eq32x4(v182, 0), v180, v181);
    v184 = v_select32x4(v_sub32x4(0, v182), v180, v181);
    v185 = v_select32x4(v_eq32x4(v176 & u128(0x200000002, 0x200000002), 0), v183, v183 ^ u128(0x8000000080000000, 0x8000000080000000));
    v186 = v_eq32x4(v183, v183);
    v187 = v_select32x4(v_eq32x4(v_sub32x4(v176, v186) & u128(0x200000002, 0x200000002), 0), v184, v184 ^ u128(0x8000000080000000, 0x8000000080000000));
    v188 = *(uint128_t *)&local_168[32];
    v189 = v_fmuladd32x4(v_fneg32x4(v188), v185, v_fmul32x4(v171, v187));
    v190 = v_fmuladd32x4(v185, v171, v_fmul32x4(v187, v188));
    v191 = as_f32((uint32_t)*(uint128_t *)&local_168[48]);
    v192 = (uint128_t)as_u32(v191 * 0.63661975f);
    v193 = v_shuffle32x4(v192, v192, 0, 0, 0, 0);
    v194 = v_ftosi_rtz32x4(v_fadd32x4(v193, (v193 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
    v195 = v_sitof32x4(v194);
    v196 = v_fmuladd32x4(v195, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v195, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4((uint128_t)as_u32(v191), (uint128_t)as_u32(v191), 0, 0, 0, 0)));
    v197 = v_fmul32x4(v196, v196);
    v198 = v_fmuladd32x4(v_fmul32x4(v197, v196), v_fmuladd32x4(v197, v_fmuladd32x4(v197, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v196);
    v199 = v194 & *(uint128_u *)&local_239[33];
    v200 = v_fmuladd32x4(v197, v_fmuladd32x4(v197, v_fmuladd32x4(v197, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v201 = v_select32x4(v_eq32x4(v199, 0), v198, v200);
    v202 = v_select32x4(v_sub32x4(0, v199), v198, v200);
    v203 = v_select32x4(v_eq32x4(v194 & u128(0x200000002, 0x200000002), 0), v201, v201 ^ u128(0x8000000080000000, 0x8000000080000000));
    v204 = v_select32x4(v_eq32x4(v_sub32x4(v194, v186) & u128(0x200000002, 0x200000002), 0), v202, v202 ^ u128(0x8000000080000000, 0x8000000080000000));
    v205 = v_fmuladd32x4(v190, v203, v_fmul32x4(v204, v173));
    v206 = v_fmuladd32x4(v_fneg32x4(v203), v173, v_fmul32x4(v190, v204));
    v207 = v_shuffle32x4(v206, v_shuffle32x4(v189, v205, 0, 5, 2, 3), 4, 5, 2, 3);
    v208 = v_fadd32x4(v_shuffle32x4(v207, v207, 2, 0, 5, 6), v_shuffle32x4(v207, v207, 1, 2, 4, 5));
    v209 = v_fadd32x4(v208, v_shuffle32x4(v207, v207, 0, 1, 6, 4));
    v210 = v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v_fsub32x4(v207, v208), v209, 0, 1, 2, 7));
    v211 = (uint32_t)v_fcmp_olt32x4(0, v209);
    v212 = rsqrtps(v210);
    v213 = v_shuffle32x4(v_shuffle32x4(v189, v205, 4, 5, 2, 3), v206, 0, 5, 2, 3);
    v214 = v_shuffle32x4(v213, v213, 1, 2, 4, 4);
    v215 = v_shuffle32x4(v205, v205, 1, 1, 5, 5);
    v216 = v_shuffle32x4(v206, v206, 2, 2, 6, 6);
    v217 = v_shuffle32x4(v_shuffle32x4(v205, v206, 4, 5, 2, 3), v189, 2, 0, 5, 4);
    v218 = (uint32_t)v189;
    v219 = v_shuffle32x4(v218, v218, 0, 0, 0, 0);
    v220 = v_fadd32x4(v217, v214);
    v221 = v_fsub32x4(v217, v214);
    v222 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v212, v212), v210), u128(0x3f0000003f000000, 0x3f0000003f000000)), v212, v212), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v223 = v_shuffle32x4(v220, v221, 4, 1, 2, 3);
    v224 = v_shuffle32x4(v220, v221, 0, 5, 2, 3);
    v225 = (uint32_t)v222;
    v18 = v_select32x4(v_shuffle32x4(v211, v211, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v222, v222, 3, 3, 7, 7), v_shuffle32x4(v221, v210, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v219, v216) & v_fcmp_olt32x4(v215, v216), v_fmul32x4(v_shuffle32x4(v222, v222, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v220, v221, 1, 0, 6, 6), v210, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v219, v215), v_fmul32x4(v_shuffle32x4(v222, v222, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v224, v224, 1, 2), v210, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v225, v225, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v223, v223, 0, 2, 5, 4), v210, 4, 1, 2, 3)))));
    v40 = 1;
L_b27:
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)local_1f8)) & 7) == 0) {
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)local_1c8)) & 7) == 0) {
            v226 = ((struct class_146400d50 *)(*(ptr_u *)&local_1f8[16]));
            *(uint8_t *)local_168 = 0;
            sub_1404b8f10(v226, ((uint64_t)(local_168)));
        }
    }
    v227 = *(uint32_u *)&local_1e0[4];
    v228 = *(uint8_t *)local_1e0;
    *(uint32_u *)&local_168[16] = v5;
    *(uint128_t *)local_1b8 = v18;
    *(uint32_u *)&local_168[20] = v227;
    *(uint8_t *)&local_168[24] = v228;
    sub_145244870(local_168, local_1b8);
    sub_1452bf8e0(v16, as_f32((uint32_t)v5) != 0.0f);
    v229 = (struct s_1452be490_42 *)sub_1450ed6c0(v36->f0x9c_32);
    if (__builtin_expect(!!(v229 == NULL || v229->f0x14c_8 == 0 || (v16->f0x16e_8 & 0x40) != 0), 1)) {
        v35 = (uint64_t)local_168;
    }
    sub_144e2c700(v16, ((struct s_144e2c710_1 *)(v35)));
    v230 = ((char *)((void *)a1)) + 592;
    if ((void *)v230 != local_168) {
        *(uint128_t *)v230 = *(uint128_t *)local_168;
        a1->f0x260_64 = *(uint64_u *)&local_168[16];
        a1->f0x268_8 = *(uint8_t *)&local_168[24];
    }
    sub_1452bf940(v36, a3, 1);
    sub_1452bf940(v36, a3, 2);
    v231 = f32_unordered(as_f32((uint32_t)v5), 0.0f);
    if (f32_lessgreater(as_f32((uint32_t)v5), 0.0f) || v231) {
        v232 = *(uint32_u *)&local_168[16];
        local_108 = *(uint128_t *)local_168;
        ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_108, v232, 0,   &v233);
        sub_14534a630(v16, v233);
        sub_1406bd840(v16, 4);
        sub_1406bd7c0(((struct s_140030d60_0 *)(((char *)((void *)v16)) + 5296)), -3.1415927f, 3.1415927f);
    }
    sub_1452bfbc0(((struct s_141435150_0 *)(a1)), v36, ((struct s_14004d4a0_0 *)(*(uint64_u *)&local_1b8[40])), v40);
    return;
}

int8_t sub_1452bf8e0(void *a1, uint8_t a2)
{
    return sub_1452bf8f0(((struct s_142076a20_34 *)(((char *)(a1)) + 5296)), a2);
}

int8_t sub_1452bf8f0(struct s_1452bf8f0_0 *a1, uint8_t a2)
{
    uint8_t v1;

    v1 = (a1->f0x16b_8 & 0xef) | (a2 << 4);
    a1->f0x16b_8 = v1;
    return v1;
}

void class_1463d5530::dtor()
{
    void *v1;

    this->vt = ((struct class_1463d5530_vtbl *)((void *)&g_1463d5530));
    v1 = (void *)this->f0x20_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        VCALL(v1, 0)(v1, 1); return;
    }
    return;
}

void sub_1452bf940(struct s_1452bf940_0 *a1, void *a2, uint32_t a3)
{
    uint64_t v1, v3, v5;
    struct s_1404b8950_0 *v2;
    struct s_1450a3ad0_0 *v4;

    if (a1 == NULL) {
        return;
    }
    v1 = sub_144e6ea40(a1->f0x9c_32);
    if (v1 != 0) {
        v2 = (struct s_1404b8950_0 *)sub_144e6e9f0(((void *)(v1)));
        v3 = a3;
        v4 = ((struct s_140007210_32 *)(*(ptr_u *)(((char *)(a2)) + (v3 << 3))));
        if (v4 != NULL) {
            v5 = ((uint64_t)(sub_1452bfa10(v4)));
            if (v5 != 0) {
                sub_1404b8950(v2, (uint64_t)*(uint32_u *)(g_1463c9af0 + (v3 << 2)) | 0x600000000, ((void *)(v5 + 24)), 0x8000); return;
            }
        }
    }
    return;
}

struct class_1463d5530 *class_1463d5530::ctor()
{
    ((struct class_1463d52f0 *)((struct class_1463d52f0 *)this))->ctor();
    this->vt = ((struct class_1463d5530_vtbl *)((void *)&g_1463d5530));
    *(uint128_u *)(((char *)((void *)this)) + 24) = 0;
    this->f0x28_32 = 0;
    return this;
}

struct class_1463d52f0 *class_1463d52f0::ctor()
{
    this->vt = ((struct class_1463d52f0_vtbl *)((void *)&g_1463d52f0));
    *(uint128_u *)(((char *)((void *)this)) + 8) = 0;
    return this;
}

void *sub_1452bfa10(struct s_1450a3ad0_0 *a1)
{
    uint64_t v1;
    struct s_1452bfa10_32 *v2;
    uint32_t v3;

    if (a1 == NULL) {
        return NULL;
    }
    v1 = ((uint64_t)(sub_1450a3ad0(a1)));
    if (v1 == 0) {
        return NULL;
    }
    v2 = ((struct s_140057c80_38 *)(*(ptr_u *)v1));
    if (v2 == NULL) {
        return NULL;
    }
    v3 = v2->f0x1c_32;
    if (v3 > -846331511) {
        if (v3 > 18916102) {
            if (v3 < 1567806177) {
                if (v3 > 836966413) {
                    if (v3 != 836966414 && v3 != 1138432268) {
                        return NULL;
                    }
                } else if (v3 != 449148931 && v3 != 18916103) {
                    return NULL;
                }
            } else if (v3 > 1567854805) {
                if (v3 != 1567854806 && v3 != 2005787501 && v3 != 1953999862) {
                    return NULL;
                }
            } else if (v3 != 1567806177) {
                return NULL;
            }
        } else if (v3 < -48700163) {
            if (v3 < -248536847) {
                if (v3 != -341566580 && v3 != -846331510 && v3 != -808002736) {
                    return NULL;
                }
            } else if (v3 != -247605518 && v3 != -248536847) {
                return NULL;
            }
        } else if (v3 != -48700163) {
            return NULL;
        }
    } else if (v3 != -1821685434 && v3 != -1815053427 && v3 != -988198256) {
        return NULL;
    }
    return (void *)v2;
}

uint64_t sub_1452bfb50(struct s_1452bfb50_0 *a1, uint64_t a2)
{
    void *v1;
    uint32_t v2, v3;

    v1 = (void *)a1->f0x8_64;
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v2 = a1->f0x10_32;
    if (v2 != 0) {
        v1 = *(ptr_u *)v1;
        if (v1 != NULL) {
            v1 = (void *)sub_144e6ea40(*(uint32_u *)(((char *)(v1)) + 156));
            if (v1 != NULL) {
                sub_140264ac0(((struct s_14004d4a0_0 *)(sub_144e6e9f0(v1))), (uint64_t)v2 | 0x500000000, ((void *)(a2)), 0x8000);
                v3 = *(uint32_u *)&g_14abbef40;
                a1->f0x14_32 = v3;
                v1 = (void *)(uint64_t)v3;
            }
        }
    }
    return (uint64_t)v1;
}

void sub_1452bfbc0(struct s_1452bfbc0_0 *a1, struct s_1452bfbc0_1 *a2, struct s_1402191e0_0 *a3, uint8_t a4)
{
    uint64_t v1;
    struct s_1452bfbc0_32 *v2;
    struct s_1452bfbc0_33 *v3;
    uint8_t v4, v8;
    uint32_t v5, v9, v12;
    float v6, v14, v15, v17;
    struct s_1452bfbc0_34 *v7;
    uint128_t v10, v13, v16, v18;
    struct s_1452bfbc0_35 *v11;
    uint8_t local_69;
    uint128_t local_68;
    uint128_t local_58;

    if (__builtin_expect(!!(a4 == 0), 1)) {
        sub_1402191e0(a3, 0x8a9ad0a2); return;
    }
    if ((uint8_t)sub_144e238f0(a2->f0x9c_32) != 0) {
        sub_1402191e0(a3, 0x8a9ad0a2); return;
    }
    v1 = sub_1402648b0(a3, 0xc303d231);
    v2 = (struct s_1452bfbc0_32 *)sub_144d9f7c0(a2->f0x9c_32);
    v3 = (struct s_1452bfbc0_33 *)sub_144edcaf0(v2);
    if ((uint32_t)v1 != 1) {
        v4 = 0;
    } else {
        v5 = v3->f0xc_32;
        if (__builtin_expect(!!(v5 != 0), 0)) {
            if (__builtin_expect(!!(v5 == 5), 1)) {
                v6 = v3->f0x0_f32;
                v4 = !(1e-6f >= f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v6) ^ u128(0x8000000080000000, 0x8000000080000000))), v6));
            } else {
                v4 = 1;
            }
        } else {
            v4 = 0;
        }
    }
    v7 = (struct s_1452bfbc0_34 *)v2->f0x2688_64;
    if (v7 == NULL) {
        v8 = 0;
    } else {
        v8 = v7->f0x171_8 & 1;
    }
    if ((v4 | v8) == 1) {
        v9 = a1->f0x260_32;
        local_58 = *(uint128_t *)(((char *)((void *)a1)) + 592);
        ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_58, v9, 1,   &v10);
        v11 = (struct s_1452bfbc0_35 *)sub_144e2c880(v2);
        local_68 = *(uint128_t *)v11;
        v12 = v11->f0x10_32;
        ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_68, v12, 1,   &v13);
        v14 = as_f32((uint32_t)v13) - as_f32((uint32_t)v10);
        v15 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v14), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
        v16 = fmodf(v15 + v14, 6.2831855f);
        v17 = as_f32((uint32_t)v16) - v15;
        v18 = v_select32x4(insert128(v16, (uint32_t)-(int32_t)(v17 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v16, as_u32(v17), 0, 32));
        if (!(f32_max_x86(as_f32((uint32_t)(v18 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v18)) > 0.01f)) {
            local_69 = 0;
            sub_140264ac0(a3, 0x8a9ad0a2, &local_69, 2);
            return;
        }
    }
    sub_1402191e0(a3, 0x8a9ad0a2); return;
}

void sub_1452bfdb0(struct s_1452bfdb0_0 *a1, struct s_1452bfdb0_1 *a2, struct s_1452bfdb0_2 *a3)
{
    struct s_1452bfdb0_32 *v1;
    struct s_1452bfdb0_33 *v2;
    struct s_14004d4a0_0 *v3;
    uint32_t v4, v6, v8, v9, v11, v13, v18, v19, v20;
    bool v5, v12;
    uint64_t v7, v14, v15, v16, v17, v21, v22, v23, v24, v25;
    struct s_14027f120_0 *v10;
    uint8_t local_34[4];

    a1->f0x0_64 = *(uint64_u *)&g_147f0a438;
    VCALL(a3, 2)(a3, local_34);
    if (*(uint32_u *)local_34 != 0xa65e0fd7) {
        return;
    }
    v1 = (struct s_1452bfdb0_32 *)a3->f0x8_64;
    v2 = (struct s_1452bfdb0_33 *)a3->f0x10_64;
    if (v1 != NULL) {
        VCALL(v1, 2)(v1, local_34);
        if (*(uint32_u *)local_34 != 0x9fd172e8) {
            VCALL(v1, 2)(v1, local_34);
            if (*(uint32_u *)local_34 != 0xe28aec63) {
                sub_14047dbc0(((struct s_14047dbc0_0 *)(v1)), a1);
            } else {
                v3 = (struct s_14004d4a0_0 *)sub_1452c44c0(((struct s_1400016d0_33 *)(a2->f0x0_64)));
                if (v3 != NULL && v1->f0xc_32 == 1) {
                    v4 = v1->f0x10_32;
                    v5 = v4 == 0xdf3407b5;
                    if (!v5 && v4 != 0x45835226) {
                        if (v4 != 0x36c1f20f) {
                            v6 = v4;
                            goto L_b21;
                        }
                    }
                    if ((uint8_t)sub_14004d4a0(v3, v1->f0x8_32, local_34) != 0) goto L_b5;
                    if (!v5 && v4 != 0x45835226) {
                        v6 = v1->f0x10_32;
                    L_b21:
                        if (v6 != 0xe7a8cdf1) {
                            v7 = 0;
                            goto L_b44;
                        }
                    }
                    v7 = sub_14004d4a0(v3, (uint64_t)v1->f0x8_32 | 0x200000000, local_34);
                    if ((uint8_t)v7 != 0) goto L_b5;
                    if (!v5 && v4 != 0x45835226) {
                        v6 = v1->f0x10_32;
                    L_b44:
                        if (v6 != 0xcd67d489) goto L_b46;
                    }
                    v7 = sub_14004d4a0(v3, (uint64_t)v1->f0x8_32 | 0x300000000, local_34);
                    if ((uint8_t)v7 != 0) goto L_b5;
                L_b46:
                    if (!v5 && v4 != 0x45835226) {
                        v8 = v1->f0x10_32;
                        if (__builtin_expect(!!(v8 != 0xdb982272), 0)) {
                            v9 = v8;
                            goto L_b53;
                        }
                    }
                    v7 = sub_14004d6b0(v1->f0x8_32, local_34);
                    if ((uint8_t)v7 == 0) {
                        if (!v5 && v4 != 0x45835226) {
                            v9 = v1->f0x10_32;
                        L_b53:
                            if (__builtin_expect(!!(v9 != 0x461e92af), 0)) {
                                if ((uint8_t)v7 != 0) goto L_b60;
                                goto L_b98;
                            }
                        }
                        v7 = sub_14004d4a0(v3, (uint64_t)v1->f0x8_32 | 0x100000000, local_34);
                    }
                    if (__builtin_expect(!!((uint8_t)v7 == 0), 0)) {
                        if (!v5 && v4 != 0x45835226) {
                            v9 = v1->f0x10_32;
                        L_b98:
                            if (v9 != 0xbfd10c1e) goto L_b104;
                        }
                        v7 = sub_14004d4a0(v3, (uint64_t)v1->f0x8_32 | 0x500000000, local_34);
                    }
                    if ((uint8_t)v7 == 0) {
                        if (!v5 && v4 != 0x45835226) {
                            v9 = v1->f0x10_32;
                        L_b104:
                            if (v9 != 0x77861f9e) goto L_b60;
                        }
                        v7 = sub_14004d4a0(v3, (uint64_t)v1->f0x8_32 | 0x600000000, local_34);
                    }
                L_b60:
                    if ((uint8_t)v7 == 0 && (v5 || v4 == 0x45835226 || v1->f0x10_32 == 0x5ce90019)) {
                        sub_14004d4a0(v3, (uint64_t)v1->f0x8_32 | 0x700000000, local_34);
                    }
                }
            }
        } else if ((uint8_t)sub_1452c0370(a2, v1->f0x8_32, ((uint64_t)(local_34))) != 0) {
            a1->f0x0_8 = *(uint8_t *)local_34;
        }
    }
L_b5:
    if (v2 == NULL) {
        return;
    }
    VCALL(v2, 2)(v2, local_34);
    if (*(uint32_u *)local_34 != 0x9fd172e8) {
        VCALL(v2, 2)(v2, local_34);
        if (*(uint32_u *)local_34 != 0xe28aec63) {
            sub_143091ef0(v2, ((char *)((void *)a1)) + 4);
            return;
        }
        v10 = (struct s_14027f120_0 *)sub_1452c44c0(((struct s_1400016d0_33 *)(a2->f0x0_64)));
        if (v10 == NULL || v2->f0xc_32 != 3) {
            return;
        }
        v11 = v2->f0x10_32;
        v12 = v11 == 0xdf3407b5;
        if (!v12 && v11 != 0x45835226) {
            if (v11 != 0x36c1f20f) {
                v13 = v11;
                goto L_b36;
            }
        }
        v14 = v2->f0x8_32;
        *(uint32_u *)local_34 = 0;
        if ((uint8_t)sub_14027f120(v10, v14, local_34) != 0) {
            a1->f0x4_32 = *(uint32_u *)local_34;
            return;
        }
        if (!v12 && v11 != 0x45835226) {
            v13 = v2->f0x10_32;
        L_b36:
            if (v13 != 0xe7a8cdf1) {
                v15 = 0;
                goto L_b66;
            }
        }
        v16 = v2->f0x8_32;
        *(uint32_u *)local_34 = 0;
        v15 = sub_14027f120(v10, v16 | 0x200000000, local_34);
        if ((uint8_t)v15 != 0) {
            a1->f0x4_32 = *(uint32_u *)local_34;
            return;
        }
        if (!v12 && v11 != 0x45835226) {
            v13 = v2->f0x10_32;
        L_b66:
            if (v13 != 0xcd67d489) goto L_b68;
        }
        v17 = v2->f0x8_32;
        *(uint32_u *)local_34 = 0;
        v15 = sub_14027f120(v10, v17 | 0x300000000, local_34);
        if ((uint8_t)v15 != 0) {
            a1->f0x4_32 = *(uint32_u *)local_34;
            return;
        }
    L_b68:
        if (!v12 && v11 != 0x45835226) {
            v18 = v2->f0x10_32;
            if (v18 != 0xdb982272) {
                v19 = v18;
                goto L_b75;
            }
        }
        v20 = v2->f0x8_32;
        *(uint32_u *)local_34 = 0;
        v15 = sub_14027f460(v20, local_34);
        if ((uint8_t)v15 == 0) {
            if (!v12 && v11 != 0x45835226) {
                v19 = v2->f0x10_32;
            L_b75:
                if (__builtin_expect(!!(v19 != 0x461e92af), 0)) {
                    if ((uint8_t)v15 != 0) goto L_b82;
                    goto L_b101;
                }
            }
            v21 = v2->f0x8_32;
            *(uint32_u *)local_34 = 0;
            v15 = sub_14027f120(v10, v21 | 0x100000000, local_34);
        }
        if (__builtin_expect(!!((uint8_t)v15 == 0), 0)) {
            if (!v12 && v11 != 0x45835226) {
                v19 = v2->f0x10_32;
            L_b101:
                if (v19 != 0xbfd10c1e) goto L_b107;
            }
            v22 = v2->f0x8_32;
            *(uint32_u *)local_34 = 0;
            v15 = sub_14027f120(v10, v22 | 0x500000000, local_34);
        }
        if ((uint8_t)v15 == 0) {
            if (!v12 && v11 != 0x45835226) {
                v19 = v2->f0x10_32;
            L_b107:
                if (v19 != 0x77861f9e) goto L_b82;
            }
            v23 = v2->f0x8_32;
            *(uint32_u *)local_34 = 0;
            v15 = sub_14027f120(v10, v23 | 0x600000000, local_34);
        }
    L_b82:
        if ((uint8_t)v15 != 0) {
            a1->f0x4_32 = *(uint32_u *)local_34;
            return;
        }
        if (!v12 && v11 != 0x45835226 && v2->f0x10_32 != 0x5ce90019) {
            return;
        }
        v24 = v2->f0x8_32;
        *(uint32_u *)local_34 = 0;
        v25 = sub_14027f120(v10, v24 | 0x700000000, local_34);
    } else {
        v25 = sub_1452c43b0(a2, v2->f0x8_32, ((uint64_t)(local_34)));
    }
    if ((uint8_t)v25 != 0) {
        a1->f0x4_32 = *(uint32_u *)local_34;
    }
    return;
}

int32_t sub_1452c0370(struct s_1452c0370_0 *a1, uint32_t a2, uint64_t a3)
{
    struct s_14004d4a0_0 *v1;
    uint32_t v2, v4, v6, v7, v10, v12, v13, v14, v16;
    void *v3, *v8, *v11;
    uint128_t v5, v9;
    struct s_1452c0370_32 *v15;

    v1 = (struct s_14004d4a0_0 *)sub_1452c44c0(((struct s_1400016d0_33 *)(a1->f0x0_64)));
    if (v1 == NULL) {
        return 0;
    }
    v2 = a1->f0x8_32;
    if (v2 == 0) {
        return 0;
    }
    v3 = (void *)a1->f0x10_64;
    v4 = v2 - 1;
    v5 = (uint8_t)a2 & 0x7f;
    v6 = a2 >> 7;
    for (;;) {
        v7 = v6 & v4;
        v8 = ((char *)(v3)) + (uint64_t)v7 * 272;
        v9 = *(uint128_t *)v8;
        v10 = movemask8x16(v_eq8x16(v9, v_shuffle8x16(v5, v5, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v10 != 0) {
            v11 = ((char *)(v8)) + 16;
            v12 = (uint16_t)v10;
            do {
                v13 = ctz32(v12);
                if (*(uint32_u *)(((char *)(v11)) + (v13 << 4)) != a2) goto continue_1452c03f1;
                v14 = (v7 << 4) | v13;
                if (__builtin_expect(!!(v14 == -1), 1)) {
                    return 0;
                }
                v15 = ((struct s_14004d8d0_33 *)(*(ptr_u *)(((char *)(v3)) + (uint64_t)(v14 >> 4) * 272 + ((v13 & 0xf) << 4) + 24)));
                if (v15 == NULL) {
                    return 0;
                }
                if (v15->f0x1a_8 == 0 && v15->f0x18_16 == 0) {
                    return 0;
                }
                return sub_14004d4a0(v1, (uint64_t)a2 | 0x500000000, ((void *)(a3)));
            continue_1452c03f1:
                v16 = (v12 - 1) & v12;
                v12 = v16;
            } while (v12 != 0);
        }
        if (movemask8x16(v_select8x16(v9, v_neg8x16(v9), v9) & v_ne8x16(v9, 0)) != 0) break;
        v6 = v7 + 1;
    }
    return 0;
}

void sub_1452c0480(void *a1, struct s_1452c0480_1 *a2, struct s_1452c0480_2 *a3)
{
    uint64_t v1, v10, v16, v22, v28, v34, v40, v46, v52, v58, v64, v65, v66, v67, v71, v72, v73, v77,
        v83, v89, v95, v98, v99;
    struct s_1452c0480_32 *v2;
    uint32_t v3;
    struct s_1452c0480_33 *v4;
    struct s_14004d4a0_0 *v5;
    uint32_t v6, v7, v9, v11, v12, v13, v15, v17, v18, v19, v21, v23, v24, v25, v27, v29, v30, v31, v33,
        v35, v36, v37, v39, v41, v42, v43, v45, v47, v48, v49, v51, v53, v54, v55, v57, v59, v60, v61,
        v63, v68, v69, v70, v74, v76, v78, v79, v80, v82, v84, v85, v86, v88, v90, v91, v92, v94, v96,
        v97;
    bool v8, v14, v20, v26, v32, v38, v44, v50, v56, v62, v75, v81, v87, v93;
    uint8_t local_38[16];

    *(uint128_t *)a1 = *(uint128_t *)&g_147f0a400;
    if (a3 == NULL) {
        return;
    }
    if (((uint8_t (*)(FD_ANYARGS))VCALL(a3, 0))(a3, 0x61a17b7f)   == 0) {
        return;
    }
    v1 = ((uint64_t)(sub_1450a3ad0(((struct s_140007210_32 *)(a3)))));
    if (v1 == 0) {
        return;
    }
    v2 = ((struct s_1452c0480_32 *)(*(ptr_u *)v1));
    if (v2 == NULL) {
        return;
    }
    v3 = v2->f0x1c_32;
    if (v3 > -846331511) {
        if (v3 > 18916102) {
            if (v3 < 1567806177) {
                if (v3 > 836966413) {
                    if (v3 != 836966414 && v3 != 1138432268) {
                        return;
                    }
                } else if (v3 != 449148931 && v3 != 18916103) {
                    return;
                }
            } else if (v3 > 1567854805) {
                if (v3 != 1567854806 && v3 != 2005787501 && v3 != 1953999862) {
                    return;
                }
            } else if (v3 != 1567806177) {
                return;
            }
        } else if (v3 < -48700163) {
            if (v3 < -248536847) {
                if (v3 != -341566580 && v3 != -846331510 && v3 != -808002736) {
                    return;
                }
            } else if (v3 != -247605518 && v3 != -248536847) {
                return;
            }
        } else if (v3 != -48700163) {
            return;
        }
    } else if (v3 != -1821685434 && v3 != -1815053427 && v3 != -988198256) {
        return;
    }
    v4 = (struct s_1452c0480_33 *)v2->f0x20_64;
    if (v4 == NULL) {
        return;
    }
    VCALL(v4, 2)(v4, local_38);
    if (__builtin_expect(!!(*(uint32_u *)local_38 != 0x9fd172e8), 0)) {
        VCALL(v4, 2)(v4, local_38);
        if (__builtin_expect(!!(*(uint32_u *)local_38 == 0xe28aec63), 0)) {
            v5 = (struct s_14004d4a0_0 *)sub_1452c44c0(((struct s_1400016d0_33 *)(a2->f0x0_64)));
            if (v5 == NULL) {
                return;
            }
            v6 = v4->f0xc_32;
            if (v6 > 13) {
                return;
            }
            switch ((uint64_t)v6) {
            case 0:
                v7 = v4->f0x10_32;
                v8 = v7 == 0xdf3407b5;
                if (!v8 && v7 != 0x45835226) {
                    if (v7 != 0x36c1f20f) {
                        v9 = v7;
                        goto L_b56;
                    }
                }
                if ((uint8_t)sub_14004d4a0(v5, v4->f0x8_32, local_38) != 0) {
                    return;
                }
                if (!v8 && v7 != 0x45835226) {
                    v9 = v4->f0x10_32;
                L_b56:
                    if (v9 != 0xe7a8cdf1) {
                        v10 = 0;
                        goto L_b218;
                    }
                }
                v10 = sub_14004d4a0(v5, (uint64_t)v4->f0x8_32 | 0x200000000, local_38);
                if ((uint8_t)v10 != 0) {
                    return;
                }
                if (!v8 && v7 != 0x45835226) {
                    v9 = v4->f0x10_32;
                L_b218:
                    if (v9 != 0xcd67d489) goto L_b220;
                }
                v10 = sub_14004d4a0(v5, (uint64_t)v4->f0x8_32 | 0x300000000, local_38);
                if ((uint8_t)v10 != 0) {
                    return;
                }
            L_b220:
                if (!v8 && v7 != 0x45835226) {
                    v11 = v4->f0x10_32;
                    if (v11 != 0xdb982272) {
                        v12 = v11;
                        goto L_b227;
                    }
                }
                v10 = sub_14004d6b0(v4->f0x8_32, local_38);
                if ((uint8_t)v10 == 0) {
                    if (!v8 && v7 != 0x45835226) {
                        v12 = v4->f0x10_32;
                    L_b227:
                        if (v12 != 0x461e92af) {
                            if ((uint8_t)v10 != 0) goto L_b234;
                            goto L_b596;
                        }
                    }
                    v10 = sub_14004d4a0(v5, (uint64_t)v4->f0x8_32 | 0x100000000, local_38);
                }
                if ((uint8_t)v10 == 0) {
                    if (!v8 && v7 != 0x45835226) {
                        v12 = v4->f0x10_32;
                    L_b596:
                        if (v12 != 0xbfd10c1e) goto L_b638;
                    }
                    v10 = sub_14004d4a0(v5, (uint64_t)v4->f0x8_32 | 0x500000000, local_38);
                }
                if ((uint8_t)v10 == 0) {
                    if (!v8 && v7 != 0x45835226) {
                        v12 = v4->f0x10_32;
                    L_b638:
                        if (v12 != 0x77861f9e) goto L_b234;
                    }
                    v10 = sub_14004d4a0(v5, (uint64_t)v4->f0x8_32 | 0x600000000, local_38);
                }
            L_b234:
                if ((uint8_t)v10 != 0 || (!v8 && v7 != 0x45835226 && v4->f0x10_32 != 0x5ce90019)) {
                    return;
                }
                sub_14004d4a0(v5, (uint64_t)v4->f0x8_32 | 0x700000000, local_38);
                return;
            case 1:
                v13 = v4->f0x10_32;
                v14 = v13 == 0xdf3407b5;
                if (!v14 && v13 != 0x45835226) {
                    if (v13 != 0x36c1f20f) {
                        v15 = v13;
                        goto L_b68;
                    }
                }
                if ((uint8_t)sub_14004d4a0(v5, v4->f0x8_32, local_38) != 0) {
                    return;
                }
                if (!v14 && v13 != 0x45835226) {
                    v15 = v4->f0x10_32;
                L_b68:
                    if (v15 != 0xe7a8cdf1) {
                        v16 = 0;
                        goto L_b240;
                    }
                }
                v16 = sub_14004d4a0(v5, (uint64_t)v4->f0x8_32 | 0x200000000, local_38);
                if ((uint8_t)v16 != 0) {
                    return;
                }
                if (!v14 && v13 != 0x45835226) {
                    v15 = v4->f0x10_32;
                L_b240:
                    if (v15 != 0xcd67d489) goto L_b242;
                }
                v16 = sub_14004d4a0(v5, (uint64_t)v4->f0x8_32 | 0x300000000, local_38);
                if ((uint8_t)v16 != 0) {
                    return;
                }
            L_b242:
                if (!v14 && v13 != 0x45835226) {
                    v17 = v4->f0x10_32;
                    if (v17 != 0xdb982272) {
                        v18 = v17;
                        goto L_b249;
                    }
                }
                v16 = sub_14004d6b0(v4->f0x8_32, local_38);
                if ((uint8_t)v16 == 0) {
                    if (!v14 && v13 != 0x45835226) {
                        v18 = v4->f0x10_32;
                    L_b249:
                        if (v18 != 0x461e92af) {
                            if ((uint8_t)v16 != 0) goto L_b256;
                            goto L_b599;
                        }
                    }
                    v16 = sub_14004d4a0(v5, (uint64_t)v4->f0x8_32 | 0x100000000, local_38);
                }
                if ((uint8_t)v16 == 0) {
                    if (!v14 && v13 != 0x45835226) {
                        v18 = v4->f0x10_32;
                    L_b599:
                        if (v18 != 0xbfd10c1e) goto L_b641;
                    }
                    v16 = sub_14004d4a0(v5, (uint64_t)v4->f0x8_32 | 0x500000000, local_38);
                }
                if ((uint8_t)v16 == 0) {
                    if (!v14 && v13 != 0x45835226) {
                        v18 = v4->f0x10_32;
                    L_b641:
                        if (v18 != 0x77861f9e) goto L_b256;
                    }
                    v16 = sub_14004d4a0(v5, (uint64_t)v4->f0x8_32 | 0x600000000, local_38);
                }
            L_b256:
                if ((uint8_t)v16 != 0 || (!v14 && v13 != 0x45835226 && v4->f0x10_32 != 0x5ce90019)) {
                    return;
                }
                sub_14004d4a0(v5, (uint64_t)v4->f0x8_32 | 0x700000000, local_38);
                return;
            case 2:
                v19 = v4->f0x10_32;
                v20 = v19 == 0xdf3407b5;
                if (!v20 && v19 != 0x45835226) {
                    if (v19 != 0x36c1f20f) {
                        v21 = v19;
                        goto L_b80;
                    }
                }
                if ((uint8_t)sub_14004d4a0(v5, v4->f0x8_32, local_38) != 0) {
                    return;
                }
                if (!v20 && v19 != 0x45835226) {
                    v21 = v4->f0x10_32;
                L_b80:
                    if (v21 != 0xe7a8cdf1) {
                        v22 = 0;
                        goto L_b262;
                    }
                }
                v22 = sub_14004d4a0(v5, (uint64_t)v4->f0x8_32 | 0x200000000, local_38);
                if ((uint8_t)v22 != 0) {
                    return;
                }
                if (!v20 && v19 != 0x45835226) {
                    v21 = v4->f0x10_32;
                L_b262:
                    if (v21 != 0xcd67d489) goto L_b264;
                }
                v22 = sub_14004d4a0(v5, (uint64_t)v4->f0x8_32 | 0x300000000, local_38);
                if ((uint8_t)v22 != 0) {
                    return;
                }
            L_b264:
                if (!v20 && v19 != 0x45835226) {
                    v23 = v4->f0x10_32;
                    if (v23 != 0xdb982272) {
                        v24 = v23;
                        goto L_b271;
                    }
                }
                v22 = sub_14004d6b0(v4->f0x8_32, local_38);
                if ((uint8_t)v22 == 0) {
                    if (!v20 && v19 != 0x45835226) {
                        v24 = v4->f0x10_32;
                    L_b271:
                        if (v24 != 0x461e92af) {
                            if ((uint8_t)v22 != 0) goto L_b278;
                            goto L_b602;
                        }
                    }
                    v22 = sub_14004d4a0(v5, (uint64_t)v4->f0x8_32 | 0x100000000, local_38);
                }
                if ((uint8_t)v22 == 0) {
                    if (!v20 && v19 != 0x45835226) {
                        v24 = v4->f0x10_32;
                    L_b602:
                        if (v24 != 0xbfd10c1e) goto L_b644;
                    }
                    v22 = sub_14004d4a0(v5, (uint64_t)v4->f0x8_32 | 0x500000000, local_38);
                }
                if ((uint8_t)v22 == 0) {
                    if (!v20 && v19 != 0x45835226) {
                        v24 = v4->f0x10_32;
                    L_b644:
                        if (v24 != 0x77861f9e) goto L_b278;
                    }
                    v22 = sub_14004d4a0(v5, (uint64_t)v4->f0x8_32 | 0x600000000, local_38);
                }
            L_b278:
                if ((uint8_t)v22 != 0 || (!v20 && v19 != 0x45835226 && v4->f0x10_32 != 0x5ce90019)) {
                    return;
                }
                sub_14004d4a0(v5, (uint64_t)v4->f0x8_32 | 0x700000000, local_38);
                return;
            case 3:
                v25 = v4->f0x10_32;
                v26 = v25 == 0xdf3407b5;
                if (!v26 && v25 != 0x45835226) {
                    if (__builtin_expect(!!(v25 != 0x36c1f20f), 0)) {
                        v27 = v25;
                        goto L_b92;
                    }
                }
                if (__builtin_expect(!!((uint8_t)sub_14027f120(v5, v4->f0x8_32, local_38) != 0), 1)) {
                    return;
                }
                if (!v26 && v25 != 0x45835226) {
                    v27 = v4->f0x10_32;
                L_b92:
                    if (v27 != 0xe7a8cdf1) {
                        v28 = 0;
                        goto L_b284;
                    }
                }
                v28 = sub_14027f120(v5, (uint64_t)v4->f0x8_32 | 0x200000000, local_38);
                if ((uint8_t)v28 != 0) {
                    return;
                }
                if (!v26 && v25 != 0x45835226) {
                    v27 = v4->f0x10_32;
                L_b284:
                    if (v27 != 0xcd67d489) goto L_b286;
                }
                v28 = sub_14027f120(v5, (uint64_t)v4->f0x8_32 | 0x300000000, local_38);
                if ((uint8_t)v28 != 0) {
                    return;
                }
            L_b286:
                if (!v26 && v25 != 0x45835226) {
                    v29 = v4->f0x10_32;
                    if (v29 != 0xdb982272) {
                        v30 = v29;
                        goto L_b293;
                    }
                }
                v28 = sub_14027f460(v4->f0x8_32, local_38);
                if ((uint8_t)v28 == 0) {
                    if (!v26 && v25 != 0x45835226) {
                        v30 = v4->f0x10_32;
                    L_b293:
                        if (v30 != 0x461e92af) {
                            if ((uint8_t)v28 != 0) goto L_b300;
                            goto L_b605;
                        }
                    }
                    v28 = sub_14027f120(v5, (uint64_t)v4->f0x8_32 | 0x100000000, local_38);
                }
                if (__builtin_expect(!!((uint8_t)v28 == 0), 0)) {
                    if (!v26 && v25 != 0x45835226) {
                        v30 = v4->f0x10_32;
                    L_b605:
                        if (v30 != 0xbfd10c1e) goto L_b647;
                    }
                    v28 = sub_14027f120(v5, (uint64_t)v4->f0x8_32 | 0x500000000, local_38);
                }
                if ((uint8_t)v28 == 0) {
                    if (!v26 && v25 != 0x45835226) {
                        v30 = v4->f0x10_32;
                    L_b647:
                        if (v30 != 0x77861f9e) goto L_b300;
                    }
                    v28 = sub_14027f120(v5, (uint64_t)v4->f0x8_32 | 0x600000000, local_38);
                }
            L_b300:
                if ((uint8_t)v28 != 0 || (!v26 && v25 != 0x45835226 && v4->f0x10_32 != 0x5ce90019)) {
                    return;
                }
                sub_14027f120(v5, (uint64_t)v4->f0x8_32 | 0x700000000, local_38);
                return;
            case 4:
                v31 = v4->f0x10_32;
                v32 = v31 == 0xdf3407b5;
                if (!v32 && v31 != 0x45835226) {
                    if (__builtin_expect(!!(v31 != 0x36c1f20f), 1)) {
                        v33 = v31;
                        goto L_b104;
                    }
                }
                if ((uint8_t)sub_140140130(v5, v4->f0x8_32, local_38) != 0) {
                    return;
                }
                if (!v32 && v31 != 0x45835226) {
                    v33 = v4->f0x10_32;
                L_b104:
                    if (v33 != 0xe7a8cdf1) {
                        v34 = 0;
                        goto L_b306;
                    }
                }
                v34 = sub_140140130(v5, (uint64_t)v4->f0x8_32 | 0x200000000, local_38);
                if ((uint8_t)v34 != 0) {
                    return;
                }
                if (!v32 && v31 != 0x45835226) {
                    v33 = v4->f0x10_32;
                L_b306:
                    if (v33 != 0xcd67d489) goto L_b308;
                }
                v34 = sub_140140130(v5, (uint64_t)v4->f0x8_32 | 0x300000000, local_38);
                if ((uint8_t)v34 != 0) {
                    return;
                }
            L_b308:
                if (!v32 && v31 != 0x45835226) {
                    v35 = v4->f0x10_32;
                    if (v35 != 0xdb982272) {
                        v36 = v35;
                        goto L_b315;
                    }
                }
                v34 = sub_140140340(v4->f0x8_32, local_38);
                if ((uint8_t)v34 == 0) {
                    if (!v32 && v31 != 0x45835226) {
                        v36 = v4->f0x10_32;
                    L_b315:
                        if (v36 != 0x461e92af) {
                            if ((uint8_t)v34 != 0) goto L_b322;
                            goto L_b608;
                        }
                    }
                    v34 = sub_140140130(v5, (uint64_t)v4->f0x8_32 | 0x100000000, local_38);
                }
                if ((uint8_t)v34 == 0) {
                    if (!v32 && v31 != 0x45835226) {
                        v36 = v4->f0x10_32;
                    L_b608:
                        if (v36 != 0xbfd10c1e) goto L_b650;
                    }
                    v34 = sub_140140130(v5, (uint64_t)v4->f0x8_32 | 0x500000000, local_38);
                }
                if ((uint8_t)v34 == 0) {
                    if (!v32 && v31 != 0x45835226) {
                        v36 = v4->f0x10_32;
                    L_b650:
                        if (v36 != 0x77861f9e) goto L_b322;
                    }
                    v34 = sub_140140130(v5, (uint64_t)v4->f0x8_32 | 0x600000000, local_38);
                }
            L_b322:
                if ((uint8_t)v34 != 0 || (!v32 && v31 != 0x45835226 && v4->f0x10_32 != 0x5ce90019)) {
                    return;
                }
                sub_140140130(v5, (uint64_t)v4->f0x8_32 | 0x700000000, local_38);
                return;
            case 5:
                v37 = v4->f0x10_32;
                v38 = v37 == 0xdf3407b5;
                if (!v38 && v37 != 0x45835226) {
                    if (v37 != 0x36c1f20f) {
                        v39 = v37;
                        goto L_b116;
                    }
                }
                if ((uint8_t)sub_140140130(v5, v4->f0x8_32, local_38) != 0) {
                    return;
                }
                if (!v38 && v37 != 0x45835226) {
                    v39 = v4->f0x10_32;
                L_b116:
                    if (v39 != 0xe7a8cdf1) {
                        v40 = 0;
                        goto L_b328;
                    }
                }
                v40 = sub_140140130(v5, (uint64_t)v4->f0x8_32 | 0x200000000, local_38);
                if ((uint8_t)v40 != 0) {
                    return;
                }
                if (!v38 && v37 != 0x45835226) {
                    v39 = v4->f0x10_32;
                L_b328:
                    if (v39 != 0xcd67d489) goto L_b330;
                }
                v40 = sub_140140130(v5, (uint64_t)v4->f0x8_32 | 0x300000000, local_38);
                if ((uint8_t)v40 != 0) {
                    return;
                }
            L_b330:
                if (!v38 && v37 != 0x45835226) {
                    v41 = v4->f0x10_32;
                    if (v41 != 0xdb982272) {
                        v42 = v41;
                        goto L_b337;
                    }
                }
                v40 = sub_140140340(v4->f0x8_32, local_38);
                if ((uint8_t)v40 == 0) {
                    if (!v38 && v37 != 0x45835226) {
                        v42 = v4->f0x10_32;
                    L_b337:
                        if (v42 != 0x461e92af) {
                            if ((uint8_t)v40 != 0) goto L_b344;
                            goto L_b611;
                        }
                    }
                    v40 = sub_140140130(v5, (uint64_t)v4->f0x8_32 | 0x100000000, local_38);
                }
                if ((uint8_t)v40 == 0) {
                    if (!v38 && v37 != 0x45835226) {
                        v42 = v4->f0x10_32;
                    L_b611:
                        if (v42 != 0xbfd10c1e) goto L_b653;
                    }
                    v40 = sub_140140130(v5, (uint64_t)v4->f0x8_32 | 0x500000000, local_38);
                }
                if ((uint8_t)v40 == 0) {
                    if (!v38 && v37 != 0x45835226) {
                        v42 = v4->f0x10_32;
                    L_b653:
                        if (v42 != 0x77861f9e) goto L_b344;
                    }
                    v40 = sub_140140130(v5, (uint64_t)v4->f0x8_32 | 0x600000000, local_38);
                }
            L_b344:
                if ((uint8_t)v40 != 0 || (!v38 && v37 != 0x45835226 && v4->f0x10_32 != 0x5ce90019)) {
                    return;
                }
                sub_140140130(v5, (uint64_t)v4->f0x8_32 | 0x700000000, local_38);
                return;
            case 6:
                v43 = v4->f0x10_32;
                v44 = v43 == 0xdf3407b5;
                if (!v44 && v43 != 0x45835226) {
                    if (v43 != 0x36c1f20f) {
                        v45 = v43;
                        goto L_b128;
                    }
                }
                if ((uint8_t)sub_1415a6b70(v5, v4->f0x8_32, local_38) != 0) {
                    return;
                }
                if (!v44 && v43 != 0x45835226) {
                    v45 = v4->f0x10_32;
                L_b128:
                    if (v45 != 0xe7a8cdf1) {
                        v46 = 0;
                        goto L_b350;
                    }
                }
                v46 = sub_1415a6b70(v5, (uint64_t)v4->f0x8_32 | 0x200000000, local_38);
                if ((uint8_t)v46 != 0) {
                    return;
                }
                if (!v44 && v43 != 0x45835226) {
                    v45 = v4->f0x10_32;
                L_b350:
                    if (v45 != 0xcd67d489) goto L_b352;
                }
                v46 = sub_1415a6b70(v5, (uint64_t)v4->f0x8_32 | 0x300000000, local_38);
                if ((uint8_t)v46 != 0) {
                    return;
                }
            L_b352:
                if (!v44 && v43 != 0x45835226) {
                    v47 = v4->f0x10_32;
                    if (v47 != 0xdb982272) {
                        v48 = v47;
                        goto L_b359;
                    }
                }
                v46 = sub_1415a6eb0(v4->f0x8_32, local_38);
                if ((uint8_t)v46 == 0) {
                    if (!v44 && v43 != 0x45835226) {
                        v48 = v4->f0x10_32;
                    L_b359:
                        if (v48 != 0x461e92af) {
                            if ((uint8_t)v46 != 0) goto L_b366;
                            goto L_b614;
                        }
                    }
                    v46 = sub_1415a6b70(v5, (uint64_t)v4->f0x8_32 | 0x100000000, local_38);
                }
                if ((uint8_t)v46 == 0) {
                    if (!v44 && v43 != 0x45835226) {
                        v48 = v4->f0x10_32;
                    L_b614:
                        if (v48 != 0xbfd10c1e) goto L_b656;
                    }
                    v46 = sub_1415a6b70(v5, (uint64_t)v4->f0x8_32 | 0x500000000, local_38);
                }
                if ((uint8_t)v46 == 0) {
                    if (!v44 && v43 != 0x45835226) {
                        v48 = v4->f0x10_32;
                    L_b656:
                        if (v48 != 0x77861f9e) goto L_b366;
                    }
                    v46 = sub_1415a6b70(v5, (uint64_t)v4->f0x8_32 | 0x600000000, local_38);
                }
            L_b366:
                if ((uint8_t)v46 != 0 || (!v44 && v43 != 0x45835226 && v4->f0x10_32 != 0x5ce90019)) {
                    return;
                }
                sub_1415a6b70(v5, (uint64_t)v4->f0x8_32 | 0x700000000, local_38);
                return;
            case 7:
                v49 = v4->f0x10_32;
                v50 = v49 == 0xdf3407b5;
                if (!v50 && v49 != 0x45835226) {
                    if (v49 != 0x36c1f20f) {
                        v51 = v49;
                        goto L_b140;
                    }
                }
                if ((uint8_t)sub_1415a6b70(v5, v4->f0x8_32, local_38) != 0) {
                    return;
                }
                if (!v50 && v49 != 0x45835226) {
                    v51 = v4->f0x10_32;
                L_b140:
                    if (v51 != 0xe7a8cdf1) {
                        v52 = 0;
                        goto L_b372;
                    }
                }
                v52 = sub_1415a6b70(v5, (uint64_t)v4->f0x8_32 | 0x200000000, local_38);
                if ((uint8_t)v52 != 0) {
                    return;
                }
                if (!v50 && v49 != 0x45835226) {
                    v51 = v4->f0x10_32;
                L_b372:
                    if (v51 != 0xcd67d489) goto L_b374;
                }
                v52 = sub_1415a6b70(v5, (uint64_t)v4->f0x8_32 | 0x300000000, local_38);
                if ((uint8_t)v52 != 0) {
                    return;
                }
            L_b374:
                if (!v50 && v49 != 0x45835226) {
                    v53 = v4->f0x10_32;
                    if (v53 != 0xdb982272) {
                        v54 = v53;
                        goto L_b381;
                    }
                }
                v52 = sub_1415a6eb0(v4->f0x8_32, local_38);
                if ((uint8_t)v52 == 0) {
                    if (!v50 && v49 != 0x45835226) {
                        v54 = v4->f0x10_32;
                    L_b381:
                        if (v54 != 0x461e92af) {
                            if ((uint8_t)v52 != 0) goto L_b388;
                            goto L_b617;
                        }
                    }
                    v52 = sub_1415a6b70(v5, (uint64_t)v4->f0x8_32 | 0x100000000, local_38);
                }
                if ((uint8_t)v52 == 0) {
                    if (!v50 && v49 != 0x45835226) {
                        v54 = v4->f0x10_32;
                    L_b617:
                        if (v54 != 0xbfd10c1e) goto L_b659;
                    }
                    v52 = sub_1415a6b70(v5, (uint64_t)v4->f0x8_32 | 0x500000000, local_38);
                }
                if ((uint8_t)v52 == 0) {
                    if (!v50 && v49 != 0x45835226) {
                        v54 = v4->f0x10_32;
                    L_b659:
                        if (v54 != 0x77861f9e) goto L_b388;
                    }
                    v52 = sub_1415a6b70(v5, (uint64_t)v4->f0x8_32 | 0x600000000, local_38);
                }
            L_b388:
                if ((uint8_t)v52 != 0 || (!v50 && v49 != 0x45835226 && v4->f0x10_32 != 0x5ce90019)) {
                    return;
                }
                sub_1415a6b70(v5, (uint64_t)v4->f0x8_32 | 0x700000000, local_38);
                return;
            case 8:
                v55 = v4->f0x10_32;
                v56 = v55 == 0xdf3407b5;
                if (!v56 && v55 != 0x45835226) {
                    if (v55 != 0x36c1f20f) {
                        v57 = v55;
                        goto L_b152;
                    }
                }
                if ((uint8_t)sub_1431d52e0(v5, v4->f0x8_32, local_38) != 0) {
                    return;
                }
                if (!v56 && v55 != 0x45835226) {
                    v57 = v4->f0x10_32;
                L_b152:
                    if (v57 != 0xe7a8cdf1) {
                        v58 = 0;
                        goto L_b394;
                    }
                }
                v58 = sub_1431d52e0(v5, (uint64_t)v4->f0x8_32 | 0x200000000, local_38);
                if ((uint8_t)v58 != 0) {
                    return;
                }
                if (!v56 && v55 != 0x45835226) {
                    v57 = v4->f0x10_32;
                L_b394:
                    if (v57 != 0xcd67d489) goto L_b396;
                }
                v58 = sub_1431d52e0(v5, (uint64_t)v4->f0x8_32 | 0x300000000, local_38);
                if ((uint8_t)v58 != 0) {
                    return;
                }
            L_b396:
                if (!v56 && v55 != 0x45835226) {
                    v59 = v4->f0x10_32;
                    if (v59 != 0xdb982272) {
                        v60 = v59;
                        goto L_b403;
                    }
                }
                v58 = sub_1431d5c50(v4->f0x8_32, local_38);
                if ((uint8_t)v58 == 0) {
                    if (!v56 && v55 != 0x45835226) {
                        v60 = v4->f0x10_32;
                    L_b403:
                        if (v60 != 0x461e92af) {
                            if ((uint8_t)v58 != 0) goto L_b410;
                            goto L_b620;
                        }
                    }
                    v58 = sub_1431d52e0(v5, (uint64_t)v4->f0x8_32 | 0x100000000, local_38);
                }
                if ((uint8_t)v58 == 0) {
                    if (!v56 && v55 != 0x45835226) {
                        v60 = v4->f0x10_32;
                    L_b620:
                        if (v60 != 0xbfd10c1e) goto L_b662;
                    }
                    v58 = sub_1431d52e0(v5, (uint64_t)v4->f0x8_32 | 0x500000000, local_38);
                }
                if ((uint8_t)v58 == 0) {
                    if (!v56 && v55 != 0x45835226) {
                        v60 = v4->f0x10_32;
                    L_b662:
                        if (v60 != 0x77861f9e) goto L_b410;
                    }
                    v58 = sub_1431d52e0(v5, (uint64_t)v4->f0x8_32 | 0x600000000, local_38);
                }
            L_b410:
                if ((uint8_t)v58 != 0 || (!v56 && v55 != 0x45835226 && v4->f0x10_32 != 0x5ce90019)) {
                    return;
                }
                sub_1431d52e0(v5, (uint64_t)v4->f0x8_32 | 0x700000000, local_38);
                return;
            case 9:
                v61 = v4->f0x10_32;
                v62 = v61 == 0xdf3407b5;
                if (!v62 && v61 != 0x45835226) {
                    if (v61 != 0x36c1f20f) {
                        v63 = v61;
                        goto L_b164;
                    }
                }
                v64 = v4->f0x8_32;
                *(uint128_t *)local_38 = 0;
                if ((uint8_t)sub_1404b8f60(v5, v64, local_38) != 0) {
                    *(uint128_t *)a1 = *(uint128_t *)local_38;
                    return;
                }
                if (!v62 && v61 != 0x45835226) {
                    v63 = v4->f0x10_32;
                L_b164:
                    if (v63 != 0xe7a8cdf1) {
                        v65 = 0;
                        goto L_b416;
                    }
                }
                v66 = v4->f0x8_32;
                *(uint128_t *)local_38 = 0;
                v65 = sub_1404b8f60(v5, v66 | 0x200000000, local_38);
                if ((uint8_t)v65 != 0) {
                    *(uint128_t *)a1 = *(uint128_t *)local_38;
                    return;
                }
                if (!v62 && v61 != 0x45835226) {
                    v63 = v4->f0x10_32;
                L_b416:
                    if (v63 != 0xcd67d489) goto L_b418;
                }
                v67 = v4->f0x8_32;
                *(uint128_t *)local_38 = 0;
                v65 = sub_1404b8f60(v5, v67 | 0x300000000, local_38);
                if ((uint8_t)v65 != 0) {
                    *(uint128_t *)a1 = *(uint128_t *)local_38;
                    return;
                }
            L_b418:
                if (!v62 && v61 != 0x45835226) {
                    v68 = v4->f0x10_32;
                    if (v68 != 0xdb982272) {
                        v69 = v68;
                        goto L_b425;
                    }
                }
                v70 = v4->f0x8_32;
                *(uint128_t *)local_38 = 0;
                v65 = sub_1431d7640(v70, local_38);
                if ((uint8_t)v65 == 0) {
                    if (!v62 && v61 != 0x45835226) {
                        v69 = v4->f0x10_32;
                    L_b425:
                        if (v69 != 0x461e92af) {
                            if ((uint8_t)v65 != 0) break;
                            goto L_b623;
                        }
                    }
                    v71 = v4->f0x8_32;
                    *(uint128_t *)local_38 = 0;
                    v65 = sub_1404b8f60(v5, v71 | 0x100000000, local_38);
                }
                if ((uint8_t)v65 == 0) {
                    if (!v62 && v61 != 0x45835226) {
                        v69 = v4->f0x10_32;
                    L_b623:
                        if (v69 != 0xbfd10c1e) goto L_b665;
                    }
                    v72 = v4->f0x8_32;
                    *(uint128_t *)local_38 = 0;
                    v65 = sub_1404b8f60(v5, v72 | 0x500000000, local_38);
                }
                if ((uint8_t)v65 != 0) break;
                if (!v62 && v61 != 0x45835226) {
                    v69 = v4->f0x10_32;
                L_b665:
                    if (v69 != 0x77861f9e) break;
                }
                v73 = v4->f0x8_32;
                *(uint128_t *)local_38 = 0;
                v65 = sub_1404b8f60(v5, v73 | 0x600000000, local_38);
                break;
            case 10:
                v74 = v4->f0x10_32;
                v75 = v74 == 0xdf3407b5;
                if (!v75 && v74 != 0x45835226) {
                    if (v74 != 0x36c1f20f) {
                        v76 = v74;
                        goto L_b176;
                    }
                }
                if ((uint8_t)sub_1404b8f60(v5, v4->f0x8_32, local_38) != 0) {
                    return;
                }
                if (!v75 && v74 != 0x45835226) {
                    v76 = v4->f0x10_32;
                L_b176:
                    if (v76 != 0xe7a8cdf1) {
                        v77 = 0;
                        goto L_b438;
                    }
                }
                v77 = sub_1404b8f60(v5, (uint64_t)v4->f0x8_32 | 0x200000000, local_38);
                if ((uint8_t)v77 != 0) {
                    return;
                }
                if (!v75 && v74 != 0x45835226) {
                    v76 = v4->f0x10_32;
                L_b438:
                    if (v76 != 0xcd67d489) goto L_b440;
                }
                v77 = sub_1404b8f60(v5, (uint64_t)v4->f0x8_32 | 0x300000000, local_38);
                if ((uint8_t)v77 != 0) {
                    return;
                }
            L_b440:
                if (!v75 && v74 != 0x45835226) {
                    v78 = v4->f0x10_32;
                    if (v78 != 0xdb982272) {
                        v79 = v78;
                        goto L_b447;
                    }
                }
                v77 = sub_1431d7640(v4->f0x8_32, local_38);
                if ((uint8_t)v77 == 0) {
                    if (!v75 && v74 != 0x45835226) {
                        v79 = v4->f0x10_32;
                    L_b447:
                        if (v79 != 0x461e92af) {
                            if ((uint8_t)v77 != 0) goto L_b454;
                            goto L_b626;
                        }
                    }
                    v77 = sub_1404b8f60(v5, (uint64_t)v4->f0x8_32 | 0x100000000, local_38);
                }
                if ((uint8_t)v77 == 0) {
                    if (!v75 && v74 != 0x45835226) {
                        v79 = v4->f0x10_32;
                    L_b626:
                        if (v79 != 0xbfd10c1e) goto L_b668;
                    }
                    v77 = sub_1404b8f60(v5, (uint64_t)v4->f0x8_32 | 0x500000000, local_38);
                }
                if ((uint8_t)v77 == 0) {
                    if (!v75 && v74 != 0x45835226) {
                        v79 = v4->f0x10_32;
                    L_b668:
                        if (v79 != 0x77861f9e) goto L_b454;
                    }
                    v77 = sub_1404b8f60(v5, (uint64_t)v4->f0x8_32 | 0x600000000, local_38);
                }
            L_b454:
                if ((uint8_t)v77 != 0 || (!v75 && v74 != 0x45835226 && v4->f0x10_32 != 0x5ce90019)) {
                    return;
                }
                sub_1404b8f60(v5, (uint64_t)v4->f0x8_32 | 0x700000000, local_38);
                return;
            case 11:
                v80 = v4->f0x10_32;
                v81 = v80 == 0xdf3407b5;
                if (!v81 && v80 != 0x45835226) {
                    if (v80 != 0x36c1f20f) {
                        v82 = v80;
                        goto L_b188;
                    }
                }
                if ((uint8_t)sub_1404bb220(v5, v4->f0x8_32, ((uint64_t)(local_38))) != 0) {
                    return;
                }
                if (!v81 && v80 != 0x45835226) {
                    v82 = v4->f0x10_32;
                L_b188:
                    if (v82 != 0xe7a8cdf1) {
                        v83 = 0;
                        goto L_b460;
                    }
                }
                v83 = sub_1404bb220(v5, (uint64_t)v4->f0x8_32 | 0x200000000, ((uint64_t)(local_38)));
                if ((uint8_t)v83 != 0) {
                    return;
                }
                if (!v81 && v80 != 0x45835226) {
                    v82 = v4->f0x10_32;
                L_b460:
                    if (v82 != 0xcd67d489) goto L_b462;
                }
                v83 = sub_1404bb220(v5, (uint64_t)v4->f0x8_32 | 0x300000000, ((uint64_t)(local_38)));
                if ((uint8_t)v83 != 0) {
                    return;
                }
            L_b462:
                if (!v81 && v80 != 0x45835226) {
                    v84 = v4->f0x10_32;
                    if (v84 != 0xdb982272) {
                        v85 = v84;
                        goto L_b469;
                    }
                }
                v83 = sub_1404bb340((uint64_t)v4->f0x8_32 | 0x400000000, ((struct s_140007b80_0 *)(local_38)));
                if ((uint8_t)v83 == 0) {
                    if (!v81 && v80 != 0x45835226) {
                        v85 = v4->f0x10_32;
                    L_b469:
                        if (v85 != 0x461e92af) {
                            if ((uint8_t)v83 != 0) goto L_b476;
                            goto L_b629;
                        }
                    }
                    v83 = sub_1404bb220(v5, (uint64_t)v4->f0x8_32 | 0x100000000, ((uint64_t)(local_38)));
                }
                if ((uint8_t)v83 == 0) {
                    if (!v81 && v80 != 0x45835226) {
                        v85 = v4->f0x10_32;
                    L_b629:
                        if (v85 != 0xbfd10c1e) goto L_b671;
                    }
                    v83 = sub_1404bb220(v5, (uint64_t)v4->f0x8_32 | 0x500000000, ((uint64_t)(local_38)));
                }
                if ((uint8_t)v83 == 0) {
                    if (!v81 && v80 != 0x45835226) {
                        v85 = v4->f0x10_32;
                    L_b671:
                        if (v85 != 0x77861f9e) goto L_b476;
                    }
                    v83 = sub_1404bb220(v5, (uint64_t)v4->f0x8_32 | 0x600000000, ((uint64_t)(local_38)));
                }
            L_b476:
                if ((uint8_t)v83 != 0 || (!v81 && v80 != 0x45835226 && v4->f0x10_32 != 0x5ce90019)) {
                    return;
                }
                sub_1404bb220(v5, (uint64_t)v4->f0x8_32 | 0x700000000, ((uint64_t)(local_38)));
                return;
            case 12:
                v86 = v4->f0x10_32;
                v87 = v86 == 0xdf3407b5;
                if (!v87 && v86 != 0x45835226) {
                    if (v86 != 0x36c1f20f) {
                        v88 = v86;
                        goto L_b200;
                    }
                }
                if ((uint8_t)sub_1431d8f80(v5, v4->f0x8_32, local_38) != 0) {
                    return;
                }
                if (!v87 && v86 != 0x45835226) {
                    v88 = v4->f0x10_32;
                L_b200:
                    if (v88 != 0xe7a8cdf1) {
                        v89 = 0;
                        goto L_b482;
                    }
                }
                v89 = sub_1431d8f80(v5, (uint64_t)v4->f0x8_32 | 0x200000000, local_38);
                if ((uint8_t)v89 != 0) {
                    return;
                }
                if (!v87 && v86 != 0x45835226) {
                    v88 = v4->f0x10_32;
                L_b482:
                    if (v88 != 0xcd67d489) goto L_b484;
                }
                v89 = sub_1431d8f80(v5, (uint64_t)v4->f0x8_32 | 0x300000000, local_38);
                if ((uint8_t)v89 != 0) {
                    return;
                }
            L_b484:
                if (!v87 && v86 != 0x45835226) {
                    v90 = v4->f0x10_32;
                    if (v90 != 0xdb982272) {
                        v91 = v90;
                        goto L_b491;
                    }
                }
                v89 = sub_1431d9880((uint64_t)v4->f0x8_32 | 0x400000000, local_38);
                if ((uint8_t)v89 == 0) {
                    if (!v87 && v86 != 0x45835226) {
                        v91 = v4->f0x10_32;
                    L_b491:
                        if (v91 != 0x461e92af) {
                            if ((uint8_t)v89 != 0) goto L_b498;
                            goto L_b632;
                        }
                    }
                    v89 = sub_1431d8f80(v5, (uint64_t)v4->f0x8_32 | 0x100000000, local_38);
                }
                if ((uint8_t)v89 == 0) {
                    if (!v87 && v86 != 0x45835226) {
                        v91 = v4->f0x10_32;
                    L_b632:
                        if (v91 != 0xbfd10c1e) goto L_b674;
                    }
                    v89 = sub_1431d8f80(v5, (uint64_t)v4->f0x8_32 | 0x500000000, local_38);
                }
                if ((uint8_t)v89 == 0) {
                    if (!v87 && v86 != 0x45835226) {
                        v91 = v4->f0x10_32;
                    L_b674:
                        if (v91 != 0x77861f9e) goto L_b498;
                    }
                    v89 = sub_1431d8f80(v5, (uint64_t)v4->f0x8_32 | 0x600000000, local_38);
                }
            L_b498:
                if ((uint8_t)v89 != 0 || (!v87 && v86 != 0x45835226 && v4->f0x10_32 != 0x5ce90019)) {
                    return;
                }
                sub_1431d8f80(v5, (uint64_t)v4->f0x8_32 | 0x700000000, local_38);
                return;
            case 13:
                v92 = v4->f0x10_32;
                v93 = v92 == 0xdf3407b5;
                if (!v93 && v92 != 0x45835226) {
                    if (v92 != 0x36c1f20f) {
                        v94 = v92;
                        goto L_b212;
                    }
                }
                if ((uint8_t)sub_140140130(v5, v4->f0x8_32, local_38) != 0) {
                    return;
                }
                if (!v93 && v92 != 0x45835226) {
                    v94 = v4->f0x10_32;
                L_b212:
                    if (v94 != 0xe7a8cdf1) {
                        v95 = 0;
                        goto L_b504;
                    }
                }
                v95 = sub_140140130(v5, (uint64_t)v4->f0x8_32 | 0x200000000, local_38);
                if ((uint8_t)v95 != 0) {
                    return;
                }
                if (!v93 && v92 != 0x45835226) {
                    v94 = v4->f0x10_32;
                L_b504:
                    if (v94 != 0xcd67d489) goto L_b506;
                }
                v95 = sub_140140130(v5, (uint64_t)v4->f0x8_32 | 0x300000000, local_38);
                if ((uint8_t)v95 != 0) {
                    return;
                }
            L_b506:
                if (!v93 && v92 != 0x45835226) {
                    v96 = v4->f0x10_32;
                    if (v96 != 0xdb982272) {
                        v97 = v96;
                        goto L_b513;
                    }
                }
                v95 = sub_140140340(v4->f0x8_32, local_38);
                if ((uint8_t)v95 == 0) {
                    if (!v93 && v92 != 0x45835226) {
                        v97 = v4->f0x10_32;
                    L_b513:
                        if (v97 != 0x461e92af) {
                            if ((uint8_t)v95 != 0) goto L_b520;
                            goto L_b635;
                        }
                    }
                    v95 = sub_140140130(v5, (uint64_t)v4->f0x8_32 | 0x100000000, local_38);
                }
                if ((uint8_t)v95 == 0) {
                    if (!v93 && v92 != 0x45835226) {
                        v97 = v4->f0x10_32;
                    L_b635:
                        if (v97 != 0xbfd10c1e) goto L_b677;
                    }
                    v95 = sub_140140130(v5, (uint64_t)v4->f0x8_32 | 0x500000000, local_38);
                }
                if ((uint8_t)v95 == 0) {
                    if (!v93 && v92 != 0x45835226) {
                        v97 = v4->f0x10_32;
                    L_b677:
                        if (v97 != 0x77861f9e) goto L_b520;
                    }
                    v95 = sub_140140130(v5, (uint64_t)v4->f0x8_32 | 0x600000000, local_38);
                }
            L_b520:
                if ((uint8_t)v95 != 0 || (!v93 && v92 != 0x45835226 && v4->f0x10_32 != 0x5ce90019)) {
                    return;
                }
                sub_140140130(v5, (uint64_t)v4->f0x8_32 | 0x700000000, local_38);
                return;
            default:
                __unreachable();
            }
            if ((uint8_t)v65 != 0) {
                *(uint128_t *)a1 = *(uint128_t *)local_38;
                return;
            }
            if (v62 || v61 == 0x45835226 || v4->f0x10_32 == 0x5ce90019) {
                v98 = v4->f0x8_32;
                *(uint128_t *)local_38 = 0;
                v99 = sub_1404b8f60(v5, v98 | 0x700000000, local_38);
                goto L_b9;
            }
            return;
        }
        VCALL(v4, 2)(v4, local_38);
        if (*(uint32_u *)local_38 != 0x81cdc059) {
            sub_1404b9180(((struct s_1404b9180_0 *)(v4)), a1);
            return;
        }
        v4 = (struct s_1452c0480_33 *)v4->f0x10_64;
        VCALL(v4, 2)(v4, local_38);
        if (*(uint32_u *)local_38 != 0x9fd172e8) {
            sub_1404b9180(((struct s_1404b9180_0 *)(v4)), a1);
            return;
        }
    }
    v99 = sub_1452c2450(a2, v4->f0x8_32, ((uint64_t)(local_38)));
L_b9:
    if ((uint8_t)v99 != 0) {
        *(uint128_t *)a1 = *(uint128_t *)local_38;
    }
    return;
}

int32_t sub_1452c2450(struct s_1452c2450_0 *a1, uint32_t a2, uint64_t a3)
{
    struct s_1404b8f60_0 *v1;
    uint32_t v2, v4, v6, v7, v10, v12, v13, v14, v16;
    void *v3, *v8, *v11;
    uint128_t v5, v9;
    struct s_1452c2450_32 *v15;

    v1 = (struct s_1404b8f60_0 *)sub_1452c44c0(((struct s_1400016d0_33 *)(a1->f0x0_64)));
    if (v1 == NULL) {
        return 0;
    }
    v2 = a1->f0x8_32;
    if (v2 == 0) {
        return 0;
    }
    v3 = (void *)a1->f0x10_64;
    v4 = v2 - 1;
    v5 = (uint8_t)a2 & 0x7f;
    v6 = a2 >> 7;
    for (;;) {
        v7 = v6 & v4;
        v8 = ((char *)(v3)) + (uint64_t)v7 * 272;
        v9 = *(uint128_t *)v8;
        v10 = movemask8x16(v_eq8x16(v9, v_shuffle8x16(v5, v5, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v10 != 0) {
            v11 = ((char *)(v8)) + 16;
            v12 = (uint16_t)v10;
            do {
                v13 = ctz32(v12);
                if (*(uint32_u *)(((char *)(v11)) + (v13 << 4)) != a2) goto continue_1452c24d1;
                v14 = (v7 << 4) | v13;
                if (__builtin_expect(!!(v14 == -1), 1)) {
                    return 0;
                }
                v15 = ((struct s_14004d8d0_33 *)(*(ptr_u *)(((char *)(v3)) + (uint64_t)(v14 >> 4) * 272 + ((v13 & 0xf) << 4) + 24)));
                if (v15 == NULL) {
                    return 0;
                }
                if (v15->f0x1a_8 == 0 && v15->f0x18_16 == 0) {
                    return 0;
                }
                return sub_1404b8f60(v1, (uint64_t)a2 | 0x500000000, ((void *)(a3)));
            continue_1452c24d1:
                v16 = (v12 - 1) & v12;
                v12 = v16;
            } while (v12 != 0);
        }
        if (movemask8x16(v_select8x16(v9, v_neg8x16(v9), v9) & v_ne8x16(v9, 0)) != 0) break;
        v6 = v7 + 1;
    }
    return 0;
}

void sub_1452c2560(struct s_1452c2560_0 *a1, struct s_1452c2560_1 *a2)
{
    uint64_t v1, v10, v11, v12, v13, v17, v18, v19, v20, v21, v25, v31, v37, v43, v49, v55, v61, v67,
        v73, v79, v85, v91, v97;
    struct s_1452c2560_32 *v2;
    uint32_t v3;
    struct s_1452c2560_33 *v4;
    struct s_14004d4a0_0 *v5;
    uint32_t v6, v7, v9, v14, v15, v16, v22, v24, v26, v27, v28, v30, v32, v33, v34, v36, v38, v39, v40,
        v42, v44, v45, v46, v48, v50, v51, v52, v54, v56, v57, v58, v60, v62, v63, v64, v66, v68, v69,
        v70, v72, v74, v75, v76, v78, v80, v81, v82, v84, v86, v87, v88, v90, v92, v93, v94, v96, v98,
        v99;
    bool v8, v23, v29, v35, v41, v47, v53, v59, v65, v71, v77, v83, v89, v95;
    uint32_t local_38;
    uint32_t local_1c;

    local_1c = *(uint32_u *)&g_147f0a3f4;
    if (__builtin_expect(!!(((uint8_t (*)(FD_ANYARGS))VCALL(a2, 0))(a2, 0x3124ec53)   == 0), 1)) {
        return;
    }
    v1 = ((uint64_t)(sub_1450a3ad0(((struct s_140007210_32 *)(a2)))));
    if (v1 == 0) {
        return;
    }
    v2 = ((struct s_1452c2560_32 *)(*(ptr_u *)v1));
    if (v2 == NULL) {
        return;
    }
    v3 = v2->f0x1c_32;
    if (v3 > -846331511) {
        if (v3 > 18916102) {
            if (v3 < 1567806177) {
                if (v3 > 836966413) {
                    if (v3 != 836966414 && v3 != 1138432268) {
                        return;
                    }
                } else if (v3 != 449148931 && v3 != 18916103) {
                    return;
                }
            } else if (v3 > 1567854805) {
                if (v3 != 1567854806 && v3 != 2005787501 && v3 != 1953999862) {
                    return;
                }
            } else if (v3 != 1567806177) {
                return;
            }
        } else if (v3 < -48700163) {
            if (v3 < -248536847) {
                if (v3 != -341566580 && v3 != -846331510 && v3 != -808002736) {
                    return;
                }
            } else if (v3 != -247605518 && v3 != -248536847) {
                return;
            }
        } else if (v3 != -48700163) {
            return;
        }
    } else if (v3 != -1821685434 && v3 != -1815053427 && v3 != -988198256) {
        return;
    }
    v4 = (struct s_1452c2560_33 *)v2->f0x20_64;
    if (v4 == NULL) {
        return;
    }
    VCALL(v4, 2)(v4, &local_38);
    if (local_38 != 0x9fd172e8) {
        VCALL(v4, 2)(v4, &local_38);
        if (local_38 == 0xe28aec63) {
            v5 = (struct s_14004d4a0_0 *)sub_1452c44c0(((struct s_1400016d0_33 *)(a1->f0x0_64)));
            if (v5 == NULL) {
                return;
            }
            v6 = v4->f0xc_32;
            if (v6 == 3) {
                v7 = v4->f0x10_32;
                v8 = v7 == 0xdf3407b5;
                if (!v8 && v7 != 0x45835226) {
                    if (v7 != 0x36c1f20f) {
                        v9 = v7;
                        goto L_b51;
                    }
                }
                v10 = v4->f0x8_32;
                local_38 = 0;
                if ((uint8_t)sub_14027f120(v5, v10, &local_38) != 0) {
                    local_1c = local_38;
                    return;
                }
                if (!v8 && v7 != 0x45835226) {
                    v9 = v4->f0x10_32;
                L_b51:
                    if (__builtin_expect(!!(v9 != 0xe7a8cdf1), 0)) {
                        v11 = 0;
                        goto L_b57;
                    }
                }
                v12 = v4->f0x8_32;
                local_38 = 0;
                v11 = sub_14027f120(v5, v12 | 0x200000000, &local_38);
                if ((uint8_t)v11 != 0) {
                    local_1c = local_38;
                    return;
                }
                if (!v8 && v7 != 0x45835226) {
                    v9 = v4->f0x10_32;
                L_b57:
                    if (v9 != 0xcd67d489) goto L_b59;
                }
                v13 = v4->f0x8_32;
                local_38 = 0;
                v11 = sub_14027f120(v5, v13 | 0x300000000, &local_38);
                if (__builtin_expect(!!((uint8_t)v11 != 0), 1)) {
                    local_1c = local_38;
                    return;
                }
            L_b59:
                if (!v8 && v7 != 0x45835226) {
                    v14 = v4->f0x10_32;
                    if (v14 != 0xdb982272) {
                        v15 = v14;
                        goto L_b96;
                    }
                }
                v16 = v4->f0x8_32;
                local_38 = 0;
                v11 = sub_14027f460(v16, &local_38);
                if ((uint8_t)v11 == 0) {
                    if (!v8 && v7 != 0x45835226) {
                        v15 = v4->f0x10_32;
                    L_b96:
                        if (v15 != 0x461e92af) {
                            if ((uint8_t)v11 != 0) goto L_b65;
                            goto L_b245;
                        }
                    }
                    v17 = v4->f0x8_32;
                    local_38 = 0;
                    v11 = sub_14027f120(v5, v17 | 0x100000000, &local_38);
                }
                if ((uint8_t)v11 == 0) {
                    if (!v8 && v7 != 0x45835226) {
                        v15 = v4->f0x10_32;
                    L_b245:
                        if (v15 != 0xbfd10c1e) goto L_b248;
                    }
                    v18 = v4->f0x8_32;
                    local_38 = 0;
                    v11 = sub_14027f120(v5, v18 | 0x500000000, &local_38);
                }
                if (__builtin_expect(!!((uint8_t)v11 == 0), 0)) {
                    if (!v8 && v7 != 0x45835226) {
                        v15 = v4->f0x10_32;
                    L_b248:
                        if (v15 != 0x77861f9e) goto L_b65;
                    }
                    v19 = v4->f0x8_32;
                    local_38 = 0;
                    v11 = sub_14027f120(v5, v19 | 0x600000000, &local_38);
                }
            L_b65:
                if ((uint8_t)v11 != 0) {
                    local_1c = local_38;
                    return;
                }
                if (v8 || v7 == 0x45835226 || v4->f0x10_32 == 0x5ce90019) {
                    v20 = v4->f0x8_32;
                    local_38 = 0;
                    v21 = sub_14027f120(v5, v20 | 0x700000000, &local_38);
                    goto L_b8;
                }
                return;
            }
            if (v6 > 13) {
                return;
            }
            switch ((uint64_t)v6) {
            case 0:
                v22 = v4->f0x10_32;
                v23 = v22 == 0xdf3407b5;
                if (!v23 && v22 != 0x45835226) {
                    if (v22 != 0x36c1f20f) {
                        v24 = v22;
                        goto L_b82;
                    }
                }
                if ((uint8_t)sub_14004d4a0(v5, v4->f0x8_32, &local_38) != 0) {
                    return;
                }
                if (!v23 && v22 != 0x45835226) {
                    v24 = v4->f0x10_32;
                L_b82:
                    if (v24 != 0xe7a8cdf1) {
                        v25 = 0;
                        goto L_b251;
                    }
                }
                v25 = sub_14004d4a0(v5, (uint64_t)v4->f0x8_32 | 0x200000000, &local_38);
                if ((uint8_t)v25 != 0) {
                    return;
                }
                if (!v23 && v22 != 0x45835226) {
                    v24 = v4->f0x10_32;
                L_b251:
                    if (v24 != 0xcd67d489) goto L_b253;
                }
                v25 = sub_14004d4a0(v5, (uint64_t)v4->f0x8_32 | 0x300000000, &local_38);
                if ((uint8_t)v25 != 0) {
                    return;
                }
            L_b253:
                if (!v23 && v22 != 0x45835226) {
                    v26 = v4->f0x10_32;
                    if (v26 != 0xdb982272) {
                        v27 = v26;
                        goto L_b260;
                    }
                }
                v25 = sub_14004d6b0(v4->f0x8_32, &local_38);
                if ((uint8_t)v25 == 0) {
                    if (!v23 && v22 != 0x45835226) {
                        v27 = v4->f0x10_32;
                    L_b260:
                        if (v27 != 0x461e92af) {
                            if ((uint8_t)v25 != 0) goto L_b467;
                            goto L_b459;
                        }
                    }
                    v25 = sub_14004d4a0(v5, (uint64_t)v4->f0x8_32 | 0x100000000, &local_38);
                }
                if ((uint8_t)v25 == 0) {
                    if (!v23 && v22 != 0x45835226) {
                        v27 = v4->f0x10_32;
                    L_b459:
                        if (v27 != 0xbfd10c1e) goto L_b465;
                    }
                    v25 = sub_14004d4a0(v5, (uint64_t)v4->f0x8_32 | 0x500000000, &local_38);
                }
                if ((uint8_t)v25 == 0) {
                    if (!v23 && v22 != 0x45835226) {
                        v27 = v4->f0x10_32;
                    L_b465:
                        if (v27 != 0x77861f9e) goto L_b467;
                    }
                    v25 = sub_14004d4a0(v5, (uint64_t)v4->f0x8_32 | 0x600000000, &local_38);
                }
            L_b467:
                if ((uint8_t)v25 != 0 || (!v23 && v22 != 0x45835226 && v4->f0x10_32 != 0x5ce90019)) {
                    return;
                }
                sub_14004d4a0(v5, (uint64_t)v4->f0x8_32 | 0x700000000, &local_38);
                return;
            case 1:
                v28 = v4->f0x10_32;
                v29 = v28 == 0xdf3407b5;
                if (!v29 && v28 != 0x45835226) {
                    if (v28 != 0x36c1f20f) {
                        v30 = v28;
                        goto L_b107;
                    }
                }
                if ((uint8_t)sub_14004d4a0(v5, v4->f0x8_32, &local_38) != 0) {
                    return;
                }
                if (!v29 && v28 != 0x45835226) {
                    v30 = v4->f0x10_32;
                L_b107:
                    if (v30 != 0xe7a8cdf1) {
                        v31 = 0;
                        goto L_b267;
                    }
                }
                v31 = sub_14004d4a0(v5, (uint64_t)v4->f0x8_32 | 0x200000000, &local_38);
                if ((uint8_t)v31 != 0) {
                    return;
                }
                if (!v29 && v28 != 0x45835226) {
                    v30 = v4->f0x10_32;
                L_b267:
                    if (v30 != 0xcd67d489) goto L_b269;
                }
                v31 = sub_14004d4a0(v5, (uint64_t)v4->f0x8_32 | 0x300000000, &local_38);
                if ((uint8_t)v31 != 0) {
                    return;
                }
            L_b269:
                if (!v29 && v28 != 0x45835226) {
                    v32 = v4->f0x10_32;
                    if (v32 != 0xdb982272) {
                        v33 = v32;
                        goto L_b276;
                    }
                }
                v31 = sub_14004d6b0(v4->f0x8_32, &local_38);
                if ((uint8_t)v31 == 0) {
                    if (!v29 && v28 != 0x45835226) {
                        v33 = v4->f0x10_32;
                    L_b276:
                        if (v33 != 0x461e92af) {
                            if ((uint8_t)v31 != 0) goto L_b481;
                            goto L_b473;
                        }
                    }
                    v31 = sub_14004d4a0(v5, (uint64_t)v4->f0x8_32 | 0x100000000, &local_38);
                }
                if ((uint8_t)v31 == 0) {
                    if (!v29 && v28 != 0x45835226) {
                        v33 = v4->f0x10_32;
                    L_b473:
                        if (v33 != 0xbfd10c1e) goto L_b479;
                    }
                    v31 = sub_14004d4a0(v5, (uint64_t)v4->f0x8_32 | 0x500000000, &local_38);
                }
                if ((uint8_t)v31 == 0) {
                    if (!v29 && v28 != 0x45835226) {
                        v33 = v4->f0x10_32;
                    L_b479:
                        if (v33 != 0x77861f9e) goto L_b481;
                    }
                    v31 = sub_14004d4a0(v5, (uint64_t)v4->f0x8_32 | 0x600000000, &local_38);
                }
            L_b481:
                if ((uint8_t)v31 != 0 || (!v29 && v28 != 0x45835226 && v4->f0x10_32 != 0x5ce90019)) {
                    return;
                }
                sub_14004d4a0(v5, (uint64_t)v4->f0x8_32 | 0x700000000, &local_38);
                return;
            case 2:
                v34 = v4->f0x10_32;
                v35 = v34 == 0xdf3407b5;
                if (!v35 && v34 != 0x45835226) {
                    if (v34 != 0x36c1f20f) {
                        v36 = v34;
                        goto L_b119;
                    }
                }
                if ((uint8_t)sub_14004d4a0(v5, v4->f0x8_32, &local_38) != 0) {
                    return;
                }
                if (!v35 && v34 != 0x45835226) {
                    v36 = v4->f0x10_32;
                L_b119:
                    if (v36 != 0xe7a8cdf1) {
                        v37 = 0;
                        goto L_b283;
                    }
                }
                v37 = sub_14004d4a0(v5, (uint64_t)v4->f0x8_32 | 0x200000000, &local_38);
                if ((uint8_t)v37 != 0) {
                    return;
                }
                if (!v35 && v34 != 0x45835226) {
                    v36 = v4->f0x10_32;
                L_b283:
                    if (v36 != 0xcd67d489) goto L_b285;
                }
                v37 = sub_14004d4a0(v5, (uint64_t)v4->f0x8_32 | 0x300000000, &local_38);
                if ((uint8_t)v37 != 0) {
                    return;
                }
            L_b285:
                if (!v35 && v34 != 0x45835226) {
                    v38 = v4->f0x10_32;
                    if (v38 != 0xdb982272) {
                        v39 = v38;
                        goto L_b292;
                    }
                }
                v37 = sub_14004d6b0(v4->f0x8_32, &local_38);
                if ((uint8_t)v37 == 0) {
                    if (!v35 && v34 != 0x45835226) {
                        v39 = v4->f0x10_32;
                    L_b292:
                        if (v39 != 0x461e92af) {
                            if ((uint8_t)v37 != 0) goto L_b495;
                            goto L_b487;
                        }
                    }
                    v37 = sub_14004d4a0(v5, (uint64_t)v4->f0x8_32 | 0x100000000, &local_38);
                }
                if ((uint8_t)v37 == 0) {
                    if (!v35 && v34 != 0x45835226) {
                        v39 = v4->f0x10_32;
                    L_b487:
                        if (v39 != 0xbfd10c1e) goto L_b493;
                    }
                    v37 = sub_14004d4a0(v5, (uint64_t)v4->f0x8_32 | 0x500000000, &local_38);
                }
                if ((uint8_t)v37 == 0) {
                    if (!v35 && v34 != 0x45835226) {
                        v39 = v4->f0x10_32;
                    L_b493:
                        if (v39 != 0x77861f9e) goto L_b495;
                    }
                    v37 = sub_14004d4a0(v5, (uint64_t)v4->f0x8_32 | 0x600000000, &local_38);
                }
            L_b495:
                if ((uint8_t)v37 != 0 || (!v35 && v34 != 0x45835226 && v4->f0x10_32 != 0x5ce90019)) {
                    return;
                }
                sub_14004d4a0(v5, (uint64_t)v4->f0x8_32 | 0x700000000, &local_38);
                return;
            case 3:
                return;
            case 4:
                v40 = v4->f0x10_32;
                v41 = v40 == 0xdf3407b5;
                if (!v41 && v40 != 0x45835226) {
                    if (v40 != 0x36c1f20f) {
                        v42 = v40;
                        goto L_b131;
                    }
                }
                if ((uint8_t)sub_140140130(v5, v4->f0x8_32, &local_38) != 0) {
                    return;
                }
                if (!v41 && v40 != 0x45835226) {
                    v42 = v4->f0x10_32;
                L_b131:
                    if (v42 != 0xe7a8cdf1) {
                        v43 = 0;
                        goto L_b299;
                    }
                }
                v43 = sub_140140130(v5, (uint64_t)v4->f0x8_32 | 0x200000000, &local_38);
                if ((uint8_t)v43 != 0) {
                    return;
                }
                if (!v41 && v40 != 0x45835226) {
                    v42 = v4->f0x10_32;
                L_b299:
                    if (v42 != 0xcd67d489) goto L_b301;
                }
                v43 = sub_140140130(v5, (uint64_t)v4->f0x8_32 | 0x300000000, &local_38);
                if ((uint8_t)v43 != 0) {
                    return;
                }
            L_b301:
                if (!v41 && v40 != 0x45835226) {
                    v44 = v4->f0x10_32;
                    if (v44 != 0xdb982272) {
                        v45 = v44;
                        goto L_b308;
                    }
                }
                v43 = sub_140140340(v4->f0x8_32, &local_38);
                if ((uint8_t)v43 == 0) {
                    if (!v41 && v40 != 0x45835226) {
                        v45 = v4->f0x10_32;
                    L_b308:
                        if (v45 != 0x461e92af) {
                            if ((uint8_t)v43 != 0) goto L_b509;
                            goto L_b501;
                        }
                    }
                    v43 = sub_140140130(v5, (uint64_t)v4->f0x8_32 | 0x100000000, &local_38);
                }
                if ((uint8_t)v43 == 0) {
                    if (!v41 && v40 != 0x45835226) {
                        v45 = v4->f0x10_32;
                    L_b501:
                        if (v45 != 0xbfd10c1e) goto L_b507;
                    }
                    v43 = sub_140140130(v5, (uint64_t)v4->f0x8_32 | 0x500000000, &local_38);
                }
                if ((uint8_t)v43 == 0) {
                    if (!v41 && v40 != 0x45835226) {
                        v45 = v4->f0x10_32;
                    L_b507:
                        if (v45 != 0x77861f9e) goto L_b509;
                    }
                    v43 = sub_140140130(v5, (uint64_t)v4->f0x8_32 | 0x600000000, &local_38);
                }
            L_b509:
                if ((uint8_t)v43 != 0 || (!v41 && v40 != 0x45835226 && v4->f0x10_32 != 0x5ce90019)) {
                    return;
                }
                sub_140140130(v5, (uint64_t)v4->f0x8_32 | 0x700000000, &local_38);
                return;
            case 5:
                v46 = v4->f0x10_32;
                v47 = v46 == 0xdf3407b5;
                if (!v47 && v46 != 0x45835226) {
                    if (v46 != 0x36c1f20f) {
                        v48 = v46;
                        goto L_b143;
                    }
                }
                if ((uint8_t)sub_140140130(v5, v4->f0x8_32, &local_38) != 0) {
                    return;
                }
                if (!v47 && v46 != 0x45835226) {
                    v48 = v4->f0x10_32;
                L_b143:
                    if (v48 != 0xe7a8cdf1) {
                        v49 = 0;
                        goto L_b315;
                    }
                }
                v49 = sub_140140130(v5, (uint64_t)v4->f0x8_32 | 0x200000000, &local_38);
                if ((uint8_t)v49 != 0) {
                    return;
                }
                if (!v47 && v46 != 0x45835226) {
                    v48 = v4->f0x10_32;
                L_b315:
                    if (v48 != 0xcd67d489) goto L_b317;
                }
                v49 = sub_140140130(v5, (uint64_t)v4->f0x8_32 | 0x300000000, &local_38);
                if ((uint8_t)v49 != 0) {
                    return;
                }
            L_b317:
                if (!v47 && v46 != 0x45835226) {
                    v50 = v4->f0x10_32;
                    if (v50 != 0xdb982272) {
                        v51 = v50;
                        goto L_b324;
                    }
                }
                v49 = sub_140140340(v4->f0x8_32, &local_38);
                if ((uint8_t)v49 == 0) {
                    if (!v47 && v46 != 0x45835226) {
                        v51 = v4->f0x10_32;
                    L_b324:
                        if (v51 != 0x461e92af) {
                            if ((uint8_t)v49 != 0) goto L_b523;
                            goto L_b515;
                        }
                    }
                    v49 = sub_140140130(v5, (uint64_t)v4->f0x8_32 | 0x100000000, &local_38);
                }
                if ((uint8_t)v49 == 0) {
                    if (!v47 && v46 != 0x45835226) {
                        v51 = v4->f0x10_32;
                    L_b515:
                        if (v51 != 0xbfd10c1e) goto L_b521;
                    }
                    v49 = sub_140140130(v5, (uint64_t)v4->f0x8_32 | 0x500000000, &local_38);
                }
                if ((uint8_t)v49 == 0) {
                    if (!v47 && v46 != 0x45835226) {
                        v51 = v4->f0x10_32;
                    L_b521:
                        if (v51 != 0x77861f9e) goto L_b523;
                    }
                    v49 = sub_140140130(v5, (uint64_t)v4->f0x8_32 | 0x600000000, &local_38);
                }
            L_b523:
                if ((uint8_t)v49 != 0 || (!v47 && v46 != 0x45835226 && v4->f0x10_32 != 0x5ce90019)) {
                    return;
                }
                sub_140140130(v5, (uint64_t)v4->f0x8_32 | 0x700000000, &local_38);
                return;
            case 6:
                v52 = v4->f0x10_32;
                v53 = v52 == 0xdf3407b5;
                if (!v53 && v52 != 0x45835226) {
                    if (v52 != 0x36c1f20f) {
                        v54 = v52;
                        goto L_b155;
                    }
                }
                if ((uint8_t)sub_1415a6b70(v5, v4->f0x8_32, &local_38) != 0) {
                    return;
                }
                if (!v53 && v52 != 0x45835226) {
                    v54 = v4->f0x10_32;
                L_b155:
                    if (v54 != 0xe7a8cdf1) {
                        v55 = 0;
                        goto L_b331;
                    }
                }
                v55 = sub_1415a6b70(v5, (uint64_t)v4->f0x8_32 | 0x200000000, &local_38);
                if ((uint8_t)v55 != 0) {
                    return;
                }
                if (!v53 && v52 != 0x45835226) {
                    v54 = v4->f0x10_32;
                L_b331:
                    if (v54 != 0xcd67d489) goto L_b333;
                }
                v55 = sub_1415a6b70(v5, (uint64_t)v4->f0x8_32 | 0x300000000, &local_38);
                if ((uint8_t)v55 != 0) {
                    return;
                }
            L_b333:
                if (!v53 && v52 != 0x45835226) {
                    v56 = v4->f0x10_32;
                    if (v56 != 0xdb982272) {
                        v57 = v56;
                        goto L_b340;
                    }
                }
                v55 = sub_1415a6eb0(v4->f0x8_32, &local_38);
                if ((uint8_t)v55 == 0) {
                    if (!v53 && v52 != 0x45835226) {
                        v57 = v4->f0x10_32;
                    L_b340:
                        if (v57 != 0x461e92af) {
                            if ((uint8_t)v55 != 0) goto L_b537;
                            goto L_b529;
                        }
                    }
                    v55 = sub_1415a6b70(v5, (uint64_t)v4->f0x8_32 | 0x100000000, &local_38);
                }
                if ((uint8_t)v55 == 0) {
                    if (!v53 && v52 != 0x45835226) {
                        v57 = v4->f0x10_32;
                    L_b529:
                        if (v57 != 0xbfd10c1e) goto L_b535;
                    }
                    v55 = sub_1415a6b70(v5, (uint64_t)v4->f0x8_32 | 0x500000000, &local_38);
                }
                if ((uint8_t)v55 == 0) {
                    if (!v53 && v52 != 0x45835226) {
                        v57 = v4->f0x10_32;
                    L_b535:
                        if (v57 != 0x77861f9e) goto L_b537;
                    }
                    v55 = sub_1415a6b70(v5, (uint64_t)v4->f0x8_32 | 0x600000000, &local_38);
                }
            L_b537:
                if ((uint8_t)v55 != 0 || (!v53 && v52 != 0x45835226 && v4->f0x10_32 != 0x5ce90019)) {
                    return;
                }
                sub_1415a6b70(v5, (uint64_t)v4->f0x8_32 | 0x700000000, &local_38);
                return;
            case 7:
                v58 = v4->f0x10_32;
                v59 = v58 == 0xdf3407b5;
                if (!v59 && v58 != 0x45835226) {
                    if (v58 != 0x36c1f20f) {
                        v60 = v58;
                        goto L_b167;
                    }
                }
                if ((uint8_t)sub_1415a6b70(v5, v4->f0x8_32, &local_38) != 0) {
                    return;
                }
                if (!v59 && v58 != 0x45835226) {
                    v60 = v4->f0x10_32;
                L_b167:
                    if (v60 != 0xe7a8cdf1) {
                        v61 = 0;
                        goto L_b347;
                    }
                }
                v61 = sub_1415a6b70(v5, (uint64_t)v4->f0x8_32 | 0x200000000, &local_38);
                if ((uint8_t)v61 != 0) {
                    return;
                }
                if (!v59 && v58 != 0x45835226) {
                    v60 = v4->f0x10_32;
                L_b347:
                    if (v60 != 0xcd67d489) goto L_b349;
                }
                v61 = sub_1415a6b70(v5, (uint64_t)v4->f0x8_32 | 0x300000000, &local_38);
                if ((uint8_t)v61 != 0) {
                    return;
                }
            L_b349:
                if (!v59 && v58 != 0x45835226) {
                    v62 = v4->f0x10_32;
                    if (v62 != 0xdb982272) {
                        v63 = v62;
                        goto L_b356;
                    }
                }
                v61 = sub_1415a6eb0(v4->f0x8_32, &local_38);
                if ((uint8_t)v61 == 0) {
                    if (!v59 && v58 != 0x45835226) {
                        v63 = v4->f0x10_32;
                    L_b356:
                        if (v63 != 0x461e92af) {
                            if ((uint8_t)v61 != 0) goto L_b551;
                            goto L_b543;
                        }
                    }
                    v61 = sub_1415a6b70(v5, (uint64_t)v4->f0x8_32 | 0x100000000, &local_38);
                }
                if ((uint8_t)v61 == 0) {
                    if (!v59 && v58 != 0x45835226) {
                        v63 = v4->f0x10_32;
                    L_b543:
                        if (v63 != 0xbfd10c1e) goto L_b549;
                    }
                    v61 = sub_1415a6b70(v5, (uint64_t)v4->f0x8_32 | 0x500000000, &local_38);
                }
                if ((uint8_t)v61 == 0) {
                    if (!v59 && v58 != 0x45835226) {
                        v63 = v4->f0x10_32;
                    L_b549:
                        if (v63 != 0x77861f9e) goto L_b551;
                    }
                    v61 = sub_1415a6b70(v5, (uint64_t)v4->f0x8_32 | 0x600000000, &local_38);
                }
            L_b551:
                if ((uint8_t)v61 != 0 || (!v59 && v58 != 0x45835226 && v4->f0x10_32 != 0x5ce90019)) {
                    return;
                }
                sub_1415a6b70(v5, (uint64_t)v4->f0x8_32 | 0x700000000, &local_38);
                return;
            case 8:
                v64 = v4->f0x10_32;
                v65 = v64 == 0xdf3407b5;
                if (!v65 && v64 != 0x45835226) {
                    if (v64 != 0x36c1f20f) {
                        v66 = v64;
                        goto L_b179;
                    }
                }
                if ((uint8_t)sub_1431d52e0(v5, v4->f0x8_32, &local_38) != 0) {
                    return;
                }
                if (!v65 && v64 != 0x45835226) {
                    v66 = v4->f0x10_32;
                L_b179:
                    if (v66 != 0xe7a8cdf1) {
                        v67 = 0;
                        goto L_b363;
                    }
                }
                v67 = sub_1431d52e0(v5, (uint64_t)v4->f0x8_32 | 0x200000000, &local_38);
                if ((uint8_t)v67 != 0) {
                    return;
                }
                if (!v65 && v64 != 0x45835226) {
                    v66 = v4->f0x10_32;
                L_b363:
                    if (v66 != 0xcd67d489) goto L_b365;
                }
                v67 = sub_1431d52e0(v5, (uint64_t)v4->f0x8_32 | 0x300000000, &local_38);
                if ((uint8_t)v67 != 0) {
                    return;
                }
            L_b365:
                if (!v65 && v64 != 0x45835226) {
                    v68 = v4->f0x10_32;
                    if (v68 != 0xdb982272) {
                        v69 = v68;
                        goto L_b372;
                    }
                }
                v67 = sub_1431d5c50(v4->f0x8_32, &local_38);
                if ((uint8_t)v67 == 0) {
                    if (!v65 && v64 != 0x45835226) {
                        v69 = v4->f0x10_32;
                    L_b372:
                        if (v69 != 0x461e92af) {
                            if ((uint8_t)v67 != 0) goto L_b565;
                            goto L_b557;
                        }
                    }
                    v67 = sub_1431d52e0(v5, (uint64_t)v4->f0x8_32 | 0x100000000, &local_38);
                }
                if ((uint8_t)v67 == 0) {
                    if (!v65 && v64 != 0x45835226) {
                        v69 = v4->f0x10_32;
                    L_b557:
                        if (v69 != 0xbfd10c1e) goto L_b563;
                    }
                    v67 = sub_1431d52e0(v5, (uint64_t)v4->f0x8_32 | 0x500000000, &local_38);
                }
                if ((uint8_t)v67 == 0) {
                    if (!v65 && v64 != 0x45835226) {
                        v69 = v4->f0x10_32;
                    L_b563:
                        if (v69 != 0x77861f9e) goto L_b565;
                    }
                    v67 = sub_1431d52e0(v5, (uint64_t)v4->f0x8_32 | 0x600000000, &local_38);
                }
            L_b565:
                if ((uint8_t)v67 != 0 || (!v65 && v64 != 0x45835226 && v4->f0x10_32 != 0x5ce90019)) {
                    return;
                }
                sub_1431d52e0(v5, (uint64_t)v4->f0x8_32 | 0x700000000, &local_38);
                return;
            case 9:
                v70 = v4->f0x10_32;
                v71 = v70 == 0xdf3407b5;
                if (!v71 && v70 != 0x45835226) {
                    if (v70 != 0x36c1f20f) {
                        v72 = v70;
                        goto L_b191;
                    }
                }
                if ((uint8_t)sub_1404b8f60(v5, v4->f0x8_32, &local_38) != 0) {
                    return;
                }
                if (!v71 && v70 != 0x45835226) {
                    v72 = v4->f0x10_32;
                L_b191:
                    if (v72 != 0xe7a8cdf1) {
                        v73 = 0;
                        goto L_b379;
                    }
                }
                v73 = sub_1404b8f60(v5, (uint64_t)v4->f0x8_32 | 0x200000000, &local_38);
                if ((uint8_t)v73 != 0) {
                    return;
                }
                if (!v71 && v70 != 0x45835226) {
                    v72 = v4->f0x10_32;
                L_b379:
                    if (v72 != 0xcd67d489) goto L_b381;
                }
                v73 = sub_1404b8f60(v5, (uint64_t)v4->f0x8_32 | 0x300000000, &local_38);
                if ((uint8_t)v73 != 0) {
                    return;
                }
            L_b381:
                if (!v71 && v70 != 0x45835226) {
                    v74 = v4->f0x10_32;
                    if (v74 != 0xdb982272) {
                        v75 = v74;
                        goto L_b388;
                    }
                }
                v73 = sub_1431d7640(v4->f0x8_32, &local_38);
                if ((uint8_t)v73 == 0) {
                    if (!v71 && v70 != 0x45835226) {
                        v75 = v4->f0x10_32;
                    L_b388:
                        if (v75 != 0x461e92af) {
                            if ((uint8_t)v73 != 0) goto L_b579;
                            goto L_b571;
                        }
                    }
                    v73 = sub_1404b8f60(v5, (uint64_t)v4->f0x8_32 | 0x100000000, &local_38);
                }
                if ((uint8_t)v73 == 0) {
                    if (!v71 && v70 != 0x45835226) {
                        v75 = v4->f0x10_32;
                    L_b571:
                        if (v75 != 0xbfd10c1e) goto L_b577;
                    }
                    v73 = sub_1404b8f60(v5, (uint64_t)v4->f0x8_32 | 0x500000000, &local_38);
                }
                if ((uint8_t)v73 == 0) {
                    if (!v71 && v70 != 0x45835226) {
                        v75 = v4->f0x10_32;
                    L_b577:
                        if (v75 != 0x77861f9e) goto L_b579;
                    }
                    v73 = sub_1404b8f60(v5, (uint64_t)v4->f0x8_32 | 0x600000000, &local_38);
                }
            L_b579:
                if ((uint8_t)v73 != 0 || (!v71 && v70 != 0x45835226 && v4->f0x10_32 != 0x5ce90019)) {
                    return;
                }
                sub_1404b8f60(v5, (uint64_t)v4->f0x8_32 | 0x700000000, &local_38);
                return;
            case 10:
                v76 = v4->f0x10_32;
                v77 = v76 == 0xdf3407b5;
                if (!v77 && v76 != 0x45835226) {
                    if (v76 != 0x36c1f20f) {
                        v78 = v76;
                        goto L_b203;
                    }
                }
                if ((uint8_t)sub_1404b8f60(v5, v4->f0x8_32, &local_38) != 0) {
                    return;
                }
                if (!v77 && v76 != 0x45835226) {
                    v78 = v4->f0x10_32;
                L_b203:
                    if (v78 != 0xe7a8cdf1) {
                        v79 = 0;
                        goto L_b395;
                    }
                }
                v79 = sub_1404b8f60(v5, (uint64_t)v4->f0x8_32 | 0x200000000, &local_38);
                if ((uint8_t)v79 != 0) {
                    return;
                }
                if (!v77 && v76 != 0x45835226) {
                    v78 = v4->f0x10_32;
                L_b395:
                    if (v78 != 0xcd67d489) goto L_b397;
                }
                v79 = sub_1404b8f60(v5, (uint64_t)v4->f0x8_32 | 0x300000000, &local_38);
                if ((uint8_t)v79 != 0) {
                    return;
                }
            L_b397:
                if (!v77 && v76 != 0x45835226) {
                    v80 = v4->f0x10_32;
                    if (v80 != 0xdb982272) {
                        v81 = v80;
                        goto L_b404;
                    }
                }
                v79 = sub_1431d7640(v4->f0x8_32, &local_38);
                if ((uint8_t)v79 == 0) {
                    if (!v77 && v76 != 0x45835226) {
                        v81 = v4->f0x10_32;
                    L_b404:
                        if (v81 != 0x461e92af) {
                            if ((uint8_t)v79 != 0) goto L_b593;
                            goto L_b585;
                        }
                    }
                    v79 = sub_1404b8f60(v5, (uint64_t)v4->f0x8_32 | 0x100000000, &local_38);
                }
                if ((uint8_t)v79 == 0) {
                    if (!v77 && v76 != 0x45835226) {
                        v81 = v4->f0x10_32;
                    L_b585:
                        if (v81 != 0xbfd10c1e) goto L_b591;
                    }
                    v79 = sub_1404b8f60(v5, (uint64_t)v4->f0x8_32 | 0x500000000, &local_38);
                }
                if ((uint8_t)v79 == 0) {
                    if (!v77 && v76 != 0x45835226) {
                        v81 = v4->f0x10_32;
                    L_b591:
                        if (v81 != 0x77861f9e) goto L_b593;
                    }
                    v79 = sub_1404b8f60(v5, (uint64_t)v4->f0x8_32 | 0x600000000, &local_38);
                }
            L_b593:
                if ((uint8_t)v79 != 0 || (!v77 && v76 != 0x45835226 && v4->f0x10_32 != 0x5ce90019)) {
                    return;
                }
                sub_1404b8f60(v5, (uint64_t)v4->f0x8_32 | 0x700000000, &local_38);
                return;
            case 11:
                v82 = v4->f0x10_32;
                v83 = v82 == 0xdf3407b5;
                if (!v83 && v82 != 0x45835226) {
                    if (v82 != 0x36c1f20f) {
                        v84 = v82;
                        goto L_b215;
                    }
                }
                if ((uint8_t)sub_1404bb220(v5, v4->f0x8_32, ((uint64_t)(&local_38))) != 0) {
                    return;
                }
                if (!v83 && v82 != 0x45835226) {
                    v84 = v4->f0x10_32;
                L_b215:
                    if (v84 != 0xe7a8cdf1) {
                        v85 = 0;
                        goto L_b411;
                    }
                }
                v85 = sub_1404bb220(v5, (uint64_t)v4->f0x8_32 | 0x200000000, ((uint64_t)(&local_38)));
                if ((uint8_t)v85 != 0) {
                    return;
                }
                if (!v83 && v82 != 0x45835226) {
                    v84 = v4->f0x10_32;
                L_b411:
                    if (v84 != 0xcd67d489) goto L_b413;
                }
                v85 = sub_1404bb220(v5, (uint64_t)v4->f0x8_32 | 0x300000000, ((uint64_t)(&local_38)));
                if ((uint8_t)v85 != 0) {
                    return;
                }
            L_b413:
                if (!v83 && v82 != 0x45835226) {
                    v86 = v4->f0x10_32;
                    if (v86 != 0xdb982272) {
                        v87 = v86;
                        goto L_b420;
                    }
                }
                v85 = sub_1404bb340((uint64_t)v4->f0x8_32 | 0x400000000, ((struct s_140007b80_0 *)(&local_38)));
                if ((uint8_t)v85 == 0) {
                    if (!v83 && v82 != 0x45835226) {
                        v87 = v4->f0x10_32;
                    L_b420:
                        if (v87 != 0x461e92af) {
                            if ((uint8_t)v85 != 0) goto L_b607;
                            goto L_b599;
                        }
                    }
                    v85 = sub_1404bb220(v5, (uint64_t)v4->f0x8_32 | 0x100000000, ((uint64_t)(&local_38)));
                }
                if ((uint8_t)v85 == 0) {
                    if (!v83 && v82 != 0x45835226) {
                        v87 = v4->f0x10_32;
                    L_b599:
                        if (v87 != 0xbfd10c1e) goto L_b605;
                    }
                    v85 = sub_1404bb220(v5, (uint64_t)v4->f0x8_32 | 0x500000000, ((uint64_t)(&local_38)));
                }
                if ((uint8_t)v85 == 0) {
                    if (!v83 && v82 != 0x45835226) {
                        v87 = v4->f0x10_32;
                    L_b605:
                        if (v87 != 0x77861f9e) goto L_b607;
                    }
                    v85 = sub_1404bb220(v5, (uint64_t)v4->f0x8_32 | 0x600000000, ((uint64_t)(&local_38)));
                }
            L_b607:
                if ((uint8_t)v85 != 0 || (!v83 && v82 != 0x45835226 && v4->f0x10_32 != 0x5ce90019)) {
                    return;
                }
                sub_1404bb220(v5, (uint64_t)v4->f0x8_32 | 0x700000000, ((uint64_t)(&local_38)));
                return;
            case 12:
                v88 = v4->f0x10_32;
                v89 = v88 == 0xdf3407b5;
                if (!v89 && v88 != 0x45835226) {
                    if (v88 != 0x36c1f20f) {
                        v90 = v88;
                        goto L_b227;
                    }
                }
                if ((uint8_t)sub_1431d8f80(v5, v4->f0x8_32, &local_38) != 0) {
                    return;
                }
                if (!v89 && v88 != 0x45835226) {
                    v90 = v4->f0x10_32;
                L_b227:
                    if (v90 != 0xe7a8cdf1) {
                        v91 = 0;
                        goto L_b427;
                    }
                }
                v91 = sub_1431d8f80(v5, (uint64_t)v4->f0x8_32 | 0x200000000, &local_38);
                if ((uint8_t)v91 != 0) {
                    return;
                }
                if (!v89 && v88 != 0x45835226) {
                    v90 = v4->f0x10_32;
                L_b427:
                    if (v90 != 0xcd67d489) goto L_b429;
                }
                v91 = sub_1431d8f80(v5, (uint64_t)v4->f0x8_32 | 0x300000000, &local_38);
                if ((uint8_t)v91 != 0) {
                    return;
                }
            L_b429:
                if (!v89 && v88 != 0x45835226) {
                    v92 = v4->f0x10_32;
                    if (v92 != 0xdb982272) {
                        v93 = v92;
                        goto L_b436;
                    }
                }
                v91 = sub_1431d9880((uint64_t)v4->f0x8_32 | 0x400000000, &local_38);
                if ((uint8_t)v91 == 0) {
                    if (!v89 && v88 != 0x45835226) {
                        v93 = v4->f0x10_32;
                    L_b436:
                        if (v93 != 0x461e92af) {
                            if ((uint8_t)v91 != 0) goto L_b621;
                            goto L_b613;
                        }
                    }
                    v91 = sub_1431d8f80(v5, (uint64_t)v4->f0x8_32 | 0x100000000, &local_38);
                }
                if ((uint8_t)v91 == 0) {
                    if (!v89 && v88 != 0x45835226) {
                        v93 = v4->f0x10_32;
                    L_b613:
                        if (v93 != 0xbfd10c1e) goto L_b619;
                    }
                    v91 = sub_1431d8f80(v5, (uint64_t)v4->f0x8_32 | 0x500000000, &local_38);
                }
                if ((uint8_t)v91 == 0) {
                    if (!v89 && v88 != 0x45835226) {
                        v93 = v4->f0x10_32;
                    L_b619:
                        if (v93 != 0x77861f9e) goto L_b621;
                    }
                    v91 = sub_1431d8f80(v5, (uint64_t)v4->f0x8_32 | 0x600000000, &local_38);
                }
            L_b621:
                if ((uint8_t)v91 != 0 || (!v89 && v88 != 0x45835226 && v4->f0x10_32 != 0x5ce90019)) {
                    return;
                }
                sub_1431d8f80(v5, (uint64_t)v4->f0x8_32 | 0x700000000, &local_38);
                return;
            case 13:
                v94 = v4->f0x10_32;
                v95 = v94 == 0xdf3407b5;
                if (!v95 && v94 != 0x45835226) {
                    if (v94 != 0x36c1f20f) {
                        v96 = v94;
                        goto L_b239;
                    }
                }
                if ((uint8_t)sub_140140130(v5, v4->f0x8_32, &local_38) != 0) {
                    return;
                }
                if (!v95 && v94 != 0x45835226) {
                    v96 = v4->f0x10_32;
                L_b239:
                    if (v96 != 0xe7a8cdf1) {
                        v97 = 0;
                        goto L_b443;
                    }
                }
                v97 = sub_140140130(v5, (uint64_t)v4->f0x8_32 | 0x200000000, &local_38);
                if ((uint8_t)v97 != 0) {
                    return;
                }
                if (!v95 && v94 != 0x45835226) {
                    v96 = v4->f0x10_32;
                L_b443:
                    if (v96 != 0xcd67d489) goto L_b445;
                }
                v97 = sub_140140130(v5, (uint64_t)v4->f0x8_32 | 0x300000000, &local_38);
                if ((uint8_t)v97 != 0) {
                    return;
                }
            L_b445:
                if (!v95 && v94 != 0x45835226) {
                    v98 = v4->f0x10_32;
                    if (v98 != 0xdb982272) {
                        v99 = v98;
                        goto L_b452;
                    }
                }
                v97 = sub_140140340(v4->f0x8_32, &local_38);
                if ((uint8_t)v97 == 0) {
                    if (!v95 && v94 != 0x45835226) {
                        v99 = v4->f0x10_32;
                    L_b452:
                        if (v99 != 0x461e92af) {
                            if ((uint8_t)v97 != 0) goto L_b635;
                            goto L_b627;
                        }
                    }
                    v97 = sub_140140130(v5, (uint64_t)v4->f0x8_32 | 0x100000000, &local_38);
                }
                if ((uint8_t)v97 == 0) {
                    if (!v95 && v94 != 0x45835226) {
                        v99 = v4->f0x10_32;
                    L_b627:
                        if (v99 != 0xbfd10c1e) goto L_b633;
                    }
                    v97 = sub_140140130(v5, (uint64_t)v4->f0x8_32 | 0x500000000, &local_38);
                }
                if ((uint8_t)v97 == 0) {
                    if (!v95 && v94 != 0x45835226) {
                        v99 = v4->f0x10_32;
                    L_b633:
                        if (v99 != 0x77861f9e) goto L_b635;
                    }
                    v97 = sub_140140130(v5, (uint64_t)v4->f0x8_32 | 0x600000000, &local_38);
                }
            L_b635:
                if ((uint8_t)v97 != 0 || (!v95 && v94 != 0x45835226 && v4->f0x10_32 != 0x5ce90019)) {
                    return;
                }
                sub_140140130(v5, (uint64_t)v4->f0x8_32 | 0x700000000, &local_38);
                return;
            default:
                __unreachable();
            }
        }
        VCALL(v4, 2)(v4, &local_38);
        if (local_38 != 0x81cdc059) {
            sub_143091ef0(((struct s_1400fcfb0_32 *)(v4)), &local_1c);
            return;
        }
        v4 = (struct s_1452c2560_33 *)v4->f0x10_64;
        VCALL(v4, 2)(v4, &local_38);
        if (local_38 != 0x9fd172e8) {
            sub_143091ef0(((struct s_1400fcfb0_32 *)(v4)), &local_1c);
            return;
        }
    }
    v21 = sub_1452c43b0(a1, v4->f0x8_32, ((uint64_t)(&local_38)));
L_b8:
    if ((uint8_t)v21 != 0) {
        local_1c = local_38;
    }
    return;
}

int32_t sub_1452c43b0(struct s_1452c43b0_0 *a1, uint32_t a2, uint64_t a3)
{
    struct s_14027f120_0 *v1;
    uint32_t v2, v4, v6, v7, v10, v12, v13, v14, v16;
    void *v3, *v8, *v11;
    uint128_t v5, v9;
    struct s_1452c43b0_32 *v15;

    v1 = (struct s_14027f120_0 *)sub_1452c44c0(((struct s_1400016d0_33 *)(a1->f0x0_64)));
    if (v1 == NULL) {
        return 0;
    }
    v2 = a1->f0x8_32;
    if (v2 == 0) {
        return 0;
    }
    v3 = (void *)a1->f0x10_64;
    v4 = v2 - 1;
    v5 = (uint8_t)a2 & 0x7f;
    v6 = a2 >> 7;
    for (;;) {
        v7 = v6 & v4;
        v8 = ((char *)(v3)) + (uint64_t)v7 * 272;
        v9 = *(uint128_t *)v8;
        v10 = movemask8x16(v_eq8x16(v9, v_shuffle8x16(v5, v5, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v10 != 0) {
            v11 = ((char *)(v8)) + 16;
            v12 = (uint16_t)v10;
            do {
                v13 = ctz32(v12);
                if (*(uint32_u *)(((char *)(v11)) + (v13 << 4)) != a2) goto continue_1452c4431;
                v14 = (v7 << 4) | v13;
                if (__builtin_expect(!!(v14 == -1), 1)) {
                    return 0;
                }
                v15 = ((struct s_14004d8d0_33 *)(*(ptr_u *)(((char *)(v3)) + (uint64_t)(v14 >> 4) * 272 + ((v13 & 0xf) << 4) + 24)));
                if (v15 == NULL) {
                    return 0;
                }
                if (v15->f0x1a_8 == 0 && v15->f0x18_16 == 0) {
                    return 0;
                }
                return sub_14027f120(v1, (uint64_t)a2 | 0x500000000, ((void *)(a3)));
            continue_1452c4431:
                v16 = (v12 - 1) & v12;
                v12 = v16;
            } while (v12 != 0);
        }
        if (movemask8x16(v_select8x16(v9, v_neg8x16(v9), v9) & v_ne8x16(v9, 0)) != 0) break;
        v6 = v7 + 1;
    }
    return 0;
}

uint64_t sub_1452c44c0(struct s_1452c44c0_0 *a1)
{
    uint64_t v1;

    if (a1 != NULL) {
        v1 = sub_144e6ea40(a1->f0x9c_32);
        if (v1 != 0) {
            return ((uint64_t)(sub_144e6e9f0(((void *)(v1)))));
        }
    }
    return 0;
}

void sub_1452c44f0(void *a1, struct s_1452c44f0_1 *a2, struct s_1452c44f0_2 *a3)
{
    uint64_t v1, v10, v16, v22, v28, v34, v40, v46, v52, v58, v64, v70, v71, v72, v73, v77, v78, v79,
        v83, v89, v95, v98, v99;
    struct s_1452c44f0_32 *v2;
    uint32_t v3;
    struct s_1452c44f0_33 *v4;
    struct s_14004d4a0_0 *v5;
    uint32_t v6, v7, v9, v11, v12, v13, v15, v17, v18, v19, v21, v23, v24, v25, v27, v29, v30, v31, v33,
        v35, v36, v37, v39, v41, v42, v43, v45, v47, v48, v49, v51, v53, v54, v55, v57, v59, v60, v61,
        v63, v65, v66, v67, v69, v74, v75, v76, v80, v82, v84, v85, v86, v88, v90, v91, v92, v94, v96,
        v97;
    bool v8, v14, v20, v26, v32, v38, v44, v50, v56, v62, v68, v81, v87, v93;
    uint8_t local_38[16];

    *(uint128_t *)a1 = *(uint128_t *)&g_147f0a410;
    if (__builtin_expect(!!(((uint8_t (*)(FD_ANYARGS))VCALL(a3, 0))(a3, 0x2a19b9b6)   == 0), 1)) {
        return;
    }
    v1 = ((uint64_t)(sub_1450a3ad0(((struct s_140007210_32 *)(a3)))));
    if (__builtin_expect(!!(v1 == 0), 1)) {
        return;
    }
    v2 = ((struct s_1452c44f0_32 *)(*(ptr_u *)v1));
    if (v2 == NULL) {
        return;
    }
    v3 = v2->f0x1c_32;
    if (v3 > -846331511) {
        if (v3 > 18916102) {
            if (v3 < 1567806177) {
                if (v3 > 836966413) {
                    if (v3 != 836966414 && v3 != 1138432268) {
                        return;
                    }
                } else if (v3 != 449148931 && v3 != 18916103) {
                    return;
                }
            } else if (v3 > 1567854805) {
                if (v3 != 1567854806 && v3 != 2005787501 && v3 != 1953999862) {
                    return;
                }
            } else if (v3 != 1567806177) {
                return;
            }
        } else if (v3 < -48700163) {
            if (v3 < -248536847) {
                if (v3 != -341566580 && v3 != -846331510 && v3 != -808002736) {
                    return;
                }
            } else if (v3 != -247605518 && v3 != -248536847) {
                return;
            }
        } else if (v3 != -48700163) {
            return;
        }
    } else if (v3 != -1821685434 && v3 != -1815053427 && v3 != -988198256) {
        return;
    }
    v4 = (struct s_1452c44f0_33 *)v2->f0x20_64;
    if (v4 == NULL) {
        return;
    }
    VCALL(v4, 2)(v4, local_38);
    if (*(uint32_u *)local_38 != 0x9fd172e8) {
        VCALL(v4, 2)(v4, local_38);
        if (*(uint32_u *)local_38 == 0xe28aec63) {
            v5 = (struct s_14004d4a0_0 *)sub_1452c44c0(((struct s_1400016d0_33 *)(a2->f0x0_64)));
            if (v5 == NULL) {
                return;
            }
            v6 = v4->f0xc_32;
            if (v6 > 13) {
                return;
            }
            switch ((uint64_t)v6) {
            case 0:
                v7 = v4->f0x10_32;
                v8 = v7 == 0xdf3407b5;
                if (!v8 && v7 != 0x45835226) {
                    if (v7 != 0x36c1f20f) {
                        v9 = v7;
                        goto L_b52;
                    }
                }
                if ((uint8_t)sub_14004d4a0(v5, v4->f0x8_32, local_38) != 0) {
                    return;
                }
                if (!v8 && v7 != 0x45835226) {
                    v9 = v4->f0x10_32;
                L_b52:
                    if (v9 != 0xe7a8cdf1) {
                        v10 = 0;
                        goto L_b217;
                    }
                }
                v10 = sub_14004d4a0(v5, (uint64_t)v4->f0x8_32 | 0x200000000, local_38);
                if ((uint8_t)v10 != 0) {
                    return;
                }
                if (!v8 && v7 != 0x45835226) {
                    v9 = v4->f0x10_32;
                L_b217:
                    if (v9 != 0xcd67d489) goto L_b219;
                }
                v10 = sub_14004d4a0(v5, (uint64_t)v4->f0x8_32 | 0x300000000, local_38);
                if ((uint8_t)v10 != 0) {
                    return;
                }
            L_b219:
                if (!v8 && v7 != 0x45835226) {
                    v11 = v4->f0x10_32;
                    if (v11 != 0xdb982272) {
                        v12 = v11;
                        goto L_b226;
                    }
                }
                v10 = sub_14004d6b0(v4->f0x8_32, local_38);
                if ((uint8_t)v10 == 0) {
                    if (!v8 && v7 != 0x45835226) {
                        v12 = v4->f0x10_32;
                    L_b226:
                        if (v12 != 0x461e92af) {
                            if ((uint8_t)v10 != 0) goto L_b233;
                            goto L_b595;
                        }
                    }
                    v10 = sub_14004d4a0(v5, (uint64_t)v4->f0x8_32 | 0x100000000, local_38);
                }
                if ((uint8_t)v10 == 0) {
                    if (!v8 && v7 != 0x45835226) {
                        v12 = v4->f0x10_32;
                    L_b595:
                        if (v12 != 0xbfd10c1e) goto L_b637;
                    }
                    v10 = sub_14004d4a0(v5, (uint64_t)v4->f0x8_32 | 0x500000000, local_38);
                }
                if ((uint8_t)v10 == 0) {
                    if (!v8 && v7 != 0x45835226) {
                        v12 = v4->f0x10_32;
                    L_b637:
                        if (v12 != 0x77861f9e) goto L_b233;
                    }
                    v10 = sub_14004d4a0(v5, (uint64_t)v4->f0x8_32 | 0x600000000, local_38);
                }
            L_b233:
                if ((uint8_t)v10 != 0 || (!v8 && v7 != 0x45835226 && v4->f0x10_32 != 0x5ce90019)) {
                    return;
                }
                sub_14004d4a0(v5, (uint64_t)v4->f0x8_32 | 0x700000000, local_38);
                return;
            case 1:
                v13 = v4->f0x10_32;
                v14 = v13 == 0xdf3407b5;
                if (!v14 && v13 != 0x45835226) {
                    if (v13 != 0x36c1f20f) {
                        v15 = v13;
                        goto L_b67;
                    }
                }
                if ((uint8_t)sub_14004d4a0(v5, v4->f0x8_32, local_38) != 0) {
                    return;
                }
                if (!v14 && v13 != 0x45835226) {
                    v15 = v4->f0x10_32;
                L_b67:
                    if (v15 != 0xe7a8cdf1) {
                        v16 = 0;
                        goto L_b239;
                    }
                }
                v16 = sub_14004d4a0(v5, (uint64_t)v4->f0x8_32 | 0x200000000, local_38);
                if ((uint8_t)v16 != 0) {
                    return;
                }
                if (!v14 && v13 != 0x45835226) {
                    v15 = v4->f0x10_32;
                L_b239:
                    if (v15 != 0xcd67d489) goto L_b241;
                }
                v16 = sub_14004d4a0(v5, (uint64_t)v4->f0x8_32 | 0x300000000, local_38);
                if ((uint8_t)v16 != 0) {
                    return;
                }
            L_b241:
                if (!v14 && v13 != 0x45835226) {
                    v17 = v4->f0x10_32;
                    if (v17 != 0xdb982272) {
                        v18 = v17;
                        goto L_b248;
                    }
                }
                v16 = sub_14004d6b0(v4->f0x8_32, local_38);
                if ((uint8_t)v16 == 0) {
                    if (!v14 && v13 != 0x45835226) {
                        v18 = v4->f0x10_32;
                    L_b248:
                        if (v18 != 0x461e92af) {
                            if ((uint8_t)v16 != 0) goto L_b255;
                            goto L_b598;
                        }
                    }
                    v16 = sub_14004d4a0(v5, (uint64_t)v4->f0x8_32 | 0x100000000, local_38);
                }
                if ((uint8_t)v16 == 0) {
                    if (!v14 && v13 != 0x45835226) {
                        v18 = v4->f0x10_32;
                    L_b598:
                        if (v18 != 0xbfd10c1e) goto L_b640;
                    }
                    v16 = sub_14004d4a0(v5, (uint64_t)v4->f0x8_32 | 0x500000000, local_38);
                }
                if ((uint8_t)v16 == 0) {
                    if (!v14 && v13 != 0x45835226) {
                        v18 = v4->f0x10_32;
                    L_b640:
                        if (v18 != 0x77861f9e) goto L_b255;
                    }
                    v16 = sub_14004d4a0(v5, (uint64_t)v4->f0x8_32 | 0x600000000, local_38);
                }
            L_b255:
                if ((uint8_t)v16 != 0 || (!v14 && v13 != 0x45835226 && v4->f0x10_32 != 0x5ce90019)) {
                    return;
                }
                sub_14004d4a0(v5, (uint64_t)v4->f0x8_32 | 0x700000000, local_38);
                return;
            case 2:
                v19 = v4->f0x10_32;
                v20 = v19 == 0xdf3407b5;
                if (!v20 && v19 != 0x45835226) {
                    if (v19 != 0x36c1f20f) {
                        v21 = v19;
                        goto L_b79;
                    }
                }
                if ((uint8_t)sub_14004d4a0(v5, v4->f0x8_32, local_38) != 0) {
                    return;
                }
                if (!v20 && v19 != 0x45835226) {
                    v21 = v4->f0x10_32;
                L_b79:
                    if (v21 != 0xe7a8cdf1) {
                        v22 = 0;
                        goto L_b261;
                    }
                }
                v22 = sub_14004d4a0(v5, (uint64_t)v4->f0x8_32 | 0x200000000, local_38);
                if ((uint8_t)v22 != 0) {
                    return;
                }
                if (!v20 && v19 != 0x45835226) {
                    v21 = v4->f0x10_32;
                L_b261:
                    if (v21 != 0xcd67d489) goto L_b263;
                }
                v22 = sub_14004d4a0(v5, (uint64_t)v4->f0x8_32 | 0x300000000, local_38);
                if ((uint8_t)v22 != 0) {
                    return;
                }
            L_b263:
                if (!v20 && v19 != 0x45835226) {
                    v23 = v4->f0x10_32;
                    if (v23 != 0xdb982272) {
                        v24 = v23;
                        goto L_b270;
                    }
                }
                v22 = sub_14004d6b0(v4->f0x8_32, local_38);
                if ((uint8_t)v22 == 0) {
                    if (!v20 && v19 != 0x45835226) {
                        v24 = v4->f0x10_32;
                    L_b270:
                        if (v24 != 0x461e92af) {
                            if ((uint8_t)v22 != 0) goto L_b277;
                            goto L_b601;
                        }
                    }
                    v22 = sub_14004d4a0(v5, (uint64_t)v4->f0x8_32 | 0x100000000, local_38);
                }
                if ((uint8_t)v22 == 0) {
                    if (!v20 && v19 != 0x45835226) {
                        v24 = v4->f0x10_32;
                    L_b601:
                        if (v24 != 0xbfd10c1e) goto L_b643;
                    }
                    v22 = sub_14004d4a0(v5, (uint64_t)v4->f0x8_32 | 0x500000000, local_38);
                }
                if ((uint8_t)v22 == 0) {
                    if (!v20 && v19 != 0x45835226) {
                        v24 = v4->f0x10_32;
                    L_b643:
                        if (v24 != 0x77861f9e) goto L_b277;
                    }
                    v22 = sub_14004d4a0(v5, (uint64_t)v4->f0x8_32 | 0x600000000, local_38);
                }
            L_b277:
                if ((uint8_t)v22 != 0 || (!v20 && v19 != 0x45835226 && v4->f0x10_32 != 0x5ce90019)) {
                    return;
                }
                sub_14004d4a0(v5, (uint64_t)v4->f0x8_32 | 0x700000000, local_38);
                return;
            case 3:
                v25 = v4->f0x10_32;
                v26 = v25 == 0xdf3407b5;
                if (!v26 && v25 != 0x45835226) {
                    if (v25 != 0x36c1f20f) {
                        v27 = v25;
                        goto L_b91;
                    }
                }
                if ((uint8_t)sub_14027f120(v5, v4->f0x8_32, local_38) != 0) {
                    return;
                }
                if (!v26 && v25 != 0x45835226) {
                    v27 = v4->f0x10_32;
                L_b91:
                    if (v27 != 0xe7a8cdf1) {
                        v28 = 0;
                        goto L_b283;
                    }
                }
                v28 = sub_14027f120(v5, (uint64_t)v4->f0x8_32 | 0x200000000, local_38);
                if ((uint8_t)v28 != 0) {
                    return;
                }
                if (!v26 && v25 != 0x45835226) {
                    v27 = v4->f0x10_32;
                L_b283:
                    if (v27 != 0xcd67d489) goto L_b285;
                }
                v28 = sub_14027f120(v5, (uint64_t)v4->f0x8_32 | 0x300000000, local_38);
                if ((uint8_t)v28 != 0) {
                    return;
                }
            L_b285:
                if (!v26 && v25 != 0x45835226) {
                    v29 = v4->f0x10_32;
                    if (__builtin_expect(!!(v29 != 0xdb982272), 0)) {
                        v30 = v29;
                        goto L_b292;
                    }
                }
                v28 = sub_14027f460(v4->f0x8_32, local_38);
                if ((uint8_t)v28 == 0) {
                    if (!v26 && v25 != 0x45835226) {
                        v30 = v4->f0x10_32;
                    L_b292:
                        if (v30 != 0x461e92af) {
                            if ((uint8_t)v28 != 0) goto L_b299;
                            goto L_b604;
                        }
                    }
                    v28 = sub_14027f120(v5, (uint64_t)v4->f0x8_32 | 0x100000000, local_38);
                }
                if (__builtin_expect(!!((uint8_t)v28 == 0), 0)) {
                    if (!v26 && v25 != 0x45835226) {
                        v30 = v4->f0x10_32;
                    L_b604:
                        if (v30 != 0xbfd10c1e) goto L_b646;
                    }
                    v28 = sub_14027f120(v5, (uint64_t)v4->f0x8_32 | 0x500000000, local_38);
                }
                if ((uint8_t)v28 == 0) {
                    if (!v26 && v25 != 0x45835226) {
                        v30 = v4->f0x10_32;
                    L_b646:
                        if (v30 != 0x77861f9e) goto L_b299;
                    }
                    v28 = sub_14027f120(v5, (uint64_t)v4->f0x8_32 | 0x600000000, local_38);
                }
            L_b299:
                if ((uint8_t)v28 != 0 || (!v26 && v25 != 0x45835226 && v4->f0x10_32 != 0x5ce90019)) {
                    return;
                }
                sub_14027f120(v5, (uint64_t)v4->f0x8_32 | 0x700000000, local_38);
                return;
            case 4:
                v31 = v4->f0x10_32;
                v32 = v31 == 0xdf3407b5;
                if (!v32 && v31 != 0x45835226) {
                    if (v31 != 0x36c1f20f) {
                        v33 = v31;
                        goto L_b103;
                    }
                }
                if ((uint8_t)sub_140140130(v5, v4->f0x8_32, local_38) != 0) {
                    return;
                }
                if (!v32 && v31 != 0x45835226) {
                    v33 = v4->f0x10_32;
                L_b103:
                    if (v33 != 0xe7a8cdf1) {
                        v34 = 0;
                        goto L_b305;
                    }
                }
                v34 = sub_140140130(v5, (uint64_t)v4->f0x8_32 | 0x200000000, local_38);
                if ((uint8_t)v34 != 0) {
                    return;
                }
                if (!v32 && v31 != 0x45835226) {
                    v33 = v4->f0x10_32;
                L_b305:
                    if (v33 != 0xcd67d489) goto L_b307;
                }
                v34 = sub_140140130(v5, (uint64_t)v4->f0x8_32 | 0x300000000, local_38);
                if ((uint8_t)v34 != 0) {
                    return;
                }
            L_b307:
                if (!v32 && v31 != 0x45835226) {
                    v35 = v4->f0x10_32;
                    if (v35 != 0xdb982272) {
                        v36 = v35;
                        goto L_b314;
                    }
                }
                v34 = sub_140140340(v4->f0x8_32, local_38);
                if ((uint8_t)v34 == 0) {
                    if (!v32 && v31 != 0x45835226) {
                        v36 = v4->f0x10_32;
                    L_b314:
                        if (v36 != 0x461e92af) {
                            if ((uint8_t)v34 != 0) goto L_b321;
                            goto L_b607;
                        }
                    }
                    v34 = sub_140140130(v5, (uint64_t)v4->f0x8_32 | 0x100000000, local_38);
                }
                if ((uint8_t)v34 == 0) {
                    if (!v32 && v31 != 0x45835226) {
                        v36 = v4->f0x10_32;
                    L_b607:
                        if (v36 != 0xbfd10c1e) goto L_b649;
                    }
                    v34 = sub_140140130(v5, (uint64_t)v4->f0x8_32 | 0x500000000, local_38);
                }
                if ((uint8_t)v34 == 0) {
                    if (!v32 && v31 != 0x45835226) {
                        v36 = v4->f0x10_32;
                    L_b649:
                        if (v36 != 0x77861f9e) goto L_b321;
                    }
                    v34 = sub_140140130(v5, (uint64_t)v4->f0x8_32 | 0x600000000, local_38);
                }
            L_b321:
                if ((uint8_t)v34 != 0 || (!v32 && v31 != 0x45835226 && v4->f0x10_32 != 0x5ce90019)) {
                    return;
                }
                sub_140140130(v5, (uint64_t)v4->f0x8_32 | 0x700000000, local_38);
                return;
            case 5:
                v37 = v4->f0x10_32;
                v38 = v37 == 0xdf3407b5;
                if (!v38 && v37 != 0x45835226) {
                    if (v37 != 0x36c1f20f) {
                        v39 = v37;
                        goto L_b115;
                    }
                }
                if ((uint8_t)sub_140140130(v5, v4->f0x8_32, local_38) != 0) {
                    return;
                }
                if (!v38 && v37 != 0x45835226) {
                    v39 = v4->f0x10_32;
                L_b115:
                    if (v39 != 0xe7a8cdf1) {
                        v40 = 0;
                        goto L_b327;
                    }
                }
                v40 = sub_140140130(v5, (uint64_t)v4->f0x8_32 | 0x200000000, local_38);
                if ((uint8_t)v40 != 0) {
                    return;
                }
                if (!v38 && v37 != 0x45835226) {
                    v39 = v4->f0x10_32;
                L_b327:
                    if (v39 != 0xcd67d489) goto L_b329;
                }
                v40 = sub_140140130(v5, (uint64_t)v4->f0x8_32 | 0x300000000, local_38);
                if ((uint8_t)v40 != 0) {
                    return;
                }
            L_b329:
                if (!v38 && v37 != 0x45835226) {
                    v41 = v4->f0x10_32;
                    if (v41 != 0xdb982272) {
                        v42 = v41;
                        goto L_b336;
                    }
                }
                v40 = sub_140140340(v4->f0x8_32, local_38);
                if ((uint8_t)v40 == 0) {
                    if (!v38 && v37 != 0x45835226) {
                        v42 = v4->f0x10_32;
                    L_b336:
                        if (v42 != 0x461e92af) {
                            if ((uint8_t)v40 != 0) goto L_b343;
                            goto L_b610;
                        }
                    }
                    v40 = sub_140140130(v5, (uint64_t)v4->f0x8_32 | 0x100000000, local_38);
                }
                if ((uint8_t)v40 == 0) {
                    if (!v38 && v37 != 0x45835226) {
                        v42 = v4->f0x10_32;
                    L_b610:
                        if (v42 != 0xbfd10c1e) goto L_b652;
                    }
                    v40 = sub_140140130(v5, (uint64_t)v4->f0x8_32 | 0x500000000, local_38);
                }
                if ((uint8_t)v40 == 0) {
                    if (!v38 && v37 != 0x45835226) {
                        v42 = v4->f0x10_32;
                    L_b652:
                        if (v42 != 0x77861f9e) goto L_b343;
                    }
                    v40 = sub_140140130(v5, (uint64_t)v4->f0x8_32 | 0x600000000, local_38);
                }
            L_b343:
                if ((uint8_t)v40 != 0 || (!v38 && v37 != 0x45835226 && v4->f0x10_32 != 0x5ce90019)) {
                    return;
                }
                sub_140140130(v5, (uint64_t)v4->f0x8_32 | 0x700000000, local_38);
                return;
            case 6:
                v43 = v4->f0x10_32;
                v44 = v43 == 0xdf3407b5;
                if (!v44 && v43 != 0x45835226) {
                    if (v43 != 0x36c1f20f) {
                        v45 = v43;
                        goto L_b127;
                    }
                }
                if ((uint8_t)sub_1415a6b70(v5, v4->f0x8_32, local_38) != 0) {
                    return;
                }
                if (!v44 && v43 != 0x45835226) {
                    v45 = v4->f0x10_32;
                L_b127:
                    if (v45 != 0xe7a8cdf1) {
                        v46 = 0;
                        goto L_b349;
                    }
                }
                v46 = sub_1415a6b70(v5, (uint64_t)v4->f0x8_32 | 0x200000000, local_38);
                if ((uint8_t)v46 != 0) {
                    return;
                }
                if (!v44 && v43 != 0x45835226) {
                    v45 = v4->f0x10_32;
                L_b349:
                    if (v45 != 0xcd67d489) goto L_b351;
                }
                v46 = sub_1415a6b70(v5, (uint64_t)v4->f0x8_32 | 0x300000000, local_38);
                if ((uint8_t)v46 != 0) {
                    return;
                }
            L_b351:
                if (!v44 && v43 != 0x45835226) {
                    v47 = v4->f0x10_32;
                    if (v47 != 0xdb982272) {
                        v48 = v47;
                        goto L_b358;
                    }
                }
                v46 = sub_1415a6eb0(v4->f0x8_32, local_38);
                if ((uint8_t)v46 == 0) {
                    if (!v44 && v43 != 0x45835226) {
                        v48 = v4->f0x10_32;
                    L_b358:
                        if (v48 != 0x461e92af) {
                            if ((uint8_t)v46 != 0) goto L_b365;
                            goto L_b613;
                        }
                    }
                    v46 = sub_1415a6b70(v5, (uint64_t)v4->f0x8_32 | 0x100000000, local_38);
                }
                if ((uint8_t)v46 == 0) {
                    if (!v44 && v43 != 0x45835226) {
                        v48 = v4->f0x10_32;
                    L_b613:
                        if (v48 != 0xbfd10c1e) goto L_b655;
                    }
                    v46 = sub_1415a6b70(v5, (uint64_t)v4->f0x8_32 | 0x500000000, local_38);
                }
                if ((uint8_t)v46 == 0) {
                    if (!v44 && v43 != 0x45835226) {
                        v48 = v4->f0x10_32;
                    L_b655:
                        if (v48 != 0x77861f9e) goto L_b365;
                    }
                    v46 = sub_1415a6b70(v5, (uint64_t)v4->f0x8_32 | 0x600000000, local_38);
                }
            L_b365:
                if ((uint8_t)v46 != 0 || (!v44 && v43 != 0x45835226 && v4->f0x10_32 != 0x5ce90019)) {
                    return;
                }
                sub_1415a6b70(v5, (uint64_t)v4->f0x8_32 | 0x700000000, local_38);
                return;
            case 7:
                v49 = v4->f0x10_32;
                v50 = v49 == 0xdf3407b5;
                if (!v50 && v49 != 0x45835226) {
                    if (v49 != 0x36c1f20f) {
                        v51 = v49;
                        goto L_b139;
                    }
                }
                if ((uint8_t)sub_1415a6b70(v5, v4->f0x8_32, local_38) != 0) {
                    return;
                }
                if (!v50 && v49 != 0x45835226) {
                    v51 = v4->f0x10_32;
                L_b139:
                    if (v51 != 0xe7a8cdf1) {
                        v52 = 0;
                        goto L_b371;
                    }
                }
                v52 = sub_1415a6b70(v5, (uint64_t)v4->f0x8_32 | 0x200000000, local_38);
                if ((uint8_t)v52 != 0) {
                    return;
                }
                if (!v50 && v49 != 0x45835226) {
                    v51 = v4->f0x10_32;
                L_b371:
                    if (v51 != 0xcd67d489) goto L_b373;
                }
                v52 = sub_1415a6b70(v5, (uint64_t)v4->f0x8_32 | 0x300000000, local_38);
                if ((uint8_t)v52 != 0) {
                    return;
                }
            L_b373:
                if (!v50 && v49 != 0x45835226) {
                    v53 = v4->f0x10_32;
                    if (v53 != 0xdb982272) {
                        v54 = v53;
                        goto L_b380;
                    }
                }
                v52 = sub_1415a6eb0(v4->f0x8_32, local_38);
                if ((uint8_t)v52 == 0) {
                    if (!v50 && v49 != 0x45835226) {
                        v54 = v4->f0x10_32;
                    L_b380:
                        if (v54 != 0x461e92af) {
                            if ((uint8_t)v52 != 0) goto L_b387;
                            goto L_b616;
                        }
                    }
                    v52 = sub_1415a6b70(v5, (uint64_t)v4->f0x8_32 | 0x100000000, local_38);
                }
                if ((uint8_t)v52 == 0) {
                    if (!v50 && v49 != 0x45835226) {
                        v54 = v4->f0x10_32;
                    L_b616:
                        if (v54 != 0xbfd10c1e) goto L_b658;
                    }
                    v52 = sub_1415a6b70(v5, (uint64_t)v4->f0x8_32 | 0x500000000, local_38);
                }
                if ((uint8_t)v52 == 0) {
                    if (!v50 && v49 != 0x45835226) {
                        v54 = v4->f0x10_32;
                    L_b658:
                        if (v54 != 0x77861f9e) goto L_b387;
                    }
                    v52 = sub_1415a6b70(v5, (uint64_t)v4->f0x8_32 | 0x600000000, local_38);
                }
            L_b387:
                if ((uint8_t)v52 != 0 || (!v50 && v49 != 0x45835226 && v4->f0x10_32 != 0x5ce90019)) {
                    return;
                }
                sub_1415a6b70(v5, (uint64_t)v4->f0x8_32 | 0x700000000, local_38);
                return;
            case 8:
                v55 = v4->f0x10_32;
                v56 = v55 == 0xdf3407b5;
                if (!v56 && v55 != 0x45835226) {
                    if (v55 != 0x36c1f20f) {
                        v57 = v55;
                        goto L_b151;
                    }
                }
                if ((uint8_t)sub_1431d52e0(v5, v4->f0x8_32, local_38) != 0) {
                    return;
                }
                if (!v56 && v55 != 0x45835226) {
                    v57 = v4->f0x10_32;
                L_b151:
                    if (v57 != 0xe7a8cdf1) {
                        v58 = 0;
                        goto L_b393;
                    }
                }
                v58 = sub_1431d52e0(v5, (uint64_t)v4->f0x8_32 | 0x200000000, local_38);
                if ((uint8_t)v58 != 0) {
                    return;
                }
                if (!v56 && v55 != 0x45835226) {
                    v57 = v4->f0x10_32;
                L_b393:
                    if (v57 != 0xcd67d489) goto L_b395;
                }
                v58 = sub_1431d52e0(v5, (uint64_t)v4->f0x8_32 | 0x300000000, local_38);
                if ((uint8_t)v58 != 0) {
                    return;
                }
            L_b395:
                if (!v56 && v55 != 0x45835226) {
                    v59 = v4->f0x10_32;
                    if (v59 != 0xdb982272) {
                        v60 = v59;
                        goto L_b402;
                    }
                }
                v58 = sub_1431d5c50(v4->f0x8_32, local_38);
                if ((uint8_t)v58 == 0) {
                    if (!v56 && v55 != 0x45835226) {
                        v60 = v4->f0x10_32;
                    L_b402:
                        if (v60 != 0x461e92af) {
                            if ((uint8_t)v58 != 0) goto L_b409;
                            goto L_b619;
                        }
                    }
                    v58 = sub_1431d52e0(v5, (uint64_t)v4->f0x8_32 | 0x100000000, local_38);
                }
                if ((uint8_t)v58 == 0) {
                    if (!v56 && v55 != 0x45835226) {
                        v60 = v4->f0x10_32;
                    L_b619:
                        if (v60 != 0xbfd10c1e) goto L_b661;
                    }
                    v58 = sub_1431d52e0(v5, (uint64_t)v4->f0x8_32 | 0x500000000, local_38);
                }
                if ((uint8_t)v58 == 0) {
                    if (!v56 && v55 != 0x45835226) {
                        v60 = v4->f0x10_32;
                    L_b661:
                        if (v60 != 0x77861f9e) goto L_b409;
                    }
                    v58 = sub_1431d52e0(v5, (uint64_t)v4->f0x8_32 | 0x600000000, local_38);
                }
            L_b409:
                if ((uint8_t)v58 != 0 || (!v56 && v55 != 0x45835226 && v4->f0x10_32 != 0x5ce90019)) {
                    return;
                }
                sub_1431d52e0(v5, (uint64_t)v4->f0x8_32 | 0x700000000, local_38);
                return;
            case 9:
                v61 = v4->f0x10_32;
                v62 = v61 == 0xdf3407b5;
                if (!v62 && v61 != 0x45835226) {
                    if (v61 != 0x36c1f20f) {
                        v63 = v61;
                        goto L_b163;
                    }
                }
                if ((uint8_t)sub_1404b8f60(v5, v4->f0x8_32, local_38) != 0) {
                    return;
                }
                if (!v62 && v61 != 0x45835226) {
                    v63 = v4->f0x10_32;
                L_b163:
                    if (v63 != 0xe7a8cdf1) {
                        v64 = 0;
                        goto L_b415;
                    }
                }
                v64 = sub_1404b8f60(v5, (uint64_t)v4->f0x8_32 | 0x200000000, local_38);
                if ((uint8_t)v64 != 0) {
                    return;
                }
                if (!v62 && v61 != 0x45835226) {
                    v63 = v4->f0x10_32;
                L_b415:
                    if (v63 != 0xcd67d489) goto L_b417;
                }
                v64 = sub_1404b8f60(v5, (uint64_t)v4->f0x8_32 | 0x300000000, local_38);
                if ((uint8_t)v64 != 0) {
                    return;
                }
            L_b417:
                if (!v62 && v61 != 0x45835226) {
                    v65 = v4->f0x10_32;
                    if (v65 != 0xdb982272) {
                        v66 = v65;
                        goto L_b424;
                    }
                }
                v64 = sub_1431d7640(v4->f0x8_32, local_38);
                if ((uint8_t)v64 == 0) {
                    if (!v62 && v61 != 0x45835226) {
                        v66 = v4->f0x10_32;
                    L_b424:
                        if (v66 != 0x461e92af) {
                            if ((uint8_t)v64 != 0) goto L_b431;
                            goto L_b622;
                        }
                    }
                    v64 = sub_1404b8f60(v5, (uint64_t)v4->f0x8_32 | 0x100000000, local_38);
                }
                if ((uint8_t)v64 == 0) {
                    if (!v62 && v61 != 0x45835226) {
                        v66 = v4->f0x10_32;
                    L_b622:
                        if (v66 != 0xbfd10c1e) goto L_b664;
                    }
                    v64 = sub_1404b8f60(v5, (uint64_t)v4->f0x8_32 | 0x500000000, local_38);
                }
                if ((uint8_t)v64 == 0) {
                    if (!v62 && v61 != 0x45835226) {
                        v66 = v4->f0x10_32;
                    L_b664:
                        if (v66 != 0x77861f9e) goto L_b431;
                    }
                    v64 = sub_1404b8f60(v5, (uint64_t)v4->f0x8_32 | 0x600000000, local_38);
                }
            L_b431:
                if ((uint8_t)v64 != 0 || (!v62 && v61 != 0x45835226 && v4->f0x10_32 != 0x5ce90019)) {
                    return;
                }
                sub_1404b8f60(v5, (uint64_t)v4->f0x8_32 | 0x700000000, local_38);
                return;
            case 10:
                v67 = v4->f0x10_32;
                v68 = v67 == 0xdf3407b5;
                if (!v68 && v67 != 0x45835226) {
                    if (v67 != 0x36c1f20f) {
                        v69 = v67;
                        goto L_b175;
                    }
                }
                v70 = v4->f0x8_32;
                *(uint64_u *)local_38 = 0;
                *(uint64_u *)&local_38[8] = 0x3f80000000000000;
                if ((uint8_t)sub_1404b8f60(v5, v70, local_38) != 0) {
                    *(uint128_t *)a1 = *(uint128_t *)local_38;
                    return;
                }
                if (!v68 && v67 != 0x45835226) {
                    v69 = v4->f0x10_32;
                L_b175:
                    if (v69 != 0xe7a8cdf1) {
                        v71 = 0;
                        goto L_b437;
                    }
                }
                v72 = (uint64_t)v4->f0x8_32 | 0x200000000;
                *(uint64_u *)local_38 = 0;
                *(uint64_u *)&local_38[8] = 0x3f80000000000000;
                v71 = sub_1404b8f60(v5, v72, local_38);
                if ((uint8_t)v71 != 0) {
                    *(uint128_t *)a1 = *(uint128_t *)local_38;
                    return;
                }
                if (!v68 && v67 != 0x45835226) {
                    v69 = v4->f0x10_32;
                L_b437:
                    if (v69 != 0xcd67d489) goto L_b439;
                }
                v73 = (uint64_t)v4->f0x8_32 | 0x300000000;
                *(uint64_u *)local_38 = 0;
                *(uint64_u *)&local_38[8] = 0x3f80000000000000;
                v71 = sub_1404b8f60(v5, v73, local_38);
                if ((uint8_t)v71 != 0) {
                    *(uint128_t *)a1 = *(uint128_t *)local_38;
                    return;
                }
            L_b439:
                if (!v68 && v67 != 0x45835226) {
                    v74 = v4->f0x10_32;
                    if (v74 != 0xdb982272) {
                        v75 = v74;
                        goto L_b446;
                    }
                }
                v76 = v4->f0x8_32;
                *(uint64_u *)local_38 = 0;
                *(uint64_u *)&local_38[8] = 0x3f80000000000000;
                v71 = sub_1431d7640(v76, local_38);
                if ((uint8_t)v71 == 0) {
                    if (!v68 && v67 != 0x45835226) {
                        v75 = v4->f0x10_32;
                    L_b446:
                        if (v75 != 0x461e92af) {
                            if ((uint8_t)v71 != 0) break;
                            goto L_b625;
                        }
                    }
                    v77 = (uint64_t)v4->f0x8_32 | 0x100000000;
                    *(uint64_u *)local_38 = 0;
                    *(uint64_u *)&local_38[8] = 0x3f80000000000000;
                    v71 = sub_1404b8f60(v5, v77, local_38);
                }
                if ((uint8_t)v71 == 0) {
                    if (!v68 && v67 != 0x45835226) {
                        v75 = v4->f0x10_32;
                    L_b625:
                        if (v75 != 0xbfd10c1e) goto L_b667;
                    }
                    v78 = (uint64_t)v4->f0x8_32 | 0x500000000;
                    *(uint64_u *)local_38 = 0;
                    *(uint64_u *)&local_38[8] = 0x3f80000000000000;
                    v71 = sub_1404b8f60(v5, v78, local_38);
                }
                if ((uint8_t)v71 != 0) break;
                if (!v68 && v67 != 0x45835226) {
                    v75 = v4->f0x10_32;
                L_b667:
                    if (v75 != 0x77861f9e) break;
                }
                v79 = (uint64_t)v4->f0x8_32 | 0x600000000;
                *(uint64_u *)local_38 = 0;
                *(uint64_u *)&local_38[8] = 0x3f80000000000000;
                v71 = sub_1404b8f60(v5, v79, local_38);
                break;
            case 11:
                v80 = v4->f0x10_32;
                v81 = v80 == 0xdf3407b5;
                if (!v81 && v80 != 0x45835226) {
                    if (v80 != 0x36c1f20f) {
                        v82 = v80;
                        goto L_b187;
                    }
                }
                if ((uint8_t)sub_1404bb220(v5, v4->f0x8_32, ((uint64_t)(local_38))) != 0) {
                    return;
                }
                if (!v81 && v80 != 0x45835226) {
                    v82 = v4->f0x10_32;
                L_b187:
                    if (v82 != 0xe7a8cdf1) {
                        v83 = 0;
                        goto L_b459;
                    }
                }
                v83 = sub_1404bb220(v5, (uint64_t)v4->f0x8_32 | 0x200000000, ((uint64_t)(local_38)));
                if ((uint8_t)v83 != 0) {
                    return;
                }
                if (!v81 && v80 != 0x45835226) {
                    v82 = v4->f0x10_32;
                L_b459:
                    if (v82 != 0xcd67d489) goto L_b461;
                }
                v83 = sub_1404bb220(v5, (uint64_t)v4->f0x8_32 | 0x300000000, ((uint64_t)(local_38)));
                if ((uint8_t)v83 != 0) {
                    return;
                }
            L_b461:
                if (!v81 && v80 != 0x45835226) {
                    v84 = v4->f0x10_32;
                    if (v84 != 0xdb982272) {
                        v85 = v84;
                        goto L_b468;
                    }
                }
                v83 = sub_1404bb340((uint64_t)v4->f0x8_32 | 0x400000000, ((struct s_140007b80_0 *)(local_38)));
                if ((uint8_t)v83 == 0) {
                    if (!v81 && v80 != 0x45835226) {
                        v85 = v4->f0x10_32;
                    L_b468:
                        if (v85 != 0x461e92af) {
                            if ((uint8_t)v83 != 0) goto L_b475;
                            goto L_b628;
                        }
                    }
                    v83 = sub_1404bb220(v5, (uint64_t)v4->f0x8_32 | 0x100000000, ((uint64_t)(local_38)));
                }
                if ((uint8_t)v83 == 0) {
                    if (!v81 && v80 != 0x45835226) {
                        v85 = v4->f0x10_32;
                    L_b628:
                        if (v85 != 0xbfd10c1e) goto L_b670;
                    }
                    v83 = sub_1404bb220(v5, (uint64_t)v4->f0x8_32 | 0x500000000, ((uint64_t)(local_38)));
                }
                if ((uint8_t)v83 == 0) {
                    if (!v81 && v80 != 0x45835226) {
                        v85 = v4->f0x10_32;
                    L_b670:
                        if (v85 != 0x77861f9e) goto L_b475;
                    }
                    v83 = sub_1404bb220(v5, (uint64_t)v4->f0x8_32 | 0x600000000, ((uint64_t)(local_38)));
                }
            L_b475:
                if ((uint8_t)v83 != 0 || (!v81 && v80 != 0x45835226 && v4->f0x10_32 != 0x5ce90019)) {
                    return;
                }
                sub_1404bb220(v5, (uint64_t)v4->f0x8_32 | 0x700000000, ((uint64_t)(local_38)));
                return;
            case 12:
                v86 = v4->f0x10_32;
                v87 = v86 == 0xdf3407b5;
                if (!v87 && v86 != 0x45835226) {
                    if (v86 != 0x36c1f20f) {
                        v88 = v86;
                        goto L_b199;
                    }
                }
                if ((uint8_t)sub_1431d8f80(v5, v4->f0x8_32, local_38) != 0) {
                    return;
                }
                if (!v87 && v86 != 0x45835226) {
                    v88 = v4->f0x10_32;
                L_b199:
                    if (v88 != 0xe7a8cdf1) {
                        v89 = 0;
                        goto L_b481;
                    }
                }
                v89 = sub_1431d8f80(v5, (uint64_t)v4->f0x8_32 | 0x200000000, local_38);
                if ((uint8_t)v89 != 0) {
                    return;
                }
                if (!v87 && v86 != 0x45835226) {
                    v88 = v4->f0x10_32;
                L_b481:
                    if (v88 != 0xcd67d489) goto L_b483;
                }
                v89 = sub_1431d8f80(v5, (uint64_t)v4->f0x8_32 | 0x300000000, local_38);
                if ((uint8_t)v89 != 0) {
                    return;
                }
            L_b483:
                if (!v87 && v86 != 0x45835226) {
                    v90 = v4->f0x10_32;
                    if (v90 != 0xdb982272) {
                        v91 = v90;
                        goto L_b490;
                    }
                }
                v89 = sub_1431d9880((uint64_t)v4->f0x8_32 | 0x400000000, local_38);
                if ((uint8_t)v89 == 0) {
                    if (!v87 && v86 != 0x45835226) {
                        v91 = v4->f0x10_32;
                    L_b490:
                        if (v91 != 0x461e92af) {
                            if ((uint8_t)v89 != 0) goto L_b497;
                            goto L_b631;
                        }
                    }
                    v89 = sub_1431d8f80(v5, (uint64_t)v4->f0x8_32 | 0x100000000, local_38);
                }
                if ((uint8_t)v89 == 0) {
                    if (!v87 && v86 != 0x45835226) {
                        v91 = v4->f0x10_32;
                    L_b631:
                        if (v91 != 0xbfd10c1e) goto L_b673;
                    }
                    v89 = sub_1431d8f80(v5, (uint64_t)v4->f0x8_32 | 0x500000000, local_38);
                }
                if ((uint8_t)v89 == 0) {
                    if (!v87 && v86 != 0x45835226) {
                        v91 = v4->f0x10_32;
                    L_b673:
                        if (v91 != 0x77861f9e) goto L_b497;
                    }
                    v89 = sub_1431d8f80(v5, (uint64_t)v4->f0x8_32 | 0x600000000, local_38);
                }
            L_b497:
                if ((uint8_t)v89 != 0 || (!v87 && v86 != 0x45835226 && v4->f0x10_32 != 0x5ce90019)) {
                    return;
                }
                sub_1431d8f80(v5, (uint64_t)v4->f0x8_32 | 0x700000000, local_38);
                return;
            case 13:
                v92 = v4->f0x10_32;
                v93 = v92 == 0xdf3407b5;
                if (!v93 && v92 != 0x45835226) {
                    if (v92 != 0x36c1f20f) {
                        v94 = v92;
                        goto L_b211;
                    }
                }
                if ((uint8_t)sub_140140130(v5, v4->f0x8_32, local_38) != 0) {
                    return;
                }
                if (!v93 && v92 != 0x45835226) {
                    v94 = v4->f0x10_32;
                L_b211:
                    if (v94 != 0xe7a8cdf1) {
                        v95 = 0;
                        goto L_b503;
                    }
                }
                v95 = sub_140140130(v5, (uint64_t)v4->f0x8_32 | 0x200000000, local_38);
                if ((uint8_t)v95 != 0) {
                    return;
                }
                if (!v93 && v92 != 0x45835226) {
                    v94 = v4->f0x10_32;
                L_b503:
                    if (v94 != 0xcd67d489) goto L_b505;
                }
                v95 = sub_140140130(v5, (uint64_t)v4->f0x8_32 | 0x300000000, local_38);
                if ((uint8_t)v95 != 0) {
                    return;
                }
            L_b505:
                if (!v93 && v92 != 0x45835226) {
                    v96 = v4->f0x10_32;
                    if (v96 != 0xdb982272) {
                        v97 = v96;
                        goto L_b512;
                    }
                }
                v95 = sub_140140340(v4->f0x8_32, local_38);
                if ((uint8_t)v95 == 0) {
                    if (!v93 && v92 != 0x45835226) {
                        v97 = v4->f0x10_32;
                    L_b512:
                        if (v97 != 0x461e92af) {
                            if ((uint8_t)v95 != 0) goto L_b519;
                            goto L_b634;
                        }
                    }
                    v95 = sub_140140130(v5, (uint64_t)v4->f0x8_32 | 0x100000000, local_38);
                }
                if ((uint8_t)v95 == 0) {
                    if (!v93 && v92 != 0x45835226) {
                        v97 = v4->f0x10_32;
                    L_b634:
                        if (v97 != 0xbfd10c1e) goto L_b676;
                    }
                    v95 = sub_140140130(v5, (uint64_t)v4->f0x8_32 | 0x500000000, local_38);
                }
                if ((uint8_t)v95 == 0) {
                    if (!v93 && v92 != 0x45835226) {
                        v97 = v4->f0x10_32;
                    L_b676:
                        if (v97 != 0x77861f9e) goto L_b519;
                    }
                    v95 = sub_140140130(v5, (uint64_t)v4->f0x8_32 | 0x600000000, local_38);
                }
            L_b519:
                if ((uint8_t)v95 != 0 || (!v93 && v92 != 0x45835226 && v4->f0x10_32 != 0x5ce90019)) {
                    return;
                }
                sub_140140130(v5, (uint64_t)v4->f0x8_32 | 0x700000000, local_38);
                return;
            default:
                __unreachable();
            }
            if ((uint8_t)v71 != 0) {
                *(uint128_t *)a1 = *(uint128_t *)local_38;
                return;
            }
            if (v68 || v67 == 0x45835226 || v4->f0x10_32 == 0x5ce90019) {
                v98 = (uint64_t)v4->f0x8_32 | 0x700000000;
                *(uint64_u *)local_38 = 0;
                *(uint64_u *)&local_38[8] = 0x3f80000000000000;
                v99 = sub_1404b8f60(v5, v98, local_38);
                goto L_b8;
            }
            return;
        }
        VCALL(v4, 2)(v4, local_38);
        if (*(uint32_u *)local_38 != 0x81cdc059) {
            return;
        }
        v4 = (struct s_1452c44f0_33 *)v4->f0x10_64;
        VCALL(v4, 2)(v4, local_38);
        if (*(uint32_u *)local_38 != 0x9fd172e8) {
            return;
        }
    }
    v99 = sub_1452c2450(a2, v4->f0x8_32, ((uint64_t)(local_38)));
L_b8:
    if ((uint8_t)v99 != 0) {
        *(uint128_t *)a1 = *(uint128_t *)local_38;
    }
    return;
}
