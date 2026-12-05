#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140ee6ba0.h"
#include "unsorted/1400065c0.h"
#include "unsorted/14000aa70.h"
#include "unsorted/14001ae10.h"
#include "unsorted/14003c8e0.h"
#include "unsorted/14005b0b0.h"
#include "unsorted/140064010.h"
#include "unsorted/140066af0.h"
#include "unsorted/1400f6aa0.h"
#include "unsorted/1401516f0.h"
#include "unsorted/1401526c0.h"
#include "unsorted/1403365c0.h"
#include "unsorted/140dd1620.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144dd12a0.h"
#include "unsorted/144e510e0.h"
#include "unsorted/144e98dd0.h"
#include "unsorted/1451f20f0.h"
#include "unsorted/1454352a0.h"
#include "unsorted/14558bf40.h"

void sub_140ee6ba0(struct s_140ee6ba0_0 *a1, struct s_140ee6ba0_1 *a2)
{
    uint32_t v1, v4;
    void *v2, *v3, *v5, *v6;

    v1 = a1->f0x9c_32;
    if (v1 != 0) {
        v2 = (void *)a1->f0xa0_64;
        v3 = v2;
        do {
            ((fn_t)*(uint64_u *)(((char *)(v3)) + 8))(*(uint64_u *)v3);
            v3 = ((char *)(v3)) + 16;
        } while ((uint64_t)v3 != ((uint64_t)v1 << 4) + (uint64_t)v2);
    }
    v4 = *(uint32_u *)&g_14993b954;
    if (v4 != 0) {
        v5 = *(ptr_u *)&g_14993b958;
        v6 = v5;
        do {
            ((fn_t)*(uint64_u *)(((char *)(v6)) + 8))(*(uint64_u *)v6);
            v6 = ((char *)(v6)) + 16;
        } while ((uint64_t)v6 != ((uint64_t)v4 << 4) + (uint64_t)v5);
    }
    ((struct class_14653e240 *)((struct class_14653e240 *)a2))->vf2();
    a2->f0x8_64 = 0;
    return;
}

void sub_140ee6c20(struct s_140ee6c20_0 *a1, uint64_t a2)
{
    struct s_140ee6c20_33 *v1;
    struct s_140ee6c20_34 *v2;
    struct s_140ee6c20_35 *v3;
    uint32_t v4;
    uint64_t v5, v7, v8, v9;
    uint8_t v6;

    if ((int32_t)a1->f0x4_32 < 150) {
        return;
    }
    v1 = ((struct s_140ee6c20_33 *)(*(ptr_u *)(a1->f0x8_64 + 1192)));
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_140ee6c20_34 *)v1->f0x10_64;
    if (v2 == NULL) {
        return;
    }
    v3 = ((struct s_14001b020_1 *)(*(ptr_u *)&g_1499ab190));
    v4 = (a2 - v3->f0x0_64) / v3->f0x8_32;
    if (v1->f0x8_16 != 0) {
        v5 = 0;
        do {
            sub_14558bf40(((struct s_1407625d0_1 *)(*(uint64_u *)(v1->f0x0_64 + (v5 << 3)))), v4);
            v5 = v5 + 1;
        } while (v5 < v1->f0x8_16);
        v2 = (struct s_140ee6c20_34 *)v1->f0x10_64;
        if (v2 == NULL) {
            return;
        }
    }
    v6 = (uint8_t)v4 & 0x1f;
    v7 = (v4 >> 3) & 0x1ffc;
    v8 = v2->f0x10_64 + v7;
    *(uint32_u *)v8 = *(uint32_u *)v8 | shl32(1, v6);
    sub_144e98dd0(((struct s_14179e3c0_0 *)(v2)), v4, 2);
    v9 = v2->f0x10_64 + v7;
    *(uint32_u *)v9 = *(uint32_u *)v9 & rol32(0xfffffffe, v6);
    return;
}

void class_14653e240::vf2()
{
    struct class_14651c380 *v1;
    void *v2;
    struct s_1451f3820_0 *v3;
    struct s_144e510e0_0 *v4;
    uint8_t v5;
    struct s_140ee6ce0_32 *v6;
    uint32_t v7;
    uint64_t v8;
    uint32_t local_1c;

    ((struct class_146535450 *)((struct class_146535450 *)this))->vf2();
    this->f0xb7a_8 = this->f0xb7a_8 | 0x20;
    v1 = (struct class_14651c380 *)this->f0x860_64;
    v2 = (void *)(this->f0x8_64 & 0xfffffffffffffff0);
    if (v1 != NULL) {
        if (v1->f0x10_32 != 0) {
            sub_1454352a0(((struct s_14002cd70_0 *)(v1)));
            v1 = (struct class_14651c380 *)this->f0x860_64;
        }
        if (*(uint64_u *)(((char *)(v2)) + 56) == (uint64_t)v1) {
            ((struct class_1461b0c70 *)((struct class_1461b0c70 *)v2))->vf5();
            v1 = (struct class_14651c380 *)this->f0x860_64;
        }
        if (v1 != NULL) {
            v1->vt->vf0_deleting_dtor(v1, 1);
        }
        this->f0x860_64 = 0;
    }
    v3 = (struct s_1451f3820_0 *)this->f0x920_64;
    if (v3 != NULL) {
        sub_1451f3820(v3, 1);
        this->f0x920_64 = 0;
    }
    v4 = (struct s_144e510e0_0 *)this->f0x968_64;
    if (v4 != NULL) {
        sub_144e510e0(((struct class_1463708a0 *)(((char *)((void *)v4)) + 200)));
        sub_144e510e0(((struct class_1463708a0 *)(((char *)((void *)v4)) + 160)));
        sub_144e510e0(((struct class_1463708a0 *)(((char *)((void *)v4)) + 120)));
        sub_144e510e0(((struct class_1463708a0 *)(((char *)((void *)v4)) + 80)));
        sub_144e510e0(((struct class_1463708a0 *)(((char *)((void *)v4)) + 40)));
        sub_144e510e0(v4);
        sub_144d9c130(((uint64_t)(v4)));
        this->f0x968_64 = 0;
    }
    this->f0xb48_32 = 0;
    this->f0x9a0_64 = 0xffffffff00000000;
    sub_140dd1bf0(this, 0, 0);
    this->f0xb30_32 = 0x1ffff;
    this->f0xb38_32 = 0x1ffff;
    v5 = *(uint8_t *)(((char *)(v2)) + 48);
    if ((uint8_t)sub_144dd12a0(v5, *(uint32_u *)(((char *)(v2)) + 156), &local_1c) != 0) {
        v6 = ((struct s_140ee6ce0_32 *)(*(ptr_u *)(g_14a951468 + ((uint64_t)v5 << 3))));
        v7 = local_1c;
        v8 = v6->f0x10_64 + ((uint64_t)(v7 >> 5) << 2);
        *(uint32_u *)v8 = *(uint32_u *)v8 & rol32(0xfffffffe, (uint8_t)v7 & 0x1f);
        *(uint128_t *)(v6->f0x8_64 + ((uint64_t)v7 << 4)) = 0;
    }
    return;
}
