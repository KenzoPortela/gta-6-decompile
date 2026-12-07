#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14412e680.h"
#include "americas/src/sub_story/game/audio/audio_140007d70.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_140017050.h"
#include "americas/src/sub_story/game/task/ai_14005bce0.h"
#include "americas/src/sub_story/game/audio/audio_140127220.h"
#include "americas/src/sub_story/game/scene/scene_1403979d0.h"
#include "americas/src/sub_story/game/scene/scene_1404a6900.h"
#include "americas/src/sub_story/game/peds/peds_1408de5d0.h"
#include "americas/src/sub_story/game/scene/scene_14132b430.h"
#include "americas/src/sub_story/game/scene/scene_144d9fbe0.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/scene/scene_144da31b0.h"
#include "americas/src/sub_story/game/scene/scene_144da3240.h"
#include "americas/src/sub_story/game/scene/scene_144dd9c70.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/scene/scene_144e63040.h"
#include "americas/src/sub_story/game/audio/audio_144e659e0.h"
#include "americas/src/sub_story/game/audio/audio_144ebf670.h"
#include "americas/src/sub_story/game/peds/peds_144edc710.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/scene/scene_14501fbc0.h"
#include "americas/src/sub_story/game/camera/camera_1450c1db0.h"
#include "americas/src/sub_story/game/task/ai_1452247f0.h"
#include "americas/src/sub_story/game/scene/scene_1452b3070.h"
#include "americas/src/sub_story/game/system/system_1452e6fb0.h"
#include "americas/src/sub_story/game/scene/PropMaterial.h"

void sub_14412e680(struct class_1465a9710 *a1, uint128_t a2, uint8_t a3, uint128_t a4)
{
    uint32_t v1, v10, v29, v32, v42, v45, v55, v58;
    uint64_t v2, v30, v31, v43, v44, v56, v57;
    struct s_14412e680_32 *v3;
    uint8_t v4;
    struct s_14412e680_34 *v5;
    struct s_144ebf670_0 *v6;
    float v7, v9, v12, v16, v17, v18, v22, v23;
    uint128_t v8, v13, v19, v20, v24, v25, v28, v41, v54;
    void *v11, *v21, *v33, *v34, *v36, *v37, *v38, *v46, *v47, *v49, *v50, *v51, *v59, *v60, *v62, *v63;
    bool v14, v15;
    struct s_14412e680_36 *v26;
    struct s_14412eda0_1 *v27;
    struct s_14412e680_37 *v35;
    struct s_14412e680_38 *v39;
    struct s_14412eda0_1 *v40;
    struct s_14412e680_39 *v48;
    struct s_14412e680_40 *v52;
    struct s_14412eda0_1 *v53;
    struct s_14412e680_41 *v61;
    uint32_t local_49c;
    uint128_t local_498;
    uint128_t local_488;
    uint128_t local_478;
    uint64_t local_460;
    uint64_t local_458;
    uint64_t local_450;
    uint128_t local_448;
    uint128_t local_438;
    uint128_t local_428;
    uint8_t local_418[72];
    uint8_t local_3d0[264];
    uint8_t local_9e[23];

    v1 = *(uint32_u *)(sub_144da3240(a1->f0x40_64) + 156);
    v2 = sub_144da28f0(v1);
    v3 = (struct s_14412e680_32 *)a1->f0x40_64;
    v4 = (v3 != NULL) & (uint8_t)v2;
    if (v4 != 1) {
        return;
    }
    v5 = (struct s_14412e680_34 *)sub_144dd9c70(VCALL(v3, 44)(v3, v4), 0xf48be66a);
    if (v5 == NULL) {
        return;
    }
    local_49c = 0;
    sub_1450c5b80(0, &local_49c);
    v6 = (struct s_144ebf670_0 *)sub_1452e6fb0(sub_144da3240(a1->f0x40_64), 0, 0);
    if (v6 == NULL) {
        v7 = 0.0f;
    } else {
        ((uint128_t (*)(FD_ANYARGS))sub_144ebf670)(v6,   &v8);
        v7 = 1.0f - as_f32((uint32_t)v8);
    }
    v9 = f32_max_x86(as_f32(local_49c), v7);
    if ((!f32_lessgreater(v9, 1.0f) & !f32_unordered(v9, 1.0f) & a3) == 0) {
        v10 = *(uint32_u *)(sub_144da3240(a1->f0x40_64) + 156);
        v11 = (void *)sub_144fa1020(v10);
        sub_145225c60(v11, &local_478, 0);
        v12 = as_f32((uint32_t)((uint128_t (*)(FD_ANYARGS))sub_144d9ff70)(&g_1499f9e18, a2, 0));
        v13 = (uint128_t)(uint32_t)-(int32_t)(0.0f <= v12 + 99.0f) & as_u128(exp2f(v12 * 0.1660964f));
        v14 = a3 == 0;
        v15 = a3 != 0;
        if (v15) {
            v16 = 1.0f - as_f32(local_49c);
        } else {
            v16 = 1.0f;
        }
        v17 = as_f32((uint32_t)v13) * v16;
        if (v14) {
            v18 = 1.0f;
        } else {
            v18 = 1.0f - *(float_u *)&g_14aabc490;
        }
        v19 = insert128(v13, as_u32(v17 * v18), 0, 32);
        sub_144edcae0(&g_1499f9d60, 0.001f / *(float_u *)(g_1499f9d50 + ((uint64_t)*(uint8_t *)&g_1499f9d5c << 2)));
        ((void (*)(FD_ANYARGS))sub_1450c2a90)(&g_1499f9d60, v19, *(uint32_u *)&g_14abbef4c,   &v20);
        v21 = (void *)a1 + 580;
        v22 = as_f32(((uint32_t)v20 & 0x7fffff) | 0x3f800000);
        v23 = f32_fma(v22, -0.34484765f, 2.024681f);
        v24 = insert128(0xbeb08fdf, as_u32(v23), 0, 32);
        v25 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v20) + -1e-5f), insert128(__clobbered_xmm4, as_u32(f32_fma(v22, v23, (float)(int32_t)(((uint32_t)v20 >> 23) - 127) + -1.6749035f) * 6.0206003f), 0, 32), u128(0xc2c80000c2c80000, 0xc2c80000c2c80000));
        v26 = (struct s_14412e680_36 *)sub_144da31b0(v21);
        if (v26 == NULL) {
            v27 = (struct s_14412eda0_1 *)v5->f0x598_64;
            if (v27 != NULL) {
                sub_1452b3070(local_418);
                v28 = local_478;
                *(uint8_t *)&local_9e[22] = 0;
                *(uint128_t *)local_418 = v28;
                *(uint32_u *)&local_3d0[260] = v25;
                if (!v15) {
                    v29 = *(uint32_u *)&local_418[68];
                    if (v29 != 0) {
                        v30 = (uint64_t)local_3d0;
                        v31 = (uint64_t)v29 << 3;
                        do {
                            if (*(uint32_u *)v30 == 0xcd28f489) {
                                *(uint32_u *)(v30 + 4) = a4;
                                goto L_b23;
                            }
                            v30 = v30 + 8;
                            v31 = v31 - 8;
                        } while (v31 != 0);
                    }
                    sub_14544b920(local_418, 0xcd28f489, a4, 1);
                }
            L_b23:
                sub_14412eda0(&local_450, v27, a3);
                sub_1404a72c0(a1, local_450, v21, local_418, 1);
                sub_144de1380(local_9e);
            }
        } else {
            v32 = *(uint32_u *)&g_14ab73a8c;
            v33 = *(ptr_u *)&g_14ab73aa0;
            v34 = (void *)(v26->f0xd4_16 * v32 + *(uint64_u *)(v33 + (uint64_t)v26->f0x7e_8 * 0x8ad0 + 0x8ac0));
            local_428 = local_478;
            sub_145020110(v34, &local_428, 1);
            v35 = (struct s_14412e680_37 *)sub_144da31b0(v21);
            sub_144e63040(v35->f0xd4_16 * v32 + *(uint64_u *)(v33 + (uint64_t)v35->f0x7e_8 * 0x8ad0 + 0x8ac0), v25);
            if (!v15) {
                v36 = (void *)sub_144da31b0(v21);
                v37 = *(ptr_u *)v36;
                VTCALL(v37, 3)(v36, 0xcd28f489, v37, v24);
            }
        }
        sub_145225c60(v11, &local_488, 19);
        v38 = (void *)a1 + 588;
        v39 = (struct s_14412e680_38 *)sub_144da31b0(v38);
        if (v39 == NULL) {
            sub_14132b430(local_418, sub_144da3240(a1->f0x40_64), 5);
            v40 = *(ptr_u *)((*(uint32_u *)local_418 != 0xe283c0ac ? (uint64_t)v5 + 560 : (uint64_t)v5 + 448) + 312);
            if (v40 != NULL) {
                sub_1452b3070(local_418);
                v41 = local_488;
                *(uint8_t *)&local_9e[22] = 0;
                *(uint128_t *)local_418 = v41;
                *(uint32_u *)&local_3d0[260] = v25;
                if (!v15) {
                    v42 = *(uint32_u *)&local_418[68];
                    if (v42 != 0) {
                        v43 = (uint64_t)local_3d0;
                        v44 = (uint64_t)v42 << 3;
                        do {
                            if (*(uint32_u *)v43 == 0xcd28f489) {
                                *(uint32_u *)(v43 + 4) = a4;
                                goto L_b35;
                            }
                            v43 = v43 + 8;
                            v44 = v44 - 8;
                        } while (v44 != 0);
                    }
                    sub_14544b920(local_418, 0xcd28f489, a4, 1);
                }
            L_b35:
                sub_14412eda0(&local_458, v40, a3);
                sub_1404a72c0(a1, local_458, v38, local_418, 1);
                sub_144de1380(local_9e);
            }
        } else {
            v45 = *(uint32_u *)&g_14ab73a8c;
            v46 = *(ptr_u *)&g_14ab73aa0;
            v47 = (void *)(v39->f0xd4_16 * v45 + *(uint64_u *)(v46 + (uint64_t)v39->f0x7e_8 * 0x8ad0 + 0x8ac0));
            local_438 = local_488;
            sub_145020110(v47, &local_438, 1);
            v48 = (struct s_14412e680_39 *)sub_144da31b0(v38);
            sub_144e63040(v48->f0xd4_16 * v45 + *(uint64_u *)(v46 + (uint64_t)v48->f0x7e_8 * 0x8ad0 + 0x8ac0), v25);
            if (!v15) {
                v49 = (void *)sub_144da31b0(v38);
                v50 = *(ptr_u *)v49;
                VTCALL(v50, 3)(v49, 0xcd28f489, v50);
            }
        }
        sub_145225c60(v11, &local_498, 20);
        v51 = (void *)a1 + 596;
        v52 = (struct s_14412e680_40 *)sub_144da31b0(v51);
        if (v52 == NULL) {
            v53 = (struct s_14412eda0_1 *)v5->f0x218_64;
            if (v53 == NULL) {
                return;
            }
            sub_1452b3070(local_418);
            v54 = local_498;
            *(uint8_t *)&local_9e[22] = 0;
            *(uint128_t *)local_418 = v54;
            *(uint32_u *)&local_3d0[260] = v25;
            if (!v15) {
                v55 = *(uint32_u *)&local_418[68];
                if (v55 != 0) {
                    v56 = (uint64_t)local_3d0;
                    v57 = (uint64_t)v55 << 3;
                    do {
                        if (*(uint32_u *)v56 == 0xcd28f489) {
                            *(uint32_u *)(v56 + 4) = a4;
                            goto L_b47;
                        }
                        v56 = v56 + 8;
                        v57 = v57 - 8;
                    } while (v57 != 0);
                }
                sub_14544b920(local_418, 0xcd28f489, a4, 1);
            }
        L_b47:
            sub_14412eda0(&local_460, v53, a3);
            sub_1404a72c0(a1, local_460, v51, local_418, 1);
            sub_144de1380(local_9e);
        } else {
            v58 = *(uint32_u *)&g_14ab73a8c;
            v59 = *(ptr_u *)&g_14ab73aa0;
            v60 = (void *)(v52->f0xd4_16 * v58 + *(uint64_u *)(v59 + (uint64_t)v52->f0x7e_8 * 0x8ad0 + 0x8ac0));
            local_448 = local_498;
            sub_145020110(v60, &local_448, 1);
            v61 = (struct s_14412e680_41 *)sub_144da31b0(v51);
            sub_144e63040(v61->f0xd4_16 * v58 + *(uint64_u *)(v59 + (uint64_t)v61->f0x7e_8 * 0x8ad0 + 0x8ac0), v25);
            if (!v15) {
                v62 = (void *)sub_144da31b0(v51);
                v63 = *(ptr_u *)v62;
                VTCALL(v63, 3)(v62, 0xcd28f489, v63);
            }
        }
    } else {
        sub_140397e10(a1);
    }
    return;
}

void sub_14412eda0(void *a1, struct s_14412eda0_1 *a2, uint8_t a3)
{
    bool v1;
    uint64_t v2;
    uint32_t v3;

    v1 = a3 != 0;
    v2 = *(uint64_u *)(v1 ? (uint64_t)&a2->f0x30_64 : (uint64_t)a2 + 144);
    *(uint64_u *)a1 = v2;
    if (!v1) {
        v3 = (uint32_t)sub_144e66270(v2);
        if (v3 == 0 || v3 == 0xe38fcf16) {
            *(uint64_u *)a1 = a2->f0x30_64;
        }
    }
    return;
}
