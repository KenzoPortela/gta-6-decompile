#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1416726d0.h"
#include "americas/src/sub_story/game/weapons/weapons_1403099a0.h"
#include "americas/src/sub_story/game/renderer/renderer_140347ca0.h"
#include "americas/src/sub_story/game/renderer/renderer_1406ec100.h"
#include "americas/src/sub_story/game/task/ai_140bd14b0.h"
#include "americas/src/sub_story/game/weapons/weapons_141484d20.h"
#include "americas/src/sub_story/game/task/ai_141672af0.h"
#include "americas/src/sub_story/game/renderer/renderer_144283200.h"
#include "americas/src/sub_story/game/peds/peds_144ed0ab0.h"
#include "americas/src/sub_story/game/scene/scene_1452a1570.h"
#include "americas/src/sub_story/game/audio/audio_1400773e0.h"

uint64_t class_1465bfbc0::vf5()
{
    uint64_t v1;

    v1 = this->vt->vf11(this);
    if (this->f0x58_64 != 0) {
        if (this->f0x30_32 == 2) {
            this->f0x45_8 = 1;
        }
        v1 = sub_141672710(this);
        this->f0x44_8 = 1;
    }
    return v1;
}

uint64_t sub_141672710(struct class_1465bfbc0 *a1)
{
    struct s_141672710_32 *v1, *v4, *v9;
    struct class_146650170 *v2;
    void *v3, *v8;
    struct s_141672710_33 *v5;
    float v6;
    uint128_t v7;

    a1->f0x30_32 = 0;
    v1 = (struct s_141672710_32 *)a1->f0x58_64;
    v2 = (struct class_146650170 *)VCALL(v1, 4)(v1);
    if (v2 == NULL) {
        return (uint64_t)v2;
    }
    v2 = (struct class_146650170 *)a1->f0x48_64;
    v3 = (void *)v2->f0x20_64;
    if (v3 == NULL) {
        v3 = (void *)a1->f0x80_64;
    }
    if (v3 == NULL) {
        return (uint64_t)v2;
    }
    v4 = (struct s_141672710_32 *)a1->f0x58_64;
    v5 = (struct s_141672710_33 *)VCALL(v4, 6)(v4);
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
    v8 = (void *)((struct class_1466c7160 *)(a1))->sub_141672af0(v3);
    v9 = (struct s_141672710_32 *)a1->f0x58_64;
    a1->f0x68_32 = *(uint32_u *)(a1->f0x48_64 + 24);
    sub_140bd14b0(v9->f0x1dc_32, ((void *)(v9->f0x1e0_64)), 88, ((char *)((void *)a1)) + 96, ((uint64_t)(v8)));
    sub_141672870(a1, (__clobbered_rdx & 0xffffffffffffff00) | 1);
    a1->f0xf0_32 = *(uint32_u *)&g_14a95835c;
    ((__regs_t (*)(FD_ANYARGS))sub_144ed0ab0)(1,   &v2);
    a1->f0xf4_32 = (uint32_t)(uint64_t)v2;
    return (uint64_t)v2;
}

void sub_141672870(struct class_1465bfbc0 *a1, uint32_t a2)
{
    struct class_146650170 *v1, *v17;
    uint64_t v2, v4;
    float v3, v10, v11, v12;
    uint128_t v5, v6, v7, v9, v13, v14, v15, v16, v18, v19, v20, v21, v22, v23, v24;
    void *v8;
    uint32_t local_4c;
    uint128_t local_48;

    v1 = (struct class_146650170 *)a1->f0x48_64;
    if ((uint8_t)a2 == 0) {
        if (__builtin_expect(!!(v1->f0x40_8 != 0), 0)) {
            return;
        }
        ((__regs_t (*)(FD_ANYARGS))sub_141672a70)(v1, a1->f0x58_64, v1->f0x44_32, &local_48,   &v2);
        if ((uint8_t)v2 == 0) {
            ((struct class_1465bfbc0 *)(a1))->vf9();
            return;
        }
        v3 = *(float_u *)(a1->f0x48_64 + 72);
    } else {
        ((__regs_t (*)(FD_ANYARGS))sub_141672a70)(v1, a1->f0x58_64, v1->f0x44_32, &local_48,   &v4);
        if (__builtin_expect(!!((uint8_t)v4 == 0), 0)) {
            ((struct class_1465bfbc0 *)(a1))->vf9();
            return;
        }
        if ((uint8_t)a2 != 0) {
            v3 = 0.0f;
        } else {
            v3 = *(float_u *)(a1->f0x48_64 + 72);
        }
    }
    a1->f0xd0_f32 = v3;
    v5 = local_48;
    *(uint128_t *)(((char *)((void *)a1)) + 176) = v5;
    if (__builtin_expect(!!(!(1e-6f >= f32_max_x86(as_f32(as_u32(v3) ^ 0x80000000), v3))), 0)) {
        v6 = *(uint32_u *)&g_14a958364;
        v7 = v_shuffle32x4(v6, v6, 0, 0, 0, 0);
        v8 = ((char *)((void *)a1)) + 160;
        v9 = *(uint128_t *)v8;
        v10 = f32_fma(v3 * (as_f32((uint32_t)v7) + as_f32((uint32_t)v7)), a1->f0xd4_f32, 1.0f);
        v11 = v3 * v3 * as_f32((uint32_t)v7);
        v12 = v11 * as_f32((uint32_t)v7);
        v13 = *(uint128_t *)(((char *)((void *)a1)) + 144);
        v14 = (uint128_t)as_u32(1.0f / (v10 + v12));
        v15 = v_shuffle32x4(v14, v14, 0, 0, 0, 0);
        *(uint128_t *)v8 = v_fmul32x4(v15, v_fmuladd32x4(v_fsub32x4(v5, v13), v_shuffle32x4((uint128_t)as_u32(v11), (uint128_t)as_u32(v11), 0, 0, 0, 0), v9));
        v16 = v_fmul32x4(v_fmuladd32x4(v13, v_shuffle32x4((uint128_t)as_u32(v10), (uint128_t)as_u32(v10), 0, 0, 0, 0), v_fmuladd32x4(v5, v_shuffle32x4((uint128_t)as_u32(v12), (uint128_t)as_u32(v12), 0, 0, 0, 0), v_fmul32x4(v9, v7))), v15);
    } else {
        *(uint128_t *)(((char *)((void *)a1)) + 160) = *(uint128_t *)(((char *)((void *)a1)) + 192);
        v16 = v5;
    }
    *(uint128_t *)(((char *)((void *)a1)) + 144) = v16;
    v17 = (struct class_146650170 *)a1->f0x48_64;
    v18 = v_shuffle32x4(v_fmul32x4(v16, v16), 0, 0, 1, 2, 7);
    v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
    v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
    v21 = rsqrtps(v20);
    v22 = v_select32x4(v_fcmp_olt32x4(u128(0x2b8cbccc2b8cbccc, 0x2b8cbccc2b8cbccc), v20), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v21, v21), v20), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v21, v21), v16), v5);
    v23 = v_shuffle64x2(v22, v22, 1, 2);
    if (__builtin_expect(!!(v17->f0x38_64 != 0), 0)) {
        local_4c = (uint32_t)sub_144283800(v17, v23);
        sub_144283860(a1, &local_4c);
        v24 = local_4c;
    } else {
        v24 = sub_141672a90(v17, v23);
    }
    a1->f0x78_32 = v24;
    return;
}

__regs_t sub_141672a70(struct class_146647d40 *a1, uint64_t a2, int32_t a3, uint64_t a4)
{
    uint64_t r11;
    uint128_t xmm0;
    uint64_t v1;

    if (__builtin_expect(!!(a2 == 0), 0)) {
        return __regs(  0,   xmm0);
    }
    v1 = a3;
    __indirect_jump(*(uint64_u *)(g_1465bb000 + (v1 << 3)),   v1,   a1->f0x8_32,   a2,   a4,   a4,   g_1465bb000,   r11);
}

uint128_t sub_141672a90(struct class_146650170 *a1, uint128_t a2)
{
    float v1;
    uint128_t v2;

    v1 = a1->f0x28_f32;
    if (!(as_f32((uint32_t)a2) > -1.0f)) {
        v2 = 0xbfc90fdb;
    } else if (!(1.0f > as_f32((uint32_t)a2))) {
        v2 = 0x3fc90fdb;
    } else {
        v2 = asinf(a2);
    }
    return sub_1452a1570(insert128(v2, as_u32(as_f32((uint32_t)v2) + v1), 0, 32));
}
