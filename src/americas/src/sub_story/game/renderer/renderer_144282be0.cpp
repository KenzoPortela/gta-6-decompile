#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144282be0.h"
#include "americas/src/sub_story/game/audio/audio_1400773e0.h"
#include "americas/src/sub_story/game/weapons/weapons_1403099a0.h"
#include "americas/src/sub_story/game/streaming/streaming_14030ad90.h"
#include "americas/src/sub_story/game/renderer/renderer_140347ca0.h"
#include "americas/src/sub_story/game/task/ai_140bd14b0.h"
#include "americas/src/sub_story/game/weapons/weapons_141484d20.h"
#include "americas/src/sub_story/game/stats/stats_141484fb0.h"
#include "americas/src/sub_story/game/task/ai_1416726d0.h"
#include "americas/src/sub_story/game/control/control_1417f32b0.h"
#include "americas/src/sub_story/game/weapons/weapons_144227a00.h"
#include "americas/src/sub_story/game/weapons/weapons_14423b7e0.h"
#include "americas/src/sub_story/game/weapons/weapons_144270400.h"
#include "americas/src/sub_story/game/weapons/weapons_1442704b0.h"
#include "americas/src/sub_story/game/peds/peds_144ed0ab0.h"
#include "americas/src/sub_story/game/weapons/weapons_145014060.h"
#include "americas/src/sub_story/game/audio/audio_145210360.h"

uint64_t class_1465bfae0::vf5()
{
    uint64_t v1;

    v1 = this->vt->vf11(this);
    if (this->f0x58_64 != 0) {
        if (this->f0x30_32 == 2) {
            this->f0x45_8 = 1;
        }
        v1 = sub_1442830b0(this);
        this->f0x44_8 = 1;
    }
    return v1;
}

void sub_144282c20(struct class_1466c7160 *a1)
{
    ((struct class_1466c7160 *)(a1))->sub_144282c50();
    if (a1->f0x58_64 == 0) {
        a1->f0x30_32 = 2;
        sub_141484dd0(((struct s_140007f80_0 *)(a1))); return;
    }
    return;
}

void class_1466c7160::sub_144282c50()
{
    this->f0x30_32 = 1;
    if (this->f0x58_64 != 0) {
        this->sub_144282c70(); return;
    }
    return;
}

void class_1466c7160::sub_144282c70()
{
    uint64_t v1;
    struct s_144282c70_33 *v2;
    void *v3;
    uint64_t local_18;

    v1 = *(uint64_u *)(this->f0x48_64 + 32);
    if (v1 == 0) {
        v1 = this->f0x80_64;
    }
    if (v1 != 0) {
        sub_14422eb50(((struct s_140007f80_0 *)(this)));
        v2 = (struct s_144282c70_33 *)this->f0x58_64;
        sub_141484fb0(v2->f0x1dc_32, ((void *)(v2->f0x1e0_64)), &local_18, 81);
        v3 = (void *)local_18;
        if (v3 != NULL) {
            VCALL(v3, 4)(v3, ((char *)((void *)this)) + 96);
        }
    }
    return;
}

void sub_144282ce0(struct class_1465bfae0 *a1)
{
    uint32_t v1, v2;

    v1 = a1->f0x30_32;
    if (v1 != 0) {
        v2 = v1;
    } else {
        if ((uint8_t)sub_145014060(((struct s_1400095e0_32 *)(a1->f0x58_64 + 472)), 81, ((char *)((void *)a1)) + 96) == 0) {
            if (*(uint8_t *)(a1->f0x48_64 + 48) == 0) {
                sub_144282c20(((struct class_1466c7160 *)(a1)));
            }
        } else if (*(uint8_t *)(a1->f0x48_64 + 48) != 1 || *(uint32_u *)&g_14a95835c == a1->f0xf0_32) {
            sub_144282d80(a1, 0);
        } else {
            ((struct class_1466c7160 *)(a1))->sub_144282c70();
        }
        v2 = a1->f0x30_32;
    }
    if (v2 == 1) {
        if ((uint8_t)sub_145014060(((struct s_1400095e0_32 *)(a1->f0x58_64 + 472)), 81, ((char *)((void *)a1)) + 96) == 0) {
            a1->f0x30_32 = 2;
        }
    }
    return;
}

void sub_144282d80(struct class_1465bfae0 *a1, uint32_t a2)
{
    struct class_146650130 *v1, *v18;
    bool v2;
    uint64_t v3, v5;
    float v4, v12, v13, v14;
    uint128_t v6, v7, v8, v9, v11, v15, v16, v17, v19, v20, v21, v22, v23, v24;
    void *v10;
    uint32_t local_6c;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    v1 = (struct class_146650130 *)a1->f0x48_64;
    v2 = (uint8_t)a2 == 0;
    if (v2) {
        if (v1->f0x40_8 != 0) {
            return;
        }
        ((__regs_t (*)(FD_ANYARGS))sub_141672a70)(v1, a1->f0x58_64, v1->f0x44_32, &local_68,   &v3);
        if ((uint8_t)v3 == 0) {
            sub_144282c20(((struct class_1466c7160 *)(a1)));
            return;
        }
        v4 = *(float_u *)(a1->f0x48_64 + 72);
    } else {
        ((__regs_t (*)(FD_ANYARGS))sub_141672a70)(v1, a1->f0x58_64, v1->f0x44_32, &local_68,   &v5);
        if ((uint8_t)v5 == 0) {
            sub_144282c20(((struct class_1466c7160 *)(a1)));
            return;
        }
        if (v2) {
            v4 = *(float_u *)(a1->f0x48_64 + 72);
        } else {
            v4 = 0.0f;
        }
    }
    a1->f0xd0_f32 = v4;
    v6 = local_68;
    *(uint128_t *)(((char *)((void *)a1)) + 176) = v6;
    if (1e-6f >= f32_max_x86(as_f32(as_u32(v4) ^ 0x80000000), v4)) {
        *(uint128_t *)(((char *)((void *)a1)) + 160) = *(uint128_t *)(((char *)((void *)a1)) + 192);
        v7 = v6;
    } else {
        v8 = *(uint32_u *)&g_14a958364;
        v9 = v_shuffle32x4(v8, v8, 0, 0, 0, 0);
        v10 = ((char *)((void *)a1)) + 160;
        v11 = *(uint128_t *)v10;
        v12 = f32_fma(v4 * (as_f32((uint32_t)v9) + as_f32((uint32_t)v9)), a1->f0xd4_f32, 1.0f);
        v13 = v4 * v4 * as_f32((uint32_t)v9);
        v14 = v13 * as_f32((uint32_t)v9);
        v15 = *(uint128_t *)(((char *)((void *)a1)) + 144);
        v16 = (uint128_t)as_u32(1.0f / (v12 + v14));
        v17 = v_shuffle32x4(v16, v16, 0, 0, 0, 0);
        *(uint128_t *)v10 = v_fmul32x4(v17, v_fmuladd32x4(v_fsub32x4(v6, v15), v_shuffle32x4((uint128_t)as_u32(v13), (uint128_t)as_u32(v13), 0, 0, 0, 0), v11));
        v7 = v_fmul32x4(v_fmuladd32x4(v15, v_shuffle32x4((uint128_t)as_u32(v12), (uint128_t)as_u32(v12), 0, 0, 0, 0), v_fmuladd32x4(v6, v_shuffle32x4((uint128_t)as_u32(v14), (uint128_t)as_u32(v14), 0, 0, 0, 0), v_fmul32x4(v11, v9))), v17);
    }
    *(uint128_t *)(((char *)((void *)a1)) + 144) = v7;
    v18 = (struct class_146650130 *)a1->f0x48_64;
    v19 = v_shuffle32x4(v_fmul32x4(v7, v7), 0, 0, 1, 2, 7);
    v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
    v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
    v22 = rsqrtps(v21);
    v23 = v_select32x4(v_fcmp_olt32x4(u128(0x2b8cbccc2b8cbccc, 0x2b8cbccc2b8cbccc), v21), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v22, v22), v21), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v22, v22), v7), v6);
    if (v18->f0x38_64 == 0) {
        local_58 = v23;
        v24 = sub_144270400(v18, ((struct s_1401a1ca0_37 *)(&local_58)));
    } else {
        local_48 = v23;
        local_6c = (uint32_t)sub_1442704b0(v18, ((struct s_1401a1ca0_37 *)(&local_48)));
        sub_144282f90(a1, &local_6c);
        v24 = local_6c;
    }
    a1->f0x78_32 = v24;
    return;
}

void sub_144282f90(struct class_1465bfae0 *a1, void *a2)
{
    float v1, v2, v4, v6;
    uint8_t v3;
    uint128_t v5, v7;
    uint32_t v8;
    uint64_t v9;
    struct s_144282f90_32 *v10;

    v1 = a1->f0xe0_f32;
    v2 = *(float_u *)a2 - v1;
    v3 = *(uint8_t *)(*(uint64_u *)(a1->f0x48_64 + 56) + 16);
    v4 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v2), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
    v5 = fmodf(v4 + v2, 6.2831855f);
    v6 = as_f32((uint32_t)v5) - v4;
    v7 = v_select32x4(insert128(v5, (uint32_t)-(int32_t)(v6 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v5, as_u32(v6), 0, 32));
    if (v3 != 1) {
        v8 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v7)), v7, insert128(v7, as_u32(as_f32((uint32_t)v7) + 6.2831855f), 0, 32));
    } else {
        v8 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v7)), insert128(v7, as_u32(as_f32((uint32_t)v7) + -6.2831855f), 0, 32), v7);
    }
    ((__regs_t (*)(FD_ANYARGS))sub_144ed0ab0)(1,   &v9);
    v10 = ((struct s_144282f90_32 *)(*(ptr_u *)(a1->f0x48_64 + 56)));
    *(float_u *)a2 = as_f32((uint32_t)sub_145210d50(v10->f0xc_32, insert128(__clobbered_xmm3, as_u32((float)(int64_t)(uint64_t)((uint32_t)v9 - a1->f0xf4_32)), 0, 32), 0.0, insert128(__clobbered_xmm3, as_u32((float)(int64_t)(uint64_t)v10->f0x8_32), 0, 32), 0, v8)) + v1;
    return;
}

uint64_t sub_1442830b0(struct class_1465bfae0 *a1)
{
    struct s_1442830b0_32 *v1, *v4, *v9;
    struct class_146650130 *v2;
    void *v3, *v8;
    struct s_1442830b0_33 *v5;
    float v6;
    uint128_t v7;

    a1->f0x30_32 = 0;
    v1 = (struct s_1442830b0_32 *)a1->f0x58_64;
    v2 = (struct class_146650130 *)VCALL(v1, 4)(v1);
    if (v2 == NULL) {
        return (uint64_t)v2;
    }
    v2 = (struct class_146650130 *)a1->f0x48_64;
    v3 = (void *)v2->f0x20_64;
    if (v3 == NULL) {
        v3 = (void *)a1->f0x80_64;
    }
    if (v3 == NULL) {
        return (uint64_t)v2;
    }
    v4 = (struct s_1442830b0_32 *)a1->f0x58_64;
    v5 = (struct s_1442830b0_33 *)VCALL(v4, 6)(v4);
    v6 = v5->f0x8_f32;
    a1->f0xe0_32 = ~(int32_t)-(int32_t)(0.0f <= f32_max_x86(as_f32(as_u32(v6) ^ 0x80000000), v6) + -1.0f) & (uint32_t)as_u128(atan2f((uint128_t)v5->f0x0_32 ^ u128(0x8000000080000000, 0x8000000080000000), v5->f0x4_32));
    if (!(v6 > -1.0f)) {
        v7 = 0xbfc90fdb;
    } else if (!(1.0f > v6)) {
        v7 = 0x3fc90fdb;
    } else {
        v7 = asinf(v6);
    }
    a1->f0xe4_32 = v7;
    v8 = (void *)((struct class_1466c7160 *)(a1))->sub_144230730(v3);
    v9 = (struct s_1442830b0_32 *)a1->f0x58_64;
    a1->f0x68_32 = *(uint32_u *)(a1->f0x48_64 + 24);
    sub_140bd14b0(v9->f0x1dc_32, ((void *)(v9->f0x1e0_64)), 81, ((char *)((void *)a1)) + 96, ((uint64_t)(v8)));
    sub_144282d80(a1, (__clobbered_rdx & 0xffffffffffffff00) | 1);
    a1->f0xf0_32 = *(uint32_u *)&g_14a95835c;
    ((__regs_t (*)(FD_ANYARGS))sub_144ed0ab0)(1,   &v2);
    a1->f0xf4_32 = (uint32_t)(uint64_t)v2;
    return (uint64_t)v2;
}
