#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_140a00460.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140090310.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b25e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1401013c0.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/task/ai_140140130.h"
#include "americas/src/sub_story/game/peds/peds_14017c310.h"
#include "americas/src/sub_story/game/peds/peds_1402191e0.h"
#include "americas/src/sub_story/game/peds/peds_1402648b0.h"
#include "americas/src/sub_story/game/peds/peds_140264ac0.h"
#include "americas/src/sub_story/game/peds/peds_1402651e0.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/stats/stats_14034c5a0.h"
#include "americas/src/sub_story/game/peds/peds_140392ef0.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"
#include "americas/src/sub_story/game/peds/peds_140437800.h"
#include "americas/src/sub_story/game/streaming/streaming_140465670.h"
#include "americas/src/sub_story/game/system/system_14048a1e0.h"
#include "americas/src/sub_story/game/peds/peds_1404b8950.h"
#include "americas/src/sub_story/game/task/ai_14050b920.h"
#include "americas/src/sub_story/game/peds/peds_140512920.h"
#include "americas/src/sub_story/game/script/script_14062fb00.h"
#include "americas/src/sub_story/game/script/script_14062fc50.h"
#include "americas/src/sub_story/game/camera/camera_1406c1430.h"
#include "americas/src/sub_story/game/system/system_14077bb40.h"
#include "americas/src/sub_story/game/streaming/streaming_1409487d0.h"
#include "americas/src/sub_story/game/peds/peds_1409c31d0.h"
#include "americas/src/sub_story/game/peds/peds_1409c7070.h"
#include "americas/src/sub_story/game/peds/peds_140a01db0.h"
#include "americas/src/sub_story/game/peds/peds_140bd3520.h"
#include "americas/src/sub_story/game/task/ai_140e5b240.h"
#include "americas/src/sub_story/game/streaming/streaming_140fc2fc0.h"
#include "americas/src/sub_story/game/peds/peds_140fc8b30.h"
#include "americas/src/sub_story/game/peds/peds_14123a7a0.h"
#include "americas/src/sub_story/game/peds/peds_141476620.h"
#include "americas/src/sub_story/game/renderer/renderer_1417773b0.h"
#include "americas/src/sub_story/game/network/network_1419e6220.h"
#include "americas/src/sub_story/game/task/ai_143410d30.h"
#include "americas/src/sub_story/game/peds/peds_143c96980.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/camera/camera_144eda820.h"
#include "americas/src/sub_story/game/peds/peds_144edc710.h"
#include "americas/src/sub_story/game/peds/peds_144edcc50.h"
#include "americas/src/sub_story/game/task/ai_144f013e0.h"
#include "americas/src/sub_story/game/task/ai_144f200a0.h"
#include "americas/src/sub_story/game/animation/animation_144f66340.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/peds/peds_145033df0.h"
#include "americas/src/sub_story/game/audio/audio_1450bc930.h"
#include "americas/src/sub_story/game/audio/audio_1451dbd20.h"
#include "americas/src/sub_story/game/camera/camera_1452a2430.h"
#include "americas/src/sub_story/game/peds/peds_1452a2530.h"
#include "americas/src/sub_story/game/peds/peds_1452a2590.h"
#include "americas/src/sub_story/game/task/ai_145311e80.h"
#include "americas/src/sub_story/game/audio/audio_1453c80d0.h"
#include "americas/src/sub_story/game/peds/peds_1454198e0.h"
#include "americas/src/sub_story/game/peds/peds_14541a710.h"
#include "americas/src/sub_story/game/scene/scene_145449c70.h"
#include "americas/src/sub_story/game/scene/scene_145449ca0.h"
#include "americas/src/sub_story/game/system/system_145579690.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/network/network_1456c93a0.h"

uint64_t sub_140a00460(struct s_140a00460_0 *a1)
{
    struct s_140a00460_32 *v1;
    struct s_1400b25e0_0 *v2;
    struct s_140a00460_33 *v3;
    struct s_140a00460_34 *v4;
    uint8_t v5, v6, v15, v31, v52, v57, v58, v63;
    uint16_t v7;
    uint64_t v8, v10, v14, v23, v29, v49, v53, v55, v59, v61;
    void *v9, *v11, *v12, *v51, *v56, *v62;
    int32_t v13, v18, v19, v20, v21, v22, v24, v26, v27, v28, v30, v37, v48, v50, v54, v60;
    struct s_140392f60_0 *v16;
    v256_t v17;
    struct s_140a00460_36 *v25;
    uint128_t v32, v33, v34, v35, v38, v41, v43, v44, v45;
    struct s_140a00460_35 *v36;
    float v39, v40, v42, v46, v47;
    uint8_t local_120[8];
    uint64_t local_118;
    uint32_t local_110;
    uint8_t local_10c[12];
    uint32_t local_100;
    uint32_t local_fc;
    uint8_t local_f8[52];
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;

    v1 = (struct s_140a00460_32 *)a1->f0x1200_64;
    v2 = (struct s_1400b25e0_0 *)sub_145449c70(v1->f0x9c_32);
    if ((uint8_t)(uint64_t)v2 != 0) {
        return (uint64_t)v2;
    }
    v2 = (struct s_1400b25e0_0 *)sub_140a00cb0(a1->f0x1200_64);
    if (v2 == NULL) {
        return (uint64_t)v2;
    }
    *(uint32_u *)local_10c = 0;
    sub_140140130(v2, 0xe3b102ab, local_10c);
    local_110 = 0;
    local_118 = sub_140a01db0(a1->f0x12a0_32);
    v3 = (struct s_140a00460_33 *)sub_140a00cf0(a1);
    if (__builtin_expect(!!(v3 == NULL), 0)) {
        v4 = (struct s_140a00460_34 *)sub_140a01db0(0);
        v5 = v4 != NULL;
    } else {
        v4 = (struct s_140a00460_34 *)sub_140a01db0(v3->f0x48_32);
        if (__builtin_expect(!!(v4 != NULL), 1)) {
            v6 = v3->f0x88_8;
            if ((v6 & 1) == 0) {
                v3->f0x88_8 = v6 | 1;
                if (__builtin_expect(!!((v6 & 0x10) != 0), 0)) {
                    sub_140a01760(a1->f0x1200_64);
                }
                sub_140a01790(a1);
                v7 = v3->f0x80_16;
                if (v7 != 0) {
                    v8 = sub_140512920(*(uint32_u *)(a1->f0x1200_64 + 156));
                    *(uint64_u *)local_120 = v8;
                    if (v8 != 0) {
                        v9 = (void *)v3->f0x78_64;
                        *(uint64_u *)&local_10c[4] = (uint64_t)((uint32_t)v7 << 2) * 3;
                        v10 = 0;
                        do {
                            v11 = v9 + v10;
                            v12 = v11 + 4;
                            ((uint64_t (*)(FD_ANYARGS))sub_14123a7a0)(*(uint64_u *)local_120, *(uint32_u *)v11, *(uint32_u *)v12, 0);
                            sub_143c96980(*(uint64_u *)local_120, *(uint32_u *)v11, *(uint32_u *)v12);
                            sub_1456c93a0(*(uint64_u *)local_120, *(uint32_u *)v11, *(uint32_u *)(v11 + 8));
                            v13 = *(uint32_u *)v11;
                            v10 = v10 + 12;
                            v14 = (uint64_t)a1 + ((uint64_t)(v13 >> 5) << 2) + 4784;
                            *(uint32_u *)v14 = *(uint32_u *)v14 | ((uint32_t)1 << ((uint8_t)v13 & 0x1f));
                        } while (*(uint64_u *)&local_10c[4] != v10);
                    }
                }
            }
            v15 = v3->f0x88_8;
            if ((v15 & 0xa0) == 32 || (v15 & 0x40) != 0) {
                v16 = (struct s_140392f60_0 *)sub_144f664d0(v1->f0x9c_32);
                if (v16 != NULL) {
                    v17 = *(v256_u *)((void *)v16 + 36);
                    *(v256_u *)&local_f8[20] = *(v256_u *)((void *)v16 + 56);
                    *(v256_u *)local_f8 = v17;
                    sub_14062fc50(local_f8, 0, 0);
                    sub_14062fb00(v16, 0, 4, local_f8);
                }
            }
            v18 = v3->f0x70_32;
            if (v18 != 0) {
                v19 = v3->f0x6c_32;
                v20 = *(uint32_u *)&g_14abbef40;
                *(uint32_u *)local_120 = v20;
                if (v19 + v18 < v20) {
                    v21 = *(uint32_u *)local_120 - v19;
                    v22 = v21 / v18;
                    v23 = v3->f0x48_32;
                    if (__builtin_expect(!!(v18 <= v21), 0)) {
                        v24 = 0;
                        do {
                            v25 = (struct s_140a00460_36 *)sub_140a01db0(v23);
                            if (v25 == NULL) {
                                v23 = 0;
                            } else {
                                v23 = v25->f0x10_32;
                            }
                            v26 = v24 + 1;
                            v24 = v26;
                        } while (v24 < v22);
                    }
                    if ((uint32_t)v23 == 0) {
                        v3->f0x70_32 = 0;
                    } else {
                        v27 = *(uint32_u *)local_120;
                        v3->f0x48_32 = v23;
                        v3->f0x6c_32 = v27;
                    }
                }
            }
            v28 = v4->f0x0_32;
            local_110 = v28;
            sub_140a00da0(a1, v3->f0x50_32, v4, (v3->f0x89_8 & 2) >> 1);
            sub_140a010a0(a1, v3->f0x48_32);
            sub_140a00d30(a1, v3->f0x4c_32);
            sub_140a01350(a1, v3);
            if (__builtin_expect(!!((uint8_t)sub_145311e80(v3) == 0), 0)) {
                *(uint32_u *)local_f8 = 0;
                sub_14017c310(v2, 0x929445a0, local_f8, 0x8000);
                *(uint32_u *)local_f8 = 0;
                v29 = sub_14017c310(v2, 0x86f2c93c, local_f8, 0x8000);
                v30 = v28;
                v31 = 1;
                goto L_b10;
            }
            sub_144fa06a0(v3, local_f8);
            local_a8 = *(uint128_t *)((void *)v1 + 112);
            sub_144dc3790(&local_a8, &local_98);
            v32 = local_98;
            v33 = *(uint128_t *)local_f8;
            v34 = v_fsub32x4(v33, v32);
            v35 = atan2f(v34 ^ u128(0x8000000080000000, 0x8000000080000000), v_shuffle32x4(v34, v34, 1, 1, 3, 3));
            v36 = (struct s_140a00460_35 *)sub_144ecfea0(sub_144d9f7c0(v1->f0x9c_32));
            v37 = v36->f0x10_32;
            v31 = 1;
            local_b8 = *(uint128_t *)v36;
            ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_b8, v37, 1,   &v38);
            v39 = as_f32((uint32_t)v35) - as_f32((uint32_t)v38);
            v40 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v39), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
            v41 = fmodf(v40 + v39, 6.2831855f);
            v42 = as_f32((uint32_t)v41) - v40;
            local_fc = v_select32x4(insert128(v41, (uint32_t)-(int32_t)(v42 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v41, as_u32(v42), 0, 32));
            sub_14017c310(v2, 0x929445a0, &local_fc, 0x8000);
            v43 = v_fsub32x4(v32, v33);
            v44 = v_shuffle32x4(v_fmul32x4(v43, v43), 0, 0, 1, 2, 7);
            v45 = v_fadd32x4(v_shuffle32x4(v44, v44, 0, 2, 4, 6), v_shuffle32x4(v44, v44, 1, 3, 5, 7));
            v46 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v45, v45, 0, 2, 4, 6), v_shuffle32x4(v45, v45, 1, 3, 5, 7)));
            v47 = as_f32(rsqrtss(as_u32(v46)));
            local_100 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v46), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v47 * v47 * v46, -0.5f, 0.5f), v47, v47) * v46), 0, 32);
            v29 = sub_14017c310(v2, 0x86f2c93c, &local_100, 0x8000);
            v30 = v28;
            goto L_b10;
        }
        v5 = 0;
        v4 = NULL;
    }
    sub_140a01790(a1);
    sub_14541a710(v1->f0x9c_32, (void *)a1 + 4648, 0);
    sub_140a01300(a1);
    sub_140a00ce0(a1);
    *(uint32_u *)local_f8 = 0;
    sub_14017c310(v2, 0x929445a0, local_f8, 0x8000);
    *(uint32_u *)local_f8 = 0;
    v29 = sub_14017c310(v2, 0x86f2c93c, local_f8, 0x8000);
    if (v5 != 0) {
        if (*(uint32_u *)local_10c == 0) {
            return v29;
        }
        sub_140a00da0(a1, 0, v4, 0);
        sub_1400b25e0(v2, 0xe3b102ab);
        v31 = 1;
        goto L_b21;
    }
    v30 = 0;
    v31 = 0;
L_b10:
    if (*(uint32_u *)local_10c == v30) {
        return v29;
    }
    if (v30 == 0) {
        sub_1400b25e0(v2, 0xe3b102ab);
    } else {
        sub_1404b8950(v2, 0xe3b102ab, &local_110, 0x8000);
        sub_140a019d0(v2, 0xe3b102ab);
        sub_140a01bc0(v2, 0xe3b102ab);
    }
    if (v31 == 0) {
        *(uint32_u *)local_f8 = 0;
        v2 = (struct s_1400b25e0_0 *)sub_1400b25e0(v2, 0xceb5b675);
        goto L_b25;
    }
L_b21:
    v48 = v4->f0x14_32;
    if (v48 == 0) {
        *(uint32_u *)local_f8 = 0;
        v2 = (struct s_1400b25e0_0 *)sub_1400b25e0(v2, 0xceb5b675);
    } else {
        v49 = sub_140a01db0(v48);
        if (v49 == 0) {
            *(uint32_u *)local_f8 = 0;
            v2 = (struct s_1400b25e0_0 *)sub_1400b25e0(v2, 0xceb5b675);
        } else {
            v50 = *(uint32_u *)v49;
            *(uint32_u *)local_f8 = v50;
            if (v50 == 0) {
                v2 = (struct s_1400b25e0_0 *)sub_1400b25e0(v2, 0xceb5b675);
            } else {
                sub_1404b8950(v2, 0xceb5b675, local_f8, 0x8000);
                sub_140a019d0(v2, 0xceb5b675);
                v2 = (struct s_1400b25e0_0 *)sub_140a01bc0(v2, 0xceb5b675);
            }
        }
    }
L_b25:
    v51 = (void *)local_118;
    if (v51 != NULL) {
        v52 = ~a1->f0x12b4_8;
        v53 = (uint64_t)((uint32_t)v52 & 1) << 3;
        v54 = *(uint32_u *)(v51 + v53 + 40);
        if (v54 != 0) {
            v2 = (struct s_1400b25e0_0 *)sub_144d9f7c0(v1->f0x9c_32);
            if (v2 != NULL) {
                v55 = v53 + 40;
                v56 = (void *)v2 + 8144;
                if (__builtin_expect(!!(((uint8_t)v54 & 1) == 0), 1)) {
                    v57 = v54;
                } else {
                    sub_140a00ca0(v56);
                    v2 = (struct s_1400b25e0_0 *)local_118;
                    v57 = *(uint32_u *)((void *)v2 + v55);
                }
                if (__builtin_expect(!!((v57 & 2) != 0), 0)) {
                    sub_140bd3520(v56);
                    sub_1402651e0(v56);
                    v2 = (struct s_1400b25e0_0 *)local_118;
                    v57 = *(uint32_u *)((void *)v2 + v55);
                }
                if (__builtin_expect(!!((v57 & 4) != 0), 0)) {
                    sub_140a00d80(v56, 0);
                    v2 = (struct s_1400b25e0_0 *)local_118;
                    v57 = *(uint32_u *)((void *)v2 + v55);
                }
                if (__builtin_expect(!!((v57 & 8) != 0), 0)) {
                    sub_140fc8c50(v56);
                    v2 = (struct s_1400b25e0_0 *)local_118;
                    v57 = *(uint32_u *)((void *)v2 + v55);
                }
                if (__builtin_expect(!!((v57 & 0x10) != 0), 0)) {
                    sub_140437dc0(v56);
                    v2 = (struct s_1400b25e0_0 *)local_118;
                    v57 = *(uint32_u *)((void *)v2 + v55);
                }
                if ((v57 & 0x20) != 0) {
                    ((uint64_t (*)(FD_ANYARGS))sub_141476b70)(v56,   &v2);
                }
            }
        } else {
            v2 = (struct s_1400b25e0_0 *)(((uint64_t)v2 & 0xffffffffffffff00) | v52);
        }
    }
    if (__builtin_expect(!!(v31 == 0), 0)) {
        return (uint64_t)v2;
    }
    v58 = ~a1->f0x12b4_8;
    v59 = (uint64_t)((uint32_t)v58 & 1) << 3;
    v60 = *(uint32_u *)((void *)v4 + v59 + 36);
    if (v60 == 0) {
        return ((uint64_t)v2 & 0xffffffffffffff00) | v58;
    }
    v2 = (struct s_1400b25e0_0 *)sub_144d9f7c0(v1->f0x9c_32);
    if (v2 == NULL) {
        return (uint64_t)v2;
    }
    v61 = v59 + 36;
    v62 = (void *)v2 + 8144;
    if (((uint8_t)v60 & 1) == 0) {
        v63 = v60;
    } else {
        sub_140a00ca0(v62);
        v63 = *(uint32_u *)((void *)v4 + v61);
    }
    if ((v63 & 2) != 0) {
        sub_140bd3520(v62);
        sub_1402651e0(v62);
        v63 = *(uint32_u *)((void *)v4 + v61);
    }
    if ((v63 & 4) != 0) {
        v2 = (struct s_1400b25e0_0 *)sub_140a00d80(v62, 0);
        v63 = *(uint32_u *)((void *)v4 + v61);
    }
    if ((v63 & 8) != 0) {
        sub_140fc8c50(v62);
        v63 = *(uint32_u *)((void *)v4 + v61);
    }
    if ((v63 & 0x10) != 0) {
        sub_140437dc0(v62);
        v63 = *(uint32_u *)((void *)v4 + v61);
    }
    if ((v63 & 0x20) != 0) {
        ((uint64_t (*)(FD_ANYARGS))sub_141476b70)(v62,   &v2);
    }
    return (uint64_t)v2;
}

void sub_140a00ca0(struct s_140a00ca0_0 *a1)
{
    a1->f0x4290_32 = 0;
    return;
}

uint64_t sub_140a00cb0(struct s_140a00cb0_0 *a1)
{
    uint64_t v1;

    if (a1 != NULL) {
        v1 = sub_144e6ea40(a1->f0x9c_32);
        if (v1 != 0) {
            return sub_144e6e9f0(v1);
        }
    }
    return 0;
}

void sub_140a00ce0(struct s_140a00d30_0 *a1)
{
    sub_140a00d30(a1, 0); return;
}

void *sub_140a00cf0(struct s_140a00cf0_0 *a1)
{
    uint32_t v1;

    v1 = (uint32_t)sub_1451dbd20(a1->f0x1220_32);
    return (void *)(v1 < 32 ? v1 * 144 + (uint64_t)a1 : 0);
}

void sub_140a00d30(struct s_140a00d30_0 *a1, uint32_t a2)
{
    uint64_t v1;

    a1->f0x12a4_32 = a2;
    v1 = sub_1450bcca0(*(uint32_u *)(a1->f0x1200_64 + 156));
    if (v1 == 0) {
        return;
    }
    sub_1406c1430(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_14ab760a0 + 1088) + 1152), v1); return;
}

int8_t sub_140a00d80(struct s_140a00d80_0 *a1, uint8_t a2)
{
    a1->f0x42b4_8 = 1;
    a1->f0x42b6_8 = a2;
    a1->f0x42b8_64 = 0;
    a1->f0x42d0_8 = 1;
    return 1;
}

void sub_140a00da0(struct s_140a00da0_0 *a1, uint32_t a2, void *a3, uint8_t a4)
{
    uint32_t v1, v4, v7, v8, v9, v10;
    uint8_t v2;
    uint64_t v3, v5;
    struct s_140a00da0_33 *v6;

    if ((a1->f0x12b4_8 & 1) == 0) {
        return;
    }
    v1 = *(uint32_u *)(a1->f0x1200_64 + 156);
    if ((uint8_t)sub_144da28f0(v1) != 0) {
        return;
    }
    v2 = *(uint8_t *)&g_14a9515a0;
    v3 = sub_144e6ea40(v1);
    if (__builtin_expect(!!(v3 == 0), 0)) {
        if ((v2 & 1) != 0) {
            return;
        }
        v4 = v1;
    } else {
        v5 = sub_1402648b0(sub_144e6e9f0(v3), 0xaf1552e3);
        if ((((*(uint32_u *)&g_14abbef40 - (uint32_t)v5 < 500) | v2) & 1) != 0) {
            return;
        }
        v4 = *(uint32_u *)(a1->f0x1200_64 + 156);
    }
    v6 = (struct s_140a00da0_33 *)sub_144d9f7c0(v4);
    if (v6 == NULL) {
        return;
    }
    v7 = v6->f0x14_32;
    if (v7 - 3 < 2) {
        return;
    }
    v8 = v6->f0x18_32;
    if (v8 - 3 < 2) {
        return;
    }
    if (__builtin_expect(!!((uint32_t)sub_144e23940(v4) > 2), 1)) {
        return;
    }
    if (a2 == 5 || !((*(uint32_u *)(a3 + ((uint64_t)(a2 >> 5) << 2) + 12) >> (a2 & 0x1f)) & 1)) {
        if ((*(uint32_u *)(a3 + ((uint64_t)(v7 >> 5) << 2) + 12) >> (v7 & 0x1f)) & 1) {
            if ((*(uint32_u *)(a3 + ((uint64_t)(v8 >> 5) << 2) + 12) >> (v8 & 0x1f)) & 1) {
                return;
            }
        }
        v9 = *(uint32_u *)(a3 + 12);
        if (((uint8_t)v9 & 1) != 0) {
            v10 = 0;
        } else if (((uint8_t)v9 & 2) != 0) {
            v10 = 1;
        } else {
            v10 = (v9 >> 1) & 2;
        }
    } else {
        v10 = a2;
    }
    sub_140a00f00(v6, v10, 0, 0);
    if (a4 != 0) {
        sub_1409c4890(v6, v10); return;
    }
    return;
}

__regs_t sub_140a00f00(struct s_140a00f00_0 *a1, uint32_t a2, uint32_t a3, uint32_t a4)
{
    struct s_140a00f00_32 *rax;
    uint128_t xmm0;
    uint8_t local_21;

    if (__builtin_expect(!!(a1->f0x18_32 != a2), 0)) {
        rax = (struct s_140a00f00_32 *)a1->f0x1eb0_64;
        if (rax != NULL) {
            rax->f0x48a_8 = 1;
        }
    }
    if (a2 == 5) {
        return __regs(  (uint64_t)rax,   xmm0);
    }
    local_21 = a2;
    ((void (*)(FD_ANYARGS))sub_140a00fb0)(a1->f0x67b8_32, a1->f0x67c0_64, 0x4dce2f16, &local_21,   &rax,   &xmm0);
    if (a4 != 0 || a1->f0x18_32 != a2) {
        a1->f0x54_32 = a4;
    }
    if ((uint8_t)a3 != 0) {
        rax = (struct s_140a00f00_32 *)((int32_t (*)(FD_ANYARGS))sub_14077bc60)(a1, a2,   &xmm0);
        if ((uint8_t)(uint64_t)rax != 0) {
            a1->f0x41_8 = 1;
            sub_14077bc00((void *)a1 + 16, a2);
            return __tailcall(sub_140a01700((void *)a1 + 8144, 31));
        }
    }
    return __regs(  (uint64_t)rax,   xmm0);
}

void sub_140a00fb0(uint32_t a1, void *a2, uint32_t a3, uint64_t a4)
{
    struct s_145033f10_0 *v1;

    v1 = (struct s_145033f10_0 *)sub_140a00fe0(a1, a2, a3);
    if (v1 == NULL) {
        return;
    }
    sub_145033f10(v1, a4); return;
}

uint64_t sub_140a00fe0(uint32_t a1, void *a2, uint32_t a3)
{
    return sub_140a00ff0(a1, a2, a3);
}

uint64_t sub_140a00ff0(uint32_t a1, void *a2, uint32_t a3)
{
    uint32_t v1, v3, v4, v7, v9, v10, v11, v12;
    uint128_t v2, v6;
    void *v5, *v8;

    if (a1 == 0) {
        return 0;
    }
    v1 = a1 - 1;
    v2 = (uint8_t)a3 & 0x7f;
    v3 = a3 >> 7;
    for (;;) {
        v4 = v3 & v1;
        v5 = a2 + (uint64_t)v4 * 272;
        v6 = *(uint128_t *)v5;
        v7 = movemask8x16(v_eq8x16(v6, v_shuffle8x16(v2, v2, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v7 != 0) {
            v8 = v5 + 16;
            v9 = (uint16_t)v7;
            do {
                v10 = ctz32(v9);
                if (*(uint32_u *)(v8 + (v10 << 4)) != a3) goto continue_140a0104c;
                v11 = (v4 << 4) | v10;
                if (__builtin_expect(!!(v11 == -1), 1)) {
                    return 0;
                }
                return *(uint64_u *)(a2 + (uint64_t)(v11 >> 4) * 272 + ((v10 & 0xf) << 4) + 24);
            continue_140a0104c:
                v12 = (v9 - 1) & v9;
                v9 = v12;
            } while (v9 != 0);
        }
        if (movemask8x16(v_select8x16(v6, v_neg8x16(v6), v6) & v_ne8x16(v6, 0)) != 0) {
            return 0;
        }
        v3 = v4 + 1;
    }
}

void sub_140a010a0(struct s_140a010a0_0 *a1, uint32_t a2)
{
    struct s_140a010a0_34 *v1;
    uint32_t v2, v5, v7, v9, v11;
    uint64_t v3, v4, v6, v8, v10;

    if (__builtin_expect(!!(a1->f0x12a0_32 == a2), 1)) {
        return;
    }
    if (__builtin_expect(!!((uint8_t)sub_1409c7420(*(uint32_u *)(a1->f0x1200_64 + 156), 0x20020) != 0), 0)) {
        v1 = NULL;
    } else {
        v1 = (struct s_140a010a0_34 *)sub_144eda820(*(uint32_u *)(a1->f0x1200_64 + 156));
    }
    v2 = a1->f0x12a0_32;
    v3 = ~a1->f0x12b4_32 & 1;
    if (v2 - 1 <= 35) {
        v4 = v3 * 148 + (uint64_t)g_14875f7c0 + ((uint64_t)v2 << 2);
        v5 = atomic_add32(v4, 0xffffffff);
        if (__builtin_expect(!!(*(int32_u *)&g_148764e8c > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
            sub_1455db8cc(&g_148764e8c);
            if (*(uint32_u *)&g_148764e8c == -1) {
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
                    *(uint32_u *)&g_148764e88 = 0;
                }
                sub_1455db934(&g_148764e8c);
            }
        }
        if (v1 != NULL) {
            v6 = sub_140a01db0(v2);
            v7 = *(uint32_u *)(v6 != 0 ? v6 + 8 : (uint64_t)&g_148764e88);
            if (v7 != 0) {
                v1->f0x368_32 = v1->f0x368_32 & ~v7;
            }
        }
    }
    a1->f0x12a0_32 = a2;
    if (__builtin_expect(!!(a2 - 1 > 35), 0)) {
        return;
    }
    if (__builtin_expect(!!(*(int32_u *)&g_148764e8c > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
        sub_1455db8cc(&g_148764e8c);
        if (*(uint32_u *)&g_148764e8c == -1) {
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
                *(uint32_u *)&g_148764e88 = 0;
            }
            sub_1455db934(&g_148764e8c);
        }
    }
    if (v1 != NULL) {
        v8 = sub_140a01db0(a2);
        v9 = *(uint32_u *)(v8 != 0 ? v8 + 8 : (uint64_t)&g_148764e88);
        if (v9 != 0) {
            v1->f0x368_32 = v1->f0x368_32 | v9;
        }
    }
    v10 = v3 * 148 + (uint64_t)g_14875f7c0 + ((uint64_t)a1->f0x12a0_32 << 2);
    v11 = atomic_add32(v10, 1);
    if (v11 == 0) {
        sub_145449ca0(); return;
    }
    return;
}

void sub_140a01300(struct s_140a01300_0 *a1)
{
    struct s_1400b25e0_0 *v1;

    v1 = (struct s_1400b25e0_0 *)sub_144e6e9f0(sub_144e6ea40(*(uint32_u *)(a1->f0x1200_64 + 156)));
    sub_1400b25e0(v1, 0xe3b102ab);
    sub_1402191e0(v1, 0x5efad694);
    sub_140a010a0(a1, 0); return;
}

void sub_140a01350(struct s_140a01350_0 *a1, struct s_140a01350_1 *a2)
{
    struct s_140a01350_32 *v1, *v16;
    uint32_t v2, v9, v22, v24, v25, v26, v27;
    uint64_t v3, v4, v6, v10, v17, v18, v20, v21;
    struct s_1402191e0_0 *v5;
    uint8_t v7, v8, v19;
    struct s_140a01350_33 *v11;
    uint128_t v12, v13, v14;
    struct s_140e5b910_1 *v15;
    struct s_140a01350_34 *v23;
    struct s_140a01350_35 *v28;
    struct s_140a01350_36 *v29;
    uint64_t local_480;
    uint128_t local_478;
    uint128_t local_468;
    uint128_t local_458;
    uint8_t local_448[148];
    uint8_t local_2c0[24];
    uint8_t local_2a8[32];
    uint8_t local_120[224];

    v1 = (struct s_140a01350_32 *)a1->f0x1200_64;
    v2 = v1->f0x9c_32;
    v3 = sub_144d9f7c0(v2);
    v4 = sub_144e6ea40(v2);
    if (v4 == 0) {
        return;
    }
    v5 = (struct s_1402191e0_0 *)sub_144e6e9f0(v4);
    v6 = sub_145311e80(a2);
    v7 = a2->f0x88_8;
    if ((((v7 & 4) == 0) & (uint8_t)v6) != 1) {
        v8 = 0;
    } else {
        v9 = *(uint32_u *)(v3 + 364);
        if ((v9 >> 28) & 1) {
            v3 = v9;
            v8 = 0;
        } else {
            v10 = sub_144f200a0(a2->f0x28_32);
            if (v10 == 0) {
                v3 = v9;
                v8 = 1;
            } else {
                local_480 = v10;
                v11 = (struct s_140a01350_33 *)sub_144f013e0(v2);
                if (v11 == NULL) {
                    if ((v9 >> 27) & 1) {
                        v3 = v9;
                        v8 = 1;
                        goto L_b13;
                    }
                } else {
                    v8 = 1;
                    if ((((v11->f0x5a1_8 & 1) == 0) & !((v9 >> 27) & 1)) == 0) {
                        v3 = v9;
                        goto L_b13;
                    }
                }
                local_468 = *(uint128_t *)((void *)v1 + 112);
                sub_144dc3790(&local_468, local_2a8);
                local_478 = *(uint128_t *)(local_480 + 112);
                sub_144dc3790(&local_478, &local_458);
                v8 = 1;
                v12 = v_fsub32x4(*(uint128_t *)local_2a8, local_458);
                v13 = v_shuffle32x4(v_fmul32x4(v12, v12), 0, 0, 1, 2, 7);
                v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
                if (100.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7)))) {
                    v3 = (uint64_t)&local_458;
                    goto L_b13;
                }
                v3 = (uint64_t)&local_458;
            }
        }
    }
    if ((v7 & 2) == 0) {
        sub_1402191e0(v5, 0x5efad694);
        goto L_b14;
    }
L_b13:
    *(uint8_t *)local_2a8 = 1;
    sub_140264ac0(v5, 0x5efad694, local_2a8, 0x8000);
L_b14:
    if ((uint8_t)sub_145311e80(a2) == 0) {
        v15 = NULL;
    } else {
        v15 = (struct s_140e5b910_1 *)sub_144f200a0(a2->f0x28_32);
    }
    v16 = (struct s_140a01350_32 *)a1->f0x1200_64;
    v17 = sub_145579690(v1->f0x9c_32);
    if (v15 == NULL) {
        v18 = sub_140e5b910(v1, 0);
        v19 = 1;
    } else {
        v20 = sub_1453c80d0(v1, v15);
        v19 = (uint8_t)v20 ^ 1;
        v18 = sub_140e5b910(v1, v15);
    }
    if ((v8 & ((uint8_t)v17 ^ 1)) != 1 || (void *)v15 == v16 || v19 == 0 || (uint8_t)v18 != 0) {
        sub_14541a710(v1->f0x9c_32, (void *)a1 + 4648, 0); return;
    }
    v21 = a1->f0x1200_64;
    *(ptr_u *)local_2a8 = local_448;
    *(ptr_u *)&local_2a8[8] = (void *)sub_143410d30;
    *(ptr_u *)&local_2a8[16] = (void *)sub_1401167b0;
    *(ptr_u *)&local_2a8[24] = (void *)sub_140004380;
    *(uint64_u *)local_448 = v21;
    sub_1402e5b80(5, local_2a8);
    v22 = a2->f0x5c_32;
    v23 = (struct s_140a01350_34 *)sub_1419e6220(a2->f0x40_32);
    v24 = a2->f0x58_32;
    if (v24 == -1) {
        if (v23 != NULL) {
            v25 = v23->f0x10_32;
            if (v25 != -1) {
                v26 = v25;
                goto L_b25;
            }
        }
        v27 = a2->f0x54_32;
        if (v27 > 11) {
            v26 = 38;
        } else {
            v26 = *(uint32_u *)(g_14640b358 + ((uint64_t)v27 << 2));
        }
    } else {
        v26 = v24;
    }
L_b25:
    v28 = (struct s_140a01350_35 *)sub_144dd7540(v1->f0x9c_32);
    if (v28 != NULL) {
        v29 = (struct s_140a01350_36 *)v28->f0x8e8_64;
        if (((v29 == NULL) | ((v28->f0x11_8 & 8) == 0)) == 0) {
            sub_1454198e0(sub_144edcaf0(sub_144d9f7c0(v29->f0x9c_32)), v29);
        }
    }
    sub_1452a2590(local_448);
    *(uint32_u *)&local_448[144] = a2->f0x44_32;
    sub_140fc3930(local_448, a2);
    if ((a1->f0x12b4_8 & 2) != 0) {
        sub_14177a140(local_448, (void *)a1 + 4656);
    }
    sub_14048acc0(local_2a8, v22, v26, local_448, 1);
    sub_1452a2530(v1, (void *)a1 + 4648, local_2a8, 1);
    sub_1452a2430(local_120);
    sub_1452a2430(local_2c0);
    return;
}

void sub_140a01700(struct s_1402651e0_0 *a1, uint8_t a2)
{
    if ((a2 & 1) != 0) {
        sub_140a00ca0(a1);
    }
    if ((a2 & 2) != 0) {
        sub_140bd3520(a1);
    }
    if ((a2 & 4) != 0) {
        sub_1402651e0(a1);
    }
    if ((a2 & 8) != 0) {
        sub_140fc8c50(a1);
    }
    if (__builtin_expect(!!((a2 & 0x10) == 0), 0)) {
        return;
    }
    sub_140437dc0(a1); return;
}

void sub_140a01760(struct s_140a00cb0_0 *a1)
{
    struct s_140437e10_0 *v1;

    v1 = (struct s_140437e10_0 *)sub_140a00cb0(a1);
    if (v1 == NULL) {
        return;
    }
    sub_140437e10(v1, 0xab0af1f3, 0); return;
}

void sub_140a01790(struct s_140a01790_0 *a1)
{
    struct s_140a01790_32 *v1;
    struct s_1456c93a0_0 *v2;

    if (__builtin_expect(!!(a1->f0x12b0_32 == 0), 1)) {
        return;
    }
    v1 = (struct s_140a01790_32 *)a1->f0x1200_64;
    if (v1 != NULL) {
        v2 = (struct s_1456c93a0_0 *)sub_140512920(v1->f0x9c_32);
        if (__builtin_expect(!!(v2 != NULL), 0)) {
            sub_143c96980(v2, 0, -1.0f);
            sub_1456c93a0(v2, 0, -1.0f);
            sub_143c96980(v2, 1, -1.0f);
            sub_1456c93a0(v2, 1, -1.0f);
            sub_143c96980(v2, 2, -1.0f);
            sub_1456c93a0(v2, 2, -1.0f);
            sub_143c96980(v2, 3, -1.0f);
            sub_1456c93a0(v2, 3, -1.0f);
            sub_143c96980(v2, 4, -1.0f);
            sub_1456c93a0(v2, 4, -1.0f);
            sub_143c96980(v2, 5, -1.0f);
            sub_1456c93a0(v2, 5, -1.0f);
            sub_143c96980(v2, 6, -1.0f);
            sub_1456c93a0(v2, 6, -1.0f);
            sub_143c96980(v2, 7, -1.0f);
            sub_1456c93a0(v2, 7, -1.0f);
            sub_143c96980(v2, 8, -1.0f);
            sub_1456c93a0(v2, 8, -1.0f);
            sub_143c96980(v2, 9, -1.0f);
            sub_1456c93a0(v2, 9, -1.0f);
            sub_143c96980(v2, 10, -1.0f);
            sub_1456c93a0(v2, 10, -1.0f);
            sub_143c96980(v2, 11, -1.0f);
            sub_1456c93a0(v2, 11, -1.0f);
            sub_143c96980(v2, 12, -1.0f);
            sub_1456c93a0(v2, 12, -1.0f);
            sub_143c96980(v2, 13, -1.0f);
            sub_1456c93a0(v2, 13, -1.0f);
        }
    }
    a1->f0x12b0_32 = 0;
    return;
}

void sub_140a019d0(struct s_140a019d0_0 *a1, uint32_t a2)
{
    int32_t v1, v2, v4, v5, v8, v11, v12, v15, v17, v18, v20, v22, v24, v26, v28;
    bool v3, v25, v30, v34;
    uint64_t v6, v7, v21, v23;
    void *v9, *v13, *v16, *v19;
    uint128_t v10, v14;
    uint64_t v27, v29, v31, v32, v33;
    uint64_t local_48;

    v1 = a1->f0x4070_32;
    for (;;) {
        if ((v1 & 0x10000ff) == 0) {
            v2 = atomic_cas32((uint64_t)&a1->f0x4070_32, v1, v1 | 0x1000000);
            v3 = v1 == v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            v4 = a1->f0x2570_32;
            if (v4 == 0) {
                sub_140465670((void *)a1 + 0x4070); return;
            }
            v5 = v4 - 1;
            v6 = (uint64_t)a2 * 0x9ddfea08eb382d69 + 0x7927fb4e8c3fbc99;
            v7 = ((v6 >> 47) ^ v6) * 0x9ddfea08eb382d69;
            v8 = ((v7 >> 47) ^ v7) * 0xeb382d69;
            v9 = (void *)a1->f0x2580_64;
            v10 = (uint8_t)v8 & 0x7f;
            v11 = v8 >> 7;
            for (;;) {
                v12 = v11 & v5;
                v13 = v9 + (uint64_t)v12 * 272;
                v14 = *(uint128_t *)v13;
                v15 = movemask8x16(v_eq8x16(v14, v_shuffle8x16(v10, v10, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v15 != 0) {
                    v16 = v13 + 16;
                    v17 = (uint16_t)v15;
                    do {
                        v18 = ctz32(v17);
                        v19 = v16 + (v18 << 4);
                        if (*(uint32_u *)(v19 + 4) != 0 || *(uint32_u *)v19 != a2) goto continue_140a01b63;
                        v20 = (v12 << 4) | v18;
                        if (v20 == -1) {
                            sub_140465670((void *)a1 + 0x4070); return;
                        }
                        v21 = ((v18 & 0xf) << 4) + ((uint64_t)v9 + (uint64_t)(v20 >> 4) * 272) + 28;
                        *(uint8_t *)v21 = *(uint8_t *)v21 | 0x20;
                        sub_140465670((void *)a1 + 0x4070); return;
                    continue_140a01b63:
                        v22 = (v17 - 1) & v17;
                        v17 = v22;
                    } while (v17 != 0);
                }
                if (movemask8x16(v_select8x16(v14, v_neg8x16(v14), v14) & v_ne8x16(v14, 0)) != 0) break;
                v11 = v12 + 1;
            }
            sub_140465670((void *)a1 + 0x4070); return;
        }
        v23 = v1;
        v24 = atomic_cas32((uint64_t)&a1->f0x4070_32, v1, v1 + 0x10000);
        v25 = v1 == v24;
        if (v1 != v24) {
            v1 = v25 ? v23 : (uint64_t)v24;
            continue;
        }
        v26 = ((uint32_t)a1->f0x4080_64 >> 7) & 0xffffff;
        if (v26 != 0) {
            v27 = a1->f0x4080_64;
            v28 = v26;
            for (;;) {
                if (__builtin_expect(!!(v27 < 4294967296), 0)) {
                    pause();
                    v27 = a1->f0x4080_64;
                } else {
                    v29 = atomic_cas64((uint64_t)&a1->f0x4080_64, (uint64_t)v27, (uint64_t)(v27 + -4294967296));
                    v30 = v27 == v29;
                    v31 = v30 ? v27 : v29;
                    if (v27 == v31) goto L_b17;
                    v27 = v31;
                }
                if (v28 == 1) break;
                v28 = v28 - 1;
            }
        }
        v32 = a1->f0x4080_64;
        do {
            local_48 = v32;
            for (; v32 <= 4294967295; v32 = local_48) {
                if ((uint8_t)sub_140006180((void *)a1 + 0x4080, 1, &local_48) != 0) goto L_b17;
            }
            v33 = atomic_cas64((uint64_t)&a1->f0x4080_64, (uint64_t)v32, (uint64_t)(v32 + -4294967296));
            v34 = v32 == v33;
            v32 = v34 ? v32 : v33;
        } while (local_48 != (uint64_t)v32);
    L_b17:
        v1 = v23;
    }
}

uint64_t sub_140a01bc0(struct s_140a01bc0_0 *a1, uint32_t a2)
{
    int32_t v1, v2, v4, v5, v8, v11, v12, v15, v17, v18, v20, v22, v24, v26, v28;
    bool v3, v25, v30, v34;
    uint64_t v6, v7, v21, v23;
    void *v9, *v13, *v16, *v19;
    uint128_t v10, v14;
    uint64_t v27, v29, v31, v32, v33;
    uint64_t local_48;

    v1 = a1->f0x4070_32;
    for (;;) {
        if ((v1 & 0x10000ff) == 0) {
            v2 = atomic_cas32((uint64_t)&a1->f0x4070_32, v1, v1 | 0x1000000);
            v3 = v1 == v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            v4 = a1->f0x2570_32;
            if (v4 == 0) {
                return sub_140465670((void *)a1 + 0x4070);
            }
            v5 = v4 - 1;
            v6 = (uint64_t)a2 * 0x9ddfea08eb382d69 + 0x7927fb4e8c3fbc99;
            v7 = ((v6 >> 47) ^ v6) * 0x9ddfea08eb382d69;
            v8 = ((v7 >> 47) ^ v7) * 0xeb382d69;
            v9 = (void *)a1->f0x2580_64;
            v10 = (uint8_t)v8 & 0x7f;
            v11 = v8 >> 7;
            for (;;) {
                v12 = v11 & v5;
                v13 = v9 + (uint64_t)v12 * 272;
                v14 = *(uint128_t *)v13;
                v15 = movemask8x16(v_eq8x16(v14, v_shuffle8x16(v10, v10, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v15 != 0) {
                    v16 = v13 + 16;
                    v17 = (uint16_t)v15;
                    do {
                        v18 = ctz32(v17);
                        v19 = v16 + (v18 << 4);
                        if (*(uint32_u *)(v19 + 4) != 0 || *(uint32_u *)v19 != a2) goto continue_140a01d53;
                        v20 = (v12 << 4) | v18;
                        if (v20 == -1) {
                            return sub_140465670((void *)a1 + 0x4070);
                        }
                        v21 = ((v18 & 0xf) << 4) + ((uint64_t)v9 + (uint64_t)(v20 >> 4) * 272) + 28;
                        *(uint8_t *)v21 = *(uint8_t *)v21 | 0x10;
                        return sub_140465670((void *)a1 + 0x4070);
                    continue_140a01d53:
                        v22 = (v17 - 1) & v17;
                        v17 = v22;
                    } while (v17 != 0);
                }
                if (movemask8x16(v_select8x16(v14, v_neg8x16(v14), v14) & v_ne8x16(v14, 0)) != 0) break;
                v11 = v12 + 1;
            }
            return sub_140465670((void *)a1 + 0x4070);
        }
        v23 = v1;
        v24 = atomic_cas32((uint64_t)&a1->f0x4070_32, v1, v1 + 0x10000);
        v25 = v1 == v24;
        if (v1 != v24) {
            v1 = v25 ? v23 : (uint64_t)v24;
            continue;
        }
        v26 = ((uint32_t)a1->f0x4080_64 >> 7) & 0xffffff;
        if (v26 != 0) {
            v27 = a1->f0x4080_64;
            v28 = v26;
            for (;;) {
                if (__builtin_expect(!!(v27 < 4294967296), 0)) {
                    pause();
                    v27 = a1->f0x4080_64;
                } else {
                    v29 = atomic_cas64((uint64_t)&a1->f0x4080_64, (uint64_t)v27, (uint64_t)(v27 + -4294967296));
                    v30 = v27 == v29;
                    v31 = v30 ? v27 : v29;
                    if (v27 == v31) goto L_b17;
                    v27 = v31;
                }
                if (v28 == 1) break;
                v28 = v28 - 1;
            }
        }
        v32 = a1->f0x4080_64;
        do {
            local_48 = v32;
            for (; v32 <= 4294967295; v32 = local_48) {
                if ((uint8_t)sub_140006180((void *)a1 + 0x4080, 1, &local_48) != 0) goto L_b17;
            }
            v33 = atomic_cas64((uint64_t)&a1->f0x4080_64, (uint64_t)v32, (uint64_t)(v32 + -4294967296));
            v34 = v32 == v33;
            v32 = v34 ? v32 : v33;
        } while (local_48 != (uint64_t)v32);
    L_b17:
        v1 = v23;
    }
}
