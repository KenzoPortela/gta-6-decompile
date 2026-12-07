#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1401ebae0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/scene/scene_140004220.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/audio/audio_140073030.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/script/script_1401994f0.h"
#include "americas/src/sub_story/game/peds/peds_14023cb90.h"
#include "americas/src/sub_story/game/audio/audio_14027f120.h"
#include "americas/src/sub_story/game/network/network_1403731f0.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aab20.h"
#include "americas/src/sub_story/game/peds/peds_1404b8f60.h"
#include "americas/src/sub_story/game/scene/scene_1429688a0.h"
#include "americas/src/sub_story/game/renderer/renderer_142c1e480.h"
#include "americas/src/sub_story/game/physics/physics_142c8ca90.h"
#include "americas/src/sub_story/game/audio/audio_144db7a60.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144e72170.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"
#include "americas/src/sub_story/game/peds/peds_1450ad140.h"
#include "americas/src/sub_story/game/peds/peds_1451ac320.h"
#include "americas/src/sub_story/game/network/network_14522cf70.h"
#include "americas/src/sub_story/game/task/ai_145238410.h"
#include "americas/src/sub_story/game/renderer/renderer_145272f60.h"
#include "americas/src/sub_story/game/camera/camera_14527f5c0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

uint64_t sub_1401ebae0(struct class_1465cf120 *a1, void *a2, uint128_t a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    void *v1, *v3, *v33, *v39;
    uint64_t v2, v4, v6, v7, v9, v11, v13, v14, v19, v23, v26, v28, v35, v36, v37, v38, v40;
    uint8_t v5, v8, v27;
    struct s_1401ebae0_35 *v10;
    uint16_t v12;
    uint32_t v15, v17, v22, v30;
    float v16, v18, v32, v34;
    struct s_1401ebfe0_2 *v20;
    struct class_1465cf120 *v21;
    uint128_t v24, v31;
    struct s_144db7a60_0 *v25;
    struct s_1401ed290_0 *v29;
    uint8_t local_144[92];
    uint8_t local_e8[76];

    *(uint64_u *)&local_144[76] = a4;
    *(ptr_u *)&local_144[36] = a2;
    *(ptr_u *)&local_144[4] = a1;
    v1 = (void *)*(uint64_t __seg_gs *)0x58;
    *(uint64_u *)&local_144[44] = a6;
    v2 = a5;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(v1 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        v3 = (void *)*(uint64_t __seg_gs *)0x58;
        v4 = *(uint64_u *)v3 + 5032;
        v5 = *(uint8_t *)(*(uint64_u *)(v3 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
        v6 = *(uint64_u *)v4;
        v7 = sub_14023cb90();
        if (v5 == 0) {
            sub_1455db994();
            v8 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
            *(uint64_u *)v4 = v7;
            v9 = *(uint64_u *)&local_144[4] + 160;
            *(uint64_u *)&local_144[28] = v9;
            v10 = (struct s_1401ebae0_35 *)sub_1403744e0(*(uint64_u *)v9);
            if (v8 == 0) {
                sub_1455db994();
            }
            goto L_b3;
        }
    } else {
        v4 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5032;
        v6 = *(uint64_u *)v4;
        v7 = sub_14023cb90();
    }
    *(uint64_u *)v4 = v7;
    v11 = *(uint64_u *)&local_144[4] + 160;
    *(uint64_u *)&local_144[28] = v11;
    v10 = (struct s_1401ebae0_35 *)sub_1403744e0(*(uint64_u *)v11);
L_b3:
    *(uint64_u *)v4 = v6;
    v12 = v10->f0x8_16;
    *(uint64_u *)&local_144[84] = v12;
    *(uint8_t *)*(uint64_u *)&local_144[44] = v12 != 0;
    if (v12 == 0) {
        return 0;
    }
    *(uint64_u *)&local_144[20] = v2;
    v13 = *(uint64_u *)&local_144[36];
    *(uint64_u *)&local_144[60] = v13 + 448;
    *(uint64_u *)&local_144[52] = v13 + 320;
    *(ptr_u *)&local_144[68] = v10;
    v14 = 0;
    v15 = 0xffffffff;
    v16 = 0.0f;
    v17 = 0xffffffff;
    v18 = 0.0f;
    do {
        v19 = v10->f0x0_64 + (v14 << 3);
        v20 = (struct s_1401ebfe0_2 *)sub_1401ebf30(*(uint32_u *)v19, *(uint32_u *)(v19 + 4));
        if (v20 != NULL) {
            *(uint32_u *)&local_144[16] = v15;
            *(uint32_u *)local_144 = 0;
            v21 = *(ptr_u *)&local_144[4];
            v22 = *(uint32_u *)(sub_144db7a60(v21->f0x10_64) + 156);
            v23 = sub_144e6e9f0(sub_144e6ea40(v22));
            v24 = sub_1401ebfe0(*(uint64_u *)&local_144[36], v21->f0xa0_64, v20, a3);
            *(v256_u *)&local_e8[44] = v256(0, 0, 0, 0);
            *(v256_u *)&local_e8[32] = v256(0, 0, 0, 0);
            *(v256_u *)local_e8 = v256(0, 0, 0, 0);
            v25 = (struct s_144db7a60_0 *)v21->f0x10_64;
            v26 = sub_1401ebf40(v25);
            v27 = v21->f0xcb_8;
            v28 = *(uint64_u *)(v21->f0xa0_64 + 24);
            v29 = (struct s_1401ed290_0 *)sub_144db7a60(v25);
            v10 = *(ptr_u *)&local_144[68];
            v30 = *(uint32_u *)&local_144[16];
            v31 = sub_1401ec2b0(v29, v24, v28, *(uint64_u *)&local_144[52], *(uint64_u *)&local_144[60], v27, *(uint64_u *)&local_144[76], v20, v23, local_e8, v26, local_144);
            v32 = *(float_u *)local_144;
            v33 = *(ptr_u *)&local_144[44];
            v34 = v32 + as_f32((uint32_t)v31);
            *(uint8_t *)v33 = *(uint8_t *)v33 & (v32 > 0.0f);
            v15 = v34 > v18 ? (uint32_t)v14 : v30;
            v17 = as_f32((uint32_t)v31) > v16 ? (uint32_t)v14 : v17;
            v18 = f32_max_x86(v34, v18);
            v16 = f32_max_x86(as_f32((uint32_t)v31), v16);
        }
        v14 = v14 + 1;
    } while (*(uint64_u *)&local_144[84] != v14);
    if (__builtin_expect(!!((*(uint8_t *)(*(uint64_u *)*(uint64_u *)&local_144[28] + 16) & 0x10) != 0), 0)) {
        if (v15 != -1) {
            v35 = v10->f0x0_64 + ((uint64_t)v15 << 3);
            v36 = sub_1401ebf30(*(uint32_u *)v35, *(uint32_u *)(v35 + 4));
            *(uint64_u *)*(uint64_u *)&local_144[20] = v36;
            if (v17 != -1) {
                v37 = v17;
                v38 = v10->f0x0_64 + (v37 << 3);
                return sub_1401ebf30(*(uint32_u *)v38, *(uint32_u *)(v38 + 4));
            }
            return 0;
        }
    }
    v39 = *(ptr_u *)&local_144[20];
    if (v17 != -1) {
        v37 = v17;
        v40 = v10->f0x0_64 + (v37 << 3);
        *(uint64_u *)v39 = sub_1401ebf30(*(uint32_u *)v40, *(uint32_u *)(v40 + 4));
        v38 = v10->f0x0_64 + (v37 << 3);
        return sub_1401ebf30(*(uint32_u *)v38, *(uint32_u *)(v38 + 4));
    }
    return 0;
}

uint64_t sub_1401ebf30(uint32_t a1, uint32_t a2)
{
    if (__builtin_expect(!!(a1 == 0 || a2 == 0), 0)) {
        return 0;
    }
    return sub_1401ebf70(a1, a2);
}

void *sub_1401ebf40(struct s_144db7a60_0 *a1)
{
    uint32_t v1;
    uint64_t v2;

    v1 = *(uint32_u *)(sub_144db7a60(a1) + 156);
    v2 = sub_144f3a1d0(v1);
    return (void *)(v2 != 0 ? v2 + 5992 : (uint64_t)&g_149aa1b80);
}

uint64_t sub_1401ebf70(uint32_t a1, uint32_t a2)
{
    struct s_1401ebf70_32 *v1;
    uint16_t v2;
    void *v3, *v5, *v8;
    uint64_t v4, v7;
    int64_t v6;

    v1 = (struct s_1401ebf70_32 *)sub_142c1e480(a1);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        return 0;
    }
    v2 = v1->f0x18_16;
    if (v2 == 0) {
        return 0;
    }
    v3 = (void *)v1->f0x10_64;
    v4 = v2;
    v5 = v3;
    v6 = v2;
    do {
        v7 = v4 >> 1;
        v8 = v5 + ((v7 + (v4 & 0xfffffffffffffffe)) << 5);
        if (*(uint32_u *)v8 >= a2) {
            v4 = v7;
        } else {
            v4 = ~v7 + v6;
            v5 = v8 + 96;
        }
        v6 = v4;
    } while (v6 > 0);
    if (__builtin_expect(!!((uint64_t)v5 != (uint64_t)v3 + ((uint32_t)((uint64_t)v2 * 3) << 5) && *(uint32_u *)v5 == a2), 0)) {
        return (uint64_t)v5 + 8;
    }
    return 0;
}

uint128_t sub_1401ebfe0(void *a1, struct s_1401ebfe0_1 *a2, struct s_1401ebfe0_2 *a3, uint128_t a4)
{
    void *v1, *v4;
    uint128_t v2, v5, v9, v13, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24;
    struct s_1401eda10_2 *v3;
    float v6, v7, v8, v10, v11, v12, v14;
    uint128_t local_e8;
    uint8_t local_d8[20];

    v1 = a1 + 320;
    v2 = *(uint32_u *)(a1 + 336);
    local_e8 = *(uint128_t *)v1;
    if ((uint8_t)sub_145238410(&local_e8, v2) == 0) {
        return a4;
    }
    v3 = (struct s_1401eda10_2 *)a3->f0x40_64;
    if (v3 != NULL) {
        v4 = (void *)a3 + 24;
        if ((uint8_t)sub_145272f60(v4, 0, 2) == 0) {
            if ((uint8_t)sub_145272f60(v4, 0, 3) == 0) {
                return a4;
            }
        }
        sub_1401eda10(v1, local_d8, v3);
        v5 = sub_1403ab000(*(uint32_u *)(a1 + 304), *(uint32_u *)&local_d8[16]);
        v6 = as_f32((uint32_t)v5) + *(float_u *)(a1 + 944);
        v7 = *(float_u *)(a1 + ((uint64_t)((a2->f0x10_32 & 0x40) >> 6) << 2) + 924);
        v8 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v6), 0x40490fdb, 0xc0490fdb));
        v9 = fmodf(v8 + v6, 6.2831855f);
        v10 = as_f32((uint32_t)v9) - v8;
        v11 = v7 - as_f32((uint32_t)v_select32x4(insert128(v9, (uint32_t)-(int32_t)(v10 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v9, as_u32(v10), 0, 32)));
        v12 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v11), 0x40490fdb, 0xc0490fdb));
        v13 = fmodf(v12 + v11, 6.2831855f);
        v14 = as_f32((uint32_t)v13) - v12;
        v15 = v_select32x4(insert128(v13, (uint32_t)-(int32_t)(v14 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v13, as_u32(v14), 0, 32));
        v16 = v_fmul32x4((uint128_t)a3->f0x10_64, u128(0x3c8efa353c8efa35, 0x3c8efa353c8efa35));
        v17 = (uint32_t)v15;
        v18 = v_fsub32x4(v16, v_shuffle32x4(v17, v17, 0, 0, 0, 0));
        v19 = v_select32x4(v_fcmp_ole32x4(0, v18), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb));
        v20 = v_fadd32x4(v19, v18);
        v21 = fmodf(v20, 6.2831855f);
        v22 = v_fsub32x4(v_shuffle32x4(v21, as_u128(fmodf(v_shuffle32x4(v20, v20, 1, 1, 3, 3), 6.2831855f)), 0, 4, 2, 3), v19);
        v23 = v_select32x4(v_fcmp_ole32x4(v22, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb), v22);
        v24 = v_fmax_x86_32x4(v23 ^ u128(0x8000000080000000, 0x8000000080000000), v23);
        return sub_1401ec910(v15, 0.0f > as_f32((uint32_t)v_select32x4(insert128(v24, (uint32_t)-(int32_t)(as_f32((uint32_t)v24) < as_f32((uint32_t)v_shuffle32x4(v24, v24, 1, 1, 3, 3))), 0, 32), v16, v_shuffle32x4(v16, v16, 1, 1, 3, 3))), 0);
    }
    return a4;
}

float sub_1401ec2b0(struct s_1401ed290_0 *a1, float a2, uint64_t a3, struct s_1401ec9b0_0 *a4, uint64_t a5, uint8_t a6, uint64_t a7, uint64_t a8, uint64_t a9, uint64_t a10, uint64_t a11, uint64_t a12)
{
    struct s_1401ec2b0_33 *v1;
    struct s_1401ec2b0_34 *v2;
    float v3, v5, v16, v17, v22, v24, v25, v27, v28, v29, v30, v32, v33, v35, v37, v38, v39, v51, v52,
        v53, v54, v55, v56;
    uint128_t v4, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v18, v19, v21, v23, v26, v34, v36;
    uint8_t v20, v40;
    struct s_1401ec2b0_35 *v31;
    uint32_t v41, v42, v43, v44, v49;
    int32_t v45;
    struct s_140066b50_0 *v46;
    struct s_1401ec9b0_1 *v47;
    bool v48;
    void *v50;
    uint8_t local_148[96];

    v1 = (struct s_1401ec2b0_33 *)a10;
    v2 = (struct s_1401ec2b0_34 *)a8;
    *(uint64_u *)&local_148[88] = a3;
    *(v256_u *)&local_148[48] = v256(0, 0, 0, 0);
    *(v256_u *)&local_148[32] = v256(0, 0, 0, 0);
    *(v256_u *)local_148 = v256(0, 0, 0, 0);
    sub_1401ed4f0(local_148);
    v1->f0x0_32 = 0x3f800000;
    v3 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= a2), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
    v4 = fmodf(v3 + a2, 6.2831855f);
    v5 = as_f32((uint32_t)v4) - v3;
    v6 = v_select32x4(insert128(v4, (uint32_t)-(int32_t)(v5 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v4, as_u32(v5), 0, 32));
    v7 = v_fmul32x4((uint128_t)v2->f0x10_64, u128(0x3c8efa353c8efa35, 0x3c8efa353c8efa35));
    v8 = (uint32_t)v6;
    v9 = v_fsub32x4(v7, v_shuffle32x4(v8, v8, 0, 0, 0, 0));
    v10 = v_select32x4(v_fcmp_ole32x4(0, v9), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb));
    v11 = v_fadd32x4(v10, v9);
    v12 = fmodf(v11, 6.2831855f);
    v13 = v_fsub32x4(v_shuffle32x4(v12, as_u128(fmodf(v_shuffle32x4(v11, v11, 1, 1, 3, 3), 6.2831855f)), 0, 4, 2, 3), v10);
    v14 = v_select32x4(v_fcmp_ole32x4(v13, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb), v13);
    v15 = v_fmax_x86_32x4(v14 ^ u128(0x8000000080000000, 0x8000000080000000), v14);
    v16 = as_f32((uint32_t)v_shuffle32x4(v15, v15, 1, 1, 3, 3));
    v17 = as_f32((uint32_t)v15) - v16;
    if (__builtin_expect(!!(0.001f >= f32_max_x86(as_f32(as_u32(v17) ^ 0x80000000), v17)), 0)) {
        v18 = v_shuffle32x4(v7, v6, 0, 4, 2, 3);
        v19 = v_select32x4(v_fcmp_olt32x4(v18, 0), u128(0xbf800000bf800000, 0xbf800000bf800000), v_fcmp_une32x4(0, v18) & u128(0x3f8000003f800000, 0x3f8000003f800000));
        v20 = as_f32((uint32_t)v19) == as_f32((uint32_t)v_shuffle32x4(v19, v19, 1, 1, 3, 3));
    } else {
        v20 = v16 > as_f32((uint32_t)v15);
    }
    v21 = v_shuffle32x4(v7, v7, 1, 1, 3, 3);
    if (v20 != 0) {
        v22 = as_f32((uint32_t)v7);
    } else {
        v22 = as_f32((uint32_t)v21);
    }
    v23 = sub_1401ec910(v6, 0.0f > v22, 0);
    v1->f0x48_32 = -(int32_t)(as_f32((uint32_t)v7) <= a2) & ((uint32_t)-(int32_t)(a2 < as_f32((uint32_t)v21)) & 0x3f800000);
    v1->f0x4_32 = -(int32_t)(as_f32((uint32_t)v7) <= as_f32((uint32_t)v23)) & ((uint32_t)-(int32_t)(as_f32((uint32_t)v23) < as_f32((uint32_t)v21)) & 0x3f800000);
    v24 = f32_fma(as_f32((uint32_t)v21) - as_f32((uint32_t)v7), 0.5f, as_f32((uint32_t)v7) - a2);
    v25 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v24), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
    v26 = fmodf(v25 + v24, 6.2831855f);
    v27 = as_f32((uint32_t)v26) - v25;
    v28 = as_f32((uint32_t)v_select32x4(insert128(v26, (uint32_t)-(int32_t)(v27 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v26, as_u32(v27), 0, 32)));
    if (v28 != 0.0f) {
        v29 = f32_max_x86(as_f32(as_u32(v28) ^ 0x80000000), v28) * 0.31830987f;
        v30 = as_f32((uint32_t)~(int32_t)-(int32_t)(v29 < 0.0f) & as_u32(f32_min_x86(1.0f, v29)));
    } else {
        v30 = 0.0f;
    }
    v31 = (struct s_1401ec2b0_35 *)a7;
    v1->f0x8_f32 = 1.0f - v30;
    v32 = as_f32((uint32_t)v21) - a2;
    v33 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v32), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
    v34 = fmodf(v33 + v32, 6.2831855f);
    v35 = as_f32((uint32_t)v34) - v33;
    v36 = v_select32x4(insert128(v34, (uint32_t)-(int32_t)(v35 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v34, as_u32(v35), 0, 32));
    v37 = as_f32((uint32_t)v15) + f32_max_x86(as_f32((uint32_t)(v36 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v36));
    if (v37 != 0.0f) {
        v38 = v37 * 0.15915494f;
        v39 = as_f32((uint32_t)~(int32_t)-(int32_t)(v38 < 0.0f) & as_u32(f32_min_x86(1.0f, v38)));
    } else {
        v39 = 0.0f;
    }
    v40 = a6;
    v1->f0xc_f32 = 1.0f - v39;
    v1->f0x40_64 = 0;
    if (v31 != NULL) {
        v41 = v31->f0x30_32;
        if (__builtin_expect(!!((~v2->f0x30_32 & v41) != 0 || (~v2->f0x34_32 & v31->f0x34_32) != 0 || (~v2->f0x38_32 & v31->f0x38_32) != 0), 1)) {
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                v42 = v31->f0x30_32;
            } else {
                v42 = v41;
            }
            v43 = v31->f0x34_32;
            v44 = v31->f0x38_32;
            v45 = popcnt32(v44) + (popcnt32(v43) + popcnt32(v42));
            if (v45 != 0) {
                v1->f0x44_f32 = (float)(int32_t)(popcnt32(v42 & v2->f0x30_32) + (popcnt32(v43 & v2->f0x34_32) + popcnt32(v44 & v2->f0x38_32))) / (float)v45;
            }
        } else {
            v1->f0x40_32 = 0x3f800000;
        }
    }
    v46 = (struct s_140066b50_0 *)a9;
    v47 = (struct s_1401ec9b0_1 *)a5;
    v48 = v40 != 0;
    if (__builtin_expect(!!(v48), 0)) {
        if ((uint8_t)sub_145272f60((void *)v2 + 24, 0, 0) != 0) {
            v49 = 0x3f800000;
        } else {
            v49 = 0;
        }
    } else {
        v49 = 0;
    }
    v50 = (void *)a12;
    v1->f0x3c_32 = v49;
    sub_1401ec9b0(a4, v47, v31, v2, v1);
    sub_1401ecd90(a1, v46, v2, v1, *(uint64_u *)&local_148[88]);
    v51 = *(float_u *)local_148;
    v52 = *(float_u *)&local_148[4];
    v53 = f32_fma(v1->f0x24_f32, *(float_u *)&local_148[40], f32_fma(v1->f0x20_f32, *(float_u *)&local_148[36], f32_fma(v1->f0x4_f32, *(float_u *)&local_148[8], f32_fma(v1->f0x48_f32, *(float_u *)&local_148[76], f32_fma(v1->f0x1c_f32, *(float_u *)&local_148[32], f32_fma(v1->f0x18_f32, *(float_u *)&local_148[28], f32_fma(v1->f0x14_f32, *(float_u *)&local_148[24], f32_fma(v1->f0x10_f32, *(float_u *)&local_148[20], f32_fma(v1->f0x44_f32, *(float_u *)&local_148[72], f32_fma(v1->f0x40_f32, *(float_u *)&local_148[68], f32_fma(v1->f0x3c_f32, *(float_u *)&local_148[64], (v52 + v51) * v1->f0x0_f32)))))))))));
    v54 = f32_fma(v1->f0x38_f32, *(float_u *)&local_148[60], f32_fma(v1->f0xc_f32, *(float_u *)&local_148[16], f32_fma(v1->f0x8_f32, *(float_u *)&local_148[12], f32_fma(v1->f0x34_f32, *(float_u *)&local_148[56], f32_fma(v1->f0x30_f32, *(float_u *)&local_148[52], f32_fma(v1->f0x2c_f32, *(float_u *)&local_148[48], f32_fma(v1->f0x28_f32, *(float_u *)&local_148[44], v53)))))));
    if (__builtin_expect(!!(!v48), 0)) {
        if ((uint8_t)sub_145272f60((void *)v2 + 24, 0, 0) != 0) {
            *(float_u *)v50 = v54;
            v1->f0x0_32 = 0;
            return v54 - *(float_u *)v50;
        }
    }
    v55 = as_f32((uint32_t)sub_1450ad140(a11, v2));
    v1->f0x0_f32 = v55;
    v56 = f32_fma(1.0f - f32_round_floor(v55), v51, v52 * (1.0f - v55));
    *(float_u *)v50 = v56;
    return v54 - v56;
}

uint128_t sub_1401ec910(uint128_t a1, uint8_t a2, uint8_t a3)
{
    uint128_t v1, v2, v3;

    if (__builtin_expect(!!(f32_max_x86(as_f32((uint32_t)a1 ^ 0x80000000), as_f32((uint32_t)a1)) > 1.5707964f || a3 != 0), 0)) {
        v1 = (uint32_t)-(int32_t)(0.0f < as_f32((uint32_t)a1));
        v2 = v_select32x4(v1, u128(0xc0c90fdbc0c90fdb, 0xc0c90fdbc0c90fdb), u128(0x40c90fdb40c90fdb, 0x40c90fdb40c90fdb));
        v3 = insert128(v2, as_u32(as_f32((uint32_t)v2) + as_f32((uint32_t)a1)), 0, 32);
        if (a2 != 0) {
            return v_select32x4(v1, v3, a1);
        }
        a1 = v_select32x4(insert128(a1, (uint32_t)-(int32_t)(as_f32((uint32_t)a1) < 0.0f), 0, 32), v3, a1);
    }
    return a1;
}

void sub_1401ec970(void)
{
    if (*(uint8_t *)&g_147c24d60 == 0) {
        *(uint8_t *)&g_147c24d60 = 1;
    }
    return;
}

void *sub_1401ec990(void *a1)
{
    return a1 + 48;
}

void *sub_1401ec9a0(void *a1)
{
    return a1 + 80;
}

void sub_1401ec9b0(struct s_1401ec9b0_0 *a1, struct s_1401ec9b0_1 *a2, struct s_1401ec9b0_2 *a3, struct s_1401ec9b0_3 *a4, uint64_t a5)
{
    float v1, v5, v6, v7, v9, v11, v12, v13, v15, v16, v17, v18;
    struct s_1401ec9b0_32 *v2;
    uint64_t v3;
    uint128_t v4, v10, v14, v20, v21, v22, v23, v26, v27, v28, v29, v30, v31;
    struct s_1401ec9b0_33 *v8;
    uint32_t v19, v25;
    uint8_t v24;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;

    v1 = a1->f0x10_f32;
    local_a8 = *(uint128_t *)a1;
    if ((uint8_t)sub_145238410(&local_a8, v1) == 0) {
        return;
    }
    v2 = (struct s_1401ec9b0_32 *)a4->f0x40_64;
    if (v2 == NULL) {
        return;
    }
    if (a3 != NULL && a3->f0x40_64 != 0) {
        v3 = sub_145272f60((void *)a3 + 24, 0, 7);
        if ((void *)a3 == a4 && (uint8_t)v3 != 0) {
            return;
        }
    }
    v4 = v_fmul32x4((uint128_t)v2->f0x20_64, u128(0x3c8efa353c8efa35, 0x3c8efa353c8efa35));
    v5 = as_f32((uint32_t)v_shuffle32x4(v4, v4, 1, 1, 3, 3));
    v6 = (v5 - as_f32((uint32_t)v4)) * 0.5f;
    if (__builtin_expect(!!(!(v5 >= as_f32((uint32_t)v4))), 0)) {
        v7 = as_f32((uint32_t)v4) + 3.1415927f + v6;
    } else {
        v7 = v6 + as_f32((uint32_t)v4);
    }
    v8 = (struct s_1401ec9b0_33 *)a5;
    v9 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v7), 0x40490fdb, 0xc0490fdb));
    v10 = fmodf(v9 + v7, 6.2831855f);
    v11 = as_f32((uint32_t)v10) - v9;
    v12 = as_f32((uint32_t)v_select32x4(insert128(v10, (uint32_t)-(int32_t)(v11 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v10, as_u32(v11), 0, 32))) - v1;
    v13 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v12), 0x40490fdb, 0xc0490fdb));
    v14 = fmodf(v13 + v12, 6.2831855f);
    v15 = as_f32((uint32_t)v14) - v13;
    v16 = as_f32((uint32_t)v_select32x4(insert128(v14, (uint32_t)-(int32_t)(v15 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v14, as_u32(v15), 0, 32)));
    if (v16 != 0.0f) {
        v17 = f32_max_x86(as_f32(as_u32(v16) ^ 0x80000000), v16) * 0.31830987f;
        v18 = as_f32((uint32_t)~(int32_t)-(int32_t)(v17 < 0.0f) & as_u32(f32_min_x86(1.0f, v17)));
    } else {
        v18 = 0.0f;
    }
    v8->f0x14_f32 = 1.0f - v18;
    local_b8 = v2->f0x20_64;
    if ((uint8_t)sub_1401ecd50(v1, &local_b8) != 0) {
        v19 = 0x3f800000;
    } else {
        v19 = 0;
    }
    v8->f0x10_32 = v19;
    v20 = *(uint128_t *)v2;
    if (__builtin_expect(!!((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v20, 0)) & 3) != 0), 0)) {
        local_c8 = *(uint128_t *)a2;
        v21 = a2->f0x10_32;
        if ((uint8_t)sub_145238410(&local_c8, v21) != 0) {
            v22 = *(uint128_t *)((void *)v2 + 16);
            goto L_b24;
        }
    } else {
        v22 = *(uint128_t *)((void *)v2 + 16);
        v23 = a2->f0x10_32;
        local_d8 = *(uint128_t *)a2;
        v24 = (uint8_t)movemask32x4(v_fcmp_oeq32x4(v22, 0)) & 3;
        if (__builtin_expect(!!((uint8_t)sub_145238410(&local_d8, v23) != 0), 0)) {
            if (v24 != 3) goto L_b24;
        } else if (v24 == 3) {
            v8->f0x1c_32 = 0x3f800000;
            v25 = 0x3f800000;
            v8->f0x18_32 = v25;
            return;
        }
    }
    v8->f0x1c_32 = 0;
    v25 = 0;
    v8->f0x18_32 = v25;
    return;
L_b24:
    v26 = *(uint128_t *)a1;
    v27 = (uint32_t)v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
    v28 = v_fmuladd32x4(v_shuffle32x4(v27, v27, 0, 0, 0, 0), u128(0xbf000000bf000000, 0xbf000000bf000000), v26);
    v29 = rcpps(u128(0x4080000040800000, 0x4080000040800000));
    v8->f0x1c_f32 = 1.0f - f32_min_x86(f32_max_x86((as_f32((uint32_t)v_shuffle32x4(v28, v28, 1, 1, 3, 3) & 0x7fffffff) + as_f32(as_u32(f32_fma(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7))), -0.5f, as_f32((uint32_t)v26))) & 0x7fffffff)) * f32_fma(as_f32((uint32_t)v_fmuladd32x4(v_fneg32x4(v29), u128(0x4080000040800000, 0x4080000040800000), u128(0x3f8000003f800000, 0x3f8000003f800000))), as_f32((uint32_t)v29), as_f32((uint32_t)v29)), 0.0f), 1.0f);
    v30 = *(uint128_t *)a1;
    v31 = *(uint128_t *)((void *)v2 + 16);
    local_e8 = v30;
    local_f8 = *(uint128_t *)v2;
    local_108 = v31;
    if ((uint8_t)sub_142c8cc00(&local_e8, &local_f8, &local_108) != 0) {
        v25 = 0x3f800000;
        v8->f0x18_32 = v25;
        return;
    }
    v25 = 0;
    v8->f0x18_32 = v25;
    return;
}

int8_t sub_1401ecd50(float a1, void *a2)
{
    uint128_t v1;
    float v2;
    uint8_t v3;

    v1 = v_fmul32x4(u128(0x3c8efa353c8efa35, 0x3c8efa353c8efa35), *(uint128_u *)a2);
    v2 = as_f32((uint32_t)v_shuffle32x4(v1, v1, 1, 1, 3, 3));
    if (__builtin_expect(!!(!(v2 >= as_f32((uint32_t)v1))), 0)) {
        v3 = 1;
        if (a1 >= as_f32((uint32_t)v1)) {
            return v3;
        }
    } else {
        if (__builtin_expect(!!(!(a1 >= as_f32((uint32_t)v1))), 0)) {
            return 0;
        }
        v3 = 1;
    }
    if (__builtin_expect(!!(!(v2 >= a1)), 0)) {
        v3 = 0;
    }
    return v3;
}

void sub_1401ecd90(struct s_1401ed290_0 *a1, struct s_140066b50_0 *a2, struct s_1401ecd90_2 *a3, struct s_1401ecd90_3 *a4, uint64_t a5)
{
    struct s_1401ecd90_32 *v1;
    uint64_t v2, v9, v49;
    void *v3;
    uint128_t v4, v5, v6, v7, v10, v11, v19, v21, v30, v32, v41, v43;
    uint32_t v8;
    float v12, v15, v16, v17, v18, v20, v22, v23, v24, v25, v26, v27, v28, v29, v31, v33, v34, v35, v36,
        v37, v38, v39, v40, v42, v44, v45, v46, v47;
    struct s_1401ecd90_33 *v13;
    bool v14, v50;
    uint8_t v48;
    uint8_t local_99[1];
    uint32_t local_98;
    uint32_t local_94;
    uint32_t local_90;
    uint32_t local_8c;

    v1 = (struct s_1401ecd90_32 *)a5;
    local_90 = 0xbf800000;
    local_98 = 0xbf800000;
    local_94 = 0xbf800000;
    v2 = sub_1401ed290(a1, a2, &local_90, &local_98, &local_94, local_99);
    v3 = (void *)a3 + 24;
    a4->f0x30_64 = 0;
    *(uint128_u *)&a4->f0x20_32 = 0;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        if (__builtin_expect(!!((uint8_t)sub_145272f60(v3, 6, 1) != 0), 1)) {
            v4 = v1->f0x8_32;
            v5 = v1->f0xc_32;
            v6 = v1->f0x0_32;
            v7 = v1->f0x4_32;
            v8 = v_fcmp_ole32x4(0, v4) & v_fcmp_ole32x4(0, v5);
            if (((uint8_t)((uint32_t)(v_fcmp_ole32x4(0, v6) & v_fcmp_ole32x4(0, v7)) | v8) & 1) != 0) {
                if (a2 == NULL) {
                    v9 = (uint64_t)&local_90;
                } else {
                    local_8c = 0;
                    if ((uint8_t)sub_14027f120(a2, 0x11ef6f5c, &local_8c) != 0) {
                        v9 = (uint64_t)&local_8c;
                    } else {
                        v9 = (uint64_t)&local_90;
                    }
                }
                v10 = local_98;
                v11 = *(uint32_u *)v9;
                if (((uint8_t)(((uint8_t)v8 & 1) != 0 ? (uint32_t)v_fcmp_ole32x4(v4, v10) & (uint32_t)v_fcmp_ole32x4(v10, v5) : (uint32_t)(v_fcmp_ole32x4(v6, v11) & v_fcmp_ole32x4(v11, v7))) & 1) == 0) {
                    a4->f0x38_32 = 0x3f800000;
                }
            }
        }
    }
    v12 = a4->f0x38_f32;
    v13 = (struct s_1401ecd90_33 *)a3->f0x50_64;
    v14 = v13 == NULL;
    if (__builtin_expect(!!((((uint8_t)v2 ^ 1) | v14) == 0), 0)) {
        if (v12 == 0.0f) {
            if (a2 == NULL) {
                return;
            }
            v15 = as_f32(local_90);
            if (v15 >= 0.0f) {
                v16 = v13->f0x0_f32;
                v17 = v13->f0x4_f32;
                v18 = f32_min_x86(3.0f, v15);
                v19 = ~(uint128_t)(uint32_t)-(int32_t)(v16 < 0.0f) & insert128(0x40400000, as_u32(f32_min_x86(3.0f, v16)), 0, 32);
                v20 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v17 < 0.0f), u128(0x4040000040400000, 0x4040000040400000), insert128(0x40400000, as_u32(f32_min_x86(3.0f, v17)), 0, 32)));
                v21 = insert128(0x40400000, (uint32_t)-(int32_t)(v18 <= v20), 0, 32) & 0x3f800000;
                a4->f0x20_32 = v_select32x4(insert128(v19, (uint32_t)-(int32_t)(as_f32((uint32_t)v19) < v18), 0, 32), v21, insert128(v19, (uint32_t)-(int32_t)(as_f32((uint32_t)v19) == 0.0f), 0, 32) & v21);
                if (__builtin_expect(!!(v16 >= 0.0f || v17 >= 0.0f), 0)) {
                    v22 = f32_fma(v20 + as_f32((uint32_t)v19), -0.5f, v18);
                    if (v22 != 0.0f) {
                        v23 = f32_max_x86(as_f32(as_u32(v22) ^ 0x80000000), v22) * 0.33333334f;
                        v24 = as_f32((uint32_t)~(int32_t)-(int32_t)(v23 < 0.0f) & as_u32(f32_min_x86(1.0f, v23)));
                    } else {
                        v24 = 0.0f;
                    }
                    v25 = 1.0f - v24;
                } else {
                    v25 = 0.0f;
                }
                a4->f0x2c_f32 = v25;
            }
            v26 = as_f32(local_98);
            if (__builtin_expect(!!(v26 >= 0.0f), 0)) {
                v27 = v13->f0x8_f32;
                v28 = v13->f0xc_f32;
                v29 = f32_min_x86(3.0f, v26);
                v30 = ~(uint128_t)(uint32_t)-(int32_t)(v27 < 0.0f) & insert128(0x40400000, as_u32(f32_min_x86(3.0f, v27)), 0, 32);
                v31 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v28 < 0.0f), u128(0x4040000040400000, 0x4040000040400000), insert128(0x40400000, as_u32(f32_min_x86(3.0f, v28)), 0, 32)));
                v32 = insert128(0x40400000, (uint32_t)-(int32_t)(v29 <= v31), 0, 32) & 0x3f800000;
                a4->f0x24_32 = v_select32x4(insert128(v30, (uint32_t)-(int32_t)(as_f32((uint32_t)v30) <= v29), 0, 32), v32, insert128(v30, (uint32_t)-(int32_t)(as_f32((uint32_t)v30) == 0.0f), 0, 32) & v32);
                if (v27 >= 0.0f || v28 >= 0.0f) {
                    v33 = f32_fma(v31 + as_f32((uint32_t)v30), -0.5f, v29);
                    if (v33 != 0.0f) {
                        v34 = f32_max_x86(as_f32(as_u32(v33) ^ 0x80000000), v33) * 0.33333334f;
                        v35 = as_f32((uint32_t)~(int32_t)-(int32_t)(v34 < 0.0f) & as_u32(f32_min_x86(1.0f, v34)));
                    } else {
                        v35 = 0.0f;
                    }
                    v36 = 1.0f - v35;
                } else {
                    v36 = 0.0f;
                }
                a4->f0x30_f32 = v36;
            }
            v37 = as_f32(local_94);
            if (!(v37 >= 0.0f)) {
                return;
            }
            v38 = v13->f0x10_f32;
            v39 = v13->f0x14_f32;
            v40 = f32_min_x86(3.0f, v37);
            v41 = ~(uint128_t)(uint32_t)-(int32_t)(v38 < 0.0f) & insert128(0x40400000, as_u32(f32_min_x86(3.0f, v38)), 0, 32);
            v42 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v39 < 0.0f), u128(0x4040000040400000, 0x4040000040400000), insert128(0x40400000, as_u32(f32_min_x86(3.0f, v39)), 0, 32)));
            v43 = insert128(0x40400000, (uint32_t)-(int32_t)(v40 <= v42), 0, 32) & 0x3f800000;
            a4->f0x28_32 = v_select32x4(insert128(v41, (uint32_t)-(int32_t)(as_f32((uint32_t)v41) <= v40), 0, 32), v43, insert128(v41, (uint32_t)-(int32_t)(as_f32((uint32_t)v41) == 0.0f), 0, 32) & v43);
            if (!(v38 >= 0.0f) && !(v39 >= 0.0f)) {
                v44 = 0.0f;
                a4->f0x34_f32 = v44;
                return;
            }
            v45 = f32_fma(v42 + as_f32((uint32_t)v41), -0.5f, v40);
            if (v45 != 0.0f) {
                v46 = f32_max_x86(as_f32(as_u32(v45) ^ 0x80000000), v45) * 0.33333334f;
                v47 = as_f32((uint32_t)~(int32_t)-(int32_t)(v46 < 0.0f) & as_u32(f32_min_x86(1.0f, v46)));
            } else {
                v47 = 0.0f;
            }
            v44 = 1.0f - v47;
            a4->f0x34_f32 = v44;
            return;
        }
    }
    if (v14) {
        v48 = 0;
    } else {
        v49 = sub_145272f60(v3, 6, 0);
        v48 = (uint8_t)v49 ^ 1;
    }
    if (((uint8_t)v2 | v48) == 1) {
        v50 = f32_unordered(v12, 1.0f);
        if (f32_lessgreater(v12, 1.0f) || v50) {
            return;
        }
    }
    *(uint64_u *)&a4->f0x20_32 = 0x3f8000003f800000;
    *(uint64_u *)((void *)a4 + 40) = 0x3f8000003f800000;
    a4->f0x30_32 = 0x3f800000;
    v44 = 1.0f;
    a4->f0x34_f32 = v44;
    return;
}

int8_t sub_1401ed290(struct s_1401ed290_0 *a1, struct s_140066b50_0 *a2, void *a3, void *a4, uint64_t a5, uint64_t a6)
{
    void *v1, *v2;
    uint8_t v3;
    uint64_t v4, v5, v6, v8, v10;
    uint128_t v7;
    uint32_t v9;
    uint32_t local_74;
    uint32_t local_70;
    uint32_t local_6c;
    uint8_t local_68[16];

    v1 = (void *)a6;
    v2 = (void *)a5;
    *(uint32_u *)a3 = 0xbf800000;
    *(uint32_u *)a4 = 0xbf800000;
    *(uint32_u *)v2 = 0xbf800000;
    *(uint8_t *)v1 = 0;
    if (__builtin_expect(!!(a2 == NULL), 0)) {
        v3 = 0;
    } else {
        v4 = sub_144e238f0(a1->f0x9c_32);
        v5 = sub_1404b8f60(a2, 0xe9284407, local_68);
        if ((uint8_t)v5 != 0) {
            ((int32_t (*)(FD_ANYARGS))sub_140066b50)(a2, 0x85f13c30,   &v5);
        }
        if (__builtin_expect(!!((uint8_t)v4 != 0), 0)) {
            v5 = sub_14527f5c0(a1, 1, 0, 1);
            if ((uint8_t)v5 != 0) {
                v5 = sub_1451ac320(a1->f0x9c_32);
                if ((uint8_t)v5 != 0) {
                    *(uint8_t *)v1 = 1;
                }
            }
        }
        if (*(uint8_t *)v1 != 0) {
            return *(float_u *)a4 >= 0.0f;
        }
        sub_1401ed460(&local_6c, a1->f0x9c_32, 0);
        v6 = local_6c;
        *(uint32_u *)a3 = 0;
        if ((uint8_t)sub_14027f120(a2, v6, a3) == 0) {
            v7 = 0xbf800000;
        } else {
            v7 = sub_1401ed4b0(a1->f0x9c_32, *(uint32_u *)a3);
        }
        *(uint32_u *)a3 = v7;
        sub_1401ed460(&local_70, a1->f0x9c_32, 1);
        v8 = local_70;
        *(uint32_u *)a4 = 0;
        if (__builtin_expect(!!((uint8_t)sub_14027f120(a2, v8, a4) != 0), 0)) {
            v9 = (uint32_t)sub_1401ed4b0(a1->f0x9c_32, *(uint32_u *)a4);
        } else {
            v9 = 0xbf800000;
        }
        *(uint32_u *)a4 = v9;
        sub_1401ed460(&local_74, a1->f0x9c_32, 2);
        v10 = local_74;
        *(uint32_u *)v2 = 0;
        v5 = sub_14027f120(a2, v10, v2);
        if ((uint8_t)v5 == 0) {
            *(uint32_u *)v2 = 0xbf800000;
        }
        v3 = *(float_u *)a4 >= 0.0f;
    }
    return v3;
}

void sub_1401ed460(void *a1, uint32_t a2, uint32_t a3)
{
    uint64_t v1;
    uint32_t v2, v4, v5;
    bool v3;

    v1 = sub_144e238f0(a2);
    if (a3 == 2) {
        v2 = 0x682331a3;
    } else {
        if (a3 != 1) {
            v3 = (uint8_t)v1 == 0;
            v4 = 0x5f1f63a3;
            v5 = 0x77ce82b7;
        } else {
            v3 = (uint8_t)v1 == 0;
            v4 = 0x4c726be6;
            v5 = 0x77ce82b7;
        }
        v2 = v3 ? v4 : v5;
    }
    *(uint32_u *)a1 = v2;
    return;
}

float sub_1401ed4b0(uint32_t a1, float a2)
{
    struct s_14522cf70_0 *v1;
    float v2;
    uint128_t v3;

    v1 = (struct s_14522cf70_0 *)sub_144e726b0(a1);
    if (v1 == NULL) {
        v2 = 1.0f;
    } else {
        ((uint64_t (*)(FD_ANYARGS))sub_14522cf70)(v1,   &v3);
        v2 = as_f32((uint32_t)v3);
    }
    return a2 / v2;
}

void sub_1401ed4f0(struct s_1401ed4f0_0 *a1)
{
    if (*(int32_u *)&g_149feee40 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_149feee40);
        if (*(uint32_u *)&g_149feee40 == -1) {
            *(uint32_u *)&g_149feee3c = 0x41a80625;
            sub_1455db934(&g_149feee40);
        }
    }
    if (*(int32_u *)&g_149feee48 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_149feee48);
        if (*(uint32_u *)&g_149feee48 == -1) {
            *(uint32_u *)&g_149feee44 = 0x41a00625;
            sub_1455db934(&g_149feee48);
        }
    }
    if (*(int32_u *)&g_149feee50 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_149feee50);
        if (*(uint32_u *)&g_149feee50 == -1) {
            *(uint32_u *)&g_149feee4c = 0x404020c5;
            sub_1455db934(&g_149feee50);
        }
    }
    if (*(int32_u *)&g_149feee58 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_149feee58);
        if (*(uint32_u *)&g_149feee58 == -1) {
            *(uint32_u *)&g_149feee54 = 0x404020c5;
            sub_1455db934(&g_149feee58);
        }
    }
    if (*(int32_u *)&g_149feee60 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_149feee60);
        if (*(uint32_u *)&g_149feee60 == -1) {
            *(uint32_u *)&g_149feee5c = 0x40801062;
            sub_1455db934(&g_149feee60);
        }
    }
    if (*(int32_u *)&g_149feee68 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_149feee68);
        if (*(uint32_u *)&g_149feee68 == -1) {
            *(uint32_u *)&g_149feee64 = 0x40801062;
            sub_1455db934(&g_149feee68);
        }
    }
    if (*(int32_u *)&g_149feee70 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_149feee70);
        if (*(uint32_u *)&g_149feee70 == -1) {
            *(uint32_u *)&g_149feee6c = 0x40201062;
            sub_1455db934(&g_149feee70);
        }
    }
    if (*(int32_u *)&g_149feee78 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_149feee78);
        if (*(uint32_u *)&g_149feee78 == -1) {
            *(uint32_u *)&g_149feee74 = 0x40201062;
            sub_1455db934(&g_149feee78);
        }
    }
    if (*(int32_u *)&g_149feee80 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_149feee80);
        if (*(uint32_u *)&g_149feee80 == -1) {
            *(uint32_u *)&g_149feee7c = 0x40001062;
            sub_1455db934(&g_149feee80);
        }
    }
    if (*(int32_u *)&g_149feee88 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_149feee88);
        if (*(uint32_u *)&g_149feee88 == -1) {
            *(uint32_u *)&g_149feee84 = 0x40800831;
            sub_1455db934(&g_149feee88);
        }
    }
    if (*(int32_u *)&g_149feee90 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_149feee90);
        if (*(uint32_u *)&g_149feee90 == -1) {
            *(uint32_u *)&g_149feee8c = 0x40001062;
            sub_1455db934(&g_149feee90);
        }
    }
    a1->f0x0_32 = *(uint32_u *)&g_149feee3c;
    a1->f0x4_32 = *(uint32_u *)&g_149feee44;
    a1->f0x40_64 = 0x3f80000040a00000;
    a1->f0x48_32 = 0x3f800000;
    a1->f0x14_32 = *(uint32_u *)&g_149feee4c;
    a1->f0x18_32 = *(uint32_u *)&g_149feee54;
    a1->f0x1c_32 = *(uint32_u *)&g_149feee5c;
    a1->f0x20_32 = *(uint32_u *)&g_149feee64;
    a1->f0x4c_32 = *(uint32_u *)&g_149feee84;
    a1->f0x8_32 = *(uint32_u *)&g_149feee8c;
    a1->f0x24_32 = *(uint32_u *)&g_149feee6c;
    a1->f0x28_32 = *(uint32_u *)&g_149feee74;
    a1->f0x2c_32 = *(uint32_u *)&g_149feee7c;
    a1->f0xc_64 = 0x3e8000003f000000;
    *(uint64_u *)((void *)a1 + 48) = 0x3fc000003fc00000;
    *(uint64_u *)((void *)a1 + 56) = 0x3e8000003fc00000;
    return;
}

void sub_1401eda10(struct s_1401eda10_0 *a1, struct s_1401eda10_1 *a2, struct s_1401eda10_2 *a3)
{
    uint32_t v1;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16;
    uint128_t local_98;

    v1 = a1->f0x10_32;
    v2 = a3->f0x20_64;
    local_98 = v2;
    if ((uint8_t)sub_1401ecd50(v1, &local_98) == 0) {
        v3 = v_fmul32x4(v2, u128(0x3c8efa353c8efa35, 0x3c8efa353c8efa35));
        v4 = a1->f0x10_32;
        v5 = v_fsub32x4(v_shuffle32x4(v4, v4, 0, 0, 0, 0), v3);
        v6 = v_select32x4(v_fcmp_ole32x4(0, v5), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb));
        v7 = v_fadd32x4(v6, v5);
        v8 = fmodf(v7, 6.2831855f);
        v9 = v_fsub32x4(v_shuffle32x4(v8, as_u128(fmodf(v_shuffle32x4(v7, v7, 1, 1, 3, 3), 6.2831855f)), 0, 4, 2, 3), v6);
        v10 = v_select32x4(v_fcmp_ole32x4(v9, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb), v9 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
        v1 = v_select32x4(insert128(v10, (uint32_t)-(int32_t)(as_f32((uint32_t)v10) < as_f32((uint32_t)v_shuffle32x4(v10, v10, 1, 1, 3, 3))), 0, 32), v3, v_shuffle32x4(v3, v3, 1, 1, 3, 3));
    }
    a2->f0x10_32 = v1;
    v11 = a3->f0x0_32;
    v12 = a1->f0x0_32;
    v13 = a3->f0x4_32;
    v14 = a1->f0x4_32;
    v15 = a3->f0x10_32;
    v16 = a3->f0x14_32;
    *(uint128_t *)a2 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v_fmin_x86_32x4(v_fmax_x86_32x4(v_shuffle32x4(v12, v12, 0, 0, 0, 0), v_shuffle32x4(v11, v11, 0, 0, 0, 0)), v_shuffle32x4(v13, v13, 0, 0, 0, 0)), 0x7f800000, 0, 1, 2, 4), v_fmin_x86_32x4(v_fmax_x86_32x4(v_shuffle32x4(v14, v14, 0, 0, 0, 0), v_shuffle32x4(v15, v15, 0, 0, 0, 0)), v_shuffle32x4(v16, v16, 0, 0, 0, 0)), 0, 5, 2, 3), *(uint128_u *)a1, 0, 1, 6, 3);
    return;
}
