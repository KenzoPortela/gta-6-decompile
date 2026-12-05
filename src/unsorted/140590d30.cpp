#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140590d30.h"
#include "unsorted/140001000.h"
#include "unsorted/14042cb00.h"
#include "unsorted/14050c330.h"
#include "unsorted/1405910e0.h"
#include "unsorted/1405910f0.h"
#include "unsorted/140591110.h"
#include "unsorted/140591260.h"
#include "unsorted/14059d3b0.h"
#include "unsorted/14076bde0.h"
#include "unsorted/141722dd0.h"
#include "unsorted/141b6d360.h"
#include "unsorted/1420a8f00.h"
#include "unsorted/1440420f0.h"
#include "unsorted/144042200.h"
#include "unsorted/144e77710.h"
#include "unsorted/14530d380.h"
#include "unsorted/14586f520.h"
#include "unsorted/145948c50.h"
#include "unsorted/145f018e0.h"

void sub_140590d30(struct s_140590fa0_0 *a1)
{
    if (__builtin_expect(!!((uint8_t)sub_140590fa0(a1) != 0), 0)) {
        sub_14076c100(((struct s_14050c330_0 *)(a1)), 4); return;
    }
    return;
}

void sub_140590d60(struct s_140590d60_0 *a1)
{
    uint32_t v1;
    uint64_t v2, v4;
    void *v3, *v5;
    uint8_t local_50[24];

    v1 = a1->f0xd0_32;
    if (__builtin_expect(!!(v1 != 2), 1)) {
        if (__builtin_expect(!!(v1 != 0), 0)) {
            return;
        }
        sub_141723220(((void *)(a1->f0xb0_64)), local_50);
        if ((~*(uint32_u *)local_50 & 0x3fffff) != 0) {
            if ((uint8_t)sub_144e7ac10(((void *)(a1->f0xb0_64 + 4))) == 0) {
                return;
            }
            if (sub_141722f30(((void *)(a1->f0xb0_64))) == 0) {
                return;
            }
            sub_1440420f0(a1);
            v2 = 1;
        } else {
            v2 = 2;
        }
        sub_141b6d360(a1, v2); return;
    }
    sub_141723220(((void *)(a1->f0xb0_64)), local_50);
    if ((~*(uint32_u *)local_50 & 0x3fffff) != 0) {
        if ((uint8_t)sub_144e7ac10(((void *)(a1->f0xb0_64 + 4))) == 0) {
            return;
        }
    }
    v3 = (void *)a1->f0xc0_64;
    if (v3 != NULL) {
        v4 = sub_145f018e0(((struct class_14658fce8 *)(a1->f0xf0_64)));
        VCALL(v3, 27)(v3, 0);
        v5 = (void *)sub_14059d4a0();
        ((struct class_146568c50 *)((struct class_146568c50 *)local_50))->ctor(v3);
        *(ptr_u *)local_50 = (void *)&g_14658fd00;
        *(uint64_u *)&local_50[16] = v4;
        sub_145948c50(v5, ((struct s_145948c50_1 *)(local_50)));
        sub_14586f5d0(((char *)((void *)a1)) + 240);
        sub_1420a8f00(((char *)((void *)a1)) + 192, 0);
    }
    sub_141b6d360(a1, 3);
    return;
}

void class_14619f340__vf25(struct class_14619f340 *self, float a2)
{
    float v1, v2, v3, v5, v6, v9;
    uint32_t v4, v7;
    bool v8;

    v1 = self->f0x200_f32;
    if (__builtin_expect(!!((uint8_t)sub_140590f90(v1) == 0), 1)) {
        return;
    }
    v2 = self->f0x1ec_f32;
    v3 = self->f0x1f0_f32;
    if (!(v3 > v2)) {
        return;
    }
    v4 = self->f0x214_32;
    if (v4 == 0) {
        return;
    }
    if (v4 + self->f0x218_32 >= *(uint32_u *)&g_14abbef40) {
        return;
    }
    v5 = v1 * a2;
    if (!(v2 > v3)) {
        v6 = v3 - v5;
        v7 = as_u32(v6);
        v8 = !(v2 > v6);
    } else {
        v9 = v5 + v3;
        v7 = as_u32(v9);
        v8 = !(v9 > v2);
    }
    self->f0x1f0_32 = v7;
    if (__builtin_expect(!!(!v8), 0)) {
        self->f0x1f0_f32 = v2;
    }
    sub_14076c100(((struct s_14050c330_0 *)(self)), 512); return;
}

int8_t sub_140590f90(float a1)
{
    return a1 > 0.0f;
}

int32_t sub_140590fa0(struct s_140590fa0_0 *a1)
{
    uint64_t local_38;
    uint64_t local_30;
    uint8_t local_28[24];

    *(ptr_u *)local_28 = (void *)&g_146316780;
    *(ptr_u *)&local_28[8] = &local_30;
    local_30 = 0;
    local_38 = 0;
    *(ptr_u *)&local_28[16] = &local_38;
    sub_14530e210(((struct s_140669d40_32 *)(a1->f0x78_64)), local_28);
    return sub_140591010(((struct s_14050c330_0 *)(a1)), ((struct class_146316780 *)(local_28)));
}

int8_t sub_140591000(uint32_t a1, uint8_t a2)
{
    return (a1 == 0) & (a2 != 0);
}

int32_t sub_140591010(struct s_140591010_0 *a1, struct class_146316780 *a2)
{
    uint32_t v1, v6;
    uint128_t v2, v3;
    bool v4;
    uint8_t v5;
    uint64_t local_48;
    uint8_t local_38[17];

    v1 = a1->f0x148_32 & 0xffffffbf;
    a1->f0x148_32 = v1;
    if (__builtin_expect(!!((uint8_t)sub_14530e200((uint16_t)v1) != 0), 0)) {
        sub_140591260(a1, ((struct s_140007b80_0 *)(&local_48)));
        v2 = v_fadd32x4((uint128_t)local_48, (uint128_t)*(uint64_u *)a2->f0x8_64);
        v3 = v_fcmp_une32x4((uint128_t)a1->f0x120_64, v2);
        v4 = (v_shuffle32x4(v3, v3, 0, 0, 5, 5) & u128(0x8000000000000000, 0x8000000000000000)) != 0;
        if (v4) {
            a1->f0x120_64 = v2;
        }
        v5 = (a1->f0x148_8 >> 5) & 1;
        ((struct class_146315380 *)((struct class_146315380 *)local_38))->ctor(a1);
        *(ptr_u *)local_38 = (void *)&g_146316980;
        *(uint8_t *)&local_38[16] = v5;
        sub_140591110(a1, ((uint64_t)(local_38)));
        sub_1405910e0(((struct s_14050c330_0 *)(a1->f0x70_64)), ((uint64_t)(local_38)));
        v6 = ((uint64_t)a2 & 0xffffffffffffff00) | (uint8_t)v4;
    } else {
        v6 = 0;
    }
    return v6;
}
