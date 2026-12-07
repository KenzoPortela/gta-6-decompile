#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_143468cc0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/peds/peds_1407cae10.h"
#include "americas/src/sub_story/game/audio/audio_140901c60.h"
#include "americas/src/sub_story/game/peds/peds_1409c7a60.h"
#include "americas/src/sub_story/game/network/network_140d67110.h"
#include "americas/src/sub_story/game/peds/peds_140e7d7f0.h"
#include "americas/src/sub_story/game/task/ai_14345e650.h"
#include "americas/src/sub_story/game/task/ai_143468b20.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/peds/peds_144e2c5b0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/peds/peds_144edc710.h"
#include "americas/src/sub_story/game/peds/peds_144edcc50.h"
#include "americas/src/sub_story/game/peds/peds_14546c910.h"

int32_t class_14640c2d0::vf27(uint32_t a2, uint32_t a3)
{
    uint32_t v1;

    if ((int32_t)a2 >= 0) {
        if (__builtin_expect(!!(a2 > 4), 1)) {
            return 1;
        }
        switch ((uint64_t)a2) {
        case 0:
            if (__builtin_expect(!!(a3 == 2), 1)) {
                v1 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v1;
            }
            if (a3 != 1) {
                return 0;
            }
            sub_143468e20(this);
            return 0;
        case 1:
            if (__builtin_expect(!!(a3 == 1), 1)) {
                sub_143468e70(this);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_143468e50(this);
            return 0;
        case 2:
            if (__builtin_expect(!!(a3 == 2), 1)) {
                v1 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v1;
            }
            if (a3 != 1) {
                return 0;
            }
            sub_14345eb80(((struct class_1463fa7c0 *)(this)));
            return 0;
        case 3:
            if (__builtin_expect(!!(a3 == 1), 1)) {
                sub_143468f70(this);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_143468f10(this);
            return 0;
        case 4:
            if (a3 == 1) {
                return 1;
            }
            break;
        default:
            __unreachable();
        }
    }
    if ((a3 & 0xfffffffd) != 0) {
        return 0;
    }
    v1 = 0;
    this->f0xc4_8 = this->f0xc4_8 | 0x20;
    return v1;
}

int32_t class_14640c2d0::vf29()
{
    sub_143468d80(this);
    return 0;
}

void sub_143468d80(struct class_14640c2d0 *a1)
{
    uint32_t v1;
    struct s_143468d80_32 *v2;
    uint64_t v3;
    uint8_t local_20[16];

    v1 = (int32_t)(a1->f0xd0_32 << 7) >> 25;
    if (v1 == 2) {
        *(uint32_u *)local_20 = 0x3f800000;
        *(uint64_u *)&local_20[8] = 0x500000000;
        sub_1409c7a60(((struct s_140341340_1 *)(local_20)), 1.0f);
        *(uint32_u *)&local_20[4] = 0x3f000000;
        ((struct class_1465f5630 *)((struct class_1465f5630 *)a1))->vf137(((struct s_1409027d0_1 *)(local_20)));
    } else if (v1 == 1) {
        v2 = (struct s_143468d80_32 *)a1->f0x10_64;
        if (v2 != NULL) {
            v3 = ((uint64_t)(sub_144d9f7c0(v2->f0x9c_32)));
            if (v3 != 0) {
                ((struct class_1465f5630 *)((struct class_1465f5630 *)a1))->vf137(((struct s_1409027d0_1 *)(sub_144edcaf0(((void *)(v3)))))); return;
            }
        }
    }
    return;
}

void sub_143468e20(struct class_14640c2d0 *a1)
{
    uint32_t v1;

    v1 = 2 - (uint32_t)(uint8_t)sub_143469480(a1);
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), v1); return;
}

void sub_143468e50(struct class_14640c2d0 *a1)
{
    a1->f0x209_8 = 0;
    a1->f0x208_8 = (uint8_t)sub_143469480(a1);
    return;
}

void sub_143468e70(struct class_14640c2d0 *a1)
{
    struct s_140d67670_0 *v1;
    int32_t v2;
    void *v3;
    uint8_t local_38[25];

    if ((uint8_t)sub_143469250(a1) == 0) {
        sub_143469380(a1);
        sub_1434693a0(a1);
        v1 = (struct s_140d67670_0 *)sub_144d9f7c0(*(uint32_u *)(a1->f0x10_64 + 156));
        v2 = a1->f0x200_32;
        v3 = ((char *)((void *)a1)) + 496;
        *(uint128_t *)local_38 = 0;
        *(uint64_u *)&local_38[16] = 0x3f00000000000000;
        *(uint8_t *)&local_38[24] = 2;
        sub_144e2d0f0(local_38, v2);
        sub_140d67670(v1, ((struct s_144e2c710_1 *)(local_38)), ((struct s_140906eb0_1 *)(v3)));
        return;
    }
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), 3); return;
}

void sub_143468f10(struct class_14640c2d0 *a1)
{
    struct s_143468f10_33 *v1;
    uint32_t v2;
    uint128_t v3;
    uint128_t local_18;

    v1 = (struct s_143468f10_33 *)sub_144ecfea0(sub_144d9f7c0(*(uint32_u *)(a1->f0x10_64 + 156)));
    local_18 = *(uint128_t *)v1;
    v2 = v1->f0x10_32;
    ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_18, v2, 1,   &v3);
    a1->f0x20c_32 = v3;
    a1->f0x214_32 = 0xffffffff;
    return;
}

void sub_143468f70(struct class_14640c2d0 *a1)
{
    struct s_140d67670_0 *v1;
    int32_t v2;
    void *v3;
    uint8_t local_38[25];

    sub_143469040(a1);
    if ((uint8_t)sub_143469140(a1) == 0) {
        if ((uint8_t)sub_1407caee0(a1->f0x210_32, a1->f0x214_32) == 0) {
            if (!(a1->f0xd4_f32 > *(float_u *)&g_148764f40)) {
                sub_143469210(a1);
                sub_143469230(a1);
                v1 = (struct s_140d67670_0 *)sub_144d9f7c0(*(uint32_u *)(a1->f0x10_64 + 156));
                v2 = a1->f0x200_32;
                v3 = ((char *)((void *)a1)) + 496;
                *(uint128_t *)local_38 = 0;
                *(uint64_u *)&local_38[16] = 0x3f00000000000000;
                *(uint8_t *)&local_38[24] = 2;
                sub_144e2d0f0(local_38, v2);
                sub_140d67670(v1, ((struct s_144e2c710_1 *)(local_38)), ((struct s_140906eb0_1 *)(v3)));
                return;
            }
        }
    }
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), 4); return;
}

void sub_143469040(struct class_14640c2d0 *a1)
{
    struct s_143469040_33 *v1;
    uint32_t v2;
    uint128_t v3, v6, v8;
    float v4, v5, v7;
    uint128_t local_38;

    v1 = (struct s_143469040_33 *)sub_144ecfea0(sub_144d9f7c0(*(uint32_u *)(a1->f0x10_64 + 156)));
    local_38 = *(uint128_t *)v1;
    v2 = v1->f0x10_32;
    ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_38, v2, 1,   &v3);
    v4 = as_f32((uint32_t)v3) - a1->f0x20c_f32;
    v5 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v4), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
    v6 = fmodf(v5 + v4, 6.2831855f);
    v7 = as_f32((uint32_t)v6) - v5;
    v8 = insert128(v6, as_u32(v7), 0, 32);
    a1->f0x20c_32 = v3;
    if (!(-3.1415927f >= v7)) {
        if (1e-6f > as_f32((uint32_t)(v8 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)))) {
            return;
        }
    }
    a1->f0x210_32 = f32_to_i64_trunc(*(float_u *)&g_148764f3c * 1000.0f);
    a1->f0x214_32 = *(uint32_u *)&g_14abbef40;
    return;
}

int8_t sub_143469140(struct class_14640c2d0 *a1)
{
    struct s_143469140_33 *v1;
    uint32_t v2;
    uint128_t v3, v7;
    float v4, v5, v6, v8;
    uint128_t local_48;

    v1 = (struct s_143469140_33 *)sub_144ecfea0(sub_144d9f7c0(*(uint32_u *)(a1->f0x10_64 + 156)));
    local_48 = *(uint128_t *)v1;
    v2 = v1->f0x10_32;
    ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_48, v2, 1,   &v3);
    v4 = a1->f0x1ec_f32;
    v5 = a1->f0x1e0_f32 - as_f32((uint32_t)v3);
    v6 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v5), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
    v7 = fmodf(v6 + v5, 6.2831855f);
    v8 = as_f32((uint32_t)v7) - v6;
    return v4 > as_f32((uint32_t)v_select32x4(insert128(v7, (uint32_t)-(int32_t)(v8 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v7, as_u32(v8), 0, 32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)));
}

void sub_143469210(struct class_14640c2d0 *a1)
{
    a1->f0x1f8_64 = 1;
    a1->f0x1f0_32 = 0;
    return;
}

void sub_143469230(struct class_14640c2d0 *a1)
{
    a1->f0x200_32 = a1->f0x1e0_32;
    return;
}

int8_t sub_143469250(struct class_14640c2d0 *a1)
{
    uint64_t v1, v7;
    float v2;
    uint128_t v3, v5, v6, v8, v9, v10, v11;
    int32_t v4;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint8_t local_68[20];

    v1 = a1->f0x10_64;
    local_88 = *(uint128_t *)(v1 + 112);
    sub_144dc3790(&local_88, &local_98);
    v2 = a1->f0x1e8_f32;
    if (a1->f0x1e5_8 == 0) {
        v3 = local_98;
    } else {
        v4 = a1->f0x1e0_32;
        v5 = cosf(v4);
        v6 = as_u128(sinf(v4)) ^ u128(0x8000000080000000, 0x8000000080000000);
        local_78 = v_shuffle32x4(v_shuffle32x4(v6, v5, 0, 4, -1, -1), v6, 0, 1, -1, 4);
        ((struct s_140e7f960_0 * (*)(FD_ANYARGS))sub_140e7f960)(local_68, ((char *)((void *)a1)) + 464, &local_78,   &v7);
        v3 = local_98;
        v1 = (v7 & 0xffffffffffffff00) | 1;
        v8 = v_shuffle32x4(v_fmul32x4(v3, *(uint128_u *)local_68), 0, 0, 1, 2, 7);
        v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
        if (v2 > as_f32(as_u32(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7))) + *(float_u *)&local_68[16]) & 0x7fffffff)) {
            return v1;
        }
    }
    v10 = v_fsub32x4(v3, *(uint128_u *)(((char *)((void *)a1)) + 464));
    v11 = v_fmul32x4(v10, v10);
    return (v1 & 0xffffffffffffff00) | (uint8_t)(v2 * v2 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7))));
}

void sub_143469380(struct class_14640c2d0 *a1)
{
    a1->f0x1f8_64 = 0x100000001;
    a1->f0x1f0_32 = 0x3f800000;
    return;
}

void sub_1434693a0(struct class_14640c2d0 *a1)
{
    uint8_t v1;
    uint32_t v2;
    float v3, v4;
    uint128_t local_38;
    uint8_t local_28[8];

    local_38 = *(uint128_t *)(a1->f0x10_64 + 112);
    sub_144dc3790(&local_38, local_28);
    a1->f0x209_8 = 1;
    a1->f0x204_32 = (uint32_t)as_u128(atan2f(*(float_u *)local_28 - a1->f0x1d0_f32, a1->f0x1d4_f32 - *(float_u *)&local_28[4]));
    if (a1->f0x1e6_8 == 0) {
        v1 = a1->f0x208_8 & 1;
    } else {
        v1 = (uint8_t)sub_143469480(a1);
        a1->f0x208_8 = v1;
    }
    if (v1 != 0) {
        v2 = a1->f0x1e0_32;
    } else {
        v3 = a1->f0x1e0_f32;
        v4 = v3 + 3.1415927f;
        v2 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v4 <= 3.1415927f), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v3 + 6.2831855f), (uint128_t)as_u32(v4), (uint128_t)as_u32(v3 + 9.424778f)), (uint128_t)as_u32(v3 + -3.1415927f));
    }
    a1->f0x200_32 = v2;
    return;
}

int8_t sub_143469480(struct class_14640c2d0 *a1)
{
    float v1, v3;
    uint128_t v2;
    bool v4;

    if (__builtin_expect(!!(a1->f0x209_8 != 1), 0)) {
        v1 = 1.5707964f;
    } else {
        v2 = *(uint32_u *)&g_148764f38;
        if (a1->f0x208_8 != 0) {
            v2 = v2 ^ u128(0x8000000080000000, 0x8000000080000000);
        }
        v3 = as_f32((uint32_t)v2) + 1.5707964f;
        v1 = as_f32((uint32_t)v_select32x4(insert128(v2, (uint32_t)-(int32_t)(v3 <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v2) + 4.712389f), insert128(v2, as_u32(v3), 0, 32), insert128(v2, as_u32(as_f32((uint32_t)v2) + 7.853982f), 0, 32)), insert128(v2, as_u32(as_f32((uint32_t)v2) + -4.712389f), 0, 32)));
    }
    v4 = as_f32((uint32_t)sub_143469510(a1)) > v1;
    return v4;
}

uint128_t sub_143469510(struct class_14640c2d0 *a1)
{
    struct s_143469510_32 *v1;
    struct s_143469510_33 *v2;
    uint32_t v3;
    uint128_t v4, v7;
    float v5, v6, v8;
    uint128_t local_68;
    uint128_t local_58;
    uint8_t local_48[8];

    v1 = (struct s_143469510_32 *)a1->f0x10_64;
    local_58 = *(uint128_t *)(((char *)((void *)v1)) + 112);
    sub_144dc3790(&local_58, local_48);
    v2 = (struct s_143469510_33 *)sub_144ecfea0(sub_144d9f7c0(v1->f0x9c_32));
    local_68 = *(uint128_t *)v2;
    v3 = v2->f0x10_32;
    ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_68, v3, 1,   &v4);
    v5 = as_f32((uint32_t)as_u128(atan2f(*(float_u *)local_48 - a1->f0x1d0_f32, a1->f0x1d4_f32 - *(float_u *)&local_48[4]))) - as_f32((uint32_t)v4);
    v6 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v5), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
    v7 = fmodf(v6 + v5, 6.2831855f);
    v8 = as_f32((uint32_t)v7) - v6;
    return v_select32x4(insert128(v7, (uint32_t)-(int32_t)(v8 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v7, as_u32(v8), 0, 32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
}
