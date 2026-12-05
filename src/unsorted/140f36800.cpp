#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140f36800.h"
#include "unsorted/1400189b0.h"
#include "unsorted/1408bbbd0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144dd5cf0.h"

void class_14669e990::vf2(struct s_140f36800_1 *a2, uint8_t a3, uint8_t a4)
{
    struct s_140f36800_32 *v1, *v3;
    struct s_140f36800_1 *v2, *v11;
    uint32_t v4, v5, v8;
    uint64_t v6, v7, v9;
    void *v10;

    if (__builtin_expect(!!(this->f0x28_64 != (uint64_t)a2), 0)) {
        a2->f0x10_32 = a2->f0x10_32 + 1;
        v1 = (struct s_140f36800_32 *)a2->f0x18_64;
        if (v1 != NULL) {
            v1->f0x10_32 = v1->f0x10_32 + 1;
        }
        v2 = (struct s_140f36800_1 *)this->f0x28_64;
        if (v2 != NULL) {
            v3 = (struct s_140f36800_32 *)v2->f0x18_64;
            v4 = v2->f0x10_32;
            v2->f0x10_32 = v4 - 1;
            if (v4 == 1) {
                VCALL(v2, 0)(v2, 1);
            }
            if (v3 != NULL) {
                v5 = v3->f0x10_32;
                v3->f0x10_32 = v5 - 1;
                if (v5 == 1) {
                    VCALL(v3, 0)(v3, 1);
                }
            }
        }
        this->f0x28_64 = (uint64_t)a2;
    }
    v6 = (uint64_t)a2->f0x78_16 + 16;
    v7 = ((uint64_t)(sub_144dd5cf0(v6, 16)));
    this->f0x30_64 = v7;
    v8 = (uint32_t)v7 & 0x1f;
    v9 = v8 == 0 ? (uint64_t)v8 : 32 - (uint64_t)v8;
    v10 = (void *)(v6 < v9 ? 0 : (v6 - v9 < 32 ? 0 : v7 + v9));
    this->f0x20_64 = (uint64_t)v10;
    if (a3 != 0) {
        sub_140f36930(v10, *(uint16_u *)(this->f0x28_64 + 122));
    }
    if (a4 == 0) {
        return;
    }
    v11 = (struct s_140f36800_1 *)this->f0x28_64;
    sub_140f36940(((void *)(this->f0x20_64)), v11->f0x78_16, v11->f0x7a_16); return;
}

void sub_140f36930(void *a1, uint64_t a2)
{
    memset(a1, (a2 & 0xffffffffffffff00) | 255, (uint16_t)a2); return;
}

void sub_140f36940(void *a1, uint16_t a2, uint16_t a3)
{
    uint64_t v1;
    void *v2;
    uint32_t v3;

    v1 = a3;
    v2 = ((char *)(a1)) + v1;
    v3 = a2 - v1;
    if (__builtin_expect(!!(v3 == 16), 1)) {
        *(uint128_u *)v2 = 0;
        return;
    }
    if (v3 == 8) {
        *(uint64_u *)v2 = 0;
        return;
    }
    if (v3 != 4) {
        memset(v2, 0, v3); return;
    }
    *(uint32_u *)v2 = 0;
    return;
}

void class_14668c160::vf3()
{
    uint64_t v1;
    struct s_140f36980_32 *v2;
    struct s_140f36980_33 *v3;
    uint32_t v4, v5;

    v1 = this->f0x30_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    this->f0x30_64 = 0;
    this->f0x20_64 = 0;
    v2 = (struct s_140f36980_32 *)this->f0x28_64;
    if (__builtin_expect(!!(v2 == NULL), 1)) {
        return;
    }
    v3 = (struct s_140f36980_33 *)v2->f0x18_64;
    v4 = v2->f0x10_32;
    v2->f0x10_32 = v4 - 1;
    if (v4 == 1) {
        VCALL(v2, 0)(v2, 1);
    }
    if (v3 != NULL) {
        v5 = v3->f0x10_32;
        v3->f0x10_32 = v5 - 1;
        if (v5 == 1) {
            VCALL(v3, 0)(v3, 1);
        }
    }
    this->f0x28_64 = 0;
    return;
}

void class_14668c160::vf2(struct s_140f369f0_1 *a2, uint8_t a3, uint8_t a4)
{
    struct s_140f369f0_32 *v1, *v3;
    struct s_140f369f0_1 *v2, *v11;
    uint32_t v4, v5, v8;
    uint64_t v6, v7, v9;
    void *v10;

    if (__builtin_expect(!!(this->f0x28_64 != (uint64_t)a2), 0)) {
        a2->f0x10_32 = a2->f0x10_32 + 1;
        v1 = (struct s_140f369f0_32 *)a2->f0x18_64;
        if (v1 != NULL) {
            v1->f0x10_32 = v1->f0x10_32 + 1;
        }
        v2 = (struct s_140f369f0_1 *)this->f0x28_64;
        if (v2 != NULL) {
            v3 = (struct s_140f369f0_32 *)v2->f0x18_64;
            v4 = v2->f0x10_32;
            v2->f0x10_32 = v4 - 1;
            if (v4 == 1) {
                VCALL(v2, 0)(v2, 1);
            }
            if (v3 != NULL) {
                v5 = v3->f0x10_32;
                v3->f0x10_32 = v5 - 1;
                if (v5 == 1) {
                    VCALL(v3, 0)(v3, 1);
                }
            }
        }
        this->f0x28_64 = (uint64_t)a2;
    }
    v6 = (uint64_t)a2->f0x78_16 + 16;
    v7 = sub_144d9c140(16, v6);
    this->f0x30_64 = v7;
    v8 = (uint32_t)v7 & 0x1f;
    v9 = v8 == 0 ? (uint64_t)v8 : 32 - (uint64_t)v8;
    v10 = (void *)(v6 < v9 ? 0 : (v6 - v9 < 32 ? 0 : v7 + v9));
    this->f0x20_64 = (uint64_t)v10;
    if (a3 != 0) {
        sub_140f36930(v10, *(uint16_u *)(this->f0x28_64 + 122));
    }
    if (a4 == 0) {
        return;
    }
    v11 = (struct s_140f369f0_1 *)this->f0x28_64;
    sub_140f36940(((void *)(this->f0x20_64)), v11->f0x78_16, v11->f0x7a_16); return;
}
