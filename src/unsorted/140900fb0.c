#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140900fb0.h"
#include "unsorted/140001000.h"
#include "unsorted/140003c30.h"
#include "unsorted/140007d30.h"
#include "unsorted/140007d70.h"
#include "unsorted/14000a040.h"
#include "unsorted/14001ae10.h"
#include "unsorted/14003c8e0.h"
#include "unsorted/140054d50.h"
#include "unsorted/140063c30.h"
#include "unsorted/14006d200.h"
#include "unsorted/1401416f0.h"
#include "unsorted/14014b530.h"
#include "unsorted/1405618f0.h"
#include "unsorted/140676520.h"
#include "unsorted/1409662a0.h"
#include "unsorted/14374f0d0.h"
#include "unsorted/14374f100.h"
#include "unsorted/143aea900.h"
#include "unsorted/144556b80.h"
#include "unsorted/144d9d7a0.h"
#include "unsorted/144db7a10.h"
#include "unsorted/144e24ee0.h"
#include "unsorted/144e404f0.h"
#include "unsorted/144e7c540.h"
#include "unsorted/144ebe690.h"
#include "unsorted/144ec0f30.h"
#include "unsorted/144f56f90.h"
#include "unsorted/144fcff50.h"
#include "unsorted/1450563d0.h"
#include "unsorted/1450b59f0.h"
#include "unsorted/14515d960.h"
#include "unsorted/1452f1700.h"

int32_t sub_140900fb0(struct s_140900fb0_0 *a1)
{
    uint64_t v1, v15, v19;
    struct s_140900fb0_32 *v2;
    void *v3, *v4, *v6, *v16;
    struct s_1409012f0_0 *v5;
    struct s_140900fb0_33 *v7;
    int8_t v8, v14;
    float v9, v10, v17, v20, v21;
    uint32_t v11, v18, v22, v25;
    struct s_144ec0f30_0 *v12;
    struct s_140900fb0_34 *v13;
    uint128_t v23, v24;

    v1 = a1->f0x8_64;
    v2 = (struct s_140900fb0_32 *)sub_140562f00(a1, 0x67845f4c);
    if (v2 == NULL) {
        return 0;
    }
    if ((uint8_t)VCALL(v2, 8)(v2, 0x4e711233)   == 0) {
        return 0;
    }
    v3 = (void *)(v1 & 0xfffffffffffffff0);
    v4 = *(ptr_u *)(v3 + 40);
    if (v4 == NULL) {
        v5 = NULL;
    } else {
        v5 = (struct s_1409012f0_0 *)sub_144f56f90(v4);
    }
    v6 = v3 + 156;
    v7 = (struct s_140900fb0_33 *)sub_1450572a0(*(uint32_u *)v6);
    if (__builtin_expect(!!(v7 == NULL || (v7->f0x10_8 & 4) == 0), 0)) {
        v8 = *(uint8_t *)(v3 + 250) - 12;
        sub_140901390(v3, v2->f0xfc_32);
        if (v8 >= 3) {
            v9 = v2->f0xf4_f32;
            v10 = v2->f0xfc_f32;
            if (__builtin_expect(!!(v9 != v10), 0)) {
                sub_1409013e0(v2, v10, 0.0);
            }
            if (v5 == NULL) {
                return 0;
            }
            sub_1409015e0(v5, v2->f0xfc_32);
            return 0;
        }
    } else {
        sub_140901390(v3, v2->f0xfc_32);
    }
    v11 = *(uint32_u *)v6;
    v12 = (struct s_144ec0f30_0 *)sub_144e25990(v11);
    v13 = (struct s_140900fb0_34 *)sub_144db7a10(v11);
    if (v12 == NULL) {
        v14 = 0;
    } else {
        v15 = sub_144ec0f30(v12, 81);
        if (((v13 == NULL) | ((uint16_t)v15 == 0xffff)) != 0) {
            v14 = 0;
        } else {
            v16 = (void *)v13->f0x128_64;
            if (__builtin_expect(!!(v16 != NULL), 0)) {
                v14 = (*(uint32_u *)(v16 + ((uint64_t)((uint32_t)(int16_t)v15 >> 5) << 2)) >> ((uint32_t)v15 & 0x1f)) & 1;
            } else {
                v14 = 0;
            }
        }
    }
    v17 = *(float_u *)&g_14ab46204;
    if (__builtin_expect(!!(v17 >= 0.1f), 0)) {
        if (__builtin_expect(!!((~*(uint32_u *)(v3 + 164) & 0x7ffe) != 0), 1)) {
            v18 = *(uint32_u *)(v3 + 160);
            v19 = sub_144d9d7a0((uint16_t)v18, v18 >> 16);
        } else {
            v19 = 0;
        }
        if ((v14 | (uint8_t)v19) == 0) {
            if ((uint8_t)sub_14515d9b0(v3) == 0) {
                v20 = v2->f0xf4_f32;
                v21 = v2->f0xfc_f32;
                if (__builtin_expect(!!(v20 != v21), 0)) {
                    return 0;
                }
                v22 = *(uint32_u *)&g_14abbef40;
                if (0.5f >= v17) {
                    if (!f32_lessgreater(v21, 0.0f) && !f32_unordered(v21, 0.0f) && a1->f0x17c_32 + 1250 > v22) {
                        sub_140901330(a1);
                        return ((uint64_t)v2 & 0xffffffffffffff00) | 1;
                    }
                }
                a1->f0x17c_32 = v22;
                v23 = (uint128_t)as_u32(f32_min_x86(v17 + 0.5f, 1.25f) * 2.5f);
                v24 = (uint128_t)(uint32_t)-(int32_t)(v20 == 0.0f) & 0x3f800000;
                sub_1409013e0(v2, v24, v23);
                sub_144556bc0(v3, v24, v23);
                if (__builtin_expect(!!(v5 == NULL), 1)) {
                    return 0;
                }
                if (!(0.001f > v2->f0xfc_f32)) {
                    sub_14374f100(v5);
                } else {
                    sub_14374f0d0(v5);
                }
                sub_140901370(v5, v_select32x4(insert128(v24, (uint32_t)-(int32_t)(as_f32((uint32_t)v24) < 0.5f), 0, 32), u128(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a), u128(0xbc23d70abc23d70a, 0xbc23d70abc23d70a)));
                sub_1409682b0(v5, 2);
                sub_140901660(v5, 1);
                return 0;
            }
        }
    }
    sub_1409013e0(v2, 0.0, 1.75f);
    sub_140901330(a1);
    v25 = ((uint64_t)v2 & 0xffffffffffffff00) | 1;
    if (v5 == NULL) {
        return v25;
    }
    sub_1409012f0(v5);
    sub_140901310(v5, *(float_u *)&g_14abbef4c * 0.5f);
    return v25;
}

void sub_1409012f0(struct s_1409012f0_0 *a1)
{
    if ((int32_t)a1->f0x45c_32 < 20) {
        return;
    }
    sub_140967610(a1, 0.0f); return;
}

void sub_140901310(struct s_140901310_0 *a1, float a2)
{
    sub_140901370(a1, f32_max_x86(0.0f, a1->f0x438_f32 - a2)); return;
}

void sub_140901330(void *a1)
{
    sub_140901350(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_14ab760a0 + 1088) + 2408), a1); return;
}

int32_t sub_140901350(struct s_140054d50_0 *a1, void *a2)
{
    struct s_140901350_32 *v1;
    uint32_t v2;
    uint16_t v3;

    v1 = *(ptr_u *)&g_1499ab300;
    v2 = v1->f0x8_32;
    v3 = ((uint64_t)a2 - v1->f0x0_64) / v2;
    return sub_144e7c6d0(a1, v3, v2);
}

__regs_t sub_140901370(struct s_140901370_0 *a1, float a2)
{
    uint64_t rax;
    float v1;

    v1 = a1->f0x438_f32;
    if (v1 != a2) {
        a1->f0x438_f32 = a2;
        return __tailcall(sub_1450b6bd0(a1));
    }
    return __regs(  rax,   (uint128_t)as_u32(v1));
}

void sub_140901390(void *a1, uint128_t a2)
{
    struct s_140901390_32 *v1;

    v1 = (struct s_140901390_32 *)VCALL(a1, 44)(a1);
    if (v1 == NULL || v1->f0xa2_16 == 0xffff) {
        return;
    }
    sub_144ebeeb0(v1, 0x2e2f1149, a2); return;
}

void sub_1409013e0(struct s_1409013e0_0 *a1, float a2, float a3)
{
    float v1, v3, v4;
    uint32_t v2;
    uint64_t v5;

    v1 = a1->f0xf4_f32;
    if (__builtin_expect(!!(v1 != a2), 0)) {
        v2 = a1->f0xfc_32;
    } else {
        v3 = a1->f0x100_f32;
        if (v3 == a3) {
            return;
        }
        v4 = a1->f0xfc_f32;
        if (__builtin_expect(!!(v4 == a2), 1)) {
            return;
        }
        v2 = as_u32(v4);
    }
    a1->f0xf0_32 = v2;
    a1->f0xf4_f32 = a2;
    a1->f0x100_f32 = a3;
    a1->f0x8_16 = 1;
    v5 = a1->f0x70_64;
    if (__builtin_expect(!!(v5 != 0), 0)) {
        ((fn_t)v5)(((uint64_t)a1 + 47) & 0xfffffffffffffff0, a1, a1->f0x18_64);
    }
    if ((uint8_t)sub_1409014c0(a1, 0) == 0) {
        return;
    }
    sub_140901480(a1); return;
}

void sub_140901480(struct s_140901480_0 *a1)
{
    struct s_140901480_32 *v1;

    v1 = (struct s_140901480_32 *)a1->f0x18_64;
    if (v1 == NULL) {
        return;
    }
    sub_140901530(sub_144fcff50(v1->f0x9c_32), a1); return;
}

int32_t sub_1409014c0(struct s_1409014c0_0 *a1, uint8_t a2)
{
    struct s_1409014c0_32 *v1;
    uint64_t v2, v3;
    struct s_14014b540_0 *v4;

    v1 = (struct s_1409014c0_32 *)a1->f0x18_64;
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return 0;
    }
    v2 = sub_1452f1710(v1->f0x9c_32);
    v3 = (uint32_t)v2;
    if ((a2 & (uint8_t)v2) != 1) {
        return v3;
    }
    v3 = (v3 & 0xffffffffffffff00) | 1;
    if (*(uint32_u *)(a1->f0x10_64 + 12) == 0) {
        return v3;
    }
    v4 = (struct s_14014b540_0 *)VCALL(v1, 21)(v1);
    if (v4 == NULL) {
        return v3;
    }
    if ((uint8_t)sub_14014b540(v4, *(uint32_u *)(a1->f0x10_64 + 12)) != 0) {
        return v3;
    }
    return 0;
}

void sub_140901530(void *a1, void *a2)
{
    int32_t v1;
    uint64_t v2, v4, v6, v7;
    void *v3, *v5;

    v1 = *(uint32_u *)(a1 + 368);
    if (v1 < 1) {
        return;
    }
    v2 = (int64_t)v1 << 3;
    v3 = a1 + 112;
    v4 = 112;
    for (;;) {
        v5 = a1 + v4;
        if (*(uint64_u *)v5 == (uint64_t)a2) break;
        if (__builtin_expect(!!(v4 - v2 == 104), 1)) {
            v5 = a1 + v2 + 112;
            break;
        }
        v4 = v4 + 8;
    }
    if ((uint64_t)v5 != (uint64_t)v3 + v2) {
        v6 = (uint64_t)v5 - (uint64_t)v3;
        if ((uint32_t)(v6 >> 3) != -1) {
            v7 = (uint64_t)a1 + ((uint64_t)((uint32_t)(v6 >> 8) & 0x7ffffff) << 2) + 376;
            *(uint32_u *)v7 = *(uint32_u *)v7 | ((uint32_t)1 << ((uint8_t)(v6 >> 3) & 0x1f));
            sub_140901350(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_14ab760a0 + 1088) + 2400), a1); return;
        }
    }
    return;
}

void sub_1409015e0(struct s_1409012f0_0 *a1, uint128_t a2)
{
    sub_140901680(a1, 1);
    sub_144e407b0(a1, 0.001f);
    sub_140901660(a1, 0);
    sub_1409016b0(a1, v_select32x4(insert128(a2, (uint32_t)-(int32_t)(as_f32((uint32_t)a2) < 0.5f), 0, 32), u128(0xbc23d70abc23d70a, 0xbc23d70abc23d70a), u128(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a)), a2);
    sub_1409012f0(a1); return;
}

int8_t sub_140901660(struct s_140901660_0 *a1, uint8_t a2)
{
    uint8_t v1;

    v1 = (a1->f0x8b0_8 & 0xef) | (a2 << 4);
    a1->f0x8b0_8 = v1;
    return v1;
}

__regs_t sub_140901680(struct s_140901680_0 *a1, uint8_t a2)
{
    uint64_t rax;
    uint128_t v1;
    float v2;

    if (a2 != 0) {
        v1 = 0x3f800000;
    } else {
        v1 = 0;
    }
    v2 = a1->f0x444_f32;
    if (f32_lessgreater(v2, as_f32((uint32_t)v1)) || f32_unordered(v2, as_f32((uint32_t)v1))) {
        a1->f0x444_32 = v1;
        return __tailcall(sub_1450b6bd0(a1));
    }
    return __regs(  rax,   v1);
}

__regs_t sub_1409016b0(struct s_1409016b0_0 *a1, float a2, float a3)
{
    uint64_t rax;
    float v1, v2;

    v1 = a1->f0x438_f32;
    if (__builtin_expect(!!(v1 == a2), 0)) {
        v2 = a1->f0x43c_f32;
        if (v2 == a3) {
            return __regs(  rax,   (uint128_t)as_u32(v2));
        }
    }
    a1->f0x438_f32 = a2;
    a1->f0x43c_f32 = a3;
    return __tailcall(sub_1450b6bd0(a1));
}
