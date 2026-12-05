#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140397460.h"
#include "unsorted/14001ae10.h"
#include "unsorted/14004c170.h"
#include "unsorted/140070be0.h"
#include "unsorted/140070c80.h"
#include "unsorted/14007a8f0.h"
#include "unsorted/1401614a0.h"
#include "unsorted/140b6ab70.h"
#include "unsorted/144de5260.h"
#include "unsorted/144e404e0.h"
#include "unsorted/144e98420.h"
#include "unsorted/144ed1420.h"
#include "unsorted/144ed1440.h"

uint64_t sub_140397460(struct s_140397460_0 *a1)
{
    uint8_t v1, v2;
    struct s_140397460_32 *v3;
    void *v4, *v6;
    uint64_t v5;

    v1 = a1->f0x2c3_8;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        sub_140b6c9d0(a1);
        v2 = a1->f0x2c3_8;
    } else {
        v2 = v1;
    }
    if (__builtin_expect(!!(v2 == 1), 0)) {
        sub_140070c80(a1);
    }
    v3 = (struct s_140397460_32 *)a1->f0x0_64;
    if (v3->f0x40_16 != 0) {
        v4 = ((char *)((void *)a1)) + 8;
        v5 = 0;
        do {
            v6 = *(ptr_u *)(v3->f0x38_64 + (v5 << 3));
            VCALL(v6, 3)(v6, v4);
            v3 = (struct s_140397460_32 *)a1->f0x0_64;
            v5 = v5 + 1;
            v4 = ((char *)(v4)) + 12;
        } while (v5 < v3->f0x40_16);
    }
    a1->f0x2c3_8 = 3;
    return sub_140397570(((struct s_140397570_0 *)(a1)));
}

void class_1466d1590__vf3(uint64_t a1, void *a2)
{
    void *v1;

    v1 = (void *)sub_144ed1510(*(uint32_u *)a2);
    if (v1 == NULL) {
        return;
    }
    VCALL(v1, 2)(v1); return;
}

void class_1466d0cb0::vf2()
{
    uint32_t v1;

    v1 = this->f0x70_32;
    if (v1 != 3 && v1 != 0) {
        sub_144ed1420(((struct class_1466d0d20 *)(this)));
        this->sub_140397800();
        this->f0x70_32 = 3;
    }
    return;
}

void class_1466d0d20::vf2()
{
    uint32_t v1;

    v1 = this->f0x70_32;
    if (v1 != 3 && v1 != 0) {
        sub_144ed1420(this);
        this->f0x70_32 = 3;
    }
    return;
}

uint64_t sub_140397570(struct s_140397570_0 *a1)
{
    uint64_t v1;
    uint8_t local_28[32];

    a1->f0x3c4_64 = 0;
    a1->f0x3cc_32 = 0xffffffff;
    a1->f0x3d0_64 = 0;
    sub_1403975f0(((struct s_140397600_0 *)(a1)));
    if ((*(uint64_u *)&g_14a942bf0 | *(uint64_u *)&g_14a942be0) != 0) {
        *(v256_u *)local_28 = *(v256_u *)&g_14a942be0;
        ((fn_t)*(uint64_u *)&local_28[24])(local_28, a1);
    }
    a1->f0x3bc_32 = 0;
    v1 = sub_144e98420(((uint64_t)(a1)));
    return sub_140397640((uint32_t)v1);
}

void sub_1403975f0(struct s_140397600_0 *a1)
{
    sub_140397600(a1); return;
}

uint64_t sub_140397600(struct s_140397600_0 *a1)
{
    struct s_140397600_32 *v1, *v2;

    v1 = (struct s_140397600_32 *)a1->f0x1020_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        for (;;) {
            v2 = (struct s_140397600_32 *)v1->f0x8_64;
            sub_1403976e0(((struct s_1401616d0_32 *)(v1)));
            if (v2 == NULL) {
                v1 = v2;
                break;
            }
            v1 = v2;
        }
    }
    a1->f0x1020_64 = 0;
    return (uint64_t)v1;
}

uint64_t sub_140397640(uint32_t a1)
{
    uint16_t v1, v3;
    void *v2, *v4, *v5;
    uint64_t v6, v8, v9, v11;
    uint32_t v7;
    bool v10;
    uint16_t local_c;
    uint16_t local_a;

    local_c = 0;
    local_a = 0;
    sub_144e404e0(a1, &local_c, &local_a);
    v1 = local_a;
    if (v1 == 0) {
        return 0;
    }
    v2 = *(ptr_u *)&g_14a92ea20;
    v3 = local_c;
    if (__builtin_expect(!!(*(uint16_u *)(((char *)(v2)) + ((uint64_t)v3 << 1)) != v1), 0)) {
        return v3;
    }
    v4 = ((char *)(v2)) + ((uint64_t)((uint32_t)v3 >> 6) << 3);
    if (!((*(uint64_u *)(((char *)(v4)) + 1088) >> ((uint64_t)v3 & 0x3f)) & 1)) {
        return v3;
    }
    v5 = ((char *)(v4)) + 1152;
    v6 = (uint64_t)1 << ((uint8_t)v3 & 0x3f);
    if ((*(uint64_u *)v5 & v6) != 0) {
        return v3;
    }
    v7 = 2048;
    do {
        v8 = *(uint64_u *)v5;
        v9 = *(uint64_u *)v5;
        v10 = v8 == v9;
        *(uint64_u *)v5 = v10 ? v8 | v6 : v9;
        v11 = v10 ? v8 : v9;
        if (v8 == v9) {
            return v11;
        }
        v7 = v7 - 1;
    } while (v7 != 0);
    return v11;
}

void sub_1403976e0(struct s_1403976e0_0 *a1)
{
    struct s_1403976e0_32 *v1;
    int16_t v2;
    uint64_t v3, v4, v5;
    bool v6;

    v1 = (struct s_1403976e0_32 *)sub_140397780(((struct s_140397780_0 *)(a1)));
    if (v1 == NULL) {
        return;
    }
    v2 = v1->f0x60_16;
    if (v2 < 1) {
        return;
    }
    v1->f0x60_16 = v2 - 1;
    if (v2 == 1) {
        v1->f0x55_8 = 0;
    }
    if (a1 != NULL) {
        v3 = (uint64_t)(uint16_t)(((uint32_t)(uint64_t)a1 - *(uint32_u *)&g_14a93cb08) / *(uint32_u *)&g_14a93cb14) << 32;
        v4 = *(uint64_u *)&g_14a93cb00;
        for (;;) {
            a1->f0x0_16 = (uint16_t)(v4 >> 32);
            v5 = *(uint64_u *)&g_14a93cb00;
            v6 = v4 == v5;
            *(uint64_u *)&g_14a93cb00 = v6 ? (uint32_t)(v4 + 1) | (((v4 & 0xffff000000000000) | v3) + 0x1000000000000) : v5;
            if (v4 != v5) {
                v4 = v6 ? v4 : v5;
            } else {
                break;
            }
        }
    }
    return;
}

void *sub_140397780(struct s_140397780_0 *a1)
{
    uint8_t v1;

    v1 = a1->f0x0_8;
    if (v1 == 3) {
        return (void *)(uint64_t)(((int64_t)(int16_t)a1->f0x2_16 << 7) + 5546134240);
    }
    if (v1 == 2) {
        return (void *)(uint64_t)(((int64_t)(int16_t)a1->f0x2_16 << 7) + 5546126016);
    }
    if (v1 == 1) {
        return (void *)(uint64_t)(((int64_t)(int16_t)a1->f0x2_16 << 7) + 5546117792);
    }
    if (v1 == 0) {
        return (void *)(uint64_t)(((int64_t)(int16_t)a1->f0x2_16 << 7) + 5546109568);
    }
    return NULL;
}

void class_1466d0cb0::sub_140397800()
{
    void *v1, *v3, *v8;
    int32_t v2, v7;
    uint64_t v4, v5, v9, v10;
    int16_t v6, v11;
    uint8_t local_68[32];
    uint8_t local_48[12];
    uint8_t local_38[12];

    if ((*(uint64_u *)&g_14a942cb0 | *(uint64_u *)&g_14a942ca0) == 0) {
        return;
    }
    v1 = ((char *)((void *)this)) + 912;
    sub_144de53c0(((struct s_14001b020_1 *)(local_38)), v1);
    v2 = *(uint32_u *)&local_38[8];
    if (__builtin_expect(!!(v2 != 0), 0)) {
        v3 = *(ptr_u *)local_38;
        v4 = 0;
        do {
            v5 = (uint64_t)v3 + v4 + 168;
            v6 = *(uint16_u *)v5;
            if (v6 != 0xffff) {
                *(v256_u *)local_68 = *(v256_u *)&g_14a942ca0;
                ((fn_t)*(uint64_u *)&local_68[24])(local_68, v6, 0xffff);
                *(uint16_u *)v5 = 0xffff;
            }
            v4 = v4 + 176;
        } while ((uint64_t)((int64_t)v2 * 176) != v4);
    }
    sub_140397920(((struct s_14001b020_1 *)(local_48)), v1);
    v7 = *(uint32_u *)&local_48[8];
    if (__builtin_expect(!!(v7 == 0), 1)) {
        return;
    }
    v8 = *(ptr_u *)local_48;
    v9 = 0;
    for (;;) {
        v10 = (uint64_t)v8 + v9 + 168;
        v11 = *(uint16_u *)v10;
        if (v11 != 0xffff) {
            *(v256_u *)local_68 = *(v256_u *)&g_14a942ca0;
            ((fn_t)*(uint64_u *)&local_68[24])(local_68, v11, 0xffff);
            *(uint16_u *)v10 = 0xffff;
        }
        v9 = v9 + 176;
        if ((uint64_t)((int64_t)v7 * 176) == v9) break;
    }
    return;
}

void sub_140397920(struct s_140397920_0 *a1, void *a2)
{
    uint64_t v1;
    void *v2;

    v1 = *(int32_u *)&g_146dcc3a0;
    a1->f0x0_64 = 0;
    a1->f0x8_32 = 0;
    v2 = ((char *)(a2)) + (v1 << 2);
    a1->f0x0_64 = (int64_t)(int32_t)(*(uint32_u *)(((char *)(v2)) + 8) + *(uint32_u *)v2) * 176 + *(uint64_u *)(g_146dcc390 + (v1 << 3));
    a1->f0x8_32 = *(uint32_u *)(((char *)(v2)) + 16);
    return;
}
