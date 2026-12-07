#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1407f40c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/streaming/streaming_140007340.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/renderer/renderer_140030e40.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/scene/scene_14013fb30.h"
#include "americas/src/sub_story/game/peds/peds_14017c310.h"
#include "americas/src/sub_story/game/camera/camera_1401ff310.h"
#include "americas/src/sub_story/game/peds/peds_1402648b0.h"
#include "americas/src/sub_story/game/peds/peds_1402651e0.h"
#include "americas/src/sub_story/game/stats/stats_14026bba0.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a4600.h"
#include "americas/src/sub_story/game/renderer/renderer_1403cb700.h"
#include "americas/src/sub_story/game/peds/peds_1404b8950.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144e2c5b0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/peds/peds_144edc710.h"
#include "americas/src/sub_story/game/peds/peds_144edcc50.h"
#include "americas/src/sub_story/game/streaming/streaming_144fb81a0.h"
#include "americas/src/sub_story/game/streaming/streaming_144fb8210.h"
#include "americas/src/sub_story/game/physics/physics_1450b4630.h"
#include "americas/src/sub_story/game/task/ai_1452444e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14541e760.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_1407f40c0(struct s_1407f40c0_0 *a1)
{
    struct s_140066b50_0 *v1;
    uint32_t v2, v5, v13, v15, v16, v17;
    uint64_t v3, v4, v6, v14;
    struct s_1407f4410_2 *v7;
    void *v8, *v10, *v11, *v12;
    struct s_1407f40c0_36 *v9;
    uint32_t local_58;
    uint32_t local_54;
    uint8_t local_50[8];
    uint32_t local_48;
    uint32_t local_44;

    v1 = (struct s_140066b50_0 *)sub_144e6e9f0(sub_144e6ea40(*(uint32_u *)(a1->f0x0_64 + 156)));
    v2 = (uint32_t)sub_1402648b0(v1, 0xc303d231);
    local_48 = v2;
    v3 = sub_1402648b0(v1, 0x8d0239c3);
    local_44 = v3;
    v4 = sub_1407f43c0(v1);
    v5 = v2 == 1 ? (uint32_t)v3 : v2;
    v6 = sub_1407f43a0((uint32_t)v3, v1);
    v7 = (struct s_1407f4410_2 *)sub_1407f4380(a1->f0x908_64, v5);
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        v8 = (void *)*(uint64_t __seg_gs *)0x58;
        v9 = *(ptr_u *)(v8 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
        v10 = *(ptr_u *)v8;
        *(uint32_u *)&local_50[4] = a1->f0x4394_32;
        v11 = v10 + 5192;
        if (v9->f0x8_8 == 0) {
            sub_1455db994();
        }
    } else {
        *(uint32_u *)&local_50[4] = a1->f0x4394_32;
        v12 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
        v11 = v12 + 5192;
    }
    v13 = a1->f0x4398_32;
    v14 = *(uint64_u *)v11;
    *(uint32_u *)local_50 = v13;
    if (v13 != 0) {
        v15 = v13;
    } else {
        if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
            sub_1455db994();
            v14 = *(uint64_u *)v11;
        }
        if (v14 == 0) {
            local_58 = 0;
        }
        sub_1407f4500(a1, &local_54, &local_48, &local_48, &local_58, v7, (uint32_t)v6, (uint8_t)v4, 0);
        v16 = local_54;
        *(uint32_u *)local_50 = v16;
        v15 = v16;
    }
    local_58 = 0;
    if (__builtin_expect(!!((uint8_t)sub_1407f4410(a1, local_50, v7, v1) == 0), 0)) {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        local_54 = v15;
        v17 = v15;
    } else {
        sub_1407f4500(a1, &local_54, &local_48, &local_44, local_50, v7, (uint32_t)v6, (uint8_t)v4, &local_58);
        v17 = local_54;
    }
    a1->f0x4394_32 = v15;
    a1->f0x4398_32 = v17;
    sub_1404b8950(v1, 0x870e2794, local_50, 0x8000);
    sub_1404b8950(v1, 0xeef41498, &local_54, 0x8000);
    sub_14017c310(v1, 0xc48978be, &local_58, 0x8000);
    if (*(uint32_u *)&local_50[4] != a1->f0x4394_32) {
        sub_1402651e0(a1);
    }
    return;
}

void *sub_1407f4380(uint64_t a1, uint32_t a2)
{
    uint32_t v1;

    v1 = a2 - 2;
    return (void *)((v1 < 4 ? (uint64_t)v1 * 40 + 2688 : 2648) + a1);
}

int32_t sub_1407f43a0(uint32_t a1, struct s_1402648b0_0 *a2)
{
    return sub_1402648b0(a2, a1 == 1 ? (uint64_t)0xad432bc2 : 0xeba41b8c);
}

int8_t sub_1407f43c0(struct s_14013fb30_0 *a1)
{
    uint8_t v1;
    uint32_t local_14;

    if (__builtin_expect(!!((uint8_t)sub_1401ff310(a1, 0xa1dd2328) != 0), 0)) {
        sub_14013fb30(a1, &local_14, 0xa1dd2328);
        v1 = local_14 == 0x6fa34840;
    } else {
        v1 = 0;
    }
    return v1;
}

int32_t sub_1407f4410(struct s_1407f4410_0 *a1, void *a2, struct s_1407f4410_2 *a3, struct s_140066b50_0 *a4)
{
    uint64_t rsi;
    uint64_t v1;
    struct s_1407f4410_32 *v2;
    uint128_t v3;
    float v4;
    uint32_t v5, v6;

    v1 = (rsi & 0xffffffffffffff00) | 1;
    if (__builtin_expect(!!(!(a3->f0x14_f32 >= 0.0f)), 1)) {
        return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
    }
    if (((uint8_t)~*(uint32_u *)a2 & 0x22) == 0) {
        return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
    }
    v2 = (struct s_1407f4410_32 *)a1->f0x6b8_64;
    if (v2 == NULL || v2->f0x30_32 != 16) {
        return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
    }
    if ((uint8_t)sub_140066b50(a4, 0x164861c99) != 0) {
        return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
    }
    v3 = sub_14541e760(a1->f0x427c_32, -3.1415927f, 3.1415927f, 0.0f, 0x3f800000, 0);
    v4 = a3->f0x14_f32;
    v5 = *(uint32_u *)a2;
    if (((uint8_t)v5 & 0x1c) == 0) {
        if ((v5 & 0x1c0) == 0) {
            return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
        }
        v6 = v_fcmp_ole32x4(insert128(0x3f000000, as_u32(0.5f - v4), 0, 32), v3) & v_fcmp_ole32x4(v3, (uint128_t)as_u32(v4 + 0.5f));
    } else {
        v6 = v_fcmp_ole32x4(v3, (uint128_t)as_u32(v4)) | v_fcmp_ole32x4(insert128(0x3f800000, as_u32(1.0f - v4), 0, 32), v3);
    }
    v1 = v6;
    return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
}

void sub_1407f4500(struct s_1407f4500_0 *a1, void *a2, void *a3, void *a4, uint64_t a5, uint64_t a6, uint32_t a7, uint8_t a8, uint64_t a9)
{
    struct s_1407f4500_35 *v1;
    uint32_t v2, v8, v11, v13, v19, v21, v26, v30, v32, v35;
    void *v3, *v23, *v27, *v34, *v37;
    struct s_1407f4500_36 *v4;
    struct s_1407f4500_37 *v5;
    struct s_1407f4500_39 *v6;
    uint8_t v7, v22;
    struct s_1407f4500_40 *v9;
    struct s_1407f4500_41 *v10;
    uint128_t v12, v14, v17, v20;
    float v15, v16, v18;
    uint64_t v24, v25, v28, v29, v31, v33, v36;
    uint8_t local_2d8[48];
    uint128_t local_2a8;
    uint128_t local_298;
    uint128_t local_288;
    uint8_t local_270[8];
    uint8_t local_268[512];

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        *(uint32_u *)a2 = 0;
    }
    v1 = (struct s_1407f4500_35 *)a1->f0x0_64;
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return;
    }
    if (*(uint32_u *)a4 <= 1) {
        return;
    }
    v2 = v1->f0x9c_32;
    v3 = (void *)a9;
    v4 = (struct s_1407f4500_36 *)sub_144d9f7c0(v2);
    v5 = (struct s_1407f4500_37 *)a1->f0x6b8_64;
    if (__builtin_expect(!!((uint8_t)sub_1450b4630(v2) != 0), 0)) {
        v6 = (struct s_1407f4500_39 *)sub_144edcb10(v4);
    } else if (*(uint32_u *)a3 == 1) {
        v6 = (struct s_1407f4500_39 *)sub_144e2c880(v4);
    } else if ((uint8_t)sub_1407f4800(*(uint32_u *)(v4->f0x1fd0_64 + 156)) == 0) {
        v6 = (struct s_1407f4500_39 *)sub_144e2c880(v4);
    } else if (v5 == NULL) {
        v6 = (struct s_1407f4500_39 *)sub_144edcb10(v4);
    } else if (v5->f0x17e_8 == 1) {
        v6 = (struct s_1407f4500_39 *)sub_144e2c880(v4);
    } else {
        v6 = (struct s_1407f4500_39 *)sub_144edcb10(v4);
    }
    v7 = a8;
    v8 = a7;
    v9 = (struct s_1407f4500_40 *)a6;
    v10 = (struct s_1407f4500_41 *)sub_144ecfea0(v4);
    if (v3 != NULL) {
        local_288 = *(uint128_t *)v6;
        v11 = v6->f0x10_32;
        ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_288, v11, 1,   &v12);
        v13 = v10->f0x10_32;
        local_298 = *(uint128_t *)v10;
        ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_298, v13, 1,   &v14);
        v15 = as_f32((uint32_t)v12) - as_f32((uint32_t)v14);
        v16 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v15), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
        v17 = fmodf(v16 + v15, 6.2831855f);
        v18 = as_f32((uint32_t)v17) - v16;
        *(uint32_u *)v3 = v_select32x4(insert128(v17, (uint32_t)-(int32_t)(v18 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v17, as_u32(v18), 0, 32));
    }
    *(uint64_u *)local_270 = 16;
    sub_1407f4b30(local_270, v9, v8, v7);
    v19 = *(uint32_u *)&local_270[4];
    if (v19 == 0) {
        return;
    }
    v20 = *(uint128_t *)v6;
    v21 = v6->f0x10_32;
    v22 = v9->f0x18_8;
    v23 = (void *)a5;
    v24 = (uint64_t)v19 << 5;
    v25 = 0;
    do {
        local_2a8 = v20;
        if (__builtin_expect(!!((uint8_t)sub_1407f4850(local_268 + v25, &local_2a8, v21, v10, v23, v22) != 0), 0)) {
            v26 = *(uint32_u *)(local_2d8 + v25 + 124);
            v27 = a2 + ((uint64_t)(v26 >> 5) << 2);
            *(uint32_u *)v27 = *(uint32_u *)v27 | ((uint32_t)1 << ((uint8_t)v26 & 0x1f));
        }
        v25 = v25 + 32;
    } while (v24 != v25);
    v28 = 0;
    do {
        v29 = (uint64_t)local_2d8 + v28;
        v30 = *(uint32_u *)(v29 + 124);
        v31 = (uint64_t)(v30 >> 5) << 2;
        if (!((*(uint32_u *)(v23 + v31) >> (v30 & 0x1f)) & 1)) goto continue_1407f4774;
        if ((*(uint32_u *)(a2 + v31) & ((uint32_t)1 << ((uint8_t)v30 & 0x1f))) == 0) goto continue_1407f4774;
        v32 = *(uint32_u *)(v29 + 132);
        v33 = (uint64_t)(v32 >> 5) << 2;
        if (!((*(uint32_u *)(v23 + v33) >> (v32 & 0x1f)) & 1)) {
            v34 = a2 + v33;
            *(uint32_u *)v34 = *(uint32_u *)v34 & ~((uint32_t)1 << ((uint8_t)v32 & 0x1f));
        }
        v35 = *(uint32_u *)(v29 + 128);
        v36 = (uint64_t)(v35 >> 5) << 2;
        if (!((*(uint32_u *)(v23 + v36) >> (v35 & 0x1f)) & 1)) {
            v37 = a2 + v36;
            *(uint32_u *)v37 = *(uint32_u *)v37 & ~((uint32_t)1 << ((uint8_t)v35 & 0x1f));
        }
    continue_1407f4774:
        v28 = v28 + 32;
    } while (v24 != v28);
    return;
}

int8_t sub_1407f4800(uint32_t a1)
{
    struct s_1407f4800_32 *v1;
    struct s_1407f4800_33 *v2;
    uint8_t v3;

    v1 = (struct s_1407f4800_32 *)sub_144d9f7c0(a1);
    v2 = (struct s_1407f4800_33 *)sub_1403cca60(a1);
    v3 = 1;
    if (__builtin_expect(!!(v2 == NULL), 1)) {
        return v3;
    }
    if (v2->f0x892_8 != 1) {
        v3 = 0;
    } else if (v1 != NULL) {
        v3 = (v1->f0x168_8 & 0x40) == 0;
    }
    return v3;
}

uint64_t sub_1407f4850(struct s_1407f4850_0 *a1, void *a2, uint128_t a3, struct s_144fb8210_0 *a4, uint64_t a5, uint8_t a6)
{
    uint128_t v1, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v24, v25, v28, v30, v33, v36, v38, v39;
    void *v2;
    uint8_t v3;
    int32_t v23, v32, v40;
    float v26, v27, v29, v31, v34, v37;
    bool v35;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint8_t local_b8[20];

    v1 = *(uint128_t *)a2;
    v2 = (void *)a5;
    v3 = a6;
    sub_144fb81a0(a4, &local_c8, 1);
    v4 = a1->f0x0_32;
    v5 = v_shuffle32x4(v4, v4, 0, 0, 0, 0);
    v6 = local_c8;
    *(uint32_u *)&local_b8[16] = 0;
    v7 = (uint128_t)as_u32(as_f32((uint32_t)v5) * -0.63661975f);
    v8 = v_shuffle32x4(v7, v7, 0, 0, 0, 0);
    v9 = (v8 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
    v10 = v_ftosi_rtz32x4(v_fadd32x4(v8, v9));
    v11 = v_sitof32x4(v10);
    v12 = v_fmuladd32x4(v11, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fneg32x4(v_fmuladd32x4(v_fneg32x4(v11), u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v5)));
    v13 = v_fmul32x4(v12, v12);
    v14 = v_fmuladd32x4(v_fmul32x4(v13, v12), v_fmuladd32x4(v13, v_fmuladd32x4(v13, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v12);
    v15 = v10 & u128(0x100000001, 0x100000001);
    *(uint128_t *)local_b8 = 0;
    v16 = v_fmuladd32x4(v13, v_fmuladd32x4(v13, v_fmuladd32x4(v13, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v17 = v_select32x4(v_eq32x4(v15, 0), v14, v16);
    v18 = v_select32x4(v_sub32x4(0, v15), v14, v16);
    v19 = v_fmul32x4(v_select32x4(v_eq32x4(v_sub32x4(v10, v_eq32x4(v9, v9)) & u128(0x200000002, 0x200000002), 0), v18, v18 ^ u128(0x8000000080000000, 0x8000000080000000)), v6);
    v20 = v_fmul32x4(v_select32x4(v_eq32x4(v10 & u128(0x200000002, 0x200000002), 0), v17, v17 ^ u128(0x8000000080000000, 0x8000000080000000)), v6);
    v21 = v_shuffle32x4(v19, v19, 1, 0, 7, 7);
    v22 = v_fadd32x4(v20, v21);
    local_d8 = v_shuffle32x4(v_shuffle32x4(v_fsub32x4(v21, v20), v22, 0, 4, 1, 5), v_shuffle32x4(v6, v22, 2, 1, 5, 7), 2, 1, 4, 6);
    sub_1452444e0(local_b8, &local_d8);
    v23 = *(uint32_u *)&local_b8[16];
    local_e8 = *(uint128_t *)local_b8;
    ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_e8, v23, 1,   &v24);
    local_f8 = v1;
    ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_f8, a3, 1,   &v25);
    v26 = as_f32((uint32_t)v24) - as_f32((uint32_t)v25);
    v27 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v26), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
    v28 = fmodf(v27 + v26, 6.2831855f);
    v29 = as_f32((uint32_t)v28) - v27;
    v30 = insert128(v28, as_u32(v29), 0, 32);
    if (v3 == 0) {
        v31 = 0.0f;
    } else {
        v31 = 0.174533f;
    }
    v32 = a1->f0xc_32;
    v33 = insert128(v28, (uint32_t)-(int32_t)(v29 <= -3.1415927f), 0, 32);
    v34 = a1->f0x4_f32;
    v35 = (*(uint32_u *)(v2 + ((uint64_t)(v32 >> 5) << 2)) >> (v32 & 0x1f)) & 1;
    if (v35) {
        v36 = (uint128_t)as_u32(v34 - v31);
    } else {
        v36 = (uint128_t)as_u32(v34);
    }
    v37 = a1->f0x8_f32;
    v38 = v_select32x4(v33, 0x40490fdb, v30);
    if (v35) {
        v39 = (uint128_t)as_u32(v37 + v31);
    } else {
        v39 = (uint128_t)as_u32(v37);
    }
    v40 = v_fcmp_olt32x4(v36, v38) & v_fcmp_olt32x4(v38, v39);
    return ((uint64_t)v40 & 0xffffffffffffff00) | ((uint8_t)v40 & 1);
}

void sub_1407f4b30(struct s_1407f4b30_0 *a1, struct s_1407f4b30_1 *a2, uint32_t a3, uint8_t a4)
{
    uint16_t v1;
    void *v2, *v3;
    uint64_t v4, v6, v8, v10, v12;
    int32_t v5, v7, v9;
    struct s_1407f4b30_32 *v11;
    uint128_t v13;

    v1 = a2->f0x8_16;
    if (v1 != 0) {
        v2 = (void *)a2->f0x0_64;
        v3 = (void *)a1 + 8;
        v4 = (uint32_t)v1 << 5;
        v5 = a1->f0x4_32;
        v6 = 0;
        do {
            v7 = v5 + 1;
            a1->f0x4_32 = v7;
            v8 = v6 + 32;
            *(v256_u *)(v3 + ((uint64_t)v5 << 5)) = *(v256_u *)(v2 + v6);
            v5 = v7;
            v6 = v8;
        } while (v4 != v6);
    }
    if (__builtin_expect(!!(a2->f0x1c_32 != 0), 0)) {
        if (__builtin_expect(!!(!((*(uint32_u *)((void *)a2 + ((uint64_t)(a3 >> 5) << 2) + 28) >> (a3 & 0x1f)) & 1)), 1)) {
            return;
        }
    } else if ((a4 & a2->f0x19_8) != 1) {
        return;
    }
    v9 = a1->f0x4_32;
    if (__builtin_expect(!!(v9 == 0), 1)) {
        return;
    }
    v10 = (uint64_t)a1 + ((uint64_t)v9 << 5) + 8;
    v11 = (void *)a1 + 8;
    do {
        v11->f0x0_32 = v11->f0x0_32 ^ 0x80000000;
        v12 = v11->f0x4_64;
        v13 = (uint32_t)v12;
        v11->f0x4_64 = v_select32x4(v_fcmp_olt32x4(v_shuffle32x4((uint128_t)v12, (uint128_t)v12, 1, 0, 6, 7), (uint128_t)v12), v_shuffle32x4(v13, v13, 0, 0, 0, 0) ^ u128(0x8000000080000000, 0x8000000080000000), v_shuffle32x4((uint128_t)v12, (uint128_t)v12, 1, 1, 3, 3) ^ u128(0x8000000080000000, 0x8000000080000000));
        v11->f0xc_32 = *(uint32_u *)(g_1463d58e0 + ((int64_t)(int32_t)v11->f0xc_32 << 2));
        v11->f0x14_32 = *(uint32_u *)(g_1463d58e0 + ((int64_t)(int32_t)v11->f0x14_32 << 2));
        v11->f0x10_32 = *(uint32_u *)(g_1463d58e0 + ((int64_t)(int32_t)v11->f0x10_32 << 2));
        v11 = (void *)v11 + 32;
    } while ((uint64_t)v11 != v10);
    return;
}
