#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14092c480.h"
#include "unsorted/140001000.h"
#include "unsorted/140004b40.h"
#include "unsorted/140018d40.h"
#include "unsorted/14003eee0.h"
#include "unsorted/14004ca20.h"
#include "unsorted/140260530.h"
#include "unsorted/14031ed60.h"
#include "unsorted/14031ef90.h"
#include "unsorted/1405cb100.h"
#include "unsorted/14089ba40.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/1450cb0e0.h"
#include "unsorted/1451d8c80.h"
#include "unsorted/145220e30.h"
#include "unsorted/1452dfd90.h"

void class_1465b6020::vf7()
{
    void *v1;

    v1 = (void *)this->f0x910_64;
    if (v1 != NULL) {
        VCALL(v1, 14)(v1);
    }
    if (*(uint8_t *)(this->f0x270_64 + 24) != 1) {
        sub_14092c570(this);
    } else if ((uint8_t)sub_1451d8c80() == 0) {
        sub_14092c570(this);
    }
    this->f0xb8e_8 = 0;
    this->f0xc2a_8 = 0;
    if (*(float_u *)(sub_145220e30() + 96) > 1e-6f) {
        this->f0x2e8_8 = 0;
    }
    return;
}

void class_1465b60b0::vf14()
{
    sub_14092c610(((struct s_1405cb100_0 *)(((char *)((void *)this)) + 408)));
    sub_14092c520(((struct class_1466e1910 *)(((char *)((void *)this)) + 0x5c10))); return;
}

void sub_14092c520(struct s_14092c560_0 *a1)
{
    sub_14092c530(a1); return;
}

void sub_14092c530(struct s_14092c560_0 *a1)
{
    sub_14092c560(a1);
    sub_14092c6a0(a1);
    sub_14092cdc0(((struct s_14092cdc0_0 *)(a1))); return;
}

void sub_14092c560(struct s_14092c560_0 *a1)
{
    a1->f0x12e1_8 = a1->f0x12e1_8 & 0xfc;
    return;
}

int8_t sub_14092c570(struct class_1465b6020 *a1)
{
    uint8_t v1, v2, v3;

    v1 = a1->f0xb89_8;
    v2 = a1->f0xb88_8;
    a1->f0xb89_8 = v1 == 0 ? 0 : (uint32_t)(uint8_t)(v1 - 1);
    v3 = a1->f0xb8a_8;
    a1->f0xb88_8 = v2 == 0 ? 0 : (uint32_t)(uint8_t)(v2 - 1);
    a1->f0xb8a_8 = v3 == 0 ? 0 : (uint32_t)(uint8_t)(v3 - 1);
    if (__builtin_expect(!!(v2 <= 1 && v1 <= 1 && v3 <= 1), 1)) {
        a1->f0xb78_64 = 0;
    }
    return v1;
}

void class_1465b7b40__vf7(struct class_1465b7b40 *self)
{
    self->f0x80_8 = self->f0x80_8 & 0xfe;
    return;
}

void class_1465b7af0__vf7(struct class_1465b7af0 *self)
{
    self->f0x338_8 = self->f0x338_8 & 0x9f;
    self->f0x324_32 = 0xffffffff;
    return;
}

void sub_14092c610(struct s_14092c610_0 *a1)
{
    uint32_t v1, v5, v9;
    void *v2, *v4, *v6, *v8, *v10, *v12;
    uint64_t v3, v7, v11;

    v1 = a1->f0xc_32;
    if (v1 != 0) {
        v2 = (void *)a1->f0x10_64;
        v3 = 0;
        do {
            v4 = *(ptr_u *)(((char *)(v2)) + v3);
            VCALL(v4, 5)(v4);
            v3 = v3 + 8;
        } while ((uint64_t)v1 << 3 != v3);
    }
    v5 = a1->f0x1c_32;
    if (v5 != 0) {
        v6 = (void *)a1->f0x20_64;
        v7 = 0;
        do {
            v8 = *(ptr_u *)(((char *)(v6)) + v7);
            VCALL(v8, 5)(v8);
            v7 = v7 + 8;
        } while ((uint64_t)v5 << 3 != v7);
    }
    v9 = a1->f0x2c_32;
    if (v9 != 0) {
        v10 = (void *)a1->f0x30_64;
        v11 = 0;
        do {
            v12 = *(ptr_u *)(((char *)(v10)) + v11);
            VCALL(v12, 5)(v12);
            v11 = v11 + 8;
        } while ((uint64_t)v9 << 3 != v11);
    }
    return;
}

void sub_14092c6a0(void *a1)
{
    sub_14092c8f0(((struct s_14092c8f0_0 *)(((char *)(a1)) + 688)));
    sub_14092c740(((struct s_14003eee0_32 *)(((char *)(a1)) + 4464)));
    sub_14092cee0(((struct s_14092cee0_0 *)(((char *)(a1)) + 2208)));
    sub_14092c9b0(((struct s_14092c9b0_0 *)(((char *)(a1)) + 800)));
    sub_14092cab0(((struct s_14092cab0_0 *)(((char *)(a1)) + 928)));
    sub_14092c790(((struct s_14004cb50_0 *)(((char *)(a1)) + 1712)));
    sub_14092ccb0(((struct s_14092ccb0_0 *)(((char *)(a1)) + 3472)));
    sub_14092d210(((struct s_14092d210_0 *)(((char *)(a1)) + 2672)));
    sub_14092c7e0(((struct s_14092c7e0_0 *)(((char *)(a1)) + 3216)));
    sub_14092c860(((struct s_14092c7e0_0 *)(((char *)(a1)) + 4416)));
    sub_14092cbb0(((struct s_14092cbb0_0 *)(((char *)(a1)) + 48))); return;
}

void sub_14092c740(struct s_14092c740_0 *a1)
{
    uint32_t v1;
    void *v2;
    uint64_t v3;

    v1 = a1->f0x14_32;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v2 = (void *)a1->f0x18_64;
        v3 = (uint64_t)v1 << 4;
        for (;;) {
            VCALL(v2, 0)(v2, 0);
            if (v3 == 16) break;
            v2 = ((char *)(v2)) + 16;
            v3 = v3 - 16;
        }
    }
    a1->f0x14_32 = 0;
    return;
}

void sub_14092c790(struct s_14092c790_0 *a1)
{
    uint32_t v1;
    void *v2;
    uint64_t v3;

    v1 = a1->f0xc_32;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v2 = (void *)a1->f0x10_64;
        v3 = (uint64_t)v1 << 4;
        for (;;) {
            VCALL(v2, 0)(v2, 0);
            if (v3 == 16) break;
            v2 = ((char *)(v2)) + 16;
            v3 = v3 - 16;
        }
    }
    a1->f0xc_32 = 0;
    return;
}

void sub_14092c7e0(struct s_14092c7e0_0 *a1)
{
    uint32_t v1, v4;
    void *v2, *v5;
    uint64_t v3, v6;

    v1 = a1->f0xc_32;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v2 = (void *)a1->f0x10_64;
        v3 = (uint64_t)v1 << 4;
        for (;;) {
            VCALL(v2, 0)(v2, 0);
            if (v3 == 16) break;
            v2 = ((char *)(v2)) + 16;
            v3 = v3 - 16;
        }
    }
    a1->f0xc_32 = 0;
    v4 = a1->f0x1c_32;
    if (v4 != 0) {
        v5 = (void *)a1->f0x20_64;
        v6 = (uint64_t)v4 << 4;
        for (;;) {
            VCALL(v5, 0)(v5, 0);
            if (v6 == 16) break;
            v5 = ((char *)(v5)) + 16;
            v6 = v6 - 16;
        }
    }
    a1->f0x1c_32 = 0;
    return;
}

void sub_14092c860(struct s_14092c860_0 *a1)
{
    uint32_t v1, v4;
    void *v2, *v5;
    uint64_t v3, v6;
    struct s_1450cb0e0_0 *v7;

    v1 = a1->f0xc_32;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v2 = (void *)a1->f0x10_64;
        v3 = (uint64_t)v1 << 4;
        for (;;) {
            VCALL(v2, 0)(v2, 0);
            if (v3 == 16) break;
            v2 = ((char *)(v2)) + 16;
            v3 = v3 - 16;
        }
    }
    a1->f0xc_32 = 0;
    v4 = a1->f0x1c_32;
    if (__builtin_expect(!!(v4 == 0), 1)) {
        a1->f0x1c_32 = 0;
        return;
    }
    v5 = (void *)a1->f0x20_64;
    v6 = (uint64_t)v4 << 4;
    for (;;) {
        v7 = ((struct s_1400016d0_33 *)(*(ptr_u *)v5));
        if (v7 != NULL) {
            sub_1450cb0e0(v7, v5);
        }
        *(uint64_u *)v5 = 0;
        if (v6 == 16) break;
        v5 = ((char *)(v5)) + 16;
        v6 = v6 - 16;
    }
    a1->f0x1c_32 = 0;
    return;
}

void sub_14092c8f0(struct s_14092c8f0_0 *a1)
{
    uint32_t v1, v4, v7;
    void *v2, *v5, *v8;
    uint64_t v3, v6, v9;

    v1 = a1->f0x1c_32;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v2 = (void *)a1->f0x20_64;
        v3 = ((uint64_t)v1 << 3) + ((uint64_t)v1 << 4);
        for (;;) {
            VCALL(v2, 0)(v2, 0);
            if (v3 == 24) break;
            v2 = ((char *)(v2)) + 24;
            v3 = v3 - 24;
        }
    }
    a1->f0x1c_32 = 0;
    v4 = a1->f0x3c_32;
    if (__builtin_expect(!!(v4 != 0), 0)) {
        v5 = (void *)a1->f0x40_64;
        v6 = ((uint64_t)v4 << 3) + ((uint64_t)v4 << 4);
        for (;;) {
            VCALL(v5, 0)(v5, 0);
            if (v6 == 24) break;
            v5 = ((char *)(v5)) + 24;
            v6 = v6 - 24;
        }
    }
    a1->f0x3c_32 = 0;
    v7 = a1->f0x2c_32;
    if (__builtin_expect(!!(v7 != 0), 0)) {
        v8 = (void *)a1->f0x30_64;
        v9 = ((uint64_t)v7 << 3) + ((uint64_t)v7 << 4);
        for (;;) {
            VCALL(v8, 0)(v8, 0);
            if (v9 == 24) break;
            v8 = ((char *)(v8)) + 24;
            v9 = v9 - 24;
        }
    }
    a1->f0x2c_32 = 0;
    return;
}

void sub_14092c9b0(struct s_14092c9b0_0 *a1)
{
    uint32_t v1, v4, v7, v10;
    void *v2, *v5, *v8, *v11;
    uint64_t v3, v6, v9, v12;

    v1 = a1->f0x3c_32;
    if (v1 != 0) {
        v2 = (void *)a1->f0x40_64;
        v3 = (uint64_t)v1 << 6;
        for (;;) {
            VCALL(v2, 0)(v2, 0);
            if (v3 == 64) break;
            v2 = ((char *)(v2)) + 64;
            v3 = v3 - 64;
        }
    }
    a1->f0x3c_32 = 0;
    v4 = a1->f0x4c_32;
    if (v4 != 0) {
        v5 = (void *)a1->f0x50_64;
        v6 = (uint64_t)v4 << 6;
        for (;;) {
            VCALL(v5, 0)(v5, 0);
            if (v6 == 64) break;
            v5 = ((char *)(v5)) + 64;
            v6 = v6 - 64;
        }
    }
    a1->f0x4c_32 = 0;
    v7 = a1->f0x5c_32;
    if (v7 != 0) {
        v8 = (void *)a1->f0x60_64;
        v9 = (uint64_t)v7 << 4;
        for (;;) {
            VCALL(v8, 0)(v8, 0);
            if (v9 == 16) break;
            v8 = ((char *)(v8)) + 16;
            v9 = v9 - 16;
        }
    }
    a1->f0x5c_32 = 0;
    v10 = a1->f0x6c_32;
    if (v10 != 0) {
        v11 = (void *)a1->f0x70_64;
        v12 = (uint64_t)v10 << 4;
        for (;;) {
            VCALL(v11, 0)(v11, 0);
            if (v12 == 16) break;
            v11 = ((char *)(v11)) + 16;
            v12 = v12 - 16;
        }
    }
    a1->f0x6c_32 = 0;
    return;
}

uint64_t sub_14092ca80(uint64_t a1, uint32_t a2)
{
    if (__builtin_expect(!!(a2 != 0), 0)) {
        sub_144d9c130(a1);
    }
    return a1;
}

void sub_14092cab0(struct s_14092cab0_0 *a1)
{
    uint32_t v1, v4, v7, v10;
    void *v2, *v5, *v8, *v11;
    uint64_t v3, v6, v9, v12;

    v1 = a1->f0x184_32;
    if (v1 != 0) {
        v2 = (void *)a1->f0x188_64;
        v3 = ((uint64_t)v1 << 3) + ((uint64_t)v1 << 4);
        do {
            VCALL(v2, 0)(v2, 0);
            v2 = ((char *)(v2)) + 24;
            v3 = v3 - 24;
        } while (v3 != 0);
    }
    a1->f0x184_32 = 0;
    v4 = a1->f0x194_32;
    if (__builtin_expect(!!(v4 != 0), 0)) {
        v5 = (void *)a1->f0x198_64;
        v6 = ((uint64_t)v4 << 3) + ((uint64_t)v4 << 4);
        for (;;) {
            VCALL(v5, 0)(v5, 0);
            if (v6 == 24) break;
            v5 = ((char *)(v5)) + 24;
            v6 = v6 - 24;
        }
    }
    a1->f0x194_32 = 0;
    v7 = a1->f0x1a4_32;
    if (v7 != 0) {
        v8 = (void *)a1->f0x1a8_64;
        v9 = ((uint64_t)v7 << 3) + ((uint64_t)v7 << 4);
        do {
            VCALL(v8, 0)(v8, 0);
            v8 = ((char *)(v8)) + 24;
            v9 = v9 - 24;
        } while (v9 != 0);
    }
    a1->f0x1a4_32 = 0;
    v10 = a1->f0x1b4_32;
    if (__builtin_expect(!!(v10 != 0), 0)) {
        v11 = (void *)a1->f0x1b8_64;
        v12 = (uint64_t)v10 << 4;
        for (;;) {
            VCALL(v11, 0)(v11, 0);
            if (v12 == 16) break;
            v11 = ((char *)(v11)) + 16;
            v12 = v12 - 16;
        }
    }
    a1->f0x1b4_32 = 0;
    return;
}

void sub_14092cbb0(struct s_14092cbb0_0 *a1)
{
    uint32_t v1, v4, v7, v10;
    void *v2, *v5, *v8, *v11;
    uint64_t v3, v6, v9, v12;

    a1->f0x270_8 = a1->f0x270_8 & 0xf8;
    a1->f0x271_8 = a1->f0x271_8 & 0x7f;
    v1 = a1->f0x1c_32;
    if (v1 != 0) {
        v2 = (void *)a1->f0x20_64;
        v3 = (uint64_t)v1 << 4;
        for (;;) {
            VCALL(v2, 0)(v2, 0);
            if (v3 == 16) break;
            v2 = ((char *)(v2)) + 16;
            v3 = v3 - 16;
        }
    }
    a1->f0x1c_32 = 0;
    v4 = a1->f0xc_32;
    if (v4 != 0) {
        v5 = (void *)a1->f0x10_64;
        v6 = (uint64_t)v4 << 4;
        for (;;) {
            VCALL(v5, 0)(v5, 0);
            if (v6 == 16) break;
            v5 = ((char *)(v5)) + 16;
            v6 = v6 - 16;
        }
    }
    a1->f0xc_32 = 0;
    v7 = a1->f0x2c_32;
    if (v7 != 0) {
        v8 = (void *)a1->f0x30_64;
        v9 = (uint64_t)v7 << 4;
        for (;;) {
            VCALL(v8, 0)(v8, 0);
            if (v9 == 16) break;
            v8 = ((char *)(v8)) + 16;
            v9 = v9 - 16;
        }
    }
    a1->f0x2c_32 = 0;
    v10 = a1->f0x3c_32;
    if (v10 != 0) {
        v11 = (void *)a1->f0x40_64;
        v12 = (uint64_t)v10 << 4;
        for (;;) {
            VCALL(v11, 0)(v11, 0);
            if (v12 == 16) break;
            v11 = ((char *)(v11)) + 16;
            v12 = v12 - 16;
        }
    }
    a1->f0x3c_32 = 0;
    return;
}

void sub_14092ccb0(struct s_14092ccb0_0 *a1)
{
    uint32_t v1, v4, v7, v10;
    void *v2, *v5, *v8, *v11;
    uint64_t v3, v6, v9, v12;

    v1 = a1->f0x94_32;
    if (v1 != 0) {
        v2 = (void *)a1->f0x98_64;
        v3 = (uint64_t)v1 << 4;
        for (;;) {
            VCALL(v2, 0)(v2, 0);
            if (v3 == 16) break;
            v2 = ((char *)(v2)) + 16;
            v3 = v3 - 16;
        }
    }
    a1->f0x94_32 = 0;
    v4 = a1->f0xa4_32;
    if (v4 != 0) {
        v5 = (void *)a1->f0xa8_64;
        v6 = (uint64_t)v4 << 4;
        for (;;) {
            VCALL(v5, 0)(v5, 0);
            if (v6 == 16) break;
            v5 = ((char *)(v5)) + 16;
            v6 = v6 - 16;
        }
    }
    a1->f0xa4_32 = 0;
    v7 = a1->f0xb4_32;
    if (v7 != 0) {
        v8 = (void *)a1->f0xb8_64;
        v9 = (uint64_t)v7 << 4;
        for (;;) {
            VCALL(v8, 0)(v8, 0);
            if (v9 == 16) break;
            v8 = ((char *)(v8)) + 16;
            v9 = v9 - 16;
        }
    }
    a1->f0xb4_32 = 0;
    v10 = a1->f0xc4_32;
    if (v10 != 0) {
        v11 = (void *)a1->f0xc8_64;
        v12 = (uint64_t)v10 << 4;
        for (;;) {
            VCALL(v11, 0)(v11, 0);
            if (v12 == 16) break;
            v11 = ((char *)(v11)) + 16;
            v12 = v12 - 16;
        }
    }
    a1->f0xc4_32 = 0;
    return;
}

void sub_14092cdc0(struct s_14092cdc0_0 *a1)
{
    uint32_t v1, v4, v7, v10;
    void *v2, *v5, *v8, *v11;
    uint64_t v3, v6, v9, v12;

    v1 = a1->f0x1234_32;
    if (v1 != 0) {
        v2 = (void *)a1->f0x1238_64;
        v3 = (uint64_t)v1 << 4;
        for (;;) {
            VCALL(v2, 0)(v2, 0);
            if (v3 == 16) break;
            v2 = ((char *)(v2)) + 16;
            v3 = v3 - 16;
        }
    }
    a1->f0x1234_32 = 0;
    v4 = a1->f0x1254_32;
    if (v4 != 0) {
        v5 = (void *)a1->f0x1258_64;
        v6 = (uint64_t)v4 << 4;
        for (;;) {
            VCALL(v5, 0)(v5, 0);
            if (v6 == 16) break;
            v5 = ((char *)(v5)) + 16;
            v6 = v6 - 16;
        }
    }
    a1->f0x1254_32 = 0;
    v7 = a1->f0x1264_32;
    if (v7 != 0) {
        v8 = (void *)a1->f0x1268_64;
        v9 = (uint64_t)v7 << 4;
        for (;;) {
            VCALL(v8, 0)(v8, 0);
            if (v9 == 16) break;
            v8 = ((char *)(v8)) + 16;
            v9 = v9 - 16;
        }
    }
    a1->f0x1264_32 = 0;
    v10 = a1->f0x1274_32;
    if (v10 != 0) {
        v11 = (void *)a1->f0x1278_64;
        v12 = (uint64_t)v10 << 4;
        for (;;) {
            VCALL(v11, 0)(v11, 0);
            if (v12 == 16) break;
            v11 = ((char *)(v11)) + 16;
            v12 = v12 - 16;
        }
    }
    a1->f0x1274_32 = 0;
    sub_14092d030(); return;
}

void sub_14092cee0(struct s_14092cee0_0 *a1)
{
    void *v1, *v2, *v3, *v4, *v6, *v9;
    uint32_t v5, v8;
    uint64_t v7, v10;
    struct s_1452dfd90_0 *v11;

    v1 = ((char *)((void *)a1)) + 200;
    sub_140004b40(((struct s_140004b40_0 *)(v1)));
    a1->f0xbc_32 = 0;
    sub_144d9dab0(((struct s_140004b40_0 *)(v1)));
    v2 = ((char *)((void *)a1)) + 248;
    sub_140004b40(((struct s_140004b40_0 *)(v2)));
    a1->f0xec_32 = 0;
    sub_144d9dab0(((struct s_140004b40_0 *)(v2)));
    v3 = ((char *)((void *)a1)) + 296;
    sub_140004b40(((struct s_140004b40_0 *)(v3)));
    a1->f0x11c_32 = 0;
    sub_144d9dab0(((struct s_140004b40_0 *)(v3)));
    v4 = ((char *)((void *)a1)) + 344;
    sub_140004b40(((struct s_140004b40_0 *)(v4)));
    a1->f0x14c_32 = 0;
    sub_144d9dab0(((struct s_140004b40_0 *)(v4)));
    v5 = a1->f0x8c_32;
    if (__builtin_expect(!!(v5 != 0), 0)) {
        v6 = (void *)a1->f0x90_64;
        v7 = (uint64_t)v5 << 4;
        for (;;) {
            VCALL(v6, 0)(v6, 0);
            if (v7 == 16) break;
            v6 = ((char *)(v6)) + 16;
            v7 = v7 - 16;
        }
    }
    a1->f0x8c_32 = 0;
    v8 = a1->f0x9c_32;
    if (__builtin_expect(!!(v8 != 0), 0)) {
        v9 = (void *)a1->f0xa0_64;
        v10 = (uint64_t)v8 << 4;
        for (;;) {
            VCALL(v9, 0)(v9, 0);
            if (v10 == 16) break;
            v9 = ((char *)(v9)) + 16;
            v10 = v10 - 16;
        }
    }
    a1->f0x9c_32 = 0;
    a1->f0x1c4_8 = a1->f0x1c4_8 & 0xfb;
    if (__builtin_expect(!!(a1->f0x178_64 == 0), 0)) {
        return;
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_14abbf350)));
    v11 = (struct s_1452dfd90_0 *)a1->f0x178_64;
    if (v11 != NULL) {
        sub_1452dfd90(v11, ((char *)((void *)a1)) + 376);
    }
    a1->f0x178_64 = 0;
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abbf350))); return;
}

void sub_14092d030(void)
{
    uint32_t v1;
    void *v2, *v4, *v5, *v6, *v7, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19;
    uint64_t v3;

    sub_140004b40(((struct s_140004b40_0 *)(&g_14a958318)));
    *(uint32_u *)&g_14a95834c = 0;
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_14a958318)));
    sub_140004b40(((struct s_140004b40_0 *)(&g_14a9582f8)));
    v1 = *(uint32_u *)&g_14a958338;
    if (v1 == 0) {
        *(uint32_u *)&g_14a95833c = 0;
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14a9582f8))); return;
    }
    v2 = *(ptr_u *)&g_14a958340;
    v3 = 0;
    do {
        v4 = ((char *)(v2)) + v3;
        if (!sub_overflow_s8(0, *(uint8_t *)v4)) {
            *(uint8_t *)v4 = 128;
        }
        v5 = ((char *)(v4)) + 1;
        if (!sub_overflow_s8(0, *(uint8_t *)v5)) {
            *(uint8_t *)v5 = 128;
        }
        v6 = ((char *)(v4)) + 2;
        if (!sub_overflow_s8(0, *(uint8_t *)v6)) {
            *(uint8_t *)v6 = 128;
        }
        v7 = ((char *)(v4)) + 3;
        if (!sub_overflow_s8(0, *(uint8_t *)v7)) {
            *(uint8_t *)v7 = 128;
        }
        v8 = ((char *)(v4)) + 4;
        if (!sub_overflow_s8(0, *(uint8_t *)v8)) {
            *(uint8_t *)v8 = 128;
        }
        v9 = ((char *)(v4)) + 5;
        if (!sub_overflow_s8(0, *(uint8_t *)v9)) {
            *(uint8_t *)v9 = 128;
        }
        v10 = ((char *)(v4)) + 6;
        if (!sub_overflow_s8(0, *(uint8_t *)v10)) {
            *(uint8_t *)v10 = 128;
        }
        v11 = ((char *)(v4)) + 7;
        if (!sub_overflow_s8(0, *(uint8_t *)v11)) {
            *(uint8_t *)v11 = 128;
        }
        v12 = ((char *)(v4)) + 8;
        if (!sub_overflow_s8(0, *(uint8_t *)v12)) {
            *(uint8_t *)v12 = 128;
        }
        v13 = ((char *)(v4)) + 9;
        if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
            *(uint8_t *)v13 = 128;
        }
        v14 = ((char *)(v4)) + 10;
        if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
            *(uint8_t *)v14 = 128;
        }
        v15 = ((char *)(v4)) + 11;
        if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
            *(uint8_t *)v15 = 128;
        }
        v16 = ((char *)(v4)) + 12;
        if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
            *(uint8_t *)v16 = 128;
        }
        v17 = ((char *)(v4)) + 13;
        if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
            *(uint8_t *)v17 = 128;
        }
        v18 = ((char *)(v4)) + 14;
        if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
            *(uint8_t *)v18 = 128;
        }
        v19 = ((char *)(v4)) + 15;
        if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
            *(uint8_t *)v19 = 128;
        }
        v3 = v3 + 912;
    } while ((uint64_t)v1 * 912 != v3);
    *(uint32_u *)&g_14a95833c = 0;
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_14a9582f8))); return;
}

void sub_14092d210(struct s_14092d210_0 *a1)
{
    uint32_t v1, v4, v7, v10, v13, v16, v19, v22, v25, v28;
    void *v2, *v5, *v8, *v11, *v14, *v17, *v20, *v23, *v26, *v29;
    uint64_t v3, v6, v9, v12, v15, v18, v21, v24, v27, v30;

    v1 = a1->f0xac_32;
    if (v1 != 0) {
        v2 = (void *)a1->f0xb0_64;
        v3 = ((uint64_t)v1 << 3) + ((uint64_t)v1 << 4);
        for (;;) {
            VCALL(v2, 0)(v2, 0);
            if (v3 == 24) break;
            v2 = ((char *)(v2)) + 24;
            v3 = v3 - 24;
        }
    }
    a1->f0xac_32 = 0;
    v4 = a1->f0xbc_32;
    if (v4 != 0) {
        v5 = (void *)a1->f0xc0_64;
        v6 = (uint64_t)v4 << 4;
        for (;;) {
            VCALL(v5, 0)(v5, 0);
            if (v6 == 16) break;
            v5 = ((char *)(v5)) + 16;
            v6 = v6 - 16;
        }
    }
    a1->f0xbc_32 = 0;
    v7 = a1->f0xcc_32;
    if (v7 != 0) {
        v8 = (void *)a1->f0xd0_64;
        v9 = (uint64_t)v7 << 4;
        for (;;) {
            VCALL(v8, 0)(v8, 0);
            if (v9 == 16) break;
            v8 = ((char *)(v8)) + 16;
            v9 = v9 - 16;
        }
    }
    a1->f0xcc_32 = 0;
    v10 = a1->f0xdc_32;
    if (v10 != 0) {
        v11 = (void *)a1->f0xe0_64;
        v12 = (uint64_t)v10 << 4;
        do {
            VCALL(v11, 0)(v11, 0);
            v11 = ((char *)(v11)) + 16;
            v12 = v12 - 16;
        } while (v12 != 0);
    }
    a1->f0xdc_32 = 0;
    v13 = a1->f0xec_32;
    if (v13 != 0) {
        v14 = (void *)a1->f0xf0_64;
        v15 = (uint64_t)v13 << 4;
        for (;;) {
            VCALL(v14, 0)(v14, 0);
            if (v15 == 16) break;
            v14 = ((char *)(v14)) + 16;
            v15 = v15 - 16;
        }
    }
    a1->f0xec_32 = 0;
    v16 = a1->f0xfc_32;
    if (v16 != 0) {
        v17 = (void *)a1->f0x100_64;
        v18 = (uint64_t)v16 << 4;
        for (;;) {
            VCALL(v17, 0)(v17, 0);
            if (v18 == 16) break;
            v17 = ((char *)(v17)) + 16;
            v18 = v18 - 16;
        }
    }
    a1->f0xfc_32 = 0;
    v19 = a1->f0x10c_32;
    if (v19 != 0) {
        v20 = (void *)a1->f0x110_64;
        v21 = (uint64_t)v19 << 4;
        for (;;) {
            VCALL(v20, 0)(v20, 0);
            if (v21 == 16) break;
            v20 = ((char *)(v20)) + 16;
            v21 = v21 - 16;
        }
    }
    a1->f0x10c_32 = 0;
    v22 = a1->f0x11c_32;
    if (v22 != 0) {
        v23 = (void *)a1->f0x120_64;
        v24 = (uint64_t)v22 << 4;
        for (;;) {
            VCALL(v23, 0)(v23, 0);
            if (v24 == 16) break;
            v23 = ((char *)(v23)) + 16;
            v24 = v24 - 16;
        }
    }
    a1->f0x11c_32 = 0;
    v25 = a1->f0x12c_32;
    if (v25 != 0) {
        v26 = (void *)a1->f0x130_64;
        v27 = (uint64_t)v25 << 4;
        for (;;) {
            VCALL(v26, 0)(v26, 0);
            if (v27 == 16) break;
            v26 = ((char *)(v26)) + 16;
            v27 = v27 - 16;
        }
    }
    a1->f0x12c_32 = 0;
    v28 = a1->f0x13c_32;
    if (v28 != 0) {
        v29 = (void *)a1->f0x140_64;
        v30 = (uint64_t)v28 << 4;
        for (;;) {
            VCALL(v29, 0)(v29, 0);
            if (v30 == 16) break;
            v29 = ((char *)(v29)) + 16;
            v30 = v30 - 16;
        }
    }
    a1->f0x13c_32 = 0;
    return;
}
