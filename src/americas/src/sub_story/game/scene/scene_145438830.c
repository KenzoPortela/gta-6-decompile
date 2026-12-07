#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_145438830.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/script/script_1401936f0.h"
#include "americas/src/sub_story/game/script/script_140193d70.h"
#include "americas/src/sub_story/game/streaming/streaming_1401c0010.h"
#include "americas/src/sub_story/game/scene/scene_1401f6780.h"
#include "americas/src/sub_story/game/scene/scene_1404a6900.h"
#include "americas/src/sub_story/game/stats/stats_1407e3090.h"
#include "americas/src/sub_story/game/audio/audio_1409b35f0.h"
#include "americas/src/sub_story/game/system/system_140ac0700.h"
#include "americas/src/sub_story/game/audio/audio_140ed27e0.h"
#include "americas/src/sub_story/game/scene/scene_14155a5c0.h"
#include "americas/src/sub_story/game/renderer/renderer_141784be0.h"
#include "americas/src/sub_story/game/renderer/renderer_144550a00.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/audio/audio_144e66d30.h"
#include "americas/src/sub_story/game/audio/audio_144f857b0.h"
#include "americas/src/sub_story/game/script/script_145069f10.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"
#include "americas/src/sub_story/game/task/ai_1453df200.h"

void sub_145438830(struct s_145438830_0 *a1, struct s_145438830_1 *a2)
{
    struct s_145438830_32 *v1, *v10;
    int32_t v2, v11, v18;
    uint64_t v3, v4, v6, v8, v9, v12, v13, v15, v19, v24;
    struct s_145438830_34 *v5;
    uint32_t v7, v16;
    struct s_145438830_35 *v14;
    struct s_145438830_33 *v17;
    uint128_t v20, v21;
    void *v22, *v23;
    uint128_t local_108;
    uint8_t local_f8[201];

    if ((uint8_t)sub_144f862f0() != 0) {
        return;
    }
    if ((uint8_t)sub_144f862d0() != 0) {
        return;
    }
    if ((uint8_t)(a1->f0xfa_8 - 9) < 3) {
        return;
    }
    v1 = (struct s_145438830_32 *)a2->f0x30_64;
    v2 = a2->f0x0_32;
    if (lshr32(v1->f0x8c_32, (uint32_t)(v2 != 0)) & 1) {
        v3 = 0xffff000000000000;
    } else {
        v3 = (uint64_t)*(uint16_u *)(a2->f0x38_64 + ((int64_t)v2 << 1) + 240) << 48;
    }
    v4 = sub_1401c0010(*(uint64_u *)((void *)a2 + ((int64_t)v2 << 3) + 32), *(uint16_u *)((void *)v1 + ((uint64_t)(uint32_t)v2 << 1) + 40));
    v5 = *(ptr_u *)((void *)a2 + ((int64_t)(int32_t)a2->f0x0_32 << 3) + 32);
    if (v5 == NULL) {
        v6 = 0;
    } else {
        v7 = v5->f0x10_32;
        v6 = v7 + (v7 == 0);
    }
    v8 = v6 | v3;
    v9 = sub_140193d70(sub_144e258f0(a1), ((uint64_t)(uint16_t)v4 << 32) | v8, 1);
    v10 = (struct s_145438830_32 *)a2->f0x30_64;
    v11 = a2->f0x4_32;
    if (lshr32(v10->f0x8c_32, (uint32_t)(v11 != 0)) & 1) {
        v12 = 0xffff000000000000;
    } else {
        v12 = (uint64_t)*(uint16_u *)(a2->f0x38_64 + ((int64_t)v11 << 1) + 240) << 48;
    }
    v13 = sub_1401c0010(*(uint64_u *)((void *)a2 + ((int64_t)v11 << 3) + 32), *(uint16_u *)((void *)v10 + ((uint64_t)(uint32_t)v11 << 1) + 40));
    v14 = *(ptr_u *)((void *)a2 + ((int64_t)(int32_t)a2->f0x4_32 << 3) + 32);
    if (v14 == NULL) {
        v15 = 0;
    } else {
        v16 = v14->f0x10_32;
        v15 = v16 + (v16 == 0);
    }
    *(uint16_u *)local_f8 = v9;
    *(uint64_u *)&local_f8[8] = ((uint64_t)(uint16_t)v13 << 32) | (v15 | v12);
    *(uint8_t *)&local_f8[200] = 0;
    v17 = (struct s_145438830_33 *)a2->f0x38_64;
    v18 = a2->f0x0_32;
    *(uint32_u *)&local_f8[192] = v17->f0xc_32;
    *(uint32_u *)&local_f8[196] = 0;
    *(uint16_u *)&local_f8[2] = *(uint16_u *)((void *)v17 + ((int64_t)v18 << 1) + 240);
    v19 = 1 - v18;
    *(uint16_u *)&local_f8[14] = *(uint16_u *)((void *)v17 + (v19 << 1) + 240);
    v20 = *(uint128_t *)((void *)v17 + 64);
    if (v18 == 0) {
        v21 = v20;
    } else {
        v21 = v20 ^ u128(0x8000000080000000, 0x8000000080000000);
    }
    *(uint128_t *)&local_f8[96] = v21;
    v22 = (void *)v17 + ((int64_t)v18 << 4);
    *(uint128_t *)&local_f8[112] = *(uint128_t *)v22;
    v23 = (void *)v17 + (v19 << 4);
    *(uint128_t *)&local_f8[128] = *(uint128_t *)v23;
    *(uint128_t *)&local_f8[144] = *(uint128_t *)(v22 + 32);
    *(uint128_t *)&local_f8[160] = *(uint128_t *)(v23 + 32);
    *(uint64_u *)&local_f8[176] = *(uint64_u *)((void *)v17 + ((int64_t)v18 << 3) + 192);
    v24 = *(uint64_u *)((void *)v17 + (v19 << 3) + 192);
    local_108 = v20;
    *(uint64_u *)&local_f8[184] = v24;
    sub_145438a90(a1, local_f8, &local_108);
    return;
}

void sub_145438a90(struct s_145438a90_0 *a1, struct s_145438a90_1 *a2, void *a3)
{
    uint32_t v1, v2, v23, v24, v52, v59, v60;
    void *v3, *v6;
    uint128_t v4, v5, v7, v11, v12, v13, v14, v15, v16, v17, v18, v19, v26, v27, v28, v32, v33, v34, v35,
        v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v50;
    uint64_t v8, v53;
    struct s_145438a90_34 *v9;
    struct s_145438a90_33 *v10;
    uint8_t v20, v56;
    struct s_1407e3090_0 *v21;
    struct s_145438a90_35 *v22;
    struct s_145438a90_36 *v25;
    float v29, v30, v31, v46, v47, v48, v49, v51;
    struct s_145438a90_38 *v54;
    struct s_145438a90_39 *v55;
    struct s_1407e3090_0 *v57;
    struct s_145438a90_40 *v58;
    uint128_t local_c8;
    uint8_t local_b4[12];
    uint8_t local_a8[32];
    uint8_t local_88[32];

    v1 = a1->f0x9c_32;
    if ((uint8_t)sub_144e67180(v1) == 0) {
        local_c8 = 0;
    } else {
        sub_144e40a00(sub_1450bb780(v1), &local_c8);
    }
    v2 = a2->f0x8_32;
    v3 = (void *)a1 + 64;
    v4 = *(uint128_t *)v3;
    v5 = *(uint128_t *)((void *)a1 + 80);
    v6 = (void *)a1 + 96;
    v7 = *(uint128_t *)v6;
    v8 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v2 << 4);
    if (*(uint16_u *)(v8 + 8) != (uint16_t)(v2 >> 16)) {
        v9 = NULL;
    } else {
        v10 = *(ptr_u *)v8;
        if (v10 == NULL) {
            v9 = NULL;
        } else if ((v10->f0x154_8 & 1) == 0) {
            v9 = NULL;
        } else {
            v9 = (struct s_145438a90_34 *)v10->f0x48_64;
        }
    }
    v11 = *(uint128_t *)((void *)a2 + 96);
    v12 = *(uint128_t *)a3;
    v13 = local_c8;
    v14 = v_shuffle32x4(v5, v7, 0, 4, 1, 5);
    v15 = v_shuffle32x4(v11, v12, 0, 4, 1, 5);
    v16 = v_shuffle32x4(v12, v13, 0, 4, 1, 5);
    v17 = v_shuffle32x4(v4, v7, 0, 4, 1, 5);
    v18 = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v11, v12, 2, 6, 3, 7), v_shuffle32x4(v12, v13, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v_shuffle32x4(v4, v7, 2, 6, 3, 7), v_shuffle32x4(v5, v7, 2, 6, 3, 7), 0, 4, 1, 5), v_fmuladd32x4(v_shuffle32x4(v15, v16, 2, 6, 3, 7), v_shuffle32x4(v17, v14, 2, 6, 3, 7), v_fmul32x4(v_shuffle32x4(v15, v16, 0, 4, 1, 5), v_shuffle32x4(v17, v14, 0, 4, 1, 5)))) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    if (!(as_f32((uint32_t)v_shuffle32x4(v18, v18, 2, 3, 4, 5)) > 0.6f)) {
        v19 = v_shuffle32x4(v18, v18, 1, 1, 5, 5);
        if ((v_fcmp_uge32x4(u128(0x3f19999a3f19999a, 0x3f19999a3f19999a), v19) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
            sub_1409b35f0(a1, 6);
            if (v9 != NULL) {
                if ((uint8_t)(a1->f0xfa_8 - 13) <= 1) {
                    if (v9->f0x30_8 == 2) {
                        if ((uint8_t)sub_140ed2ad0(a1, 10) == 0) {
                            v20 = a1->f0x30_8;
                            v21 = (struct s_1407e3090_0 *)((void * (*)(FD_ANYARGS))sub_1453df200)(v20, 10);
                            if (v21 != NULL) {
                                v22 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v20 << 3));
                                v23 = (uint32_t)(((uint64_t)a1 - v22->f0x0_64) / v22->f0x8_32) & 0x1ffff;
                                v24 = *(uint32_u *)(v22->f0x28_64 + ((uint64_t)v23 << 2));
                                *(ptr_u *)local_a8 = local_b4;
                                *(ptr_u *)&local_a8[8] = (void *)sub_144550a70;
                                *(uint32_u *)&local_b4[4] = (((uint32_t)v20 & 0x1f) << 17) | v23 | ((v24 << 5) & 0xffc00000);
                                *(ptr_u *)&local_a8[16] = (void *)sub_140ac0700;
                                *(uint32_u *)&local_b4[8] = 0;
                                *(ptr_u *)&local_a8[24] = (void *)sub_140004380;
                                sub_1407e3090(v21, a1, 0x86618e11, local_a8);
                            }
                            sub_1409b35f0(a1, 10);
                        }
                        v25 = (struct s_145438a90_36 *)sub_14506c3d0(a1->f0x9c_32);
                        if (v25 != NULL) {
                            if ((uint8_t)sub_140ed2ad0(v9, 10) == 0) {
                                *(uint32_u *)local_88 = v25->f0x5dc_32;
                                *(uint128_t *)&local_88[16] = v19;
                                sub_144550b70(local_a8, v9, local_88);
                                sub_1409b35f0(v9, 10);
                            }
                        }
                    }
                }
            }
        }
    }
    v26 = local_c8;
    v27 = v_shuffle32x4(v_fmul32x4(v26, v26), 0, 0, 1, 2, 7);
    v28 = v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7));
    v29 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7)));
    v30 = as_f32(rsqrtss(as_u32(v29)));
    v31 = as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v29) & as_u32(f32_fma(f32_fma(v30 * v30 * v29, -0.5f, 0.5f), v30, v30) * v29));
    if (!(v31 > 1.0f)) {
        return;
    }
    v32 = *(uint128_t *)v3;
    v33 = v_fmul32x4(v32, v32);
    v34 = v_fcmp_olt32x4(*(uint128_t *)v6, 0);
    v35 = (uint32_t)v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7));
    v36 = v_shuffle32x4(v35, v35, 0, 0, 0, 0);
    v37 = rsqrtps(v36);
    v38 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v36) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v37, v37), v36), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v37, v37), v36);
    v39 = v_select32x4(v_shuffle32x4(v34, v34, 2, 2, 6, 6), v38 ^ u128(0x8000000080000000, 0x8000000080000000), v38);
    v40 = a1->f0x48_32;
    v41 = v_shuffle32x4(v40, v40, 0, 0, 0, 0);
    v42 = rcpps(v39);
    v43 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v39, v42, u128(0xbf800000bf800000, 0xbf800000bf800000))), v42, v42), v41);
    v44 = rcpps(v43);
    v45 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v43 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
    v46 = as_f32((uint32_t)v_select32x4(v45, v_fmuladd32x4(v_fmuladd32x4(v43, v44, u128(0xbf800000bf800000, 0xbf800000bf800000)), v44, v_fneg32x4(v44)), v43));
    v47 = v46 * v46;
    v48 = v47 * v47;
    v49 = f32_fma(v48 * v48 * v46, f32_fma(v47, f32_fma(v47, f32_fma(v47, f32_fma(v47, 0.0028662258f, -0.016165737f), 0.042909615f), -0.07528964f), 0.10656264f), f32_fma(v47 * v46, f32_fma(v47, f32_fma(v47, -0.142089f, 0.19993551f), -0.33333147f), as_f32((uint32_t)v45 & (((uint32_t)v43 & 0x80000000) | 0x3fc90fdb)) + v46));
    v50 = v_select32x4(insert128(v38, (uint32_t)-(int32_t)(as_f32((uint32_t)v38) == 0.0f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < as_f32((uint32_t)v41)), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(insert128(v39, (uint32_t)-(int32_t)(as_f32((uint32_t)v39) < 0.0f), 0, 32), insert128(0x3b3bd74a, as_u32(v49 + as_f32((uint32_t)v_select32x4(insert128(v41, (uint32_t)-(int32_t)(as_f32((uint32_t)v41) < 0.0f), 0, 32), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)))), 0, 32), insert128(0x3b3bd74a, as_u32(v49), 0, 32)));
    v51 = as_f32((uint32_t)v50) * 57.295776f;
    if (!(as_f32((uint32_t)v_select32x4(insert128(v50, (uint32_t)-(int32_t)(v51 < 0.0f), 0, 32), insert128(0x42652ee0, as_u32(f32_fma(-as_f32((uint32_t)v50), 57.295776f, -0.0f)), 0, 32), insert128(v50, as_u32(v51), 0, 32))) > 90.0f)) {
        return;
    }
    v52 = a2->f0x8_32;
    v53 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v52 << 4);
    if (*(uint16_u *)(v53 + 8) == (uint16_t)(v52 >> 16)) {
        v54 = *(ptr_u *)v53;
        if (v54 != NULL) {
            v55 = (struct s_145438a90_39 *)v54->f0x48_64;
            if (((v55 == NULL) | ((v54->f0x154_8 & 1) == 0)) == 0) {
                if (v55->f0x30_8 != 1) {
                    return;
                }
            }
        }
    }
    v56 = a1->f0x30_8;
    v57 = (struct s_1407e3090_0 *)sub_1453df200(v56);
    if (v57 != NULL) {
        v58 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v56 << 3));
        v59 = (uint32_t)(((uint64_t)a1 - v58->f0x0_64) / v58->f0x8_32) & 0x1ffff;
        v60 = *(uint32_u *)(v58->f0x28_64 + ((uint64_t)v59 << 2));
        *(ptr_u *)local_a8 = local_b4;
        *(float_u *)local_b4 = v31;
        *(ptr_u *)&local_a8[8] = (void *)sub_141784be0;
        *(uint32_u *)&local_b4[4] = (((uint32_t)v56 & 0x1f) << 17) | v59 | ((v60 << 5) & 0xffc00000);
        *(ptr_u *)&local_a8[16] = (void *)sub_140ac0700;
        *(uint32_u *)&local_b4[8] = 0;
        *(ptr_u *)&local_a8[24] = (void *)sub_140004380;
        sub_1407e3090(v57, a1, 0x86618e11, local_a8);
    }
    return;
}
