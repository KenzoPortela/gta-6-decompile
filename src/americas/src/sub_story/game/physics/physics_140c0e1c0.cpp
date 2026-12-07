#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_140c0e1c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/renderer/renderer_140030e90.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/audio/audio_140079270.h"
#include "americas/src/sub_story/game/audio/audio_140088aa0.h"
#include "americas/src/sub_story/game/task/ai_14014d5f0.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/task/ai_1401ef030.h"
#include "americas/src/sub_story/game/network/network_140280e60.h"
#include "americas/src/sub_story/game/physics/physics_140341340.h"
#include "americas/src/sub_story/game/peds/peds_1405618f0.h"
#include "americas/src/sub_story/game/audio/audio_1406d8330.h"
#include "americas/src/sub_story/game/audio/audio_140901c60.h"
#include "americas/src/sub_story/game/script/script_140c96050.h"
#include "americas/src/sub_story/game/audio/audio_1433ac830.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/network/network_144da42e0.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/task/ai_144dd79f0.h"
#include "americas/src/sub_story/game/peds/peds_144e2c5b0.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/task/ai_144ed25d0.h"
#include "americas/src/sub_story/game/peds/peds_144edcc50.h"
#include "americas/src/sub_story/game/audio/audio_144ee6e90.h"
#include "americas/src/sub_story/game/scene/scene_144eea5f0.h"
#include "americas/src/sub_story/game/task/ai_144f01260.h"
#include "americas/src/sub_story/game/scene/scene_144f02c90.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/peds/peds_1450af8d0.h"
#include "americas/src/sub_story/game/system/system_1452e7790.h"
#include "americas/src/sub_story/game/peds/peds_145315b90.h"
#include "americas/src/sub_story/game/physics/physics_1453454b0.h"
#include "americas/src/sub_story/game/task/ai_1453a7680.h"
#include "americas/src/sub_story/game/physics/physics_145418bc0.h"
#include "americas/src/sub_story/game/physics/physics_145418ff0.h"
#include "americas/src/sub_story/game/physics/physics_145419060.h"
#include "americas/src/sub_story/game/physics/physics_145419890.h"
#include "americas/src/sub_story/game/peds/peds_1454198e0.h"
#include "americas/src/sub_story/game/task/ai_14541a640.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14541e760.h"
#include "americas/src/sub_story/game/renderer/renderer_14551dd20.h"

void sub_140c0e1c0(struct class_1466d7820 *a1, struct s_140c0e610_1 *a2, struct s_145315b90_1 *a3, void *a4)
{
    struct s_140c0e1c0_32 *v1;
    uint128_t v2, v4, v7, v10, v13, v14, v18, v19, v20, v21, v22, v23, v25, v26, v28, v30, v31, v32, v33,
        v34, v35, v36;
    struct s_140c0e1c0_34 *v3;
    struct s_140c0e1c0_35 *v5;
    uint64_t v6, v9, v27;
    uint32_t v8, v24;
    float v11, v12;
    struct s_144f02e30_0 *v15;
    struct s_140c0e1c0_33 *v16;
    void *v17;
    uint8_t v29;
    uint8_t local_f8[16];
    uint64_t local_e0;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;

    v1 = (struct s_140c0e1c0_32 *)a1->f0x10_64;
    ((uint64_t (*)(FD_ANYARGS))sub_145315b90)(v1, a3,   &v2);
    if (0.0f >= as_f32((uint32_t)v2)) {
        v3 = (struct s_140c0e1c0_34 *)sub_144e63d10(v1->f0x9c_32);
        if (v3 == NULL) {
            v4 = 0;
        } else {
            v5 = (struct s_140c0e1c0_35 *)v3->f0x860_64;
            if (v5 == NULL) {
                sub_144e40a00(v3, local_f8);
                v4 = v_fsub32x4(*(uint128_t *)local_f8, *(uint128_u *)(((char *)((void *)v3)) + 2096));
            } else if ((v5->f0x1d_8 & 2) != 0) {
                v6 = v3->f0x688_64;
                local_e0 = 0xffffffff00000000;
                *(uint64_u *)local_f8 = v6;
                __unknown("unlifted vcvtps2ph",   -1.0f,   &v7);
                v8 = (uint32_t)(uint16_t)v7 | 0x10000;
                if ((uint8_t)((struct class_14653e240 *)((struct class_14653e240 *)v3))->vf47(local_f8, &local_e0, v8) == 0) {
                    sub_144e40a00(v3, local_f8);
                    v4 = v_fsub32x4(*(uint128_t *)local_f8, *(uint128_u *)(((char *)((void *)v3)) + 2096));
                } else {
                    sub_144e40a00(v3, local_f8);
                    local_b8 = *(uint128_t *)(((char *)((void *)v1)) + 112);
                    sub_144dc3790(&local_b8, &local_98);
                    v9 = local_e0;
                    local_c8 = local_98;
                    sub_14551dd20(v9, &local_88, &local_c8, v8);
                    v4 = v_fsub32x4(*(uint128_t *)local_f8, local_88);
                }
            } else {
                sub_144e40a00(v3, local_f8);
                v4 = v_fsub32x4(*(uint128_t *)local_f8, *(uint128_u *)(((char *)((void *)v3)) + 2096));
            }
        }
        v10 = v_fmul32x4(v4, v4);
        v11 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7)));
        v12 = as_f32(rsqrtss(as_u32(v11)));
        v13 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v11), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v12 * v12 * v11, -0.5f, 0.5f), v12, v12) * v11), 0, 32);
        v14 = insert128(v13, as_u32(f32_max_x86(as_f32((uint32_t)v13), 0.1f)), 0, 32);
    } else {
        v14 = v2;
    }
    v15 = (struct s_144f02e30_0 *)sub_144f02de0(v1->f0x9c_32);
    if (v15 != NULL) {
        v16 = (struct s_140c0e1c0_33 *)sub_144f02e30(v15, 0);
        if (v16 != NULL) {
            if (((uint64_t)(sub_144f3a220(v16->f0xe80_32))) != (uint64_t)v1) {
                if ((uint8_t)sub_140c0e5c0((__clobbered_rcx & 0xffffffffffffff00) | v16->f0x124c_8) != 0 && (v16->f0x12e9_8 & 1) != 0) {
                    v17 = ((char *)((void *)v16)) + 4304;
                    sub_1433b26b0(v17, local_f8);
                    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)local_f8)) & 7) != 0) {
                        sub_1433b26b0(v17, local_f8);
                        v18 = *(uint128_t *)local_f8;
                        v19 = v_shuffle32x4(v_fmul32x4(v18, v18), 0, 0, 1, 2, 7);
                        v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
                        v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
                        v22 = rsqrtps(v21);
                        v23 = (uint32_t)v14;
                        *(uint128_t *)a2 = v_fmul32x4(v_fmul32x4(v18, v_shuffle32x4(v23, v23, 0, 0, 0, 0)), v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v22, v22), v21), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v22, v22));
                        return;
                    }
                    v24 = v16->f0x1244_32;
                    v25 = cosf(v24);
                    v26 = as_u128(sinf(v24)) ^ u128(0x8000000080000000, 0x8000000080000000);
                    v18 = v_shuffle32x4(v_shuffle32x4(v26, v25, 0, 4, -1, -1), v26, 0, 1, -1, 4);
                    v19 = v_shuffle32x4(v_fmul32x4(v18, v18), 0, 0, 1, 2, 7);
                    v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
                    v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
                    v22 = rsqrtps(v21);
                    v23 = (uint32_t)v14;
                    *(uint128_t *)a2 = v_fmul32x4(v_fmul32x4(v18, v_shuffle32x4(v23, v23, 0, 0, 0, 0)), v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v22, v22), v21), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v22, v22));
                    return;
                }
            }
        }
    }
    v27 = sub_140c0e5d0(v1);
    v28 = *(uint128_t *)a4;
    local_d8 = *(uint128_t *)(((char *)((void *)v1)) + 112);
    sub_144dc3790(&local_d8, local_f8);
    v18 = v_fsub32x4(v28, *(uint128_u *)local_f8);
    if ((uint8_t)v27 == 0) {
        v19 = v_shuffle32x4(v_fmul32x4(v18, v18), 0, 0, 1, 2, 7);
        v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
        v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
        v22 = rsqrtps(v21);
        v23 = (uint32_t)v14;
        *(uint128_t *)a2 = v_fmul32x4(v_fmul32x4(v18, v_shuffle32x4(v23, v23, 0, 0, 0, 0)), v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v22, v22), v21), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v22, v22));
        return;
    }
    v29 = *(uint8_t *)&g_14a94fbc8;
    v30 = v_shuffle32x4(v18, 0, 0, 1, 6, 3);
    v31 = v_shuffle32x4(v_fmul32x4(v30, v30), 0, 0, 1, 2, 7);
    v32 = v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7));
    v33 = v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7));
    v34 = rsqrtps(v33);
    v35 = (uint32_t)v14;
    v36 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v34, v34), v33), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v34, v34), v30);
    *(uint128_t *)a2 = v_fmul32x4(v36, v_shuffle32x4(v35, v35, 0, 0, 0, 0));
    if (v29 != 1 || !(as_f32((uint32_t)v14) > 0.0f)) {
        return;
    }
    local_a8 = v36;
    sub_140c0ea10(((struct s_1400016d0_33 *)(a1->f0x10_64)), &local_a8, a3, v14, ((uint64_t)(a2)));
    if (!(as_f32((uint32_t)v2) > 0.0f)) {
        return;
    }
    if ((uint8_t)sub_140c0e610(a1, a2) == 0) {
        return;
    }
    if (a1->f0x368_32 != 0) {
        if ((uint8_t)sub_1401ef030(v1->f0x9c_32, 0, 0) == 0) {
            return;
        }
    }
    a1->f0x368_32 = *(uint32_u *)&g_14abbef40;
    return;
}

int8_t sub_140c0e5c0(uint32_t a1)
{
    return sub_144da4370(a1);
}

int8_t sub_140c0e5d0(struct s_140c0e5d0_0 *a1)
{
    uint64_t v1;

    if ((*(uint8_t *)(sub_144e63d10(a1->f0x9c_32) + 564) & 0x40) == 0) {
        v1 = sub_144eada10(a1);
        if ((uint8_t)v1 == 0) {
            return 1;
        }
    }
    return 0;
}

int32_t sub_140c0e610(struct class_1466d7820 *a1, struct s_140c0e610_1 *a2)
{
    struct s_140c0e610_32 *v1;
    uint32_t v2;
    struct s_140c0e610_34 *v3;
    struct s_140c0e610_35 *v4;
    struct s_140c0e610_36 *v5;
    float v6, v7, v12, v14, v15, v17, v21, v22, v24;
    uint128_t v8, v9, v13, v16, v18, v19, v20, v23, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34,
        v35, v36, v37, v38;
    int32_t v10, v11;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;

    v1 = (struct s_140c0e610_32 *)a1->f0x10_64;
    if ((uint8_t)sub_144ead9e0(*(uint32_u *)(v1->f0x20_64 + 612)) == 0) {
        return 0;
    }
    v2 = v1->f0x9c_32;
    if ((uint8_t)sub_1450b03d0(v2) != 0) {
        return 0;
    }
    v3 = (struct s_140c0e610_34 *)sub_144dd79f0(v2);
    v4 = (struct s_140c0e610_35 *)v3->f0x11e8_64;
    if (v4 == NULL) {
        return 0;
    }
    v5 = (struct s_140c0e610_36 *)v3->f0x13b0_64;
    if ((uint8_t)sub_1450b0320(v4, 0) == 0) {
        return 0;
    }
    v6 = as_f32((uint32_t)*(uint128_t *)(((char *)((void *)v4)) + 0x2870));
    v7 = as_f32((uint32_t)*(uint128_t *)(((char *)((void *)v4)) + 0x2860));
    if (v7 > 0.35f && v6 > 0.35f) {
        if ((uint32_t)sub_144dc06c0(a1->f0x368_32) >= 501) {
            return 0;
        }
    }
    v8 = *(uint128_t *)a2;
    v9 = atan2f(v8 ^ u128(0x8000000080000000, 0x8000000080000000), a2->f0x4_32);
    if (v5 == NULL) {
        return 0;
    }
    v10 = v5->f0x14_32;
    if (v10 < 2) {
        return 0;
    }
    v11 = (int16_t)v4->f0x28f8_16;
    if (v10 - 1 <= v11) {
        return 0;
    }
    sub_1452e7790(v5, (uint32_t)v11, &local_98, &local_a8, 0);
    sub_1452e7790(v5, (uint32_t)(v11 + 1), &local_b8, &local_c8, 0);
    v12 = *(float_u *)(g_146184648 + ((uint64_t)((uint32_t)sub_144dc06c0(a1->f0x368_32) < 1000) << 2));
    if (v6 > v7) {
        v13 = v_fsub32x4(local_b8, local_98);
        v14 = as_f32((uint32_t)as_u128(atan2f(v13 ^ u128(0x8000000080000000, 0x8000000080000000), v_shuffle32x4(v13, v13, 1, 1, 3, 3)))) - as_f32((uint32_t)v9);
        v15 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v14), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
        v16 = fmodf(v15 + v14, 6.2831855f);
        v17 = as_f32((uint32_t)v16) - v15;
        if (as_f32((uint32_t)v_select32x4(insert128(v16, (uint32_t)-(int32_t)(v17 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v16, as_u32(v17), 0, 32))) > v12) {
            return 0;
        }
        v18 = u128(0xbf38e38ebf38e38e, 0xbf38e38ebf38e38e);
        v19 = u128(0xbeb2b8c2beb2b8c2, 0xbeb2b8c2beb2b8c2);
    } else {
        v20 = v_fsub32x4(local_c8, local_a8);
        v21 = as_f32((uint32_t)as_u128(atan2f(v20 ^ u128(0x8000000080000000, 0x8000000080000000), v_shuffle32x4(v20, v20, 1, 1, 3, 3)))) - as_f32((uint32_t)v9);
        v22 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v21), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
        v23 = fmodf(v22 + v21, 6.2831855f);
        v24 = as_f32((uint32_t)v23) - v22;
        if (as_f32(as_u32(v12) ^ 0x80000000) > as_f32((uint32_t)v_select32x4(insert128(v23, (uint32_t)-(int32_t)(v24 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v23, as_u32(v24), 0, 32)))) {
            return 0;
        }
        v18 = u128(0x3f38e38e3f38e38e, 0x3f38e38e3f38e38e);
        v19 = u128(0x3eb2b8c23eb2b8c2, 0x3eb2b8c23eb2b8c2);
    }
    v25 = v_ftosi_rtz32x4(v18);
    v26 = v_sitof32x4(v25);
    v27 = v_fmuladd32x4(v26, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v26, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v19));
    v28 = v_fmul32x4(v27, v27);
    v29 = v_fmuladd32x4(v28, v_fmuladd32x4(v28, v_fmuladd32x4(v28, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v30 = v_fmuladd32x4(v_fmul32x4(v28, v27), v_fmuladd32x4(v28, v_fmuladd32x4(v28, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v27);
    v31 = v25 & u128(0x100000001, 0x100000001);
    v32 = v_eq32x4(v31, 0);
    v33 = v_select32x4(v32, v30, v29);
    v34 = v_select32x4(v_sub32x4(0, v31), v30, v29);
    v35 = v_fmul32x4(v_select32x4(v_eq32x4(v25 & u128(0x200000002, 0x200000002), 0), v33, v33 ^ u128(0x8000000080000000, 0x8000000080000000)), v8);
    v36 = v_fmul32x4(v_select32x4(v_eq32x4(v_sub32x4(v25, v_eq32x4(v32, v32)) & u128(0x200000002, 0x200000002), 0), v34, v34 ^ u128(0x8000000080000000, 0x8000000080000000)), v8);
    v37 = v_shuffle32x4(v36, v36, 1, 0, 7, 7);
    v38 = v_fadd32x4(v35, v37);
    *(uint128_t *)a2 = v_shuffle32x4(v_shuffle32x4(v_fsub32x4(v37, v35), v38, 0, 4, 1, 5), v_shuffle32x4(v8, v38, 2, 1, 5, 7), 2, 1, 4, 6);
    return 1;
}

void sub_140c0ea10(struct s_140c0ea10_0 *a1, void *a2, void *a3, uint128_t a4, uint64_t a5)
{
    uint32_t v1, v29, v35, v63;
    uint128_t v2, v3, v4, v5, v7, v8, v11, v13, v18, v20, v21, v22, v23, v30, v33, v36, v37, v38, v40,
        v41, v47, v48, v49, v53, v60, v61, v64, v67, v69, v70, v71, v77, v79, v80, v81;
    float v6, v10, v12, v14, v15, v16, v17, v19, v39, v46, v50, v51, v56, v68, v72, v73, v74, v75, v76,
        v78;
    struct s_140c0ea10_36 *v9;
    struct s_140c0ea10_32 *v24;
    struct s_140c0ea10_33 *v25;
    struct s_140079270_0 *v26;
    uint8_t v27, v31, v42, v43, v44, v58;
    uint64_t v28, v55, v57;
    bool v32, v45, v59, v62, v65, v66;
    struct s_140c0ea10_34 *v34;
    struct s_144e2d5a0_0 *v52;
    struct s_140c0ea10_35 *v54;
    uint64_t local_120;
    uint128_t local_118;
    uint8_t local_108[25];

    v1 = a1->f0x9c_32;
    if ((uint8_t)sub_1450b03d0(v1) != 0) {
        v2 = sub_1406d8a90(v1);
        v3 = *(uint128_t *)a2;
        v4 = v_fmul32x4(v3, v3);
        if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7))) > 0.0001f)) {
            v5 = v2;
        } else {
            v5 = atan2f(v3 ^ u128(0x8000000080000000, 0x8000000080000000), v_shuffle32x4(v3, v3, 1, 1, 3, 3));
        }
        v6 = as_f32((uint32_t)v5) - as_f32((uint32_t)v2);
        v7 = v_select32x4(insert128(v5, (uint32_t)-(int32_t)(v6 <= 3.1415927f), 0, 32), insert128(v5, as_u32(v6), 0, 32), insert128(v5, as_u32(v6 + -6.2831855f), 0, 32));
        v8 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v7) + 3.1415927f), v7, insert128(v7, as_u32(as_f32((uint32_t)v7) + 6.2831855f), 0, 32));
        v9 = (struct s_140c0ea10_36 *)sub_144fa1860(v1);
        if (v9 == NULL) {
            v10 = 0.37f;
            v11 = 0x40a00000;
        } else if (((uint8_t)v9->f0xe48_64 & 0x40) != 0) {
            v10 = 1.2f;
            v11 = 0x3c23d70a;
        } else {
            v10 = 0.37f;
            v11 = 0x40a00000;
        }
        v12 = f32_max_x86(as_f32((uint32_t)v8 ^ 0x80000000), as_f32((uint32_t)v8));
        if (v12 > v10) {
            return;
        }
        v13 = (uint32_t)a4;
        v14 = as_f32((uint32_t)v_select32x4(insert128(v8, (uint32_t)-(int32_t)(as_f32((uint32_t)v8) < 0.0f), 0, 32), u128(0xbf800000bf800000, 0xbf800000bf800000), ~insert128(v8, (uint32_t)-(int32_t)(as_f32((uint32_t)v8) == 0.0f), 0, 32) & 0x3f800000));
        v15 = as_f32((uint32_t)v11) * v14;
        v16 = f32_fma(v14, f32_min_x86(v12, as_f32((uint32_t)v_select32x4(insert128(v11, (uint32_t)-(int32_t)(v15 < 0.0f), 0, 32), insert128(v11, as_u32(f32_fma(-v14, as_f32((uint32_t)v11), -0.0f)), 0, 32), insert128(v11, as_u32(v15), 0, 32)))), as_f32((uint32_t)v2));
        v17 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v16), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
        v18 = fmodf(v17 + v16, 6.2831855f);
        v19 = as_f32((uint32_t)v18) - v17;
        v20 = v_select32x4(insert128(v18, (uint32_t)-(int32_t)(v19 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v18, as_u32(v19), 0, 32));
        v21 = cosf(v20);
        v22 = as_u128(sinf(v20)) ^ u128(0x8000000080000000, 0x8000000080000000);
        v23 = v_fmul32x4(v_shuffle32x4(v13, v13, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v22, v21, 0, 4, -1, -1), v22, 0, 1, -1, 4));
    } else {
        local_120 = (uint64_t)a3;
        v24 = (struct s_140c0ea10_32 *)sub_144dd79f0(v1);
        v25 = (struct s_140c0ea10_33 *)v24->f0x11e8_64;
        if (v25 == NULL) {
            return;
        }
        if (((uint32_t)v25->f0x28e1_16 & 0x180) != 0) {
            return;
        }
        v26 = (struct s_140079270_0 *)sub_144d9f7c0(v1);
        v27 = 1;
        if ((uint8_t)sub_144eea730(v26, 1, 0) == 0) {
            if ((uint8_t)sub_1450b0480(((struct s_140280e60_34 *)(v25)), 1) == 0) {
                if ((uint8_t)sub_1450b0480(((struct s_140280e60_34 *)(v25)), 2) == 0) {
                    v27 = (uint8_t)sub_1450b0480(((struct s_140280e60_34 *)(v25)), 4);
                }
            }
        }
        v28 = sub_1450b0480(((struct s_140280e60_34 *)(v25)), 4096);
        v29 = a1->f0x9c_32;
        v30 = sub_1406d8a90(v29);
        v31 = (uint8_t)sub_145419890(v29, 0);
        v32 = v31 != 0;
        if (v32) {
            v33 = v30;
        } else {
            v34 = (struct s_140c0ea10_34 *)sub_144ecfea0(v26);
            v35 = v34->f0x10_32;
            local_118 = *(uint128_t *)v34;
            ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_118, v35, 1,   &v33);
        }
        v36 = *(uint128_t *)a2;
        v37 = v_fmul32x4(v36, v36);
        if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7))) > 0.0001f)) {
            v38 = v33;
        } else {
            v38 = atan2f(v36 ^ u128(0x8000000080000000, 0x8000000080000000), v_shuffle32x4(v36, v36, 1, 1, 3, 3));
        }
        v39 = as_f32((uint32_t)v38) - as_f32((uint32_t)v33);
        v40 = v_select32x4(insert128(v38, (uint32_t)-(int32_t)(v39 <= 3.1415927f), 0, 32), insert128(v38, as_u32(v39), 0, 32), insert128(v38, as_u32(v39 + -6.2831855f), 0, 32));
        v41 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= 3.1415927f + as_f32((uint32_t)v40)), v40, insert128(v40, as_u32(as_f32((uint32_t)v40) + 6.2831855f), 0, 32));
        if (v32) {
            if (v27 != 0) {
                return;
            }
        } else {
            v42 = (uint8_t)sub_140c0f200(a1, ((struct s_14092a8e0_0 *)(v25)), v41, v27 | (uint8_t)v28);
            if (((v27 ^ 1) | v42) == 0) {
                return;
            }
            if (v42 != 0) {
                v43 = 1;
                goto L_b16;
            }
        }
        if ((uint8_t)sub_144ed25d0(a1->f0x9c_32) != 0) {
            return;
        }
        v43 = 0;
    L_b16:
        if ((uint8_t)sub_1450b0480(((struct s_140280e60_34 *)(v25)), 128) != 0) {
            return;
        }
        v44 = ((uint8_t)v28 ^ 1) | v43;
        v45 = v43 != 0;
        if (!v45) {
            v33 = v30;
        }
        if (v44 != 1) {
            return;
        }
        v46 = as_f32((uint32_t)v38) - as_f32((uint32_t)v33);
        v47 = v_select32x4(insert128(v38, (uint32_t)-(int32_t)(v46 <= 3.1415927f), 0, 32), insert128(v38, as_u32(v46), 0, 32), insert128(v38, as_u32(v46 + -6.2831855f), 0, 32));
        v48 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= 3.1415927f + as_f32((uint32_t)v47)), v47, insert128(v47, as_u32(as_f32((uint32_t)v47) + 6.2831855f), 0, 32));
        v49 = v48 ^ u128(0x8000000080000000, 0x8000000080000000);
        v50 = f32_max_x86(as_f32((uint32_t)v49), as_f32((uint32_t)v48));
        if ((~v43 & (v50 > 1.5707964f)) != 0) {
            return;
        }
        if (!(0.01f > v50)) {
            if (v45) {
                v51 = as_f32((uint32_t)v41) * 0.5f;
            } else {
                v52 = (struct s_144e2d5a0_0 *)local_120;
                v53 = sub_144e2d5a0(v52, a1, local_108, 0, 0);
                v54 = (struct s_140c0ea10_35 *)sub_144e2c880(v26);
                *(uint128_t *)local_108 = *(uint128_t *)v54;
                *(uint64_u *)&local_108[16] = v54->f0x10_64;
                *(uint8_t *)&local_108[24] = v54->f0x18_8;
                v55 = sub_1454198e0(v52, a1);
                v56 = as_f32((uint32_t)sub_1453454b0(((struct s_140030e40_0 *)(local_108)), a1->f0x9c_32, 1, (uint32_t)v55));
                if (v32) {
                    v56 = f32_min_x86(v56, as_f32((uint32_t)v_select32x4(insert128(0x3fc020c5, (uint32_t)-(int32_t)(1.501f < as_f32((uint32_t)v53)), 0, 32), u128(0x4080000040800000, 0x4080000040800000), u128(0x4000000040000000, 0x4000000040000000))));
                }
                v57 = sub_140c0f320(a1, v24);
                if (v25->f0x2611_8 != 1) {
                    v58 = 0;
                } else {
                    v58 = 3.65f > v25->f0x25c4_f32;
                }
                v59 = (v24->f0x10_8 & 2) == 0;
                if (v32) {
                    v60 = 0x3e4ccccd;
                } else {
                    v60 = 0x3f000000;
                }
                if (v58 != 0) {
                    v61 = v_select32x4(insert128(0x3fc020c5, (uint32_t)-(int32_t)(1.501f < as_f32((uint32_t)v53)), 0, 32), u128(0x3eb333333eb33333, 0x3eb333333eb33333), u128(0x3e8000003e800000, 0x3e8000003e800000));
                } else {
                    v61 = *(uint32_u *)(g_146184640 + ((uint64_t)v59 << 2));
                }
                v62 = (uint8_t)v57 != 0;
                if (v62) {
                    v60 = 0x3f19999a;
                }
                v63 = v25->f0x2790_32;
                if (v62) {
                    v64 = 0x3fc020c5;
                } else {
                    v64 = 0x40400000;
                }
                v65 = v63 == 1;
                if (v65) {
                    v61 = v60;
                }
                if (v62) {
                    v61 = v60;
                }
                v66 = v31 == 0;
                if (!v32) {
                    v60 = v61;
                }
                if (v66) {
                    v67 = 0x3f19999a;
                } else {
                    v67 = 0x3ecccccd;
                }
                if (v65) {
                    v67 = 0x3f800000;
                }
                v68 = v25->f0x2860_f32;
                if (v62) {
                    v67 = 0x3f800000;
                }
                v69 = (uint128_t)as_u32(f32_min_x86(v68, v25->f0x2870_f32));
                v70 = sub_14541e760(v53, 1.001f, v64, v60, (uint32_t)v67, 0);
                if (v25->f0x2614_8 == 0) {
                    v70 = insert128(v70, as_u32(f32_max_x86(as_f32((uint32_t)v70), as_f32((uint32_t)sub_14541e760(v69, 0.35f, 1.35f, v67, (uint32_t)v60, 0)))), 0, 32);
                }
                v71 = v_select32x4(insert128(v48, (uint32_t)-(int32_t)(as_f32((uint32_t)v48) < 0.0f), 0, 32), u128(0xbf800000bf800000, 0xbf800000bf800000), ~insert128(v48, (uint32_t)-(int32_t)(as_f32((uint32_t)v48) == 0.0f), 0, 32) & 0x3f800000);
                v72 = v56 * as_f32((uint32_t)v71);
                v73 = as_f32((uint32_t)v70) * v72;
                v74 = f32_min_x86(v50, as_f32((uint32_t)v_select32x4(insert128(v70, (uint32_t)-(int32_t)(v73 < 0.0f), 0, 32), insert128(v70, as_u32(f32_fma(-v72, as_f32((uint32_t)v70), -0.0f)), 0, 32), insert128(v70, as_u32(v73), 0, 32))));
                v51 = v74 * as_f32((uint32_t)v71);
                if (as_f32((uint32_t)v_select32x4(insert128(v49, (uint32_t)-(int32_t)(v51 < 0.0f), 0, 32), insert128(v71, as_u32(f32_fma(-v74, as_f32((uint32_t)v71), -0.0f)), 0, 32), insert128(v49, as_u32(v51), 0, 32))) >= v50) {
                    return;
                }
            }
            v75 = v51 + as_f32((uint32_t)v33);
            v76 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v75), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
            v77 = fmodf(v76 + v75, 6.2831855f);
            v78 = as_f32((uint32_t)v77) - v76;
            v33 = v_select32x4(insert128(v77, (uint32_t)-(int32_t)(v78 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v77, as_u32(v78), 0, 32));
        }
        v79 = cosf(v33);
        v80 = as_u128(sinf(v33)) ^ u128(0x8000000080000000, 0x8000000080000000);
        v81 = (uint32_t)a4;
        v23 = v_fmul32x4(v_shuffle32x4(v_shuffle32x4(v80, v79, 0, 4, -1, -1), v80, 0, 1, -1, 4), v_shuffle32x4(v81, v81, 0, 0, 0, 0));
    }
    *(uint128_t *)a5 = v23;
    return;
}

int32_t sub_140c0f200(struct s_140c0f200_0 *a1, struct s_14092a8e0_0 *a2, uint128_t a3, uint8_t a4)
{
    uint32_t v1;
    struct s_140c0f200_33 *v2;
    struct s_140c0f200_35 *v3;
    uint128_t v4, v7;
    struct s_140c0f200_36 *v5;
    uint16_t v6;

    v1 = a1->f0x9c_32;
    v2 = ((struct s_140568180_33 *)(*(ptr_u *)(sub_144e63d10(v1) + 2344)));
    if (v2->f0xc_8 != 4) {
        return 0;
    }
    if (0.35f > v2->f0x98_f32) {
        return 0;
    }
    v3 = ((struct s_140088aa0_34 *)(*(ptr_u *)(sub_144e63d10(v1) + 2344)));
    if (((v3 != NULL) & a4 & (v3->f0xc_8 == 4)) != 1) {
        return 0;
    }
    if (0.52f > f32_max_x86(as_f32((uint32_t)(a3 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)a3))) {
        return 0;
    }
    if ((uint8_t)sub_14092a8e0(a2, 0.25f, a3) == 0) {
        ((struct s_14541a640_16 * (*)(FD_ANYARGS))sub_14541a640)(a1, 0,   &v4);
        if (as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < as_f32((uint32_t)a3)), *(uint128_u *)(((char *)((void *)a2)) + 0x2870), *(uint128_t *)(((char *)((void *)a2)) + 0x2860))) > as_f32((uint32_t)v4) + as_f32((uint32_t)v4)) {
            v5 = (struct s_140c0f200_36 *)sub_144f01260(v1);
            if (v5 != NULL) {
                v6 = v5->f0x10_32;
                ((struct s_14541a640_16 * (*)(FD_ANYARGS))sub_14541a640)(a1, 0,   &v7);
                return sub_140c0f3e0(insert128(v7, as_u32(as_f32((uint32_t)v7) * 1.5f), 0, 32), v6);
            }
        }
    }
    return 0;
}

int32_t sub_140c0f320(struct s_140c0f320_0 *a1, struct s_140c0f320_1 *a2)
{
    uint64_t rsi;
    struct s_140c0f320_32 *v1;
    uint64_t v2;
    struct s_140c0f320_33 *v3;

    if (a2 == NULL) {
        rsi = 0;
        return rsi;
    }
    v1 = (struct s_140c0f320_32 *)a2->f0x11e8_64;
    if (v1 != NULL) {
        rsi = (rsi & 0xffffffffffffff00) | 1;
        if (v1->f0x2790_32 == 2) {
            return rsi;
        }
        if (as_f32((uint32_t)sub_145418bc0((uint8_t)v1->f0x2dc_32, v1->f0x4d8_32)) >= 0.0f) {
            if (7.0f > v1->f0x498_f32) {
                return rsi;
            }
        }
        if ((a2->f0x15_8 & 1) != 0) {
            return rsi;
        }
        if ((a2->f0x10_8 & 4) != 0) {
            if ((uint8_t)sub_144ead9e0(*(uint32_u *)(a1->f0x20_64 + 612)) == 0) {
                return rsi;
            }
        }
    }
    v2 = sub_145418ff0(((struct s_1400525e0_33 *)(sub_1453a7e30(a2, 0))), a1);
    v3 = (struct s_140c0f320_33 *)sub_145419060((uint32_t)v2);
    if (v3 != NULL && v3->f0x4_32 == 3) {
        rsi = (rsi & 0xffffffffffffff00) | 1;
        return rsi;
    }
    rsi = 0;
    return rsi;
}

int32_t sub_140c0f3e0(float a1, uint16_t a2)
{
    uint64_t v1, v4, v6, v7;
    struct s_140c0f3e0_32 *v2;
    int32_t v3;
    float v5;
    bool v8;

    v1 = sub_144ee71a0(a2);
    if ((int32_t)v1 < 0) {
        return 0;
    }
    v2 = (struct s_140c0f3e0_32 *)sub_144ee7160((uint16_t)v1);
    v3 = v2->f0xa80_32;
    if (v3 <= 0) {
        return 0;
    }
    v4 = (int64_t)v3 << 4;
    v5 = a1 * a1;
    v6 = v4 + ((int64_t)v3 << 5);
    v7 = 0;
    for (;;) {
        v8 = v5 > *(float_u *)(((char *)((void *)v2)) + v7 + 1952);
        v4 = (v4 & 0xffffffffffffff00) | (uint8_t)v8;
        if (v8) {
            return v4;
        }
        v7 = v7 + 48;
        if (v6 == v7) {
            return v4;
        }
    }
}
