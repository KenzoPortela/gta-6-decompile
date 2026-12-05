#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140344d10.h"
#include "unsorted/140001000.h"
#include "unsorted/1400f0e10.h"
#include "unsorted/1400f3720.h"
#include "unsorted/140661a20.h"
#include "unsorted/144eda0b0.h"

void class_146685d60::sub_140344d10(uint32_t a2)
{
    uint32_t v1, v4, v5;
    uint64_t v2;
    struct s_140344d10_32 *v3;
    void *v6;
    struct s_140344d10_33 *v7;
    struct class_146685d60 *v8, *v9, *v10, *v11, *v13, *v14;
    bool v12, v15;

    sub_140344e00(((struct s_14023dde0_0 *)(this)), a2);
    if (this->f0x170_32 != 0) {
        return;
    }
    v1 = this->f0x110_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 != 0x1ffff) {
        v3 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
        if (v3 != NULL) {
            v4 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
            if (((v4 >> 17) & 0x3ff) == v1 >> 22 && (v5 = v3->f0x30_32, (v4 & v5) == v5)) {
                v6 = (void *)v3->f0x0_64;
                if (v6 != NULL) {
                    v7 = (struct s_140344d10_33 *)sub_144eda390(*(uint32_u *)(((char *)(v6)) + (uint32_t)v2 * v3->f0x8_32 + 156));
                    if (v7 != NULL && (int8_t)v7->f0xfc_8 > 0) {
                        return;
                    }
                }
            }
        }
    }
    if (this->f0x42_8 != 0) {
        return;
    }
    v8 = ((struct class_146685d60 *)(*(ptr_u *)&g_149f16010));
    if (v8 == NULL) {
        v9 = NULL;
        this->f0x28_64 = (uint64_t)v9;
    } else if (this->f0x28_64 == 0) {
        v10 = v8;
        this->f0x28_64 = (uint64_t)v10;
    }
    v11 = ((struct class_146685d60 *)(*(ptr_u *)&g_149f16010));
    v12 = v8 == v11;
    *(uint64_u *)&g_149f16010 = v12 ? (uint64_t)this : (uint64_t)v11;
    if (v8 != v11) {
        v13 = v12 ? v8 : v11;
        for (;;) {
            v14 = ((struct class_146685d60 *)(*(ptr_u *)&g_149f16010));
            v15 = v13 == v14;
            *(uint64_u *)&g_149f16010 = v15 ? (uint64_t)this : (uint64_t)v14;
            if (v13 != v14) {
                v13 = v15 ? v13 : v14;
            } else {
                break;
            }
        }
        this->f0x28_64 = (uint64_t)v13;
    }
    this->f0x42_8 = 1;
    return;
}

void sub_140344e00(struct s_140344e00_0 *a1, uint32_t a2)
{
    uint32_t v1, v3, v4, v5, v8, v9;
    int8_t v2;
    uint64_t v6;
    struct s_140344e00_32 *v7;
    void *v10;
    struct s_140344ee0_0 *v11;

    v1 = a1->f0x170_32;
    if (!((v1 >> (a2 & 0x1f)) & 1)) {
        return;
    }
    if (a2 == 2) {
        v2 = a1->f0x174_8 - 1;
        a1->f0x174_8 = v2;
        if (v2 >= 1) {
            return;
        }
        v3 = 0xfffffffb;
    } else {
        v3 = ~((uint32_t)1 << ((uint8_t)a2 & 0x1f));
    }
    v4 = v1 & v3;
    a1->f0x170_32 = v4;
    if (v4 != 0) {
        return;
    }
    v5 = a1->f0x110_32;
    v6 = (uint64_t)v5 & 0x1ffff;
    if (v6 == 0x1ffff) {
        return;
    }
    v7 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v5 >> 17) & 0x1f) << 3))));
    if (v7 == NULL) {
        return;
    }
    v8 = *(uint32_u *)(v7->f0x28_64 + (v6 << 2));
    if (((v8 >> 17) & 0x3ff) == v5 >> 22 && (v9 = v7->f0x30_32, (v8 & v9) == v9)) {
        v10 = (void *)v7->f0x0_64;
        if (v10 != NULL) {
            v11 = (struct s_140344ee0_0 *)sub_1406663a0(*(uint32_u *)(((char *)(v10)) + (uint32_t)v6 * v7->f0x8_32 + 156));
            if (v11 != NULL) {
                sub_140344ee0(v11); return;
            }
        }
    }
    return;
}

int8_t sub_140344ee0(struct s_140344ee0_0 *a1)
{
    int8_t v1;
    uint8_t v2, v3;

    v1 = a1->f0xfc_8;
    if (v1 < 1) {
        v2 = v1;
    } else {
        v3 = v1 - 1;
        a1->f0xfc_8 = v3;
        v2 = v3;
    }
    return v2;
}
