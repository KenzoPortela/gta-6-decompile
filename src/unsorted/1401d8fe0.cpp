#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1401d8fe0.h"
#include "unsorted/14001b0b0.h"
#include "unsorted/14001b330.h"
#include "unsorted/14001cc30.h"
#include "unsorted/1400715f0.h"
#include "unsorted/145040370.h"
#include "unsorted/145097b50.h"

void class_1465e7510::vf13(struct s_1400715f0_34 *a2, struct s_145097b50_2 *a3)
{
    struct s_1401d8fe0_33 *v1;

    v1 = ((struct class_1465ea210 *)(*(ptr_u *)(this->f0x18_64 + 40)));
    if (v1->f0x28_32 == 13) {
        VCALL(v1, 7)(v1, a2, a3); return;
    }
    sub_145097b50(a2, v1, a3); return;
}

void class_1465e7310::vf17(void *a2, void *a3)
{
    void *v1, *v2;

    v1 = (void *)this->f0x18_64;
    VCALL(v1, 27)(v1);
    v2 = (void *)this->f0x20_64;
    if (__builtin_expect(!!(v2 != NULL), 0)) {
        VCALL(v2, 27)(v2, a2, a3); return;
    }
    return;
}

void class_1465e61e0::vf21(uint64_t a2, uint64_t a3)
{
    void *v1, *v2;

    v1 = (void *)this->f0x20_64;
    VCALL(v1, 21)(v1);
    v2 = (void *)this->f0x28_64;
    VCALL(v2, 21)(v2, a2, a3); return;
}

void class_1465ea5a0::vf21()
{
    uint32_t v1, v5;
    void *v2, *v4, *v6, *v8;
    uint64_t v3, v7;

    v1 = this->f0x24_32;
    if (v1 != 0) {
        v2 = (void *)this->f0x28_64;
        v3 = 0;
        do {
            v4 = *(ptr_u *)(((char *)(v2)) + v3);
            VCALL(v4, 21)(v4);
            v3 = v3 + 8;
        } while ((uint64_t)v1 << 3 != v3);
    }
    v5 = this->f0x3c_32;
    if (v5 != 0) {
        v6 = (void *)this->f0x40_64;
        v7 = 0;
        do {
            v8 = *(ptr_u *)(((char *)(v6)) + v7);
            VCALL(v8, 21)(v8);
            v7 = v7 + 8;
        } while ((uint64_t)v5 << 3 != v7);
    }
    return;
}

int32_t sub_1401d9110(uint64_t a1)
{
    return a1 + 11;
}

void class_1465e73a0::vf17(struct s_1400715f0_34 *a2, struct s_145097b50_2 *a3)
{
    struct s_145097b50_1 *v1;

    ((struct class_1465e7310 *)((struct class_1465e7310 *)this))->vf17(a2, a3);
    sub_145097b50(a2, ((struct class_1465ea210 *)(this->f0x30_64)), a3);
    v1 = (struct s_145097b50_1 *)this->f0x38_64;
    if (v1 == NULL) {
        return;
    }
    sub_145097b50(a2, v1, a3); return;
}

void class_1465e69a0::vf27(uint64_t a2, uint64_t a3)
{
    void *v1, *v2;

    v1 = (void *)this->f0x28_64;
    VCALL(v1, 27)(v1);
    v2 = (void *)this->f0x20_64;
    VCALL(v2, 27)(v2, a2, a3); return;
}

void class_1465e68c0::vf27(uint64_t a2, uint64_t a3)
{
    void *v1, *v2;

    v1 = (void *)this->f0x20_64;
    VCALL(v1, 27)(v1);
    v2 = (void *)this->f0x30_64;
    VCALL(v2, 27)(v2, a2, a3); return;
}

void class_14669af70::vf14(uint64_t a2, uint64_t a3)
{
    void *v1, *v2;

    v1 = (void *)this->f0x18_64;
    VCALL(v1, 13)(v1);
    v2 = (void *)this->f0x20_64;
    VCALL(v2, 27)(v2, a2, a3); return;
}

void class_1465e76e0::vf27(struct s_1400715f0_34 *a2, struct s_145097b50_2 *a3)
{
    ((struct class_1465e75f0 *)((struct class_1465e75f0 *)this))->vf27(a2, a3);
    sub_145097b50(a2, ((struct class_1465ea210 *)(this->f0x90_64)), a3); return;
}

void class_1465e75f0::vf27(struct s_1400715f0_34 *a2, struct s_145097b50_2 *a3)
{
    void *v1;

    ((struct class_1465e67d0 *)((struct class_1465e67d0 *)this))->vf27(a2, a3);
    v1 = (void *)this->f0x50_64;
    VCALL(v1, 13)(v1, a2, a3); return;
}

void class_1465e74a0::vf13(struct s_1400715f0_34 *a2, struct s_145097b50_2 *a3)
{
    ((struct class_1465e7430 *)((struct class_1465e7430 *)this))->vf13(a2, a3);
    sub_145097b50(a2, ((struct class_1465ea210 *)(this->f0x40_64)), a3); return;
}

void class_1465e7430::vf13(void *a2, void *a3)
{
    void *v1, *v2, *v3;

    v1 = (void *)this->f0x18_64;
    VCALL(v1, 27)(v1);
    v2 = (void *)this->f0x20_64;
    VCALL(v2, 27)(v2, a2, a3);
    v3 = (void *)this->f0x28_64;
    if (__builtin_expect(!!(v3 != NULL), 0)) {
        VCALL(v3, 27)(v3, a2, a3); return;
    }
    return;
}

void class_1465e7580::vf13(struct s_1400715f0_34 *a2, struct s_145097b50_2 *a3)
{
    ((struct class_1465e7510 *)((struct class_1465e7510 *)this))->vf13(a2, a3);
    sub_145097b50(a2, ((struct class_1465ea210 *)(this->f0x28_64)), a3); return;
}
