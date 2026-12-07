#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aab20.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/scene/scene_140004220.h"
#include "americas/src/sub_story/game/peds/peds_140005a50.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/system/system_1401ebae0.h"
#include "americas/src/sub_story/game/system/system_14031ff90.h"
#include "americas/src/sub_story/game/camera/camera_140440d80.h"
#include "americas/src/sub_story/game/task/ai_145238410.h"
#include "americas/src/sub_story/game/renderer/renderer_145272f60.h"
#include "americas/src/sub_story/game/task/ai_1452dd700.h"

void sub_1403aab20(struct s_1403aab20_0 *a1, struct s_1403aab20_1 *a2, struct s_1403aab20_2 *a3, uint128_t a4, uint64_t a5, uint64_t a6)
{
    bool v1, v27;
    uint8_t v2;
    uint64_t v3, v23;
    uint128_t v4, v5, v8, v10, v17, v31, v33, v36;
    void *v6, *v9, *v13, *v14;
    uint32_t v7, v19, v22;
    struct s_1403aab20_32 *v11;
    float v12, v15, v16, v18, v20, v21, v24, v25, v26, v28, v29, v30, v32, v34, v35, v37;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint8_t local_b8[20];

    v1 = a3 == NULL;
    if (__builtin_expect(!!(v1), 0)) {
        v2 = 0;
    } else if (a3->f0x40_64 == 0) {
        v2 = 0;
    } else {
        v3 = sub_145272f60((void *)a3 + 24, 0, 7);
        v4 = a2->f0x170_32;
        v2 = v3;
        local_c8 = *(uint128_t *)((void *)a2 + 352);
        if ((uint8_t)sub_145238410(&local_c8, v4) != 0) {
            v5 = a2->f0x130_32;
            local_d8 = *(uint128_t *)((void *)a2 + 288);
            if (((uint8_t)v3 & (uint8_t)sub_145238410(&local_d8, v5)) == 1) {
                if (__builtin_expect(!!(a2->f0x493_8 != 1), 0)) {
                    v2 = 1;
                } else {
                    v6 = (void *)a6;
                    a2->f0x493_8 = 0;
                    *(uint8_t *)v6 = 1;
                    v2 = 0;
                }
            }
        }
    }
    sub_1403ab070(a1->f0x0_64, a2, v2);
    v7 = a2->f0x170_32;
    v8 = *(uint128_t *)((void *)a2 + 352);
    local_e8 = v8;
    if ((uint8_t)sub_145238410(&local_e8, v7) == 0) {
        return;
    }
    v9 = (void *)a2 + 288;
    local_f8 = *(uint128_t *)v9;
    v10 = a2->f0x130_32;
    if ((uint8_t)sub_145238410(&local_f8, v10) == 0) {
        return;
    }
    local_108 = v8;
    sub_1403aaf10(v9, local_b8, &local_108, v7);
    if (v1) {
        return;
    }
    v11 = (struct s_1403aab20_32 *)a3->f0x40_64;
    if (v11 == NULL) {
        return;
    }
    v12 = *(float_u *)&local_b8[16];
    v13 = (void *)a5;
    v14 = (void *)a3 + 24;
    if (__builtin_expect(!!((uint8_t)sub_145272f60(v14, 0, 5) == 0), 0)) {
        if ((uint8_t)sub_145272f60(v14, 0, 2) == 0) {
            if ((uint8_t)sub_145272f60(v14, 0, 3) == 0) {
                return;
            }
        }
        a1->f0x8_32 = 0x7f7fffff;
        v15 = v12 + a2->f0x3b0_f32;
        v16 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v15), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
        v17 = fmodf(v16 + v15, 6.2831855f);
        v18 = as_f32((uint32_t)v17) - v16;
        v19 = v_select32x4(insert128(v17, (uint32_t)-(int32_t)(v18 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v17, as_u32(v18), 0, 32));
    } else {
        v20 = 0.017453292f * a3->f0x10_f32;
        v21 = 0.017453292f * a3->f0x14_f32;
        v22 = a2->f0x150_32;
        local_118 = v11->f0x20_64;
        v23 = sub_1401ecd50(v22, &local_118);
        v24 = a2->f0x3ac_f32;
        v25 = f32_max_x86(as_f32(as_u32(v24) ^ 0x80000000), v24);
        v26 = a1->f0x8_f32;
        if ((uint8_t)v23 == 0) {
            v27 = f32_unordered(v26, 3.4028235e38f);
            if (!f32_lessgreater(v26, 3.4028235e38f) && !v27 && 0.01f >= v25) {
                a1->f0x8_32 = a4;
                goto L_b21;
            }
        }
        if (!(0.01f >= v25)) {
            a4 = (uint128_t)as_u32(v26);
        } else {
            if ((uint8_t)v23 == 1) {
                a1->f0x8_32 = 0x7f7fffff;
                return;
            }
            a4 = (uint128_t)as_u32(v26);
        }
    L_b21:
        if (__builtin_expect(!!((!f32_lessgreater(as_f32((uint32_t)a4), 3.4028235e38f) && !f32_unordered(as_f32((uint32_t)a4), 3.4028235e38f)) || !(as_f32((uint32_t)a4) > v20) || !(v21 >= as_f32((uint32_t)a4))), 1)) {
            return;
        }
        v28 = a2->f0x190_f32;
        v29 = v12 - v28 + a2->f0x3b0_f32;
        v30 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v29), 0x40490fdb, 0xc0490fdb));
        v31 = fmodf(v30 + v29, 6.2831855f);
        v32 = as_f32((uint32_t)v31) - v30;
        v33 = v_select32x4(insert128(v31, (uint32_t)-(int32_t)(v32 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v31, as_u32(v32), 0, 32));
        v34 = v28 + as_f32((uint32_t)v_select32x4(insert128(v33, (uint32_t)-(int32_t)(as_f32((uint32_t)v33) < -0.2617994f), 0, 32), u128(0xbe860a92be860a92, 0xbe860a92be860a92), insert128(0x3e860a92, as_u32(f32_min_x86(0.2617994f, as_f32((uint32_t)v33))), 0, 32)));
        v35 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v34), 0x40490fdb, 0xc0490fdb));
        v36 = fmodf(v35 + v34, 6.2831855f);
        v37 = as_f32((uint32_t)v36) - v35;
        v19 = v_select32x4(insert128(v36, (uint32_t)-(int32_t)(v37 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v36, as_u32(v37), 0, 32));
    }
    *(uint32_u *)v13 = v19;
    return;
}

void sub_1403aaf10(struct s_1403aaf10_0 *a1, struct s_1403aaf10_1 *a2, struct s_1403aaf10_2 *a3, uint128_t a4)
{
    uint128_t v1, v2, v3, v4, v5;
    uint8_t local_88[64];

    *(v256_u *)local_88 = v256(0, 0, 0, 0);
    *(v256_u *)&local_88[32] = v256(0, 0, 0, 0);
    *(uint32_u *)local_88 = 0x3f800000;
    *(uint32_u *)&local_88[20] = 0x3f800000;
    *(uint32_u *)&local_88[40] = 0x3f800000;
    sub_1403ab490(a1, local_88);
    v1 = a3->f0x0_32;
    v2 = a3->f0x4_32;
    v3 = a3->f0x8_32;
    v4 = v_fmuladd32x4(v_shuffle32x4(v3, v3, 0, 0, 0, 0), *(uint128_u *)&local_88[32], v_fmuladd32x4(v_shuffle32x4(v2, v2, 0, 0, 0, 0), *(uint128_u *)&local_88[16], v_fmuladd32x4(*(uint128_t *)local_88, v_shuffle32x4(v1, v1, 0, 0, 0, 0), *(uint128_u *)&local_88[48])));
    v5 = sub_1403ab000(a1->f0x10_32, a4);
    *(uint128_t *)a2 = v4;
    a2->f0x10_32 = v_select32x4(insert128(v5, (uint32_t)-(int32_t)(as_f32((uint32_t)v5) <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v5) + 3.1415927f), v5, insert128(v5, as_u32(as_f32((uint32_t)v5) + 6.2831855f), 0, 32)), insert128(v5, as_u32(as_f32((uint32_t)v5) + -6.2831855f), 0, 32));
    return;
}

float sub_1403ab000(float a1, float a2)
{
    float v1, v2, v4;
    uint128_t v3;

    v1 = a1 + a2;
    v2 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v1), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
    v3 = fmodf(v2 + v1, 6.2831855f);
    v4 = as_f32((uint32_t)v3) - v2;
    return as_f64(v_select32x4(insert128(v3, (uint32_t)-(int32_t)(v4 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v3, as_u32(v4), 0, 32)));
}

void sub_1403ab070(struct s_1403ab070_0 *a1, struct s_1403ab070_1 *a2, uint8_t a3)
{
    uint128_t v1, v4, v7, v8;
    void *v2;
    uint8_t v3;
    uint64_t v5;
    bool v6;
    uint32_t v9;
    uint128_t local_108;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint8_t local_88[20];

    v1 = a2->f0x130_32;
    v2 = (void *)a2 + 288;
    local_98 = *(uint128_t *)v2;
    v3 = (uint8_t)sub_145238410(&local_98, v1) & a3;
    local_108 = *(uint128_t *)((void *)a2 + 384);
    v4 = a2->f0x190_32;
    if (__builtin_expect(!!((uint8_t)sub_1452dd700(a1->f0x9c_32) == 0), 0)) {
        v4 = sub_140440d80(a1);
    }
    if (__builtin_expect(!!(v3 == 0), 1)) {
        v1 = a2->f0x1b0_32;
        v5 = (uint64_t)a2 + 416;
        local_a8 = *(uint128_t *)v5;
        v6 = (uint8_t)sub_145238410(&local_a8, v1) != 0;
        *(uint128_t *)v2 = *(uint128_t *)(v6 ? v5 : (uint64_t)&local_108);
        if (!v6) {
            v1 = v4;
        }
        a2->f0x130_32 = v1;
    }
    v7 = local_108;
    if (a2->f0x494_8 == 0) {
        v8 = *(uint128_t *)((void *)a2 + 448);
        local_b8 = v8;
        if (__builtin_expect(!!((uint8_t)sub_145238460(&local_b8) != 0), 0)) {
            v7 = v8;
        }
        v9 = a2->f0x1d0_32;
        if ((uint8_t)sub_145238490(v9) != 0) {
            v4 = v9;
        }
    }
    local_c8 = *(uint128_t *)v2;
    if ((uint8_t)sub_145238410(&local_c8, v1) != 0) {
        local_d8 = v7;
        if ((uint8_t)sub_145238410(&local_d8, v4) != 0) {
            local_e8 = v7;
            sub_1403ab280(v2, local_88, &local_e8, v4);
            *(uint128_t *)((void *)a2 + 320) = *(uint128_t *)local_88;
            a2->f0x150_32 = *(uint32_u *)&local_88[16];
            return;
        }
    }
    *(uint64_u *)((void *)a2 + 320) = 0x7f8000007f800000;
    *(uint64_u *)((void *)a2 + 328) = 0x7f8000007f800000;
    a2->f0x150_32 = 0x7f7fffff;
    return;
}

void sub_1403ab280(struct s_1403ab280_0 *a1, struct s_1403ab280_1 *a2, void *a3, uint128_t a4)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20,
        v21;
    uint8_t local_a8[64];

    *(v256_u *)local_a8 = v256(0, 0, 0, 0);
    *(v256_u *)&local_a8[32] = v256(0, 0, 0, 0);
    *(uint32_u *)local_a8 = 0x3f800000;
    *(uint32_u *)&local_a8[20] = 0x3f800000;
    *(uint32_u *)&local_a8[40] = 0x3f800000;
    sub_1403ab490(a1, local_a8);
    v1 = *(uint128_t *)local_a8;
    v2 = *(uint128_t *)&local_a8[16];
    v3 = *(uint128_t *)&local_a8[32];
    v4 = v_shuffle32x4(v1, v1, 1, 2, 4, 7);
    v5 = v_shuffle32x4(v2, v2, 2, 0, 5, 7);
    v6 = v_shuffle32x4(v1, v1, 2, 0, 5, 7);
    v7 = v_shuffle32x4(v2, v2, 1, 2, 4, 7);
    v8 = v_shuffle32x4(v3, v3, 1, 2, 4, 7);
    v9 = v_shuffle32x4(v3, v3, 2, 0, 5, 7);
    v10 = v_fmuladd32x4(v_fneg32x4(v7), v6, v_fmul32x4(v4, v5));
    v11 = v_fmuladd32x4(v_fneg32x4(v4), v9, v_fmul32x4(v8, v6));
    v12 = v_fmuladd32x4(v_fneg32x4(v8), v5, v_fmul32x4(v9, v7));
    v13 = v_shuffle32x4(v_fmul32x4(v10, v3), 0, 0, 1, 2, 7);
    v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
    v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
    v16 = rcpps(v15);
    v17 = v_shuffle32x4(v11, 0, 0, 4, 1, 5);
    v18 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v16, v15, u128(0xbf800000bf800000, 0xbf800000bf800000)), v16, v_fneg32x4(v16)), v_fsub32x4(*(uint128_t *)&local_a8[48], *(uint128_u *)a3));
    v19 = v_shuffle32x4(v12, v10, 0, 4, 1, 5);
    v20 = (uint32_t)v18;
    v21 = sub_1403ab420(a1->f0x10_32, a4);
    *(uint128_t *)a2 = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v12, v10, 2, 6, 3, 7), v_shuffle32x4(v11, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v18, v18, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v19, v17, 2, 6, 3, 7), v_shuffle32x4(v18, v18, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v20, v20, 0, 0, 0, 0), v_shuffle32x4(v19, v17, 0, 4, 1, 5))));
    a2->f0x10_32 = v_select32x4(insert128(v21, (uint32_t)-(int32_t)(as_f32((uint32_t)v21) <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v21) + 3.1415927f), v21, insert128(v21, as_u32(as_f32((uint32_t)v21) + 6.2831855f), 0, 32)), insert128(v21, as_u32(as_f32((uint32_t)v21) + -6.2831855f), 0, 32));
    return;
}

float sub_1403ab420(float a1, float a2)
{
    float v1, v2, v4;
    uint128_t v3;

    v1 = a2 - a1;
    v2 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v1), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
    v3 = fmodf(v2 + v1, 6.2831855f);
    v4 = as_f32((uint32_t)v3) - v2;
    return as_f64(v_select32x4(insert128(v3, (uint32_t)-(int32_t)(v4 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v3, as_u32(v4), 0, 32)));
}

void sub_1403ab490(struct s_1403ab490_0 *a1, void *a2)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18;

    v1 = a1->f0x10_32;
    v2 = (uint128_t)as_u32(a1->f0x10_f32 * 0.63661975f);
    v3 = v_shuffle32x4(v2, v2, 0, 0, 0, 0);
    v4 = (v3 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
    v5 = v_ftosi_rtz32x4(v_fadd32x4(v3, v4));
    v6 = v_sitof32x4(v5);
    v7 = v_fmuladd32x4(v6, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v6, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v1, v1, 0, 0, 0, 0)));
    v8 = v_fmul32x4(v7, v7);
    v9 = v_fmuladd32x4(v_fmul32x4(v8, v7), v_fmuladd32x4(v8, v_fmuladd32x4(v8, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v7);
    v10 = v5 & u128(0x100000001, 0x100000001);
    v11 = v_fmuladd32x4(v8, v_fmuladd32x4(v8, v_fmuladd32x4(v8, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v12 = v_select32x4(v_eq32x4(v10, 0), v9, v11);
    v13 = v_select32x4(v_sub32x4(0, v10), v9, v11);
    v14 = v_select32x4(v_eq32x4(v_sub32x4(v5, v_eq32x4(v4, v4)) & u128(0x200000002, 0x200000002), 0), v13, v13 ^ u128(0x8000000080000000, 0x8000000080000000));
    v15 = v_fmul32x4(v_shuffle32x4(v14, v14, 1, 0, 7, 7), u128(0x3f8000003f800000, 0x3f800000));
    v16 = v_fmul32x4(v_select32x4(v_eq32x4(v5 & u128(0x200000002, 0x200000002), 0), v12, v12 ^ u128(0x8000000080000000, 0x8000000080000000)), u128(0x3f80000000000000, 0x3f80000000000000));
    v17 = v_fadd32x4(v16, v15);
    v18 = v_shuffle32x4(v_shuffle32x4(v17, v17, 0, 0, 6, 5), v_fsub32x4(v15, v16), 5, 1, -1, 3);
    *(uint128_t *)(a2 + 16) = v18;
    *(uint64_u *)(a2 + 32) = 0;
    *(uint64_u *)(a2 + 40) = 0x3f8000003f800000;
    *(uint128_t *)a2 = v_fmuladd32x4(u128(0xbf80000080000000, 0xbf80000080000000), v_shuffle32x4(v18, v18, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v18, v18, 1, 2, 4, 7), u128(0x3f80000000000000, 0x3f800000)));
    *(uint128_t *)(a2 + 48) = *(uint128_t *)a1;
    return;
}
