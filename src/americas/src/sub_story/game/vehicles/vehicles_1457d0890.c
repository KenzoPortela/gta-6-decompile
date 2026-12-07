#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457d0890.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/audio/audio_140079270.h"
#include "americas/src/sub_story/game/peds/peds_1402648b0.h"
#include "americas/src/sub_story/game/audio/audio_1406d8330.h"
#include "americas/src/sub_story/game/scene/scene_14094e5d0.h"
#include "americas/src/sub_story/game/physics/physics_1409f59d0.h"
#include "americas/src/sub_story/game/task/ai_1411e3e80.h"
#include "americas/src/sub_story/game/peds/peds_14188c450.h"
#include "americas/src/sub_story/game/network/network_141b8a420.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/peds/peds_144e2c5b0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144edcc50.h"
#include "americas/src/sub_story/game/scene/scene_144eea5f0.h"
#include "americas/src/sub_story/game/task/ai_144f200a0.h"
#include "americas/src/sub_story/game/peds/peds_144f7b090.h"
#include "americas/src/sub_story/game/animation/animation_144ff9ee0.h"

uint128_t sub_1457d0890(struct class_14640ee90 *a1)
{
    struct s_1457d0890_32 *v1;
    uint128_t v2, v4, v10, v11, v14, v17;
    uint32_t v3;
    uint8_t v5, v6, v8, v15, v16;
    struct s_1457d0890_33 *v7;
    struct s_1457d0890_34 *v9;
    float v12, v13;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    v1 = (struct s_1457d0890_32 *)sub_1409f59d0(a1);
    v2 = sub_1457d0c20(a1, v1);
    v3 = v1->f0x5d8_32;
    if (v3 != 1) {
        if (v3 != 3) {
            if (v3 - 4 > 4) {
                v4 = insert128(v2, as_u32(as_f32((uint32_t)v2) + 0.2f), 0, 32);
            } else {
                v5 = v3 == 5;
                v6 = (0.5f > as_f32((uint32_t)v2)) | v5;
                if (v3 != 8) {
                    v7 = (struct s_1457d0890_33 *)sub_144f200a0(a1->f0x368_32);
                    if (v7 == NULL) {
                        v8 = 0;
                    } else {
                        v9 = (struct s_1457d0890_34 *)sub_144d9f7c0(v7->f0x9c_32);
                        if (v9 == NULL) {
                            v8 = 0;
                        } else if ((uint8_t)sub_14094e5d0(v9->f0x8_64) == 0) {
                            v8 = 0;
                        } else {
                            sub_141b8a420(&local_48, v7);
                            local_68 = *(uint128_t *)((void *)v7 + 112);
                            sub_144dc3790(&local_68, &local_58);
                            v10 = v_fsub32x4(local_48, local_58);
                            v11 = v_fmul32x4(v10, v10);
                            v12 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7)));
                            v13 = as_f32(rsqrtss(as_u32(v12)));
                            v14 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v12), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v13 * v13 * v12, -0.5f, 0.5f), v13, v13) * v12), 0, 32);
                            v8 = 1;
                            v2 = insert128(v14, as_u32(as_f32((uint32_t)v14) + as_f32((uint32_t)v2)), 0, 32);
                        }
                    }
                } else {
                    v8 = 0;
                }
                if (v6 == 0) {
                    return v_select32x4(insert128(v2, (uint32_t)-(int32_t)!(as_f32((uint32_t)v2) <= 0.1f), 0, 32), v2, u128(0x3e19999a3e19999a, 0x3e19999a3e19999a));
                }
                v15 = v5 & v8;
                v16 = (v3 == 6) | v15;
                if (v15 != 0) {
                    v17 = 0;
                } else {
                    v17 = 0x3e800000;
                }
                if (v16 == 0) {
                    if ((v3 | 2) != 7) {
                        v17 = *(uint32_u *)(g_146171168 + ((uint64_t)(v3 == 8) << 2));
                    } else {
                        v17 = 0x3e19999a;
                    }
                }
                v2 = insert128(v17, as_u32(as_f32((uint32_t)v17) + as_f32((uint32_t)v2)), 0, 32);
                v4 = v_select32x4(insert128(v2, (uint32_t)-(int32_t)!(as_f32((uint32_t)v2) <= 0.1f), 0, 32), v2, u128(0x3e19999a3e19999a, 0x3e19999a3e19999a));
            }
        } else {
            v4 = insert128(v2, as_u32(as_f32((uint32_t)v2) + 1.5f), 0, 32);
        }
    } else {
        v4 = insert128(v2, as_u32(as_f32((uint32_t)v2) + 0.8f), 0, 32);
    }
    return v4;
}

int32_t sub_1457d0a50(struct class_14640ee90 *a1)
{
    void *v1;
    uint128_t v2, v3, v7, v8, v9, v10, v12, v13, v14, v15, v16, v17;
    struct s_140079270_0 *v4;
    struct s_1457d0a50_33 *v5;
    uint32_t v6, v11;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    if (a1->f0x608_8 != 1) {
        return 0;
    }
    local_78 = *(uint128_t *)(a1->f0x10_64 + 112);
    sub_144dc3790(&local_78, &local_a8);
    v1 = (void *)a1 + 800;
    sub_144ff9ee0(v1, &local_58, 0);
    v2 = v_fsub32x4(local_a8, local_58);
    v3 = v_fmul32x4(v2, v2);
    if (!(0.5625f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7))))) {
        return 0;
    }
    v4 = (struct s_140079270_0 *)sub_144d9f7c0(*(uint32_u *)(a1->f0x10_64 + 156));
    if (v4 != NULL) {
        if ((uint8_t)sub_144eea730(v4, 1, 0) != 0) {
            return 0;
        }
        v5 = (struct s_1457d0a50_33 *)sub_144e2c880(v4);
        v6 = v5->f0x10_32;
        local_88 = *(uint128_t *)v5;
        ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_88, v6, 1,   &v7);
        v8 = cosf(v7);
        v9 = v_shuffle32x4(as_u128(sinf(v7)) ^ u128(0x8000000080000000, 0x8000000080000000), v8, 0, 4, -1, -1);
        local_98 = *(uint128_t *)(a1->f0x10_64 + 112);
        sub_144dc3790(&local_98, &local_a8);
        sub_144ff9ee0(v1, &local_68, 0);
        v10 = v_fsub32x4(local_68, local_a8);
        v11 = ((uint64_t)&local_a8 & 0xffffffffffffff00) | 1;
        v12 = v_shuffle32x4(v_fmul32x4(v10, v10), 0, 0, 1, 2, 7);
        v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
        v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
        v15 = rsqrtps(v14);
        v16 = v_shuffle32x4(v_fmul32x4(v_fcmp_olt32x4(0, v14) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v15, v15), v14), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v15, v15), v10), v9), 0, 0, 1, 2, 7);
        v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
        if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7))) > 0.91f) {
            return v11;
        }
    }
    return 0;
}

float sub_1457d0c20(struct class_14640ee90 *a1, struct s_1457d0c20_1 *a2)
{
    uint32_t v1, v16, v22;
    struct s_1457d0c20_32 *v2;
    uint128_t v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v19, v20, v21, v25, v27, v31, v32, v33,
        v35, v36, v39, v44, v48;
    float v14, v15, v17, v23, v24, v26, v28, v34, v37, v38, v40, v41, v42, v43, v45, v46, v47, v49, v50;
    bool v18;
    uint8_t v29;
    uint64_t v30;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;

    v1 = a2->f0x5d8_32;
    if (v1 - 3 >= 6) {
        return 0.0f;
    }
    v2 = (struct s_1457d0c20_32 *)a1->f0x10_64;
    v3 = *(uint128_t *)((void *)v2 + 112);
    local_d8 = v3;
    sub_144dc3790(&local_d8, &local_f8);
    v4 = *(uint128_t *)((void *)v2 + 80);
    v5 = *(uint128_t *)((void *)a1 + 1152);
    v6 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
    v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
    v9 = rsqrtps(v8);
    v10 = v_shuffle32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v9, v9), v8), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v9, v9), v_fmul32x4(v4, v_fsub32x4(local_f8, v5))), 0, 0, 1, 2, 7);
    v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
    v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
    if (v1 <= 8) {
        if (((uint32_t)432 >> (v1 & 0x1f)) & 1) {
            if (!(0.2f > as_f32((uint32_t)v12))) {
                return 0.0f;
            }
            ((uint128_t (*)(FD_ANYARGS))sub_14188dc90)(a1,   &v13);
            v14 = as_f32((uint32_t)(v13 ^ u128(0x8000000080000000, 0x8000000080000000)));
            v15 = f32_max_x86(v14, as_f32((uint32_t)v13));
            v16 = as_u32(v15);
            if (v1 == 8) {
                v17 = v15 - f32_max_x86(as_f32(a2->f0x4d4_32 ^ 0x80000000), f32_max_x86(0.0f, a2->f0x510_f32 + -0.65f));
            } else {
                if (v1 != 7) {
                    return as_f32(v16);
                }
                v17 = v15 + a2->f0x4d4_f32;
            }
            return f32_max_x86(0.15f, v17);
        }
    }
    v18 = v1 != 6;
    if ((v18 & (v1 != 3)) != 0) {
        return 0.0f;
    }
    if (!(0.0f > as_f32((uint32_t)v12))) {
        return 0.0f;
    }
    local_e8 = v3;
    sub_144dc3790(&local_e8, &local_c8);
    v19 = v_fsub32x4(v5, local_c8);
    v20 = v19 ^ u128(0x8000000080000000, 0x8000000080000000);
    v21 = atan2f(v20, v_shuffle32x4(v19, v19, 1, 1, 3, 3));
    v22 = v2->f0x9c_32;
    v23 = as_f32((uint32_t)sub_1406d8a90(v22)) - as_f32((uint32_t)v21);
    v24 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v23), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
    v25 = fmodf(v24 + v23, 6.2831855f);
    v26 = as_f32((uint32_t)v25) - v24;
    v27 = v_select32x4(insert128(v25, (uint32_t)-(int32_t)(v26 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v25, as_u32(v26), 0, 32));
    v28 = f32_max_x86(as_f32((uint32_t)(v27 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v27));
    if (v18) {
        v29 = 0;
    } else {
        v30 = sub_144e6ea40(v22);
        if (v30 == 0) {
            v29 = 0;
        } else {
            v29 = (uint32_t)sub_1402648b0(sub_144e6e9f0(v30), 0x6e2a4a53) == 4096;
        }
    }
    if (!(1.35f > v28)) {
        if (v29 == 0) {
            return 0.0f;
        }
        return 1.15f;
    }
    sub_14188ddc0(a1, &local_f8, 1);
    v31 = local_f8;
    v32 = v_shuffle32x4(v_fmul32x4(v31, v20), 0, 0, 1, 2, 7);
    v33 = v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7));
    v34 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7)));
    if (!(0.0f > v34)) {
        if (v29 == 0) {
            return 0.0f;
        }
        return 1.15f;
    }
    v35 = v31 ^ u128(0x8000000080000000, 0x8000000080000000);
    v36 = sub_144f7b090(v35, v_shuffle32x4(v35, v35, 1, 1, 7, 7));
    v37 = as_f32((uint32_t)sub_144f7b090(v20, v_shuffle32x4(v20, v20, 1, 1, 3, 3))) - as_f32((uint32_t)v36);
    v38 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v37), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
    v39 = fmodf(v38 + v37, 6.2831855f);
    v40 = as_f32((uint32_t)v39) - v38;
    v41 = as_f32((uint32_t)v_select32x4(insert128(v39, (uint32_t)-(int32_t)(v40 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v39, as_u32(v40), 0, 32)));
    v42 = f32_max_x86(as_f32(as_u32(v41) ^ 0x80000000), v41);
    if (!(1.134464f > v42)) {
        if (v29 == 0) {
            return 0.0f;
        }
        return 1.15f;
    }
    if (v29 != 0) {
        v43 = 1.15f;
    } else {
        v43 = 0.0f;
    }
    if (!(35.0f > v42)) {
        v44 = v_fmul32x4(v19, v19);
        v45 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v44, v44, 0, 2, 4, 6), v_shuffle32x4(v44, v44, 1, 3, 5, 7)));
        v46 = as_f32(rsqrtss(as_u32(v45)));
        v47 = f32_min_x86(as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v45) & as_u32(f32_fma(f32_fma(v46 * v46 * v45, -0.5f, 0.5f), v46, v46) * v45)), as_f32(as_u32(v34) ^ 0x80000000));
    } else {
        v48 = v_fmul32x4(v19, v19);
        v49 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v48, v48, 0, 2, 4, 6), v_shuffle32x4(v48, v48, 1, 3, 5, 7)));
        v50 = as_f32(rsqrtss(as_u32(v49)));
        v47 = as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v49) & as_u32(f32_fma(f32_fma(v50 * v50 * v49, -0.5f, 0.5f), v50, v50) * v49));
    }
    return f32_max_x86(v43, v47);
}
