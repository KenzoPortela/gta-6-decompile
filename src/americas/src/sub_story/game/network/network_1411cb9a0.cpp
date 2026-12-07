#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1411cb9a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/audio/audio_14000dce0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400aea90.h"
#include "americas/src/sub_story/game/stats/stats_14026bba0.h"
#include "americas/src/sub_story/game/peds/peds_14046ac80.h"
#include "americas/src/sub_story/game/audio/audio_1404ddef0.h"
#include "americas/src/sub_story/game/audio/audio_1404ddf30.h"
#include "americas/src/sub_story/game/renderer/renderer_14067a730.h"
#include "americas/src/sub_story/game/frontend/frontend_140b7be50.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/peds/peds_144e2c5b0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/peds/peds_144edc710.h"
#include "americas/src/sub_story/game/peds/peds_144edcc50.h"
#include "americas/src/sub_story/game/audio/audio_144f874e0.h"
#include "americas/src/sub_story/game/task/ai_144fb8420.h"
#include "americas/src/sub_story/game/peds/peds_145033df0.h"
#include "americas/src/sub_story/game/task/ai_1452448d0.h"

void class_1463c5db0::vf12(struct s_140067360_1 *a2)
{
    struct s_1411cb9a0_33 *v1;
    float v2;

    v1 = (struct s_1411cb9a0_33 *)sub_144d9f7c0(*(uint32_u *)(this->f0x10_64 + 156));
    if (__builtin_expect(!!(this->f0x794_8 == 0 && v1->f0x13fc_8 == 1), 0)) {
        v2 = v1->f0x13b8_f32 + v1->f0x1378_f32 - v1->f0x1388_f32;
        this->f0x794_32 = 1;
        this->f0x798_f32 = v2;
    }
    this->vf180(((struct s_1404ddf30_1 *)(((char *)((void *)v1)) + 8144)));
    sub_1411cba30(this);
    ((struct class_1463c2af0 *)((struct class_1463c2af0 *)this))->vf12(a2); return;
}

void sub_1411cba30(struct class_1463c5db0 *a1)
{
    uint8_t v1;
    void *v2;
    float v3;
    uint128_t local_38;
    uint8_t local_28[12];

    if (__builtin_expect(!!((a1->f0x3dd_8 & 0xf) == 8), 0)) {
        if ((a1->f0x3dc_8 & 0xf) != 8) {
            v1 = 0;
        } else {
            v2 = (void *)a1->f0x10_64;
            local_38 = *(uint128_t *)(((char *)(v2)) + 112);
            sub_144dc3790(&local_38, local_28);
            v3 = *(float_u *)&local_28[8] - a1->f0x328_f32;
            v1 = f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v3) ^ u128(0x8000000080000000, 0x8000000080000000))), v3) > 4.0f;
        }
    } else {
        v1 = 0;
    }
    a1->f0x7be_8 = v1;
    return;
}

void class_1463c5db0::vf180(struct s_1404ddf30_1 *a2)
{
    struct class_1463c5db0 *self = this;
    void *v1;
    uint128_t v2, v6, v7, v8, v9, v10, v13, v15, v16, v17, v21, v23, v24, v26;
    struct s_1411cbe80_0 *v3;
    struct s_1411cbac0_32 *v4;
    uint64_t v5;
    float v11, v12, v14, v18, v19, v20, v22, v25, v27;
    uint8_t local_e8[12];
    uint8_t local_d8[12];
    uint8_t local_c8[12];
    uint8_t local_b8[12];

    v1 = ((char *)((void *)a2)) + 2320;
    ((struct class_1463c5260 *)((struct class_1463c5260 *)self))->vf180(a2, (uint64_t)(&v2));
    v3 = (struct s_1411cbe80_0 *)self->f0x290_64;
    if (__builtin_expect(!!((uint8_t)sub_1411cbe80(v3) != 0), 0)) {
        ((void (*)(FD_ANYARGS))sub_1411cbea0)(self, v1, a2->f0x908_64,   &v2);
        v3 = (struct s_1411cbe80_0 *)self->f0x290_64;
    }
    if (__builtin_expect(!!((uint8_t)sub_1411cbe90(((struct s_1400aee10_35 *)(v3))) != 0), 0)) {
        ((void (*)(FD_ANYARGS))sub_1411cc2c0)(self, v1,   &v2);
    }
    if (__builtin_expect(!!(a2->f0xa56_8 != 1), 1)) {
        return;
    }
    v4 = (struct s_1411cbac0_32 *)self->f0x10_64;
    self->f0x310_32 = 1;
    *(uint128_t *)(((char *)((void *)self)) + 800) = v_shuffle32x4(v2, (uint128_t)a2->f0xa28_32, -1, -1, 4, -1);
    self->f0x3dd_8 = (self->f0x3dd_8 & 0xf0) | 8;
    self->f0x3dc_8 = (self->f0x3dc_8 & 0xf0) | 8;
    v5 = ((uint64_t)(sub_144d9f7c0(v4->f0x9c_32)));
    sub_1452448d0(((struct s_140030e40_0 *)(sub_144ecfea0(((void *)(v5))))), local_b8);
    sub_1452448d0(((struct s_140030e40_0 *)(sub_145033e90(((void *)(v5))))), local_c8);
    v6 = v_fsub32x4((uint128_t)*(uint64_u *)local_c8, (uint128_t)*(uint64_u *)local_b8);
    v7 = v_select32x4(v_fcmp_ole32x4(0, v6), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb));
    v8 = v_fadd32x4(v7, v6);
    v9 = fmodf(v8, 6.2831855f);
    v10 = v_fsub32x4(v_shuffle32x4(v9, as_u128(fmodf(v_shuffle32x4(v8, v8, 1, 1, 3, 3), 6.2831855f)), 0, 4, 2, 3), v7);
    self->f0x350_64 = v_select32x4(v_fcmp_ole32x4(v10, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb), v10);
    v11 = *(float_u *)&local_c8[8] - *(float_u *)&local_b8[8];
    v12 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v11), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
    v13 = fmodf(v12 + v11, 6.2831855f);
    v14 = as_f32((uint32_t)v13) - v12;
    v15 = v_select32x4(insert128(v13, (uint32_t)-(int32_t)(v14 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v13, as_u32(v14), 0, 32));
    self->f0x358_32 = v15;
    v16 = v_shuffle32x4(v15, (uint128_t)a2->f0x988_32, 0, 4, -1, -1);
    v17 = v_select32x4(v_fcmp_olt32x4(v16, 0), u128(0xbf800000bf800000, 0xbf800000bf800000), v_fcmp_une32x4(0, v16) & u128(0x3f8000003f800000, 0x3f8000003f800000));
    v18 = as_f32((uint32_t)v_shuffle32x4(v17, v17, 1, 1, 3, 3));
    if (f32_lessgreater(as_f32((uint32_t)v17), v18) || f32_unordered(as_f32((uint32_t)v17), v18)) {
        if ((uint8_t)sub_144eadc30(((struct class_1462e6510 *)(v4))) != 0) {
            if ((uint8_t)sub_144eadac0(v4, 0) != 0) {
                sub_1452448d0(((struct s_140030e40_0 *)(sub_144edcb10(((void *)(v5))))), local_d8);
                sub_1452448d0(((struct s_140030e40_0 *)(sub_144e2c880(((void *)(v5))))), local_e8);
                v19 = *(float_u *)&local_e8[8] - *(float_u *)&local_d8[8];
                v20 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v19), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
                v21 = fmodf(v20 + v19, 6.2831855f);
                v22 = as_f32((uint32_t)v21) - v20;
                v23 = v_shuffle32x4(*(uint128_u *)&self->f0x358_32, v_select32x4(insert128(v21, (uint32_t)-(int32_t)(v22 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v21, as_u32(v22), 0, 32)), 0, 4, 2, 3);
                v24 = v_select32x4(v_fcmp_olt32x4(v23, 0), u128(0xbf800000bf800000, 0xbf800000bf800000), v_fcmp_une32x4(v23, 0) & u128(0x3f8000003f800000, 0x3f8000003f800000));
                v25 = as_f32((uint32_t)v_shuffle32x4(v24, v24, 1, 1, 3, 3));
                if (f32_lessgreater(as_f32((uint32_t)v24), v25) || f32_unordered(as_f32((uint32_t)v24), v25)) {
                    v26 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v15)), u128(0xc0c90fdbc0c90fdb, 0xc0c90fdbc0c90fdb), u128(0x40c90fdb40c90fdb, 0x40c90fdb40c90fdb));
                    v27 = as_f32((uint32_t)v26) + as_f32((uint32_t)v15);
                    self->f0x358_32 = v_select32x4(insert128(v26, (uint32_t)-(int32_t)(v27 < -3.1405928f), 0, 32), u128(0xc048ff79c048ff79, 0xc048ff79c048ff79), insert128(0x4048ff79, as_u32(f32_min_x86(3.1405928f, v27)), 0, 32));
                }
            }
        }
    }
    self->f0x3dc_8 = (self->f0x3dc_8 & 0xf) | 0x40;
    self->f0x3d0_8 = self->f0x3d0_8 | 1;
    *(uint64_u *)(((char *)((void *)self)) + 816) = 0x7f8000007f800000;
    *(uint64_u *)(((char *)((void *)self)) + 824) = 0x7f8000007f800000;
    *(uint64_u *)(((char *)((void *)self)) + 832) = 0x7f8000007f800000;
    *(uint64_u *)(((char *)((void *)self)) + 840) = 0x7f8000007f800000;
    return;
}

int8_t sub_1411cbe80(struct s_1411cbe80_0 *a1)
{
    if (a1 == NULL) {
        return 0;
    }
    return a1->f0x1ba_8;
}

int8_t sub_1411cbe90(struct s_1411cbe90_0 *a1)
{
    if (a1 == NULL) {
        return 0;
    }
    return a1->f0x1bb_8;
}

void sub_1411cbea0(struct class_1463c5db0 *a1, struct s_1411cbea0_1 *a2, struct s_1411cbea0_2 *a3)
{
    uint32_t v1, v9, v11, v17, v32, v34;
    uint64_t v2, v4, v7;
    struct s_140066b50_0 *v3;
    uint8_t v5, v10, v12, v14, v15, v30, v31;
    bool v6;
    struct s_1411cbea0_33 *v8;
    uint128_t v13, v18, v21, v23, v24, v25, v28, v35, v37, v38, v39;
    struct s_1411cbea0_34 *v16;
    float v19, v20, v22, v26, v27, v29;
    struct s_1411cbea0_35 *v33;
    void *v36;
    uint8_t local_c8[16];
    uint128_t local_b8;
    uint128_t local_a8;

    if (a3 == NULL) {
        return;
    }
    if (a1->f0x290_64 == 0) {
        return;
    }
    v1 = *(uint32_u *)(a1->f0x10_64 + 156);
    v2 = ((uint64_t)(sub_144d9f7c0(v1)));
    v3 = (struct s_140066b50_0 *)sub_144e6e9f0(((void *)(sub_144e6ea40(v1))));
    v4 = sub_140066b50(v3, 0xd74d43bf);
    v5 = (uint8_t)sub_140066b50(v3, 0x7e4a226);
    v6 = (uint8_t)v4 != v5;
    a1->f0x7bc_8 = v6;
    if (__builtin_expect(!!(v6), 0)) {
        v7 = (uint64_t)&a1->f0x7ac_32;
    } else {
        sub_1452448d0(((struct s_140030e40_0 *)(sub_145033e90(((void *)(v2))))), local_c8);
        v7 = (uint64_t)&local_c8[8];
    }
    v8 = (struct s_1411cbea0_33 *)a1->f0x290_64;
    v10 = ((uint8_t)v4 == 1) & v8->f0x1bc_8;
    v9 = *(uint32_u *)v7;
    if (__builtin_expect(!!(v10 == 1), 0)) {
        if (a1->f0x794_8 != 1) {
            v11 = 0;
            a1->f0x7ac_32 = v9;
            v12 = a1->f0x3d0_8;
            v13 = v9;
            v14 = 1;
            v15 = v11;
            goto L_b7;
        }
        v16 = (struct s_1411cbea0_34 *)sub_144edcb10(((void *)(v2)));
        local_b8 = *(uint128_t *)v16;
        v17 = v16->f0x10_32;
        ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_b8, v17, 1,   &v18);
        v19 = as_f32((uint32_t)v18) + a1->f0x798_f32;
        v20 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v19), 0x40490fdb, 0xc0490fdb));
        v21 = fmodf(v20 + v19, 6.2831855f);
        v22 = as_f32((uint32_t)v21) - v20;
        v23 = v_select32x4(insert128(v21, (uint32_t)-(int32_t)(v22 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v21, as_u32(v22), 0, 32));
        v24 = insert128(v23, as_u32(as_f32((uint32_t)v23) + 0.08726646f), 0, 32);
        v25 = insert128(v23, as_u32(as_f32((uint32_t)v23) + -0.08726646f), 0, 32);
        sub_1452448d0(((struct s_140030e40_0 *)(sub_145033e90(((void *)(v2))))), local_c8);
        v26 = *(float_u *)&local_c8[8];
        v27 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v26), 0x40490fdb, 0xc0490fdb));
        v28 = fmodf(v27 + v26, 6.2831855f);
        v29 = as_f32((uint32_t)v28) - v27;
        ((uint128_t (*)(FD_ANYARGS))sub_144fb8420)(v_select32x4(insert128(v28, (uint32_t)-(int32_t)(v29 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v28, as_u32(v29), 0, 32)), v25, v24,   &v13);
    } else {
        v30 = (uint8_t)v4 == v5;
        v31 = ((uint8_t)v4 != 0) | v30;
        if (__builtin_expect(!!(v31 != 0), 1)) {
            v32 = ((uint64_t)v8 & 0xffffffffffffff00) | (uint8_t)((uint8_t)v4 == 0);
            a1->f0x7ac_32 = v9;
            v12 = a1->f0x3d0_8;
            v13 = v9;
            v14 = 1;
            v15 = v32;
            goto L_b7;
        }
        v33 = (struct s_1411cbea0_35 *)sub_144edcb10(((void *)(v2)));
        local_a8 = *(uint128_t *)v33;
        v34 = v33->f0x10_32;
        ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_a8, v34, 1,   &v13);
    }
    v12 = a1->f0x3d0_8;
    a1->f0x7ac_32 = v13;
    a1->f0x3cc_32 = 0x3da3d70a;
    v14 = 16;
    v15 = v10 ^ 1;
L_b7:
    a1->f0x3d0_8 = (v12 & 0xee) | v14;
    *(uint128_t *)local_c8 = v_shuffle32x4(v13, v13, -1, -1, 4, -1);
    sub_140b7bf80(((struct class_1463c2af0 *)(a1)), ((struct s_14001b8c0_0 *)(local_c8)));
    sub_1411cc260(((struct class_1463c2af0 *)(a1)), 0.45f, 1.1f);
    v35 = a2->f0xb0_32;
    v36 = ((char *)((void *)a2)) + 48;
    *(uint128_t *)local_c8 = v_fmul32x4(v_shuffle32x4(v35, v35, 0, 0, 0, 0), *(uint128_u *)v36);
    sub_1411cc290(((struct class_1463c2af0 *)(a1)), local_c8, 1);
    if (v15 != 0) {
        a1->f0x3dc_8 = a1->f0x3dc_8 | 0x80;
    }
    *(uint128_t *)local_c8 = *(uint128_t *)v36;
    sub_1411cc220(((struct class_1463c2af0 *)(a1)), local_c8);
    if ((uint8_t)sub_1404de120(((struct s_1404de0d0_0 *)(a1->f0x290_64))) != 0) {
        *(uint64_u *)(((char *)((void *)a1)) + 816) = 0x7f8000007f800000;
        *(uint64_u *)(((char *)((void *)a1)) + 824) = 0x7f8000007f800000;
        v37 = u128(0x7f8000007f800000, 0x7f8000007f800000);
    } else {
        v38 = a3->f0x84_32;
        *(uint128_t *)(((char *)((void *)a1)) + 816) = v_shuffle32x4(v_shuffle32x4(v38, u128(0x7f8000007f800000, 0x7f8000007f800000), 0, 0, 6, 7), v38, 0, 1, 2, 4);
        v39 = a3->f0x80_32;
        v37 = v_shuffle32x4(v_shuffle32x4(v39, u128(0x7f8000007f800000, 0x7f8000007f800000), 0, 0, 6, 7), v39, 0, 1, 2, 4);
    }
    *(uint128_t *)(((char *)((void *)a1)) + 832) = v37;
    return;
}

int32_t sub_1411cc220(struct class_1463c2af0 *a1, void *a2)
{
    uint64_t v1;

    *(uint128_t *)(((char *)((void *)a1)) + 864) = *(uint128_t *)a2;
    v1 = sub_144f874e0(*(uint32_u *)(a1->f0x10_64 + 156));
    if ((uint8_t)v1 == 0) {
        a1->f0x314_8 = a1->f0x314_8 | 8;
    }
    return v1;
}

void sub_1411cc260(struct class_1463c2af0 *a1, float a2, float a3)
{
    a1->f0x314_8 = a1->f0x314_8 | 4;
    a1->f0x394_32 = as_u32(a2);
    a1->f0x390_32 = as_u32(a3);
    if (__builtin_expect(!!(a1->f0x310_32 == 0), 1)) {
        a1->f0x310_32 = 1;
    }
    return;
}

void sub_1411cc290(struct class_1463c2af0 *a1, void *a2, uint8_t a3)
{
    *(uint128_t *)(((char *)((void *)a1)) + 800) = *(uint128_t *)a2;
    a1->f0x310_32 = 2;
    a1->f0x3dd_8 = (a1->f0x3dd_8 & 0xdf) | (a3 << 5);
    return;
}

void sub_1411cc2c0(struct class_1463c5db0 *a1, void *a2)
{
    uint64_t v1, v6, v7;
    float v2, v14, v15, v17;
    struct s_1411cc2c0_33 *v3;
    uint8_t v4;
    struct s_1411cc2c0_32 *v5;
    struct s_1411cc2c0_34 *v8;
    uint32_t v9, v12;
    uint128_t v10, v13, v16;
    struct s_1411cc2c0_35 *v11;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    a1->f0x3dc_8 = (a1->f0x3dc_8 & 0xf) | 0x80;
    a1->f0x314_32 = 6;
    v1 = sub_144ead850(((struct s_1400016d0_33 *)(a1->f0x10_64)));
    a1->f0x3dc_8 = (a1->f0x3dc_8 & 0xf0) | ((uint8_t)v1 << 3) | 6;
    *(v256_u *)(((char *)((void *)a1)) + 816) = v256(0, 0, 0, 0);
    local_48 = *(uint128_t *)(((char *)(a2)) + 48);
    sub_1411cc220(((struct class_1463c2af0 *)(a1)), &local_48);
    v2 = a1->f0x3c4_f32;
    if (v2 != 3.4028235e38f) {
        return;
    }
    v3 = (struct s_1411cc2c0_33 *)a1->f0x290_64;
    if (v3 == NULL) {
        return;
    }
    v4 = v3->f0x171_8;
    if (__builtin_expect(!!(v4 != 1), 0)) {
        if (v4 == 2) {
            return;
        }
        v5 = (struct s_1411cc2c0_32 *)a1->f0x10_64;
        if (v5 == NULL) {
            return;
        }
        v6 = sub_144e6ea40(v5->f0x9c_32);
        if (v6 == 0) {
            return;
        }
        if ((uint8_t)sub_140066b50(((struct s_14004d4a0_0 *)(sub_144e6e9f0(((void *)(v6))))), 0xd74d43bf) != 0) {
            return;
        }
    }
    v7 = ((uint64_t)(sub_144d9f7c0(*(uint32_u *)(a1->f0x10_64 + 156))));
    if (v7 != 0) {
        v8 = (struct s_1411cc2c0_34 *)sub_144ecfea0(((void *)(v7)));
        local_58 = *(uint128_t *)v8;
        v9 = v8->f0x10_32;
        ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_58, v9, 1,   &v10);
        v11 = (struct s_1411cc2c0_35 *)sub_144edcb10(((void *)(v7)));
        local_68 = *(uint128_t *)v11;
        v12 = v11->f0x10_32;
        ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_68, v12, 1,   &v13);
        v14 = as_f32((uint32_t)v13) - as_f32((uint32_t)v10);
        v15 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v14), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
        v16 = fmodf(v15 + v14, 6.2831855f);
        v17 = as_f32((uint32_t)v16) - v15;
        a1->f0x3c4_32 = v_select32x4(insert128(v16, (uint32_t)-(int32_t)(v17 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v16, as_u32(v17), 0, 32));
    }
    return;
}
