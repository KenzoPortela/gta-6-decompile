#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140969f40.h"
#include "unsorted/140007980.h"
#include "unsorted/14001ae10.h"
#include "unsorted/14004c030.h"
#include "unsorted/14004ca20.h"
#include "unsorted/14006d200.h"
#include "unsorted/140159420.h"
#include "unsorted/14096a420.h"
#include "unsorted/14179e3c0.h"
#include "unsorted/144e98dd0.h"
#include "unsorted/14505a3a0.h"

uint64_t sub_140969f40(void *a1, uint64_t a2, uint32_t a3, struct class_146544c50 *a4)
{
    struct s_140969f40_32 *v1;
    uint64_t v2, v3, v4, v6;
    bool v5;
    void *v7;
    struct s_140969f40_33 *v8;

    if (__builtin_expect(!!((a3 & 0x3e0000) == 0x40000 && *(uint16_u *)(*(uint64_u *)&g_14abbdff0 + ((uint64_t)((a3 & 0x1ffff) * *(uint32_u *)&g_14abbdfe4 + 29) << 1)) != 0xffff), 0)) {
        if (*(uint64_u *)(*(uint64_u *)&g_14abbe000 + 464) != 0) {
            a4 = NULL;
            return (uint64_t)a4;
        }
    }
    if (a4 == NULL) {
        v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_1499ab2e8));
        v2 = v1->f0x20_64;
        for (;;) {
            if ((uint32_t)v2 == 0x1fffe) break;
            v3 = (uint64_t)(uint32_t)v2 << 2;
            v4 = v1->f0x20_64;
            v5 = v2 == v4;
            v1->f0x20_64 = v5 ? (*(uint32_u *)(v1->f0x28_64 + v3) & 0x1ffff) | (v2 & 0xffffffff00000000) : v4;
            if (v2 == v4) {
                v1->f0x10_32 = v1->f0x10_32 + 1;
                v6 = v1->f0x28_64 + v3;
                *(uint32_u *)v6 = *(uint32_u *)v6 | v1->f0x30_32;
                v7 = (void *)v1->f0x0_64;
                if (v7 == NULL) break;
                a4 = ((struct class_146544c50 *)(((char *)(v7)) + v1->f0x8_32 * (uint32_t)v2));
                if (v1->f0x18_64 != 0) {
                    sub_14004c030(v1, a4);
                }
                ((struct class_146544c50 *)(a4))->ctor();
                goto L_b10;
            }
            v2 = v5 ? v2 : v4;
        }
        __trap("bp");
    }
L_b10:
    v8 = ((struct s_14001b020_1 *)(*(ptr_u *)&g_1499ab2e8));
    *(uint16_u *)(*(uint64_u *)&g_14abbdff0 + ((uint64_t)((a3 & 0x1ffff) * *(uint32_u *)&g_14abbdfe4 + 29) << 1)) = ((uint64_t)a4 - v8->f0x0_64) / v8->f0x8_32;
    VCALL(a1, 4)(a1, a2, a4);
    return (uint64_t)a4;
}

struct class_146544c50 *class_146544c50::ctor()
{
    this->f0x8_64 = 0;
    this->vt = ((struct class_146544c50_vtbl *)((void *)&g_146544c50));
    sub_14096a150(((struct s_14096a150_0 *)(((char *)((void *)this)) + 16)));
    sub_14096a210(((struct s_14096a210_0 *)(((char *)((void *)this)) + 128)));
    return this;
}

void sub_14096a0b0(struct s_14096a0b0_0 *a1, uint64_t a2, struct s_14096a0b0_2 *a3)
{
    uint32_t v1;
    void *v2, *v3;

    a3->f0x8_64 = a2;
    ((struct class_146544c50 *)((struct class_146544c50 *)a3))->vf1();
    v1 = a1->f0xc_32;
    if (v1 != 0) {
        v2 = (void *)a1->f0x10_64;
        v3 = v2;
        do {
            ((fn_t)*(uint64_u *)(((char *)(v3)) + 8))(*(uint64_u *)v3, a3);
            v3 = ((char *)(v3)) + 16;
        } while ((uint64_t)v3 != ((uint64_t)v1 << 4) + (uint64_t)v2);
    }
    return;
}

void sub_14096a100(struct s_14096a100_0 *a1, uint64_t a2)
{
    struct s_14096a100_33 *v1;
    struct s_144e98dd0_0 *v2;
    struct s_14096a100_34 *v3;
    uint32_t v4;

    if ((int32_t)a1->f0x4_32 >= 206) {
        v1 = ((struct s_14004cba0_33 *)(*(ptr_u *)(a1->f0x8_64 + 1640)));
        if (v1 != NULL) {
            v2 = (struct s_144e98dd0_0 *)v1->f0x10_64;
            if (v2 != NULL) {
                v3 = ((struct s_14001b020_1 *)(*(ptr_u *)&g_1499ab2e8));
                v4 = (a2 - v3->f0x0_64) / v3->f0x8_32;
                sub_144e98dd0(v2, v4, 1); return;
            }
        }
    }
    return;
}

struct s_14096a150_0 *sub_14096a150(struct s_14096a150_0 *a1)
{
    *(uint64_u *)a1 = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 8) = 0xffffffff0001ffff;
    a1->f0x10_8 = 0;
    a1->f0x14_64 = 0xffffffff0001ffff;
    a1->f0x1c_8 = 0;
    a1->f0x20_64 = 0xffffffff0001ffff;
    a1->f0x28_8 = 0;
    a1->f0x2c_64 = 0xffffffff0001ffff;
    a1->f0x34_8 = 0;
    a1->f0x38_64 = 0xffffffff0001ffff;
    a1->f0x40_8 = 0;
    a1->f0x44_64 = 0xffffffff0001ffff;
    a1->f0x4c_8 = 0;
    a1->f0x50_64 = 0xffffffff0001ffff;
    a1->f0x58_8 = 0;
    a1->f0x5c_64 = 0xffffffff0001ffff;
    a1->f0x64_8 = 0;
    return a1;
}

void class_146544c50::vf1()
{
    struct s_14096a420_0 *v1;
    uint64_t v2;
    void *v3;

    if (this->f0x258_32 != 0) {
        v1 = ((struct s_14096a420_0 *)(((char *)((void *)this)) + 604));
        v2 = 0;
        do {
            sub_14096a420(v1);
            v2 = v2 + 1;
            v1 = ((struct s_14096a420_0 *)(((char *)((void *)v1)) + 28));
        } while (v2 < this->f0x258_32);
    }
    v3 = ((char *)((void *)this)) + 128;
    sub_14505a950(v3, 4);
    sub_14505a950(v3, 8);
    this->f0x2b0_8 = 0;
    return;
}

struct s_14096a210_0 *sub_14096a210(struct s_14096a210_0 *a1)
{
    a1->f0x0_64 = 0x1900000019;
    a1->f0x70_64 = 0x200000002;
    a1->f0xa0_32 = 15;
    a1->f0xa8_8 = 0;
    *(uint128_u *)(((char *)((void *)a1)) + 172) = 0;
    a1->f0xbc_8 = 0;
    *(uint128_t *)(((char *)((void *)a1)) + 192) = 0;
    a1->f0xd0_8 = 0;
    *(uint128_u *)(((char *)((void *)a1)) + 212) = 0;
    a1->f0xe4_8 = 0;
    *(uint128_u *)(((char *)((void *)a1)) + 232) = 0;
    a1->f0xf8_8 = 0;
    *(uint128_u *)(((char *)((void *)a1)) + 252) = 0;
    a1->f0x10c_8 = 0;
    *(uint128_t *)(((char *)((void *)a1)) + 272) = 0;
    a1->f0x120_8 = 0;
    *(uint128_u *)(((char *)((void *)a1)) + 292) = 0;
    a1->f0x134_8 = 0;
    a1->f0x148_8 = 0;
    *(uint128_u *)(((char *)((void *)a1)) + 312) = 0;
    a1->f0x15c_8 = 0;
    *(uint128_u *)(((char *)((void *)a1)) + 332) = 0;
    a1->f0x170_8 = 0;
    *(uint128_t *)(((char *)((void *)a1)) + 352) = 0;
    a1->f0x184_8 = 0;
    *(uint128_u *)(((char *)((void *)a1)) + 372) = 0;
    a1->f0x198_8 = 0;
    *(uint128_u *)(((char *)((void *)a1)) + 392) = 0;
    a1->f0x1ac_8 = 0;
    *(uint128_u *)(((char *)((void *)a1)) + 412) = 0;
    a1->f0x1c0_8 = 0;
    *(uint128_t *)(((char *)((void *)a1)) + 432) = 0;
    *(uint128_u *)(((char *)((void *)a1)) + 452) = 0;
    a1->f0xa4_32 = 15;
    a1->f0x1d4_32 = 3;
    sub_14096a420(((struct s_14096a420_0 *)(((char *)((void *)a1)) + 476)));
    sub_14096a420(((struct s_14096a420_0 *)(((char *)((void *)a1)) + 504)));
    sub_14096a420(((struct s_14096a420_0 *)(((char *)((void *)a1)) + 532)));
    a1->f0x1d8_32 = 3;
    sub_14096a370(a1);
    return a1;
}

void sub_14096a370(struct s_14096a370_0 *a1)
{
    uint32_t v1, v2;
    uint64_t v3, v4, v6;
    struct s_14096a420_0 *v5;

    memset(((char *)((void *)a1)) + 8, 0, (uint64_t)a1->f0x4_32 << 2);
    v1 = a1->f0x74_32;
    if (v1 != 0) {
        memset(((char *)((void *)a1)) + 128, 0, (uint64_t)v1 << 4);
    }
    v2 = a1->f0xa4_32;
    if (v2 != 0) {
        v3 = 0;
        do {
            v4 = (uint64_t)a1 + 172 + v3;
            *(uint8_t *)(v4 - 4) = 0;
            *(uint128_u *)v4 = 0;
            v3 = v3 + 20;
        } while (((uint64_t)v2 << 2) + ((uint64_t)v2 << 4) != v3);
    }
    if (a1->f0x1d8_32 != 0) {
        v5 = ((struct s_14096a420_0 *)(((char *)((void *)a1)) + 476));
        v6 = 0;
        do {
            sub_14096a420(v5);
            v6 = v6 + 1;
            v5 = ((struct s_14096a420_0 *)(((char *)((void *)v5)) + 28));
        } while (v6 < a1->f0x1d8_32);
    }
    sub_14505a950(a1, 4); return;
}
