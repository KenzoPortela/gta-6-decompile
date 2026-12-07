#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1446979a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_1400044d0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/physics/physics_140055dd0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/control/control_14060c7d0.h"
#include "americas/src/sub_story/game/audio/audio_140901c60.h"
#include "americas/src/sub_story/game/peds/peds_1409c7a00.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a8f3b0.h"
#include "americas/src/sub_story/game/task/ai_1411e3e80.h"
#include "americas/src/sub_story/game/text/text_14170f350.h"
#include "americas/src/sub_story/game/network/network_142962a80.h"
#include "americas/src/sub_story/game/task/ai_143469830.h"
#include "americas/src/sub_story/game/audio/audio_1443b5910.h"
#include "americas/src/sub_story/game/audio/audio_1443b9620.h"
#include "americas/src/sub_story/game/audio/audio_1443b9690.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/peds/peds_144e2c5b0.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f3fde0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/task/ai_144faa920.h"
#include "americas/src/sub_story/game/peds/peds_145033df0.h"
#include "americas/src/sub_story/game/task/ai_1452247f0.h"
#include "americas/src/sub_story/game/task/ai_145311e80.h"
#include "americas/src/sub_story/game/task/ai_145362750.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int32_t class_14665ef00::vf27(int32_t a2, uint32_t a3)
{
    uint32_t v1;

    if (__builtin_expect(!!(a2 >= 0), 0)) {
        if (a2 != 0) {
            return 1;
        }
        if (__builtin_expect(!!(a3 == 2), 1)) {
            v1 = 0;
            this->f0xc4_8 = this->f0xc4_8 | 0x20;
            return v1;
        }
        if (a3 == 1) {
            return sub_1446983a0(this, ((struct s_140001440_32 *)(this->f0x10_64)));
        }
        if (a3 != 0) {
            return 0;
        }
        sub_144698370(this);
        return 0;
    }
    if ((a3 & 0xfffffffd) != 0) {
        return 0;
    }
    v1 = 0;
    this->f0xc4_8 = this->f0xc4_8 | 0x20;
    return v1;
}

uint64_t class_14665ef00::vf31()
{
    struct s_1446979f0_33 *v1;

    v1 = (struct s_1446979f0_33 *)sub_144fab120(*(uint32_u *)(this->f0x10_64 + 156));
    if (v1 != NULL) {
        v1->f0x12d_16 = 0;
        v1->f0x12f_8 = 0;
    }
    return ((struct class_1465f5630 *)((struct class_1465f5630 *)this))->vf31();
}

uint64_t class_14665ef00::vf144(struct s_1400016d0_33 *a2, void *a3)
{
    void *v1;
    struct s_144697a30_32 *v2;
    uint64_t v3;
    uint128_t local_68;
    uint8_t local_58[64];

    v1 = (void *)sub_1443b9690(this);
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    if (a2 == NULL) {
        local_68 = *(uint128_t *)a3;
        sub_14060d1c0(((struct s_14060d1c0_0 *)(local_58)), &local_68);
        v2 = ((struct s_140055dd0_32 *)(*(ptr_u *)v1));
        v3 = (uint64_t)local_58;
    } else {
        sub_145224aa0(((struct s_1400ff690_0 *)(local_58)), a2);
        v2 = ((struct s_140055dd0_32 *)(*(ptr_u *)v1));
        v3 = (uint64_t)local_58;
    }
    v1 = (void *)((fn_t)v2->f0x48_64)(v1, v3);
    return (uint64_t)v1;
}

int32_t class_14665ef00::vf148(struct s_140001440_32 *a2)
{
    struct s_144697aa0_33 *v1;
    void *v2, *v3;
    uint128_t v4, v6, v9, v11, v13, v15, v17, v18, v19;
    uint8_t v5;
    float v7, v8, v10, v12, v14;
    struct s_144697aa0_36 *v16;
    uint32_t v20;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;

    v1 = (struct s_144697aa0_33 *)sub_1443b9620(this);
    if (v1 == NULL) {
        return 1;
    }
    v2 = ((char *)((void *)v1)) + 816;
    if ((uint8_t)sub_145311e80(((struct s_1401013c0_1 *)(v2))) == 0) {
        return 1;
    }
    if (this->f0x1e4_8 == 0) {
        sub_144697d30(this);
        sub_144697e10(this);
    }
    v3 = ((char *)((void *)this)) + 464;
    v4 = *(uint128_t *)(this->f0x10_64 + 112);
    local_b8 = *(uint128_t *)v3;
    local_a8 = v4;
    if ((uint8_t)sub_144698070(&local_a8, &local_b8) != 0) {
        v5 = this->f0x1e5_8;
        ((__regs_t (*)(FD_ANYARGS))sub_1446980e0)(this,   &v6);
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v7 = as_f32((uint32_t)v6) * 1.5f;
        v8 = *(float_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4768);
        if (v5 != 0) {
            v9 = insert128(v6, as_u32(v7 * v8), 0, 32);
        } else {
            v9 = (uint128_t)as_u32(f32_fma(-v7, v8, -0.0f));
        }
        v10 = as_f32((uint32_t)v9) + this->f0x1e0_f32;
        v11 = insert128(v9, as_u32(v10), 0, 32);
        v12 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v10), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
        v13 = fmodf(v12 + v10, 6.2831855f);
        v14 = as_f32((uint32_t)v13) - v12;
        v15 = v_select32x4(insert128(v13, (uint32_t)-(int32_t)(v14 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v13, as_u32(v14), 0, 32));
        this->f0x1e0_32 = v_select32x4(insert128(v9, (uint32_t)-(int32_t)(v10 <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= 3.1415927f + v10), v11, v15), v15);
    }
    v16 = (struct s_144697aa0_36 *)sub_144d9f7c0(a2->f0x9c_32);
    v16->f0x1d1c_32 = *(uint32_u *)&g_149e3f7ec;
    sub_1446981c0(this, this->f0x1e0_32);
    ((void (*)(FD_ANYARGS))sub_140929320)(this,   &v17);
    sub_1409c7a00(((struct s_140030d60_0 *)(((char *)((void *)v16)) + 5296)), v17);
    local_c8 = *(uint128_t *)v3;
    sub_141710870(((struct s_140007210_32 *)(v16)), &local_c8, 0);
    ((uint64_t (*)(FD_ANYARGS))sub_144e2dd40)(v16, sub_145033e90(v16), 0);
    v18 = v1->f0x314_32;
    sub_144fa06a0(((struct s_1401013c0_1 *)(v2)), &local_88);
    local_d8 = *(uint128_t *)(((char *)((void *)a2)) + 112);
    sub_144dc3790(&local_d8, &local_98);
    v19 = local_98;
    local_f8 = local_88;
    local_e8 = v19;
    v20 = (uint8_t)sub_14346a260(&local_e8, &local_f8, v18);
    return v20;
}

uint64_t sub_144697d30(struct class_14665ef00 *a1)
{
    struct s_1446982a0_1 *v1;
    uint128_t v2, v7;
    float v3, v4, v5, v6;
    uint64_t v8;
    uint128_t local_98;
    uint128_t local_88;
    uint32_t local_78;
    uint8_t local_68[8];
    uint8_t local_58[8];

    sub_144fa06a0(((struct s_1401013c0_1 *)(((char *)(sub_1443b9620(a1))) + 816)), local_58);
    v1 = (struct s_1446982a0_1 *)a1->f0x10_64;
    sub_1446982a0(((struct s_1400044d0_16 *)(local_58)), v1);
    v2 = *(uint128_t *)(((char *)((void *)v1)) + 112);
    v3 = *(float_u *)local_58;
    v4 = *(float_u *)&local_58[4];
    local_88 = v2;
    sub_144dc3790(&local_88, local_68);
    v5 = *(float_u *)&local_68[4];
    local_98 = v2;
    v6 = v5 - v4;
    sub_144dc3790(&local_98, &local_78);
    v7 = atan2f(v3 - as_f32(local_78), v6);
    v8 = sub_1446981c0(a1, v7);
    a1->f0x1e0_32 = v7;
    a1->f0x1e4_8 = 1;
    return v8;
}

void sub_144697e10(struct class_14665ef00 *a1)
{
    struct s_144697e10_32 *v1;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v21, v22, v23,
        v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34;
    float v19, v20;
    uint8_t v35;
    uint8_t local_98[16];

    v1 = (struct s_144697e10_32 *)sub_1443b9620(a1);
    if (v1->f0x310_8 != 1) {
        v2 = *(uint128_t *)(a1->f0x10_64 + 80);
        v3 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
        v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
        v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
        v6 = rsqrtps(v5);
        v7 = v_shuffle32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v6, v6), v5), u128(0x3f0000003f000000, 0x3f0000003f000000)), v6, v6), v2), 0, 0, 1, 6, 3);
        v8 = v_shuffle32x4(v_fmul32x4(v7, v7), 0, 0, 1, 2, 7);
        v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
        v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
        v11 = rsqrtps(v10);
        v12 = v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v10) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v11, v11), v10), u128(0x3f0000003f000000, 0x3f0000003f000000)), v11, v11), v7);
        v13 = v_shuffle32x4(0, *(uint128_u *)(((char *)((void *)a1)) + 464), 4, 5, 2, 7);
        v14 = v_shuffle32x4(v_fmul32x4(v13, v13), 0, 0, 1, 2, 7);
        v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
        v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
        v17 = rsqrtps(v16);
        v18 = v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v16) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v17, v17), v16), u128(0x3f0000003f000000, 0x3f0000003f000000)), v17, v17), v13);
        sub_144fa06a0(((struct s_1401013c0_1 *)(((char *)((void *)v1)) + 816)), local_98);
        v19 = v1->f0x2f4_f32;
        v20 = a1->f0x1e0_f32 + 0.17453292f;
        v21 = sinf(v20);
        *(float_u *)local_98 = f32_fma(-v19, as_f32((uint32_t)v21), *(float_u *)local_98);
        v22 = cosf(v20);
        *(float_u *)&local_98[4] = f32_fma(v19, as_f32((uint32_t)v22), *(float_u *)&local_98[4]);
        v23 = *(uint128_t *)local_98;
        *(uint32_u *)&local_98[8] = 0;
        v24 = v_shuffle32x4(v_fmul32x4(v23, v23), 0, 0, 1, 2, 7);
        v25 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
        v26 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
        v27 = rsqrtps(v26);
        v28 = v_fsub32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v26) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v27, v27), v26), u128(0x3f0000003f000000, 0x3f0000003f000000)), v27, v27), v23), v18);
        v29 = v_shuffle32x4(v_fmul32x4(v28, v28), 0, 0, 1, 2, 7);
        v30 = v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7));
        v31 = v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7));
        v32 = rsqrtps(v31);
        v33 = v_shuffle32x4(v_fmul32x4(v12, v_fcmp_olt32x4(u128(0x3400000034000000, 0x3400000034000000), v31) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v32, v32), v31), u128(0x3f0000003f000000, 0x3f0000003f000000)), v32, v32), v28)), 0, 0, 1, 2, 7);
        v34 = v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7));
        v35 = (v_fcmp_uge32x4(0, v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) == 0;
    } else {
        v35 = v1->f0x328_8;
    }
    a1->f0x1e5_8 = v35;
    return;
}

int8_t sub_144698070(void *a1, void *a2)
{
    uint128_t v1, v2, v3, v4;
    uint128_t local_38;
    uint128_t local_28;

    local_38 = *(uint128_t *)a1;
    sub_144dc3790(&local_38, &local_28);
    v1 = *(uint32_u *)&g_149e3f7e8;
    v2 = v_fsub32x4(v_shuffle32x4(0, *(uint128_u *)a2, 4, 5, 2, 7), v_shuffle32x4(0, local_28, 4, 5, 2, 7));
    v3 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
    v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    return (v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7)), v_shuffle32x4(v1, v1, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) == 0;
}

__regs_t sub_1446980e0(struct class_14665ef00 *a1)
{
    struct s_144e40a00_0 *v1;
    uint128_t v2, v3, v4, v7, v8;
    float v5, v6;
    uint8_t local_38[16];

    v1 = (struct s_144e40a00_0 *)sub_144e63d10(*(uint32_u *)(a1->f0x10_64 + 156));
    if (v1 != NULL) {
        ((void (*)(FD_ANYARGS))sub_144e40a00)(v1, local_38,   &v1);
        *(uint32_u *)&local_38[8] = 0;
        v2 = *(uint128_t *)local_38;
        v3 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
        v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
        v5 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7)));
        v6 = as_f32(rsqrtss(as_u32(v5)));
        v7 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v5), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v6 * v6 * v5, -0.5f, 0.5f), v6, v6) * v5), 0, 32);
        if (!(1e-6f > as_f32((uint32_t)v7))) {
            v1 = (struct s_144e40a00_0 *)((struct class_1465f5630 *)((struct class_1465f5630 *)a1))->vf140((uint64_t)(&v8));
            return __regs(  (uint64_t)v1,   v_select32x4(insert128(v8, (uint32_t)-(int32_t)(as_f32((uint32_t)v8) < 1e-6f), 0, 32), (uint128_t)*(uint32_u *)&g_149e3f7f0, insert128(v7, as_u32(as_f32((uint32_t)v7) / as_f32((uint32_t)v8)), 0, 32)));
        }
    }
    return __regs(  (uint64_t)v1,   *(uint32_u *)&g_149e3f7f0);
}

uint64_t sub_1446981c0(struct class_14665ef00 *a1, uint128_t a2)
{
    struct s_1446981c0_32 *v1;
    struct s_1446982a0_1 *v2;
    float v3, v6;
    uint128_t v4, v5;
    uint64_t v7;
    uint8_t local_78[16];
    uint8_t local_68[12];
    uint128_t local_58;

    v1 = (struct s_1446981c0_32 *)sub_1443b9620(a1);
    sub_144fa06a0(((struct s_1401013c0_1 *)(((char *)((void *)v1)) + 816)), local_78);
    v2 = (struct s_1446982a0_1 *)a1->f0x10_64;
    local_58 = *(uint128_t *)(((char *)((void *)v2)) + 112);
    sub_144dc3790(&local_58, local_68);
    v3 = v1->f0x2f4_f32;
    v4 = sinf(a2);
    *(float_u *)local_78 = f32_fma(-v3, as_f32((uint32_t)v4), *(float_u *)local_78);
    v5 = cosf(a2);
    *(float_u *)&local_78[4] = f32_fma(v3, as_f32((uint32_t)v5), *(float_u *)&local_78[4]);
    if (a1->f0x1e4_8 == 1) {
        v6 = *(float_u *)&local_68[8];
        *(float_u *)&local_78[8] = f32_fma(*(float_u *)&local_78[8] - v6, 0.5f, v6);
    }
    v7 = sub_1446982a0(((struct s_1400044d0_16 *)(local_78)), v2);
    *(uint128_t *)(((char *)((void *)a1)) + 464) = *(uint128_t *)local_78;
    return v7;
}

uint64_t sub_1446982a0(struct s_1446982a0_0 *a1, struct s_1446982a0_1 *a2)
{
    uint32_t v1;
    uint64_t v2;
    float v3;
    uint128_t v4;
    uint32_t local_68;
    uint32_t local_64;
    uint8_t local_60[8];
    uint128_t local_58;
    uint8_t local_48[16];

    v1 = a1->f0x8_32;
    local_64 = 0;
    local_68 = v1;
    sub_145362750(local_60);
    local_58 = *(uint128_t *)a1;
    v2 = sub_144f413e0(&local_58, &local_68, 1, 0, ((uint64_t)(local_48)), ((uint64_t)(&local_64)), 1, ((uint64_t)(local_60)), 0);
    if ((uint32_t)v2 != 0) {
        v3 = f32_min_x86(as_f32(local_68), as_f32(local_64));
        local_68 = as_u32(v3);
        v4 = ((float (*)(FD_ANYARGS))sub_1443b67b0)(a2->f0x9c_32,   &v2);
        a1->f0x8_f32 = f32_min_x86(a1->f0x8_f32, v3 - as_f32((uint32_t)v4));
    }
    return v2;
}

void sub_144698370(struct class_14665ef00 *a1)
{
    uint64_t v1;

    v1 = ((uint64_t)(sub_1443b9620(a1)));
    if (v1 == 0) {
        return;
    }
    ((struct class_1465f5630 *)((struct class_1465f5630 *)a1))->vf137(((struct s_1409027d0_1 *)(v1 + 96))); return;
}

int32_t sub_1446983a0(struct class_14665ef00 *a1, struct s_144697aa0_1 *a2)
{
    return ((struct class_14665ef00 *)(a1))->vf148(a2);
}
