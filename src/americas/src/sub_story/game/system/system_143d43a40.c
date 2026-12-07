#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_143d43a40.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/physics/physics_140052c00.h"
#include "americas/src/sub_story/game/renderer/renderer_140064010.h"
#include "americas/src/sub_story/game/animation/animation_140073540.h"
#include "americas/src/sub_story/game/animation/animation_1400735c0.h"
#include "americas/src/sub_story/game/audio/audio_140084350.h"
#include "americas/src/sub_story/game/audio/audio_140086d80.h"
#include "americas/src/sub_story/game/audio/audio_1400f3720.h"
#include "americas/src/sub_story/game/renderer/renderer_140275110.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/task/ai_140300240.h"
#include "americas/src/sub_story/game/peds/peds_14038e030.h"
#include "americas/src/sub_story/game/stats/stats_140470af0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405cbca0.h"
#include "americas/src/sub_story/game/audio/audio_140661a20.h"
#include "americas/src/sub_story/game/audio/audio_140669c00.h"
#include "americas/src/sub_story/game/control/control_1406b0020.h"
#include "americas/src/sub_story/game/peds/peds_1407fe850.h"
#include "americas/src/sub_story/game/audio/audio_14134edf0.h"
#include "americas/src/sub_story/game/renderer/renderer_141eb9c20.h"
#include "americas/src/sub_story/game/stats/stats_1421f8400.h"
#include "americas/src/sub_story/game/camera/camera_142760130.h"
#include "americas/src/sub_story/game/peds/peds_14315d4d0.h"
#include "americas/src/sub_story/game/audio/audio_144d9fa40.h"
#include "americas/src/sub_story/game/scene/scene_144da3550.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144dd12a0.h"
#include "americas/src/sub_story/game/system/system_144e34670.h"
#include "americas/src/sub_story/game/system/system_144e3bfb0.h"
#include "americas/src/sub_story/game/audio/audio_144e66d30.h"
#include "americas/src/sub_story/game/peds/peds_144e6f7b0.h"
#include "americas/src/sub_story/game/peds/peds_144e6fb30.h"
#include "americas/src/sub_story/game/physics/physics_144e74ba0.h"
#include "americas/src/sub_story/game/scene/scene_144eda0b0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f2aa50.h"
#include "americas/src/sub_story/game/renderer/renderer_145038660.h"
#include "americas/src/sub_story/game/peds/peds_1451b4120.h"
#include "americas/src/sub_story/game/peds/peds_1451ec740.h"
#include "americas/src/sub_story/game/scene/scene_1451fccf0.h"
#include "americas/src/sub_story/game/scene/scene_14530b990.h"
#include "americas/src/sub_story/game/peds/peds_145404710.h"

int32_t sub_143d43a40(struct s_144e6f7b0_0 *a1, struct s_143d43a40_1 *a2, uint128_t a3, struct s_144e6f7b0_1 *a4)
{
    uint128_t xmm1;
    uint32_t v1, v4;
    uint64_t v2, v3, v5, v9, v10;
    uint8_t v6, v11;
    float v7;
    uint128_t v8;

    v1 = a2->f0xc_32;
    if (v1 == 0) {
        v2 = 0;
    } else {
        v3 = 0;
        v2 = 0;
        v4 = v1;
        do {
            v5 = v3 << 3;
            v6 = *(uint8_t *)(*(uint64_u *)(a2->f0x10_64 + v5) + 147);
            if (v6 == 255) goto continue_b6;
            v7 = (float)(int32_t)(uint32_t)v6 * 0.003921569f;
            v8 = insert128(xmm1, as_u32(v7), 0, 32);
            if (v7 != 1.0f) {
                v9 = sub_144e6f7b0(a1, a4, a3, v8);
                v10 = *(uint64_u *)(a2->f0x10_64 + v5) + 146;
                v11 = *(uint8_t *)v10;
                *(uint8_t *)v10 = v9;
                a2->f0xdc_8 = 1;
                v4 = a2->f0xc_32;
                xmm1 = __clobbered_xmm1;
                v2 = (v2 & 0xffffffffffffff00) | ((uint8_t)v2 | (v11 != (uint8_t)v9));
            }
        continue_b6:
            v3 = v3 + 1;
        } while (v3 < v4);
    }
    return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
}

int8_t sub_143d43b20(void *a1, void *a2, void *a3, uint32_t a4, uint64_t a5, uint64_t a6)
{
    void *v1, *v2;
    float v3, v4;
    uint8_t v5;
    uint64_t v6, v7;
    uint128_t local_48;
    uint128_t local_38;

    v1 = (void *)a6;
    v2 = (void *)a5;
    if (*(uint8_t *)(a1 + 1872) != 1) {
        if (*(uint8_t *)(a1 + 1952) != 1) {
            *(uint8_t *)v2 = 1;
            v3 = *(float_u *)v1;
            v4 = *(float_u *)(a2 + ((uint64_t)a4 << 2) + 8);
            v5 = 0;
            goto L_b8;
        }
        local_48 = *(uint128_t *)a3;
        v6 = sub_14038e030(a1 + 1888, &local_48);
    } else {
        local_38 = *(uint128_t *)a3;
        v6 = sub_144e3bfb0(a1 + 32, &local_38);
    }
    if ((uint8_t)v6 == 0) {
        return 0;
    }
    *(uint8_t *)v2 = 1;
    v7 = a4;
    v3 = *(float_u *)v1;
    v4 = *(float_u *)(a2 + (v7 << 2) + 8);
    v5 = 1;
L_b8:
    if (!(v3 > v4)) {
        return v5;
    }
    *(float_u *)v1 = v4;
    return v5;
}

void sub_143d43bd0(struct s_143d43bd0_0 *a1)
{
    uint64_t rdi;
    uint128_t xmm3;
    struct s_143d43bd0_32 *v1;
    uint8_t v2, v3, v14, v15, v16, v17, v18, v19, v20, v43, v49, v75, v76, v155, v161, v164;
    struct s_143d43bd0_34 *v4;
    uint32_t v5, v6, v23, v24, v28, v32, v38, v40, v41, v50, v51, v52, v53, v64, v65, v67, v68, v71, v78,
        v80, v81, v142, v143, v152, v153, v154, v156, v162, v167, v172;
    float v7, v22, v30, v33, v35, v36, v37, v141, v145, v147, v170, v173, v175;
    uint128_t v8, v9, v10, v34, v42, v44, v45, v46, v47, v55, v56, v57, v58, v59, v60, v74, v82, v84,
        v85, v86, v87, v88, v89, v90, v91, v92, v93, v94, v95, v96, v97, v98, v99, v100, v101, v102, v103,
        v104, v105, v106, v107, v108, v109, v110, v111, v112, v113, v114, v115, v116, v117, v118, v119,
        v120, v121, v123, v124, v125, v126, v127, v128, v129, v130, v131, v132, v133, v134, v135, v136,
        v137, v138, v139, v146, v148, v168, v174, v176;
    uint64_t v11, v12, v25, v26, v27, v31, v54, v61, v63, v66, v69, v70, v72, v73, v79, v122, v140, v157,
        v160, v163;
    void *v13, *v29, *v62, *v83, *v169;
    struct s_143d43bd0_35 *v21;
    int32_t v39, v149, v150, v158, v159;
    struct s_143d43bd0_41 *v48;
    struct s_143d43bd0_42 *v77;
    struct s_143d43bd0_38 *v144, *v171;
    struct s_143d43bd0_44 *v151;
    struct s_143d43bd0_39 *v165;
    struct s_143d43bd0_37 *v166;
    uint8_t local_6a8[68];
    uint32_t local_664;
    uint8_t local_660[40];
    uint8_t local_638[32];
    uint8_t local_618[16];
    uint8_t local_608[128];
    uint128_t local_588;
    uint8_t local_578[28];
    uint128_t local_558;
    uint128_t local_548;
    uint128_t local_538;
    uint128_t local_528;
    uint128_t local_518;
    uint128_t local_508;
    uint64_t local_4f0;

    if (a1->f0x4ec_8 == 1) {
        sub_145404710(a1);
        a1->f0x4ec_8 = 0;
        xmm3 = __clobbered_xmm3;
    }
    v1 = (struct s_143d43bd0_32 *)(a1->f0x8_64 & 0xfffffffffffffff0);
    if (*(int8_t *)(v1->f0x20_64 + 132) >= 0) {
        v2 = a1->f0x4e8_8;
        if ((v2 & 0x10) == 0) {
            local_528 = *(uint128_t *)((void *)v1 + 112);
            sub_144dc3790(&local_528, &local_548);
            v3 = v1->f0x30_8;
            v4 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v3 << 3));
            v5 = (uint32_t)(((uint64_t)v1 - v4->f0x0_64) / v4->f0x8_32) << 2;
            v6 = ((uint32_t)1 << ((uint8_t)v5 & 0x1f)) & *(uint32_u *)(*(uint64_u *)(g_14ab75fb0 + ((uint32_t)v3 << 4)) + ((uint64_t)(v5 >> 5) << 2));
            *(uint32_u *)local_660 = 0;
            local_4f0 = 256;
            if ((v2 & 1) == 0) {
                local_664 = 0x7f7fffff;
                v7 = a1->f0x4c0_f32;
                v8 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < v7), (uint128_t)as_u32(v7), u128(0x3f8000003f800000, 0x3f8000003f800000));
                ((void (*)(FD_ANYARGS))sub_144e6fb30)(  &v9);
                v10 = insert128(v8, as_u32(as_f32((uint32_t)v8) * as_f32((uint32_t)v9)), 0, 32);
                local_508 = local_548;
                sub_1451ecde0(a1->f0x8_64, &local_508, v10, &local_664, &local_4f0, local_660, 0);
                v11 = sub_144d9fa40(v1->f0x9c_32);
                if (v11 != 0) {
                    v12 = (uint64_t)((uint32_t)*(uint8_t *)&g_14abbe8d0 << 1) * 3;
                    v13 = (void *)(v11 + v12);
                    v14 = *(uint8_t *)(v13 + 24);
                    if (v14 != 30) {
                        v15 = v14;
                    } else {
                        v16 = *(uint8_t *)(v13 + 25);
                        if (v16 != 30) {
                            v15 = v16;
                        } else {
                            v17 = *(uint8_t *)(v13 + 26);
                            if (v17 != 30) {
                                v15 = v17;
                            } else {
                                v18 = *(uint8_t *)(v13 + 27);
                                if (v18 != 30) {
                                    v15 = v18;
                                } else {
                                    v19 = *(uint8_t *)(v13 + 28);
                                    if (v19 != 30) {
                                        v15 = v19;
                                    } else {
                                        v20 = *(uint8_t *)(v13 + 29);
                                        if (v20 == 30) goto L_b16;
                                        v15 = v20;
                                    }
                                }
                            }
                        }
                    }
                    v21 = *(ptr_u *)(v11 + ((uint64_t)v15 << 3) + 160);
                    if (v21 != NULL) {
                        v22 = v21->f0x80_f32;
                        if (as_f32(local_664) > v22) {
                            local_664 = as_u32(v22);
                        }
                    }
                }
            L_b16:
                v23 = a1->f0x4cc_32;
                if (v23 == 0) {
                    xmm3 = __clobbered_xmm3;
                    v24 = v6;
                } else {
                    *(ptr_u *)&local_660[24] = v1;
                    v25 = a1->f0x4d0_64;
                    *(uint32_u *)&local_660[12] = v6;
                    v26 = (uint64_t)v23 << 5;
                    v27 = v25 + 16;
                    rdi = 0;
                    v28 = *(uint32_u *)local_660;
                    do {
                        *(uint32_u *)local_608 = 0;
                        v29 = (void *)(v27 + rdi);
                        v30 = *(float_u *)v29;
                        local_558 = *(uint128_t *)(v29 - 16);
                        ((void (*)(FD_ANYARGS))sub_1451ecde0)(a1->f0x8_64, &local_558, v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < v30), (uint128_t)as_u32(v30), v10), &local_664, &local_4f0, local_608, 1,   &v31);
                        if ((uint8_t)v31 != 0) {
                            v28 = *(uint32_u *)local_608;
                        }
                        rdi = rdi + 32;
                    } while (v26 != rdi);
                    *(uint32_u *)local_660 = v28;
                    v1 = *(ptr_u *)&local_660[24];
                    xmm3 = __clobbered_xmm3;
                    v24 = *(uint32_u *)&local_660[12];
                }
            } else {
                local_664 = a1->f0x4bc_32;
                v24 = v6;
            }
            if (v1->f0x30_8 == 4) {
                *(uint32_u *)local_660 = 6;
            }
            v32 = a1->f0x4a8_32;
            if (v32 == -1) {
                if ((a1->f0x4e8_8 & 2) != 0) {
                    v33 = as_f32(local_664);
                    if (a1->f0x298_64 == 0) {
                        v34 = (uint128_t)as_u32(v33);
                    } else {
                        if (a1->f0x518_8 == 255) {
                            v34 = (uint128_t)as_u32(v33);
                        } else {
                            v35 = f32_min_x86(a1->f0x51c_f32, v33);
                            local_664 = as_u32(v35);
                            v34 = (uint128_t)as_u32(v35);
                        }
                        v36 = as_f32((uint32_t)v34) - a1->f0x4d8_f32;
                        v37 = (float)(int64_t)(uint64_t)*(uint32_u *)&g_14ab5d020;
                        a1->f0x4dc_f32 = v36;
                        a1->f0x4e0_f32 = v36 / v37;
                        v38 = (uint32_t)sub_144e6f7b0(a1, v1, v34, 1.0f);
                        a1->f0x4e4_32 = 0;
                        a1->f0x528_32 = 0;
                        a1->f0x520_8 = 0;
                        if (*(uint64_u *)&g_14ab760c8 != (uint64_t)v1 || (a1->f0x4e8_8 & 1) != 0) {
                            *(uint32_u *)&local_660[4] = 0;
                            if (v38 != 0) {
                                v39 = v38;
                                goto L_b98;
                            }
                        } else {
                            local_664 = 0;
                            *(uint32_u *)&local_660[4] = 1;
                            v34 = 0;
                        }
                        v40 = v1->f0x9c_32;
                        if ((uint8_t)sub_144e67180(v40) == 0) {
                            v41 = v40;
                        } else {
                            v42 = *(uint128_t *)&g_14ab56f90;
                            rdi = v24;
                            v43 = v1->f0x30_8;
                            if ((uint8_t)sub_144dd12a0(v43, v40, local_608) == 0) {
                                v44 = 0;
                            } else {
                                v44 = *(uint128_t *)(*(uint64_u *)(*(uint64_u *)(g_14a951468 + ((uint64_t)v43 << 3)) + 8) + ((uint64_t)*(uint32_u *)local_608 << 4));
                            }
                            v45 = v_fsub32x4(v42, v44);
                            v46 = v_shuffle32x4(v_fmul32x4(v45, v45), 0, 0, 1, 2, 7);
                            v47 = v_fadd32x4(v_shuffle32x4(v46, v46, 0, 2, 4, 6), v_shuffle32x4(v46, v46, 1, 3, 5, 7));
                            a1->f0x4e4_32 = v_fadd32x4(v_shuffle32x4(v47, v47, 0, 2, 4, 6), v_shuffle32x4(v47, v47, 1, 3, 5, 7));
                            v41 = v1->f0x9c_32;
                            v24 = rdi;
                        }
                        v48 = (struct s_143d43bd0_41 *)sub_144eda390(v41);
                        if (v48 == NULL) {
                            v49 = 0;
                        } else {
                            sub_1400735c0(&g_14ab43058);
                            v49 = (v48->f0x140_8 & 8) >> 3;
                            sub_140073540(&g_14ab43058);
                        }
                        if (v49 != 0) {
                            v50 = 0;
                        } else if ((v1->f0xb4_32 & 0x3e) == 10) {
                            v50 = 0;
                        } else if (!(a1->f0x4e4_f32 > 900.0f) || a1->f0x4ac_32 == 0) {
                            v50 = 0;
                        } else {
                            sub_1451b4120(local_608);
                            if ((uint8_t)sub_144da3550(*(uint64_u *)&local_608[8]) == 0) {
                                v51 = *(uint8_t *)&g_1492e32f0;
                                v50 = v51 ^ 1;
                            } else {
                                if ((uint8_t)sub_14315d4d0(local_608) != 0) {
                                    v52 = 1;
                                } else {
                                    v52 = *(uint8_t *)&g_1492e32f0;
                                }
                                v50 = v52 ^ 1;
                            }
                        }
                        if (*(uint8_t *)&g_1492e32f1 != 1) {
                            v53 = v50;
                        } else {
                            *(uint8_t *)local_618 = 0;
                            *(uint32_u *)local_638 = v34;
                            v54 = v1->f0x0_64;
                            *(uint32_u *)&local_660[8] = *(uint32_u *)local_660;
                            VTCALL(v54, 69)(v1, local_608);
                            if (*(uint32_u *)&g_14ab56fa4 != 0) {
                                v55 = *(uint128_t *)local_608;
                                *(uint32_u *)&local_660[36] = v50;
                                *(uint128_t *)local_578 = v55;
                                v56 = *(uint128_t *)((void *)v1 + 112);
                                v57 = *(uint32_u *)&local_578[4];
                                v58 = *(uint32_u *)&local_578[8];
                                v59 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v56, v56, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                                v60 = *(uint32_u *)local_578;
                                *(uint128_t *)local_578 = v_shuffle32x4(v_fmuladd32x4(v_shuffle32x4(v58, v58, 0, 0, 0, 0), *(uint128_u *)((void *)v1 + 96), v_fmuladd32x4(v_shuffle32x4(v57, v57, 0, 0, 0, 0), *(uint128_u *)((void *)v1 + 80), v_fmuladd32x4(v_shuffle32x4(v60, v60, 0, 0, 0, 0), *(uint128_u *)((void *)v1 + 64), v_fmuladd32x4(v_shuffle64x2(v59, v59, 1, 3), 0x4200000042000000, v56)))), *(uint128_u *)local_578, 0, 1, 2, 7);
                                v61 = 0;
                                v62 = (void *)g_14ab56fb0;
                                for (;;) {
                                    v63 = *(uint32_u *)&g_14ab56fa4;
                                    if (v61 >= v63) {
                                        *(uint64_u *)&local_660[16] = *(uint32_u *)&local_660[8];
                                        break;
                                    }
                                    v61 = v61 + 1;
                                    if ((uint8_t)sub_143d43b20(v62, &local_4f0, local_578, (uint32_t)v61, local_618, local_638) != 0) {
                                        v63 = *(uint32_u *)&g_14ab56fa4;
                                        *(uint64_u *)&local_660[16] = v61;
                                        break;
                                    }
                                    v62 = v62 + 1968;
                                }
                                v64 = a1->f0x4cc_32;
                                *(uint32_u *)&local_660[12] = v24;
                                *(ptr_u *)&local_660[24] = v1;
                                if ((((uint32_t)v63 == 0) | (v64 == 0)) != 0) {
                                    v54 = (uint64_t)local_578;
                                } else {
                                    v54 = a1->f0x4d0_64;
                                    v65 = (uint32_t)v63 + 1;
                                    v66 = ((uint64_t)v64 << 5) + v54;
                                    *(uint64_u *)&local_638[24] = v66;
                                    v67 = 1;
                                    do {
                                        v68 = *(uint32_u *)&g_14ab56fa4;
                                        *(uint128_t *)local_578 = v_shuffle32x4(*(uint128_t *)v54, *(uint128_u *)local_608, 0, 1, 2, 7);
                                        if (v68 == 0) goto continue_b79;
                                        v69 = v67 * v65 + 1;
                                        v70 = 0;
                                        v71 = v68;
                                        for (;;) {
                                            v72 = v70 * 1968;
                                            if (*(int32_u *)(g_14ab56fc0 + v72) < 1) {
                                                v70 = v70 + 1;
                                            } else {
                                                v73 = sub_143d43b20(g_14ab56fb0 + v72, &local_4f0, local_578, (uint32_t)(v69 + v70), local_618, local_638);
                                                v70 = v70 + 1;
                                                if ((uint8_t)v73 != 0) {
                                                    *(uint64_u *)&local_660[16] = v70;
                                                    break;
                                                }
                                                v71 = *(uint32_u *)&g_14ab56fa4;
                                            }
                                            if (v70 >= v71) break;
                                        }
                                        v66 = *(uint64_u *)&local_638[24];
                                    continue_b79:
                                        v54 = v54 + 32;
                                        v67 = v67 + 1;
                                    } while (v54 != v66);
                                }
                                v1 = *(ptr_u *)&local_660[24];
                                v24 = *(uint32_u *)&local_660[12];
                                v50 = *(uint32_u *)&local_660[36];
                                if ((*(uint8_t *)local_618 & 1) != 0) {
                                    v74 = *(uint32_u *)local_638;
                                    *(uint32_u *)&local_660[8] = *(uint64_u *)&local_660[16];
                                    v75 = 1;
                                    goto L_b83;
                                }
                            }
                            v76 = v1->f0x30_8;
                            v77 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v76 << 3));
                            v78 = (uint32_t)(((uint64_t)v1 - v77->f0x0_64) / v77->f0x8_32) << 2;
                            v74 = v34;
                            v75 = (*(uint32_u *)(*(uint64_u *)(g_14ab75fb0 + ((uint32_t)v76 << 4)) + ((uint64_t)(v78 >> 5) << 2)) >> (v78 & 0x1f)) & 1;
                        L_b83:
                            if ((f32_lessgreater(as_f32((uint32_t)v74), 3.4028235e38f) || f32_unordered(as_f32((uint32_t)v74), 3.4028235e38f)) && (f32_lessgreater(as_f32((uint32_t)v74), as_f32((uint32_t)v34)) || f32_unordered(as_f32((uint32_t)v74), as_f32((uint32_t)v34)))) {
                                v79 = sub_144e6f7b0(a1, v1, v74, 1.0f);
                                v80 = *(uint32_u *)&local_660[8];
                                local_664 = v74;
                                *(uint32_u *)local_660 = v80;
                                v50 = v79;
                            }
                            v81 = *(uint32_u *)&local_660[4];
                            *(uint32_u *)&local_660[4] = ((uint64_t)v81 & 0xffffffffffffff00) | ((uint8_t)v81 | v75);
                            v53 = v50;
                        }
                        VCALL(v1, 70)(v1, local_578);
                        v82 = *(uint128_t *)((void *)v1 + 96);
                        v83 = (void *)v1 + 112;
                        v84 = *(uint128_t *)v83;
                        v85 = *(uint128_t *)((void *)v1 + 64);
                        v86 = *(uint32_u *)&local_578[16];
                        v87 = *(uint128_t *)((void *)v1 + 80);
                        v88 = *(uint32_u *)&local_578[4];
                        v89 = v_shuffle32x4(v88, v88, 0, 0, 0, 0);
                        v90 = *(uint32_u *)&local_578[8];
                        v91 = v_shuffle32x4(v90, v90, 0, 0, 0, 0);
                        v92 = *(uint32_u *)&local_578[20];
                        v93 = v_shuffle32x4(v92, v92, 0, 0, 0, 0);
                        v94 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v84, v84, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                        v95 = v_fmuladd32x4(v_shuffle64x2(v94, v94, 1, 3), 0x4200000042000000, v84);
                        v96 = *(uint32_u *)local_578;
                        v97 = *(uint32_u *)&local_578[24];
                        v98 = v_shuffle32x4(v97, v97, 0, 0, 0, 0);
                        v99 = v_fmuladd32x4(v85, v_shuffle32x4(v96, v96, 0, 0, 0, 0), v95);
                        v100 = v_fmuladd32x4(v85, v_shuffle32x4(v86, v86, 0, 0, 0, 0), v95);
                        v101 = v_fmuladd32x4(v89, v87, v99);
                        v102 = v_fmuladd32x4(v87, v89, v100);
                        v103 = v_fmuladd32x4(v93, v87, v100);
                        v104 = v_fmuladd32x4(v93, v87, v99);
                        *(uint128_t *)local_608 = v_fmuladd32x4(v91, v82, v101);
                        *(uint128_t *)&local_608[16] = v_fmuladd32x4(v91, v82, v102);
                        *(uint128_t *)&local_608[32] = v_fmuladd32x4(v91, v82, v103);
                        *(uint128_t *)&local_608[48] = v_fmuladd32x4(v82, v91, v104);
                        *(uint128_t *)&local_608[64] = v_fmuladd32x4(v98, v82, v101);
                        *(uint128_t *)&local_608[80] = v_fmuladd32x4(v98, v82, v102);
                        *(uint128_t *)&local_608[96] = v_fmuladd32x4(v98, v82, v103);
                        *(uint128_t *)&local_608[112] = v_fmuladd32x4(v98, v82, v104);
                        sub_1451fccf0(local_638);
                        local_538 = *(uint128_t *)v83;
                        sub_144dc3790(&local_538, local_618);
                        sub_144f2b0e0(&local_518);
                        v105 = *(uint128_t *)local_638;
                        v106 = v_fsub32x4(*(uint128_t *)local_618, local_518);
                        v107 = v_shuffle32x4(v_fmul32x4(v105, v105), 0, 0, 1, 2, 7);
                        v108 = v_fadd32x4(v_shuffle32x4(v107, v107, 0, 2, 4, 6), v_shuffle32x4(v107, v107, 1, 3, 5, 7));
                        v109 = v_shuffle32x4(v_fmul32x4(v106, v106), 0, 0, 1, 2, 7);
                        v110 = v_shuffle32x4(v_fmul32x4(v105, v106), 0, 0, 1, 2, 7);
                        v111 = v_fadd32x4(v_shuffle32x4(v109, v109, 0, 2, 4, 6), v_shuffle32x4(v109, v109, 1, 3, 5, 7));
                        v112 = v_fadd32x4(v_shuffle32x4(v110, v110, 0, 2, 4, 6), v_shuffle32x4(v110, v110, 1, 3, 5, 7));
                        v113 = v_fmul32x4(v_fadd32x4(v_shuffle32x4(v108, v108, 0, 2, 4, 6), v_shuffle32x4(v108, v108, 1, 3, 5, 7)), v_fadd32x4(v_shuffle32x4(v111, v111, 0, 2, 4, 6), v_shuffle32x4(v111, v111, 1, 3, 5, 7)));
                        v114 = rsqrtps(v113);
                        v115 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v114, v114), v113), u128(0x3f0000003f000000, 0x3f0000003f000000)), v114, v114), v_fadd32x4(v_shuffle32x4(v112, v112, 0, 2, 4, 6), v_shuffle32x4(v112, v112, 1, 3, 5, 7))), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                        v116 = v115 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
                        v117 = v_fmul32x4(v115, v115);
                        v118 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v116);
                        v119 = v_fmuladd32x4(v_fmul32x4(v117, v117), v_fmuladd32x4(v116, v_fmuladd32x4(v116, v_fmuladd32x4(v116, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v116, v_fmuladd32x4(v116, v_fmuladd32x4(v116, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
                        v120 = rsqrtps(v118);
                        v121 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v118) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v120, v120), v118), u128(0x3f0000003f000000, 0x3f0000003f000000)), v120, v120), v118);
                        if (*(float_u *)&g_14a02cf90 * 0.017453292f > as_f32((uint32_t)v_select32x4(v115, v_fmuladd32x4(v_fneg32x4(v119), v121, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v121, v119)))) {
                            a1->f0x520_8 = a1->f0x520_8 + 1;
                        }
                        v39 = v53;
                        v122 = 0;
                        do {
                            sub_1451fccf0(local_638);
                            sub_144f2b0e0(&local_588);
                            v123 = *(uint128_t *)local_638;
                            v124 = v_fsub32x4(*(uint128_t *)(local_6a8 + v122 + 160), local_588);
                            v125 = v_shuffle32x4(v_fmul32x4(v123, v123), 0, 0, 1, 2, 7);
                            v126 = v_fadd32x4(v_shuffle32x4(v125, v125, 0, 2, 4, 6), v_shuffle32x4(v125, v125, 1, 3, 5, 7));
                            v127 = v_shuffle32x4(v_fmul32x4(v124, v124), 0, 0, 1, 2, 7);
                            v128 = v_shuffle32x4(v_fmul32x4(v123, v124), 0, 0, 1, 2, 7);
                            v129 = v_fadd32x4(v_shuffle32x4(v127, v127, 0, 2, 4, 6), v_shuffle32x4(v127, v127, 1, 3, 5, 7));
                            v130 = v_fadd32x4(v_shuffle32x4(v128, v128, 0, 2, 4, 6), v_shuffle32x4(v128, v128, 1, 3, 5, 7));
                            v131 = v_fmul32x4(v_fadd32x4(v_shuffle32x4(v126, v126, 0, 2, 4, 6), v_shuffle32x4(v126, v126, 1, 3, 5, 7)), v_fadd32x4(v_shuffle32x4(v129, v129, 0, 2, 4, 6), v_shuffle32x4(v129, v129, 1, 3, 5, 7)));
                            v132 = rsqrtps(v131);
                            v133 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v132, v132), v131), u128(0x3f0000003f000000, 0x3f0000003f000000)), v132, v132), v_fadd32x4(v_shuffle32x4(v130, v130, 0, 2, 4, 6), v_shuffle32x4(v130, v130, 1, 3, 5, 7))), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                            v134 = v133 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
                            v135 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v134);
                            v136 = v_fmul32x4(v133, v133);
                            v137 = v_fmuladd32x4(v_fmul32x4(v136, v136), v_fmuladd32x4(v134, v_fmuladd32x4(v134, v_fmuladd32x4(v134, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v134, v_fmuladd32x4(v134, v_fmuladd32x4(v134, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
                            v138 = rsqrtps(v135);
                            v139 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v135) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v138, v138), v135), u128(0x3f0000003f000000, 0x3f0000003f000000)), v138, v138), v135);
                            if (0.017453292f * *(float_u *)&g_14a02cf90 > as_f32((uint32_t)v_select32x4(v133, v_fmuladd32x4(v_fneg32x4(v137), v139, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v139, v137)))) {
                                a1->f0x520_8 = a1->f0x520_8 + 1;
                            }
                            v122 = v122 + 16;
                        } while (v122 != 128);
                        v140 = sub_144e76280(a1->f0x298_64, 0);
                        v141 = as_f32(local_664);
                        a1->f0x524_f32 = 1.0f - v141 / (float)(int32_t)v140;
                        if (a1->f0x520_8 == 0) {
                            v142 = 0;
                            a1->f0x528_32 = v142;
                            v34 = (uint128_t)as_u32(v141);
                        } else {
                            v143 = 0x42c80000;
                            a1->f0x528_32 = v143;
                            v34 = (uint128_t)as_u32(v141);
                        }
                    L_b98:
                        a1->f0x504_32 = v34;
                        a1->f0x4d8_32 = v34;
                        v144 = (struct s_143d43bd0_38 *)v1->f0x28_64;
                        if (v144 != NULL) {
                            v144->f0x810_32 = v34;
                            v145 = (float)(int32_t)sub_144e76280(a1->f0x298_64, 0);
                            ((void (*)(FD_ANYARGS))sub_144e6fb30)(  &v146);
                            v144->f0x814_f32 = as_f32((uint32_t)v146) * v145;
                            v147 = (float)(int32_t)sub_144e76280(a1->f0x298_64, 1);
                            ((void (*)(FD_ANYARGS))sub_144e6fb30)(  &v148);
                            v144->f0x818_f32 = as_f32((uint32_t)v148) * v147;
                        }
                        v149 = *(uint32_u *)&g_1492e13a0;
                        v150 = v39 < v149 ? v149 : (v39 < 4 ? v39 : 4);
                        v151 = *(ptr_u *)(sub_144e34680(v1->f0x9c_32) + 16);
                        if (v151 == NULL) {
                            v152 = v24;
                            v153 = v150;
                        } else if (v151->f0xc_32 == 0) {
                            v152 = v24;
                            v153 = v150;
                        } else {
                            v154 = v151->f0xc4_32;
                            if (a1->f0x4ac_32 != v154) {
                                a1->f0x4ac_32 = v154;
                            }
                            v155 = a1->f0x4ed_8;
                            v156 = (__clobbered_rdx & 0xffffffffffffff00) | v155;
                            if (v24 == 0 || v150 > 2) {
                                v157 = v154;
                                v152 = v24;
                            } else {
                                v152 = v24;
                                if (v151->f0xdd_8 != 1) {
                                    v157 = v154;
                                } else {
                                    v156 = ((uint64_t)v156 & 0xffffffffffffff00) | (v155 | (uint8_t)sub_143d43a40(a1, v151, a1->f0x504_32, v1));
                                    v157 = a1->f0x4ac_32;
                                }
                            }
                            a1->f0x4ed_8 = 0;
                            a1->f0x4b0_32 = v150;
                            v158 = (uint32_t)v157 != -1 ? v150 : 3;
                            v159 = v158 >= (int32_t)v157 ? (uint32_t)v158 : (uint32_t)(v157 - 1);
                            a1->f0x4b4_32 = v159;
                            if ((uint32_t)v157 == (uint32_t)v159) {
                                v160 = sub_145038660(v151);
                                v161 = v156;
                                if ((((uint32_t)v157 == 0) | ((uint8_t)v160 ^ 1)) == 0 && (uint8_t)v156 == 0) {
                                    v153 = 1;
                                    goto L_b116;
                                }
                                v156 = v161;
                            }
                            v162 = v151->f0xbc_32;
                            sub_1451ecc00(v151, (uint32_t)v159, v34, v1->f0xc8_32, a1->f0x528_32, ((a1->f0x4e8_8 >> 3) | *(uint8_t *)&local_660[4]) & 1, (uint8_t)v156, *(uint32_u *)local_660);
                            if (v162 == (uint32_t)v159) {
                                v153 = v159;
                            } else {
                                a1->f0x4f0_32 = *(uint32_u *)&g_14abbef40;
                                v153 = v159;
                            }
                        }
                    L_b116:
                        v163 = sub_144e76280(a1->f0x298_64, 2);
                        if (!(a1->f0x504_f32 > (float)(int32_t)v163 * 1.1f)) {
                            v164 = (v153 == 0) | (v152 != 0);
                            a1->f0x500_32 = v164 ^ 1;
                            a1->f0x4f8_32 = -(uint32_t)v164 | 0x1f4;
                        } else {
                            a1->f0x500_32 = (uint32_t)(v152 == 0) + 1;
                            a1->f0x4f8_32 = v152 != 0 ? (uint32_t)500 : 1000;
                        }
                    }
                } else {
                    v165 = (struct s_143d43bd0_39 *)sub_144e34680(v1->f0x9c_32);
                    sub_1451ecc00(v165->f0x10_64, 4, 0.0, v1->f0xc8_32, 0, 0, 0, 0);
                    v34 = local_664;
                }
            } else {
                v166 = *(ptr_u *)(sub_144e34680(v1->f0x9c_32) + 16);
                v167 = v166->f0xc4_32;
                if (a1->f0x4ac_32 != v167) {
                    a1->f0x4ac_32 = v167;
                }
                v168 = local_664;
                v169 = (void *)a1->f0x298_64;
                v170 = (float)(int32_t)sub_144e76280(v169, v32 - 1) + 0.1f;
                v34 = insert128(xmm3, as_u32(v170), 0, 32);
                a1->f0x504_f32 = v170;
                v171 = (struct s_143d43bd0_38 *)v1->f0x28_64;
                if (v171 == NULL) {
                    v172 = v32;
                } else {
                    v171->f0x810_f32 = v170;
                    v173 = (float)(int32_t)sub_144e76280(v169, 0);
                    ((void (*)(FD_ANYARGS))sub_144e6fb30)(  &v174);
                    v171->f0x814_f32 = v173 * as_f32((uint32_t)v174);
                    v175 = (float)(int32_t)sub_144e76280(a1->f0x298_64, 1);
                    ((void (*)(FD_ANYARGS))sub_144e6fb30)(  &v176);
                    v171->f0x818_f32 = v175 * as_f32((uint32_t)v176);
                    v172 = a1->f0x4a8_32;
                }
                if ((((int32_t)v172 > 2) | (v24 == 0)) == 0 && v166->f0xdd_8 == 1) {
                    sub_143d43a40(a1, v166, a1->f0x504_32, v1);
                    v172 = a1->f0x4a8_32;
                }
                sub_1451ecc00(v166, v172, v168, v1->f0xc8_32, 0, 1, 0, 0);
                a1->f0x504_f32 = v170;
                a1->f0x4d8_f32 = v170;
            }
            sub_14530b990(a1, v1, v34);
        }
    }
    a1->f0x4cc_32 = 0;
    a1->f0x4e8_8 = a1->f0x4e8_8 & 0xe7;
    a1->f0x4c0_32 = 0x3f800000;
    if ((a1->f0x4ea_8 & 2) != 0) {
        sub_143d44c80(a1);
        a1->f0x4ea_8 = a1->f0x4ea_8 & 0xfd;
    }
    return;
}

void sub_143d44c80(struct s_143d44c80_0 *a1)
{
    a1->f0x4a8_32 = 0xffffffff;
    a1->f0x4e8_8 = a1->f0x4e8_8 | 2;
    VCALL(a1, 5)(a1); return;
}
