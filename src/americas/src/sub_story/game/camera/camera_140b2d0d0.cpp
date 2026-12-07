#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_140b2d0d0.h"
#include "americas/src/sub_story/game/network/network_14016c040.h"
#include "americas/src/sub_story/game/camera/camera_140602480.h"
#include "americas/src/sub_story/game/system/system_1409d3ae0.h"
#include "americas/src/sub_story/game/animation/animation_140a62200.h"
#include "americas/src/sub_story/game/peds/peds_1451a33f0.h"

struct class_146724de0 *class_146724de0::ctor_2()
{
    void *v1;
    uint8_t v2;
    uint128_t v3;
    uint64_t v4;

    ((struct class_14633c410 *)((struct class_14633c410 *)this))->ctor(14, 0);
    this->vt = ((struct class_146724de0_vtbl *)((void *)&g_146724de0));
    sub_140b2d3c0(((struct s_14016c040_0 *)(((char *)((void *)this)) + 80)));
    this->f0x628_8 = 0;
    this->f0x654_8 = 0;
    *(uint64_u *)(((char *)((void *)this)) + 1632) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 1640) = 0x3f80000000000000;
    *(uint128_t *)(((char *)((void *)this)) + 1648) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 1664) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 1672) = 0x3f80000000000000;
    this->f0x7b4_64 = 0;
    this->f0x7c4_32 = 0;
    this->f0x7d8_32 = 0;
    *(v256_u *)(((char *)((void *)this)) + 1712) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 1728) = v256(0, 0, 0, 0);
    *(uint128_u *)(((char *)((void *)this)) + 1768) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 1780) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 1948) = 0;
    sub_1451a33f0(((struct s_140038110_0 *)(((char *)((void *)this)) + 2016)));
    sub_1451a33f0(((struct s_140038110_0 *)(((char *)((void *)this)) + 2032)));
    sub_1451a33f0(((struct s_140038110_0 *)(((char *)((void *)this)) + 2048)));
    sub_1451a33f0(((struct s_140038110_0 *)(((char *)((void *)this)) + 2064)));
    sub_1451a33f0(((struct s_140038110_0 *)(((char *)((void *)this)) + 2080)));
    sub_1451a33f0(((struct s_140038110_0 *)(((char *)((void *)this)) + 2096)));
    sub_1451a33f0(((struct s_140038110_0 *)(((char *)((void *)this)) + 2112)));
    sub_1451a33f0(((struct s_140038110_0 *)(((char *)((void *)this)) + 2128)));
    sub_1451a33f0(((struct s_140038110_0 *)(((char *)((void *)this)) + 2144)));
    sub_1451a33f0(((struct s_140038110_0 *)(((char *)((void *)this)) + 2160)));
    sub_1451a33f0(((struct s_140038110_0 *)(((char *)((void *)this)) + 2176)));
    this->f0x8fc_32 = 0;
    this->f0x938_32 = 0;
    this->f0x974_32 = 0;
    this->f0x9b0_32 = 0;
    *(uint64_u *)(((char *)((void *)this)) + 2540) = 0xa2b9698700000000;
    *(uint64_u *)(((char *)((void *)this)) + 2548) = 0;
    this->f0xa00_32 = 0;
    *(v256_u *)(((char *)((void *)this)) + 2596) = v256(0xffffffffffffffff, 0xffffffffffffffff, 0xffffffffffffffff, 0xffffffffffffffff);
    *(v256_u *)(((char *)((void *)this)) + 2564) = v256(0xffffffffffffffff, 0xffffffffffffffff, 0xffffffffffffffff, 0xffffffffffffffff);
    *(v256_u *)(((char *)((void *)this)) + 2616) = v256(0xffffffffffffffff, 0xffffffffffffffff, 0xffffffffffffffff, 0xffffffffffffffff);
    this->f0xa58_64 = 0x600000000;
    this->f0xa60_32 = 0;
    this->f0xa9d_8 = 3;
    this->f0xa9e_8 = (this->f0xa9e_8 & 0x80) | 0x60;
    this->f0x7ac_64 = 0;
    this->f0x7bc_64 = 0;
    *(v256_u *)(((char *)((void *)this)) + 1860) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 1796) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 1828) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 1876) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 1912) = v256(0, 0, 0, 0);
    this->f0x798_32 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 2668) = 0;
    this->f0xa7c_16 = 0;
    *(uint64_u *)(((char *)((void *)this)) + 1992) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 2000) = 0x3f8000003f800000;
    v1 = ((char *)((void *)this)) + 1696;
    *(uint128_t *)v1 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 2686) = 0;
    this->f0xa8d_64 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 1680) = *(uint128_t *)v1;
    this->f0xa95_32 = 0;
    v2 = this->f0x5fb_8;
    v3 = insert128((uint128_t)v2, v2 >> 1, 8, 8);
    this->f0xa99_32 = v_shuffle8x16(v3, v3, 0, 16, 1, 17, 2, 18, 3, 19, 4, 20, 5, 21, 6, 22, 7, 23) & u128(0x101010101010101, 0x101010101010101);
    v4 = sub_1409d3e70(0xa40e02fa, (__clobbered_rdx & 0xffffffffffffff00) | 1);
    this->f0xa9e_8 = (this->f0xa9e_8 & 0xbf) | ((uint8_t)v4 << 6);
    return this;
}

struct class_14633c410 *class_14633c410::ctor(uint16_t a2, uint8_t a3)
{
    ((struct class_146675370 *)((struct class_146675370 *)this))->ctor();
    this->vt = ((struct class_14633c410_vtbl *)((void *)&g_14633c410));
    this->f0x40_64 = 0;
    this->f0x48_16 = a2;
    this->f0x4a_8 = (this->f0x4a_8 & 0xfe) | a3;
    return this;
}

struct class_146675370 *class_146675370::ctor()
{
    this->vt = ((struct class_146675370_vtbl *)((void *)&g_146675370));
    *(v256_u *)(((char *)((void *)this)) + 8) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 24) = v256(0, 0, 0, 0);
    return this;
}

struct s_140b2d3c0_0 *sub_140b2d3c0(struct s_140b2d3c0_0 *a1)
{
    *(v256_u *)(((char *)((void *)a1)) + 704) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 672) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 640) = v256(0, 0, 0, 0);
    sub_140b2d4a0(((char *)((void *)a1)) + 783);
    a1->f0x4f0_64 = 0;
    a1->f0x4f8_32 = 0;
    a1->f0x504_32 = 0;
    a1->f0x510_32 = 0;
    a1->f0x534_32 = 0;
    *(v256_u *)(((char *)((void *)a1)) + 800) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 824) = v256(0, 0, 0, 0);
    a1->f0x580_64 = 0x200000002;
    a1->f0x588_32 = 0xadd23fff;
    a1->f0x58c_16 = 1799;
    a1->f0x5a6_64 = 0x47014002000302;
    a1->f0x5ae_8 = 0;
    a1->f0x5af_8 = a1->f0x5af_8 & 0xf0;
    a1->f0x318_64 = 0;
    sub_140b2d5b0(a1);
    sub_140b2d530(((struct s_140b2d530_0 *)(a1)));
    sub_140b2d4b0(a1);
    sub_140b2d4d0(a1);
    return a1;
}

void *sub_140b2d4a0(void *a1)
{
    *(uint32_u *)a1 = 0x1010101;
    return a1;
}

void sub_140b2d4b0(void *a1)
{
    *(v256_u *)(((char *)(a1)) + 1196) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)(a1)) + 1176) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)(a1)) + 1144) = v256(0, 0, 0, 0);
    return;
}

void sub_140b2d4d0(struct s_140b2d4d0_0 *a1)
{
    a1->f0x4e0_64 = 0;
    *(uint128_u *)(((char *)((void *)a1)) + 1232) = 0;
    a1->f0x58e_64 = 0x202020202020202;
    a1->f0x594_64 = 0x202020202020202;
    a1->f0x4cc_32 = 0x3f800000;
    a1->f0x59c_64 = 0x202020202020202;
    *(uint128_u *)(((char *)((void *)a1)) + 1256) = 0;
    a1->f0x4f8_32 = 0;
    a1->f0x5a4_16 = 514;
    return;
}

void sub_140b2d530(struct s_140b2d530_0 *a1)
{
    v256_t v1;

    v1 = *(v256_t *)&g_146172f60;
    *(v256_u *)(((char *)((void *)a1)) + 1112) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 1084) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 1052) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 1020) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 988) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 956) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 924) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 892) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 1276) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 1308) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 1340) = v256(0, 0, 0, 0);
    a1->f0x55c_32 = 0;
    *(v256_u *)(((char *)((void *)a1)) + 1376) = v1;
    return;
}

void sub_140b2d5b0(struct s_140b2d5b0_0 *a1)
{
    a1->f0x5ac_8 = a1->f0x5ac_8 | 0x40;
    a1->f0x5aa_8 = a1->f0x5aa_8 & 0xfd;
    *(v256_u *)(((char *)((void *)a1)) + 248) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 216) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 268) = v256(0, 0, 0, 0);
    a1->f0x316_8 = 0;
    *(v256_u *)(((char *)((void *)a1)) + 316) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 348) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 380) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 412) = v256(0, 0, 0, 0);
    a1->f0x1bc_32 = 0;
    a1->f0x2f5_32 = 0x2020202;
    a1->f0x2f8_32 = 0x2020202;
    *(v256_u *)(((char *)((void *)a1)) + 448) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 480) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 512) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 544) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 576) = v256(0, 0, 0, 0);
    a1->f0x260_64 = 0;
    a1->f0x2ed_64 = 0;
    *(uint128_u *)(((char *)((void *)a1)) + 736) = 0;
    a1->f0x2fc_32 = 0x2020202;
    a1->f0x300_8 = 2;
    a1->f0x301_64 = 0;
    a1->f0x308_32 = 0;
    a1->f0x306_16 = 257;
    a1->f0x308_8 = 1;
    a1->f0x30c_16 = 0;
    a1->f0x30e_8 = 0;
    a1->f0x313_16 = 0;
    a1->f0x315_8 = 0;
    *(uint128_u *)a1 = 0;
    a1->f0x10_64 = 0x9000d03bf800000;
    *(uint128_u *)(((char *)((void *)a1)) + 24) = 0;
    a1->f0x28_64 = 0x9000d03bf800000;
    *(uint128_u *)(((char *)((void *)a1)) + 48) = 0;
    a1->f0x40_64 = 0x9000d03bf800000;
    *(uint128_u *)(((char *)((void *)a1)) + 72) = 0;
    a1->f0x58_64 = 0x9000d03bf800000;
    *(uint128_u *)(((char *)((void *)a1)) + 96) = 0;
    a1->f0x70_64 = 0x9000d03bf800000;
    *(uint128_u *)(((char *)((void *)a1)) + 120) = 0;
    a1->f0x88_64 = 0x9000d03bf800000;
    *(uint128_u *)(((char *)((void *)a1)) + 144) = 0;
    a1->f0xa0_64 = 0x9000d03bf800000;
    *(uint128_u *)(((char *)((void *)a1)) + 168) = 0;
    a1->f0xb8_64 = 0x9000d03bf800000;
    *(uint128_u *)(((char *)((void *)a1)) + 192) = 0;
    a1->f0xd0_64 = 0x9000d03bf800000;
    *(uint128_u *)(((char *)((void *)a1)) + 300) = 0;
    *(uint128_u *)(((char *)((void *)a1)) + 616) = 0;
    *(v256_u *)(((char *)((void *)a1)) + 704) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 672) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 640) = v256(0, 0, 0, 0);
    a1->f0x278_64 = 0x3f8000003f800000;
    return;
}
