#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14080b2d0.h"
#include "unsorted/140003340.h"
#include "unsorted/140066af0.h"
#include "unsorted/14031f7c0.h"

uint64_t sub_14080b2d0(struct s_14080b2d0_0 *a1, uint64_t a2)
{
    uint64_t v1;

    if (__builtin_expect(!!(a2 == 0), 0)) {
        v1 = 0;
    } else {
        if ((uint8_t)sub_14080b320(((struct s_14020cfc0_34 *)(((char *)((void *)a1)) + 208)), a2) == 0) {
            return sub_14080b3b0(((struct s_14080b3b0_0 *)(a1)), a2);
        }
        v1 = a1->f0x108_64;
    }
    return v1;
}

int8_t sub_14080b320(struct s_14080b320_0 *a1, uint64_t a2)
{
    uint8_t v1;
    uint32_t v2;
    void *v3;
    uint64_t v4;
    bool v5;

    v1 = 1;
    if (a1->f0x10_64 == a2 || a1->f0x18_64 == a2) {
        return v1;
    }
    v2 = a1->f0x4_32;
    if (v2 != 0) {
        v3 = (void *)a1->f0x8_64;
        v4 = 0;
        for (;;) {
            v5 = *(uint64_u *)(((char *)(v3)) + v4) == a2;
            v1 = v5;
            if (v5) {
                return v1;
            }
            if (((uint64_t)v2 << 4) - 16 == v4) {
                return v1;
            }
            v4 = v4 + 16;
        }
    }
    return 0;
}

uint64_t class_1465d21c0::vf2(uint64_t a2)
{
    uint32_t v1, v3;
    void *v2;
    uint64_t v4;
    struct s_14080b360_32 *v5;
    uint32_t local_c;

    this->vt->vf1__purecall(this, &local_c, a2);
    v1 = this->f0xc_32;
    if (v1 == 0) {
        return 0;
    }
    v2 = (void *)this->f0x10_64;
    v3 = local_c;
    v4 = 0;
    do {
        v5 = ((struct s_140003340_34 *)(*(ptr_u *)(((char *)(v2)) + v4)));
        if (v5 != NULL && v5->f0x10_32 == v3) {
            return (uint64_t)v5;
        }
        v4 = v4 + 8;
    } while ((uint64_t)v1 << 3 != v4);
    return 0;
}

uint64_t sub_14080b3b0(struct s_14080b3b0_0 *a1, uint64_t a2)
{
    struct s_14080b3b0_32 *v1;

    if (a2 == 0) {
        return 0;
    }
    v1 = (struct s_14080b3b0_32 *)a1->f0xf8_64;
    if (v1 != NULL) {
        if ((uint8_t)VCALL(v1, 0)(v1, 0xb5fa487a)   != 0) {
            if ((uint8_t)sub_14080b400(v1->f0x2c_32, ((void *)(v1->f0x30_64)), a2) != 0) {
                return v1->f0x20_64;
            }
        }
    }
    return 0;
}

int8_t sub_14080b400(uint32_t a1, void *a2, uint64_t a3)
{
    uint64_t v1, v3;
    struct s_14080b320_0 *v2;

    if (__builtin_expect(!!(a1 == 0), 0)) {
        return 0;
    }
    v1 = 0;
    do {
        v2 = ((struct s_14020cfc0_34 *)(*(ptr_u *)(((char *)(a2)) + v1)));
        if (v2 != NULL) {
            v3 = sub_14080b320(v2, a3);
            if (__builtin_expect(!!((uint8_t)v3 != 0), 1)) {
                return 1;
            }
        }
        v1 = v1 + 8;
    } while ((uint64_t)a1 << 3 != v1);
    return 0;
}
