#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1401526c0.h"
#include "unsorted/140001000.h"
#include "unsorted/140004b40.h"
#include "unsorted/1400065c0.h"
#include "unsorted/140007210.h"
#include "unsorted/14001ae10.h"
#include "unsorted/14002cb00.h"
#include "unsorted/14005b0b0.h"
#include "unsorted/140064010.h"
#include "unsorted/140066af0.h"
#include "unsorted/140084d70.h"
#include "unsorted/14013b010.h"
#include "unsorted/1401516f0.h"
#include "unsorted/140151770.h"
#include "unsorted/1401524f0.h"
#include "unsorted/140162b30.h"
#include "unsorted/140960800.h"
#include "unsorted/14269a8c0.h"
#include "unsorted/1438d4ad0.h"
#include "unsorted/1438d7a60.h"
#include "unsorted/143cb2460.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/144dd12a0.h"
#include "unsorted/144e525d0.h"
#include "unsorted/144e98dd0.h"
#include "unsorted/14501d700.h"
#include "unsorted/14501d910.h"
#include "unsorted/1450bb4a0.h"
#include "unsorted/145449350.h"
#include "unsorted/1454a3450.h"
#include "unsorted/14558bf40.h"
#include "unsorted/1456a9e30.h"
#include "unsorted/141666420.h"

void sub_1401526c0(struct s_1401526c0_0 *a1, struct s_1401526c0_1 *a2)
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
    ((struct class_146528920 *)((struct class_146528920 *)a2))->vf2();
    a2->f0x8_64 = 0;
    return;
}

void sub_140152740(struct s_140152740_0 *a1, uint64_t a2)
{
    struct s_140152740_33 *v1;
    struct s_140152740_34 *v2;
    uint32_t v3;

    if ((int32_t)a1->f0x4_32 >= 47) {
        v1 = ((struct s_140151770_33 *)(*(ptr_u *)(a1->f0x8_64 + 368)));
        if (__builtin_expect(!!(v1 != NULL && v1->f0x10_64 != 0), 0)) {
            v2 = ((struct s_14001b020_1 *)(*(ptr_u *)&g_149974938));
            v3 = (a2 - v2->f0x0_64) / v2->f0x8_32;
            sub_143cb2580(v1, v3); return;
        }
    }
    return;
}

void class_146528920::vf2()
{
    void *v1;
    uint64_t v2, v6;
    uint8_t v3;
    struct s_140152780_32 *v4;
    uint32_t v5;
    uint32_t local_1c;

    v1 = (void *)(this->f0x8_64 & 0xfffffffffffffff0);
    ((struct class_146535450 *)((struct class_146535450 *)this))->vf2();
    v2 = *(uint64_u *)*(uint64_u *)&g_149975a58;
    if (v2 != 0) {
        sub_140152a40(((struct class_146535210 *)(sub_14501d700(((void *)(v2))))), ((struct s_140001440_32 *)(v1)));
    }
    this->f0x27c_32 = 0x1ffff;
    v3 = *(uint8_t *)(((char *)(v1)) + 48);
    if ((uint8_t)sub_144dd12a0(v3, *(uint32_u *)(((char *)(v1)) + 156), &local_1c) != 0) {
        v4 = ((struct s_140002c80_32 *)(*(ptr_u *)(g_14a951468 + ((uint64_t)v3 << 3))));
        v5 = local_1c;
        v6 = v4->f0x10_64 + ((uint64_t)(v5 >> 5) << 2);
        *(uint32_u *)v6 = *(uint32_u *)v6 & rol32(0xfffffffe, (uint8_t)v5 & 0x1f);
        *(uint128_t *)(v4->f0x8_64 + ((uint64_t)v5 << 4)) = 0;
    }
    return;
}

void class_146535450::vf2()
{
    uint64_t v1;
    void *v2, *v3;
    struct s_140152d50_0 *v4;

    v1 = this->f0x8_64;
    if (__builtin_expect(!!(((uint8_t)v1 & 1) == 0), 0)) {
        this->vt->vf4(this);
        v1 = this->f0x8_64;
    }
    v2 = (void *)(v1 & 0xfffffffffffffff0);
    sub_140152890(((struct class_14653e240 *)(this)));
    sub_140152900(((struct s_1400016d0_33 *)(v2)));
    v3 = ((char *)(v2)) + 156;
    sub_1401528c0(*(uint32_u *)v3);
    v4 = (struct s_140152d50_0 *)sub_144e525d0(*(uint32_u *)v3);
    if (__builtin_expect(!!(v4 != NULL), 0)) {
        sub_140152d50(v4, 0); return;
    }
    return;
}

void sub_140152890(struct s_140152890_0 *a1)
{
    if (__builtin_expect(!!((a1->f0x10_8 & 1) != 0), 0)) {
        sub_140162b30(((struct s_14003d350_38 *)(a1->f0x8_64 & 0xfffffffffffffff0)), 0, 1);
        a1->f0x10_8 = a1->f0x10_8 & 0xfe;
    }
    return;
}

void sub_1401528c0(uint32_t a1)
{
    struct s_1401528c0_32 *v1;
    struct s_1438d7a60_0 *v2;

    v1 = (struct s_1401528c0_32 *)sub_1450bb780(a1);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v2 = (struct s_1438d7a60_0 *)v1->f0x118_64;
        if (v2 != NULL) {
            sub_1438d7a60(v2);
            v1->f0x118_64 = 0;
        }
    }
    return;
}

void sub_140152900(struct s_140152900_0 *a1)
{
    struct s_140152900_32 *v1;
    struct s_140152900_33 *v2;
    uint64_t v3;

    if (a1 == NULL) {
        return;
    }
    v1 = (struct s_140152900_32 *)sub_1450bb780(a1->f0x9c_32);
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return;
    }
    v2 = (struct s_140152900_33 *)v1->f0x110_64;
    if (v2 != NULL) {
        v2->f0x14_32 = 0;
        v3 = v2->f0x18_64;
        if (__builtin_expect(!!(v3 != 0), 0)) {
            sub_144d9c130(v3);
        }
        v2->f0x10_32 = 0;
        v2->f0x18_64 = 0;
        sub_1456a9e30(((struct s_140003fc0_0 *)(v2)));
        sub_144d9c130(((uint64_t)(v2)));
    }
    v1->f0x110_64 = 0;
    return;
}

void sub_140152980(struct s_140152980_0 *a1, uint64_t a2)
{
    struct s_140152980_33 *v1;
    struct s_140152980_34 *v2;
    struct s_140152980_35 *v3;
    uint32_t v4;
    uint64_t v5, v7, v8, v9;
    uint8_t v6;

    if ((int32_t)a1->f0x4_32 < 79) {
        return;
    }
    v1 = ((struct s_140152980_33 *)(*(ptr_u *)(a1->f0x8_64 + 624)));
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_140152980_34 *)v1->f0x10_64;
    if (v2 == NULL) {
        return;
    }
    v3 = ((struct s_14001b020_1 *)(*(ptr_u *)&g_1499aae10));
    v4 = (a2 - v3->f0x0_64) / v3->f0x8_32;
    if (__builtin_expect(!!(v1->f0x8_16 != 0), 0)) {
        v5 = 0;
        do {
            sub_14558bf40(((struct s_1407625d0_1 *)(*(uint64_u *)(v1->f0x0_64 + (v5 << 3)))), v4);
            v5 = v5 + 1;
        } while (v5 < v1->f0x8_16);
        v2 = (struct s_140152980_34 *)v1->f0x10_64;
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

void sub_140152a40(struct s_140152a40_0 *a1, struct s_140152a40_1 *a2)
{
    struct s_140004b40_0 *v1;
    uint32_t v2, v3, v4, v5, v6, v10, v11, v12, v15;
    uint64_t v7, v8, v14, v16;
    void *v9;
    bool v13;

    if (*(uint8_t *)(*(uint64_u *)&g_1492e3560 + 1416) != 1) {
        return;
    }
    v1 = (struct s_140004b40_0 *)VCALL(a1, 11)(a1);
    sub_140004b40(v1);
    v2 = a1->f0x1018_32;
    if (v2 == 0) {
        sub_144d9dab0(v1); return;
    }
    v3 = a2->f0x9c_32 & 0x1ffff;
    v4 = v2 - 1;
    v5 = ((v3 >> 16) ^ v3) * 0x85ebca6b;
    v6 = ((v5 >> 13) ^ v5) * 0xc2b2ae35;
    v7 = (uint64_t)a1 + 4128;
    v8 = ((v6 >> 16) ^ v6) & v4;
    v9 = ((char *)((void *)a1)) + (v8 << 3) + 4128;
    v10 = *(uint32_u *)v9;
    if (((v10 == v3) | (v10 == -1)) == 0) {
        do {
            v8 = (uint32_t)(((uint64_t)a1 + 4136 + (v8 << 3) - v7) >> 3) & v4;
            v9 = (void *)(v7 + (v8 << 3));
            v11 = *(uint32_u *)v9;
        } while (((v11 != -1) & (v11 != v3)) != 0);
        if (v11 == -1) {
            sub_144d9dab0(v1); return;
        }
    } else if (v10 == -1) {
        sub_144d9dab0(v1); return;
    }
    v12 = ((uint64_t)v9 - v7) >> 3;
    for (;;) {
        v13 = v2 == v12;
        if (v13) break;
        if (*(uint32_u *)(v7 + ((uint64_t)v12 << 3)) == -1) goto continue_140152b88;
        if (v13) break;
        for (;;) {
            v14 = (uint64_t)v12 << 3;
            if (*(uint32_u *)(v7 + v14) != -1) break;
            v15 = v12 + 1;
            if (v2 == v15) {
                sub_144d9dab0(v1); return;
            }
            v12 = v15;
        }
        if (v12 == v2) break;
        v16 = (uint64_t)a1 + v14 + 4132;
        VCALL(a1, 9)(a1, *(uint16_u *)v16, v8, v4);
        sub_145449350(a1, *(uint16_u *)v16);
        break;
    continue_140152b88:
        v12 = v12 + 1;
    }
    sub_144d9dab0(v1); return;
}

void class_146535270::vf9(uint16_t a2)
{
    ((struct class_1465351b0 *)(this))->sub_14501d910(a2); return;
}

void class_146535450::ctor()
{
    uint64_t v1, v2, v3, v11;
    void *v4, *v6, *v9;
    int32_t v5, v7, v8, v10;

    this->vt = ((struct class_146535450_vtbl *)((void *)&g_146535450));
    this->f0x172_16 = 0;
    this->f0x170_16 = 16;
    this->f0x14c_32 = 0;
    v1 = this->f0x150_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    this->f0x148_32 = 0;
    this->f0x150_64 = 0;
    v2 = this->f0x138_64;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    this->f0x138_64 = 0;
    this->f0x140_32 = 0;
    v3 = this->f0x128_64;
    if (v3 != 0) {
        sub_144d9c130(v3);
    }
    this->f0x128_64 = 0;
    this->f0x130_32 = 0;
    v4 = (void *)this->f0x30_64;
    v5 = this->f0x2c_32;
    if (v5 != 0) {
        v6 = v4;
        v7 = v5;
        for (;;) {
            if (*(uint32_u *)v6 != 0) {
                *(uint32_u *)v6 = 0;
                v8 = this->f0x2c_32 - 1;
                this->f0x2c_32 = v8;
                v7 = v8;
            }
            if (v7 == 0) break;
            v6 = ((char *)(v6)) + 16;
        }
    }
    if (v4 != NULL) {
        sub_144d9c130(((uint64_t)(v4)));
    }
    this->f0x28_32 = 0;
    this->f0x30_64 = 0;
    v9 = (void *)this->f0x20_64;
    v10 = this->f0x1c_32;
    if (v10 != 0) {
        v11 = 0;
        for (;;) {
            *(uint64_u *)(((char *)(v9)) + v11) = 3;
            v11 = v11 + 24;
            if (((uint64_t)v10 << 3) + ((uint64_t)v10 << 4) == v11) break;
        }
    }
    this->f0x1c_32 = 0;
    if (v9 != NULL) {
        sub_144d9c130(((uint64_t)(v9)));
    }
    this->f0x18_32 = 0;
    this->f0x20_64 = 0;
    return;
}

void sub_140152d50(struct s_140152d50_0 *a1, uint8_t a2)
{
    struct s_140960800_1 *v1;

    v1 = (struct s_140960800_1 *)sub_1454a3450(((struct s_1400016d0_33 *)(a1->f0x8_64 & 0xfffffffffffffff0)));
    sub_14269aeb0(((struct s_14015bd30_0 *)(((char *)((void *)a1)) + 16)), v1, a2); return;
}
