#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14112f8b0.h"
#include "unsorted/140001000.h"
#include "unsorted/140003340.h"
#include "unsorted/140007210.h"
#include "unsorted/14000a040.h"
#include "unsorted/14000aa70.h"
#include "unsorted/140018d40.h"
#include "unsorted/14004ca20.h"
#include "unsorted/1400c7b50.h"
#include "unsorted/1400c8190.h"
#include "unsorted/14017c8d0.h"
#include "unsorted/140264ac0.h"
#include "unsorted/1409487d0.h"
#include "unsorted/140b240f0.h"
#include "unsorted/1411b29b0.h"
#include "unsorted/14143b0f0.h"
#include "unsorted/1431f7580.h"
#include "unsorted/144e29610.h"
#include "unsorted/144e37130.h"
#include "unsorted/144e6d7e0.h"
#include "unsorted/144ecf830.h"
#include "unsorted/144edc710.h"
#include "unsorted/144edcc50.h"
#include "unsorted/144f11ef0.h"
#include "unsorted/144f62380.h"
#include "unsorted/144f99290.h"
#include "unsorted/145026bd0.h"
#include "unsorted/1451cabb0.h"
#include "unsorted/14531ddb0.h"
#include "unsorted/14535e590.h"
#include "unsorted/1455db8cc.h"

int32_t class_146656b30::vf14()
{
    struct s_14112f8b0_33 *v1;
    struct s_14112f8b0_34 *v2;
    uint64_t v3, v11, v15;
    struct s_14112f8b0_38 *v4;
    struct s_14112f8b0_35 *v5;
    uint32_t v6, v9, v13, v16;
    void *v7;
    struct s_14112f8b0_36 *v8;
    uint8_t v10;
    float v12;
    struct s_14112fc80_0 *v14;
    bool v17;
    uint32_t local_6c;
    uint32_t local_68;
    uint32_t local_64;
    uint8_t local_60[24];

    v1 = (struct s_14112f8b0_33 *)this->f0x10_64;
    v2 = (struct s_14112f8b0_34 *)sub_14531ddb0(v1->f0x9c_32);
    if (__builtin_expect(!!((int32_t)(this->f0xd0_32 << 7) < 67108864), 0)) {
        v3 = ((uint64_t)(class_1462e6510__vf36((struct class_1462e6510 *)v1)));
        v4 = (struct s_14112f8b0_38 *)sub_144f62380(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)(v3 + ((uint64_t)*(uint8_t *)(v3 + *(uint8_t *)&g_14a952378 + 192) << 3) + 16) + 40))));
        if (v2 != NULL) {
            if ((v4->f0x98_8 & 0x10) == 0) {
                sub_14143b0f0(((struct s_1400cb560_0 *)(v2)), 6, 1, 0);
                sub_14143b0f0(((struct s_1400cb560_0 *)(v2)), 29, 1, 0);
            }
            if ((this->f0x4dc_8 & 0x20) != 0) {
                v2->f0x5a9_8 = v2->f0x5a9_8 | 0x10;
            } else if ((v4->f0x98_8 & 8) == 0) {
                v2->f0x5a9_8 = v2->f0x5a9_8 | 0x10;
            } else {
                sub_14143b0f0(((struct s_1400cb560_0 *)(v2)), 3, 1, 0);
                v2->f0x5a9_8 = v2->f0x5a9_8 | 0x10;
            }
        }
    } else if (v2 != NULL) {
        v2->f0x5a9_8 = v2->f0x5a9_8 | 0x10;
    }
    v5 = (struct s_14112f8b0_35 *)sub_144f12500(v1->f0x9c_32);
    if (v5 != NULL) {
        v5->f0x214_8 = v5->f0x214_8 | 1;
    }
    this->f0x4e8_8 = 0;
    if ((this->f0xd0_32 & 0x1fc0000) != 0x80000) {
        return 0;
    }
    local_64 = 0;
    sub_14112fd20(((struct s_1400199d0_0 *)(this->f0x2c8_64)), 0x67d26872, &local_64);
    v6 = local_64;
    v7 = (void *)sub_1451cada0(v1->f0x9c_32);
    if (__builtin_expect(!!((v6 & 0x40020) != 0x40000), 0)) {
        if (v7 != NULL) {
            sub_1411b35b0(v7, 1, -1.0f, 0);
            sub_1411b35b0(v7, 0, -1.0f, 0);
        }
    } else if (v7 != NULL) {
        sub_1411b35b0(v7, 1, 0.075f, 0);
        sub_1411b35b0(v7, 0, 0.075f, 0);
        this->f0x4e8_8 = 1;
    }
    v8 = (struct s_14112f8b0_36 *)sub_1411b34c0(*(uint32_u *)(this->f0x10_64 + 156));
    if (__builtin_expect(!!((uint8_t)sub_14112fcf0(((struct s_14112fd80_0 *)(v8->f0x6338_64)), 0) == 0), 0)) {
        if (!((v6 >> 12) & 1)) {
            v9 = v6;
            sub_14112fcd0(((struct s_1400199d0_0 *)(this->f0x2c8_64)), 0x67d26872, v9);
            v10 = 0;
            goto L_b12;
        }
        v11 = v6;
    } else {
        v11 = v6 | 4;
        if (!((v6 >> 12) & 1)) goto L_b11;
    }
    if (__builtin_expect(!!((uint8_t)sub_14112fcf0(((struct s_14112fd80_0 *)(v8->f0x6338_64)), 1) == 0), 0)) {
        v12 = this->f0x4c8_f32;
        if (!(20.0f > v12)) {
            sub_1431ff8f0(((struct s_14094b290_0 *)(((char *)((void *)v8)) + 0x6338)));
            v13 = (uint32_t)v11 | 2;
            sub_14112fcd0(((struct s_1400199d0_0 *)(this->f0x2c8_64)), 0x67d26872, v13);
            v10 = 1;
            goto L_b12;
        }
        this->f0x4c8_f32 = v12 + *(float_u *)&g_14abbef4c;
        sub_14112fcd0(((struct s_1400199d0_0 *)(this->f0x2c8_64)), 0x67d26872, (uint32_t)v11);
        v10 = 0;
        goto L_b12;
    }
    v11 = (uint32_t)v11 | 2;
L_b11:
    sub_14112fcd0(((struct s_1400199d0_0 *)(this->f0x2c8_64)), 0x67d26872, v11);
    v14 = (struct s_14112fc80_0 *)this->f0x2c8_64;
    sub_14112fc80(v14, &local_6c, 0xd4add850);
    sub_14112fc80(v14, &local_68, 0xd3cbebb0);
    v15 = sub_14112fd40(v14, 0x66fe9b1d);
    v16 = local_68;
    v17 = v16 != 0;
    v10 = v17;
    if (__builtin_expect(!!(v17), 0)) {
        *(ptr_u *)local_60 = (void *)&g_1466a1450;
        *(uint32_u *)&local_60[8] = 0;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v15 = (uint32_t)v15;
        }
        *(uint32_u *)&local_60[12] = local_6c;
        *(uint32_u *)&local_60[16] = v16;
        *(uint32_u *)&local_60[20] = v15;
        sub_14112fde0(((struct s_14094b290_0 *)(((char *)((void *)v8)) + 0x6338)), ((struct class_1466a1450 *)(local_60)));
    }
L_b12:
    sub_14112fc80(((struct s_1400199d0_0 *)(this->f0x2c8_64)), local_60, 0x77a848c7);
    if (*(uint32_u *)local_60 == 0xcdd95bc1) {
        sub_14112fe40(((struct s_140007210_32 *)(v8)));
    } else if (v10 == 0) {
        return 0;
    }
    *(uint8_t *)(((char *)(sub_144e371c0(v1->f0x9c_32))) + 98) = 1;
    return 0;
}

int32_t sub_14112fc80(struct s_14112fc80_0 *a1, void *a2, uint32_t a3)
{
    uint32_t v1;
    uint32_t local_14;

    if (__builtin_expect(!!(a1 == NULL), 0)) {
        v1 = 0;
    } else {
        local_14 = 0;
        sub_144e29610(((struct s_14003bdc0_0 *)(((char *)((void *)a1)) + (uint64_t)a1->f0x78_32 * 48 + 128)), a3, &local_14);
        v1 = local_14;
    }
    *(uint32_u *)a2 = v1;
    return v1;
}

void sub_14112fcd0(struct s_14112fcd0_0 *a1, uint32_t a2, uint32_t a3)
{
    if (a1 == NULL) {
        return;
    }
    sub_144f99290(((struct s_14003bdc0_0 *)(((char *)((void *)a1)) + (uint64_t)a1->f0x10_32 * 48 + 24)), a2, a3); return;
}

int8_t sub_14112fcf0(struct s_14112fd80_0 *a1, uint8_t a2)
{
    uint8_t v1;

    v1 = (uint8_t)sub_14112fd10(a1) | a2;
    return v1;
}

uint64_t sub_14112fd10(struct s_14112fd80_0 *a1)
{
    return sub_14112fd80(a1);
}

int32_t sub_14112fd20(struct s_14112fd20_0 *a1, uint32_t a2, void *a3)
{
    if (a1 == NULL) {
        return 0;
    }
    return sub_140b245f0(((struct s_14003bdc0_0 *)(((char *)((void *)a1)) + (uint64_t)a1->f0x78_32 * 48 + 128)), a2, a3);
}

int32_t sub_14112fd40(struct s_14112fd40_0 *a1, uint32_t a2)
{
    uint32_t v1;
    uint32_t local_c;

    if (__builtin_expect(!!(a1 == NULL), 0)) {
        v1 = 0xffffffff;
    } else {
        local_c = 0xffffffff;
        sub_140b245f0(((struct s_14003bdc0_0 *)(((char *)((void *)a1)) + (uint64_t)a1->f0x78_32 * 48 + 128)), a2, &local_c);
        v1 = local_c;
    }
    return v1;
}

uint64_t sub_14112fd80(struct s_14112fd80_0 *a1)
{
    uint64_t v1, v2, v3, v4;

    v1 = a1->f0x168_64;
    if (v1 == 0) {
        v2 = 0;
    } else {
        v3 = a1->f0x180_64;
        v4 = sub_14535e590(a1->f0x170_16);
        if (((v1 != v3) | (uint8_t)v4) == 0) {
            return sub_14535e590(a1->f0x188_16);
        }
        v2 = (v4 & 0xffffffffffffff00) | ((uint8_t)v4 | (v1 == v3));
    }
    return v2;
}

void sub_14112fde0(struct s_1431ff460_0 *a1, struct class_1466a1450 *a2)
{
    uint32_t local_14;

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    local_14 = a2->f0x14_32;
    sub_1431ff460(a1, 2, a2->f0xc_32, a2->f0x10_32, ((uint64_t)(&local_14)), 0);
    return;
}

void sub_14112fe40(struct s_14112fe40_0 *a1)
{
    uint64_t v1;
    struct s_14112fe40_32 *v2;
    uint32_t v3, v6;
    uint128_t v4, v7, v10, v12;
    struct s_14112fe40_33 *v5;
    float v8, v9, v11;
    struct s_14017c8d0_0 *v13;
    uint8_t local_59;
    uint128_t local_58;
    uint128_t local_48;

    v1 = sub_144e6ea40(*(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156));
    if (v1 != 0) {
        v2 = (struct s_14112fe40_32 *)sub_144edcb10(a1);
        v3 = v2->f0x10_32;
        local_48 = *(uint128_t *)v2;
        ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_48, v3, 1,   &v4);
        v5 = (struct s_14112fe40_33 *)sub_144ecfea0(a1);
        v6 = v5->f0x10_32;
        local_58 = *(uint128_t *)v5;
        ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_58, v6, 1,   &v7);
        v8 = as_f32((uint32_t)v4) - as_f32((uint32_t)v7);
        v9 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v8), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
        v10 = fmodf(v9 + v8, 6.2831855f);
        v11 = as_f32((uint32_t)v10) - v9;
        v12 = v_select32x4(insert128(v10, (uint32_t)-(int32_t)(v11 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v10, as_u32(v11), 0, 32));
        if (f32_max_x86(as_f32((uint32_t)(v12 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v12)) > 0.5235988f) {
            v13 = (struct s_14017c8d0_0 *)sub_144e6e9f0(((void *)(v1)));
            local_59 = 1;
            sub_14017c8d0(v13, 0xd74d43bf, ((uint64_t)(&local_59)), 0x8000);
            local_59 = 1;
            sub_140264ac0(v13, 0xb48f648f, &local_59, 2);
        }
    }
    return;
}
