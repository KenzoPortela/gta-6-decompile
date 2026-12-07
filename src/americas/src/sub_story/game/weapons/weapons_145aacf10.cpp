#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_145aacf10.h"
#include "americas/src/sub_story/game/weapons/weapons_141d1f530.h"
#include "americas/src/sub_story/game/task/ai_1432425c0.h"
#include "americas/src/sub_story/game/animation/animation_14554f1a0.h"

struct class_1463dbfb8 *class_1463dbfb8::ctor()
{
    this->f0x28_32 = 0;
    *(v256_u *)(((char *)((void *)this)) + 8) = v256(0, 0, 0, 0);
    this->vt = ((struct class_1463dbfb8_vtbl *)((void *)&g_1463dbfb8));
    memset(((char *)((void *)this)) + 56, 0, 1128);
    this->f0x490_16 = 0;
    this->f0x60_32 = 5;
    *(uint128_t *)(((char *)((void *)this)) + 1152) = 0;
    this->f0x30_64 = (uint64_t)&g_1463dc8c0;
    *(uint128_t *)(((char *)((void *)this)) + 1184) = 0;
    this->f0x4b0_32 = 0x1ffff;
    this->f0x594_32 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 1204) = 0;
    this->f0x4c4_64 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 1232) = 0;
    this->f0x4e0_16 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 1256) = 0;
    this->f0x4f8_8 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 1280) = 0;
    this->f0x510_8 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 1317) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 1304) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 1336) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 1349) = 0;
    *(v256_u *)(((char *)((void *)this)) + 1376) = v256(0, 0, 0, 0);
    this->f0x640_32 = 0;
    *(v256_u *)(((char *)((void *)this)) + 1568) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 1536) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 1504) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 1472) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 1440) = v256(0, 0, 0, 0);
    this->f0x678_32 = 0;
    *(v256_u *)(((char *)((void *)this)) + 1624) = v256(0, 0, 0, 0);
    this->f0x650_64 = (uint64_t)&g_1463dc728;
    *(uint128_t *)(((char *)((void *)this)) + 1792) = 0;
    *(v256_u *)(((char *)((void *)this)) + 1664) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 1693) = v256(0, 0, 0, 0);
    *(uint128_u *)(((char *)((void *)this)) + 1741) = 0;
    *(uint128_t *)(((char *)((void *)this)) + 1728) = 0;
    this->f0x6f0_8 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 1760) = 0;
    sub_145aad0b0(((struct s_145aad0b0_0 *)(((char *)((void *)this)) + 1616)));
    this->f0x720_32 = 0;
    this->f0x730_32 = 0;
    this->f0x738_32 = 0;
    sub_145aad100(((struct s_145aad100_0 *)(this)));
    return this;
}

void sub_145aad0b0(struct s_145aad0b0_0 *a1)
{
    *(uint128_t *)(((char *)((void *)a1)) + 176) = 0;
    a1->f0x84_32 = 0;
    a1->f0xc0_32 = 0xffffffff;
    a1->f0xc4_8 = 0;
    if (__builtin_expect(!!(a1->f0xa0_8 != 0), 0)) {
        a1->f0xa0_8 = 0;
    }
    a1->f0xc5_8 = 255;
    a1->f0xa8_64 = 0;
    return;
}

void sub_145aad100(struct s_145aad100_0 *a1)
{
    if (__builtin_expect(!!(a1->f0x4e0_16 != 0), 0)) {
        a1->f0x4e0_16 = 0;
    }
    if (__builtin_expect(!!(a1->f0x4c8_32 != 0), 0)) {
        a1->f0x4c8_32 = 0;
    }
    if (__builtin_expect(!!(a1->f0x4f8_8 != 0), 0)) {
        a1->f0x4f8_8 = 0;
    }
    a1->f0x52c_32 = 0;
    a1->f0x54c_32 = 0;
    a1->f0x570_64 = 0x3fc000003fc00000;
    a1->f0x578_32 = 0x40000000;
    sub_14554f1a0(((struct s_140003340_34 *)(((char *)((void *)a1)) + 1184)), 0);
    VCALL(&a1->f0x30_64, 2)(((char *)((void *)a1)) + 48);
    sub_145aad1e0(((struct s_145aad1e0_0 *)(a1)));
    a1->f0x640_32 = 0;
    if (__builtin_expect(!!(a1->f0x510_8 != 0), 0)) {
        a1->f0x510_8 = 0;
    }
    a1->f0x73c_16 = 0;
    a1->f0x730_32 = a1->f0x4c8_32;
    a1->f0x734_8 = 0;
    return;
}

void sub_145aad1e0(struct s_145aad1e0_0 *a1)
{
    a1->f0x738_32 = 0;
    a1->f0x594_32 = 0;
    return;
}
