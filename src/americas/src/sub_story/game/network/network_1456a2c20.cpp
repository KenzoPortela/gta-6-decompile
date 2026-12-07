#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1456a2c20.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_140035fd0.h"
#include "americas/src/sub_story/game/audio/audio_140073760.h"
#include "americas/src/sub_story/game/network/network_140c943a0.h"
#include "americas/src/sub_story/game/system/system_142213c90.h"
#include "americas/src/sub_story/game/system/system_144e3ac30.h"
#include "americas/src/sub_story/game/peds/peds_144e72170.h"
#include "americas/src/sub_story/game/renderer/renderer_1451d17a0.h"
#include "americas/src/sub_story/game/renderer/renderer_145302dc0.h"
#include "americas/src/sub_story/game/system/system_145826fc0.h"

struct s_1456a2c20_0 *sub_1456a2c20(struct s_1456a2c20_0 *a1)
{
    sub_1456a31b0(((struct s_142216d90_0 *)(a1)));
    sub_1456a3210(((struct s_1456a3210_0 *)(((char *)((void *)a1)) + 56)));
    ((struct class_146187af0 *)((struct class_146187af0 *)&a1->f0xd0_64))->ctor();
    a1->f0xd0_64 = (uint64_t)&g_146202d10;
    sub_1456a31e0(((char *)((void *)a1)) + 240);
    *(v256_u *)(((char *)((void *)a1)) + 400) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 480) = v256(0, 0, 0, 0);
    a1->f0x200_32 = 0x3fffff;
    a1->f0x228_64 = 0;
    *(v256_u *)(((char *)((void *)a1)) + 432) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 448) = v256(0, 0, 0, 0);
    sub_1451d17a0(((struct s_140031a00_35 *)(((char *)((void *)a1)) + 560)));
    *(uint128_t *)(((char *)((void *)a1)) + 2400) = 0;
    *(uint128_u *)(((char *)((void *)a1)) + 2412) = 0;
    *(uint128_t *)(((char *)((void *)a1)) + 2432) = 0;
    a1->f0x998_64 = 0xff000000;
    a1->f0x990_64 = 0;
    a1->f0x9a0_32 = 0;
    *(uint128_t *)(((char *)((void *)a1)) + 2480) = 0;
    a1->f0x9c0_64 = 0xffffffff3f800000;
    a1->f0x9c8_8 = 1;
    *(uint128_t *)(((char *)((void *)a1)) + 2512) = 0;
    *(uint128_u *)(((char *)((void *)a1)) + 2524) = 0;
    a1->f0x9ec_32 = 0xffffffff;
    a1->f0x9f0_8 = 1;
    *(uint128_t *)(((char *)((void *)a1)) + 2560) = 0;
    *(uint128_u *)(((char *)((void *)a1)) + 2572) = 0;
    a1->f0xa1c_32 = 0xffffffff;
    a1->f0xa20_8 = 1;
    *(uint128_u *)(((char *)((void *)a1)) + 2620) = 0;
    *(uint128_t *)(((char *)((void *)a1)) + 2608) = 0;
    a1->f0xa4c_32 = 0xffffffff;
    a1->f0xa50_8 = 1;
    *(uint128_t *)(((char *)((void *)a1)) + 2656) = 0;
    *(uint128_u *)(((char *)((void *)a1)) + 2668) = 0;
    a1->f0xa7c_32 = 0xffffffff;
    a1->f0xa80_8 = 1;
    a1->f0xa90_32 = 0;
    a1->f0xaa0_32 = 0;
    *(uint128_t *)(((char *)((void *)a1)) + 2736) = 0;
    a1->f0xac0_64 = 0xffffffff3f800000;
    a1->f0xac8_8 = 1;
    *(uint128_t *)(((char *)((void *)a1)) + 2768) = 0;
    *(uint128_u *)(((char *)((void *)a1)) + 2780) = 0;
    a1->f0xaec_32 = 0xffffffff;
    a1->f0xaf0_8 = 1;
    *(uint128_u *)(((char *)((void *)a1)) + 2828) = 0;
    *(uint128_t *)(((char *)((void *)a1)) + 2816) = 0;
    a1->f0xb1c_32 = 0xffffffff;
    a1->f0xb20_8 = 1;
    *(uint128_t *)(((char *)((void *)a1)) + 2864) = 0;
    *(uint128_u *)(((char *)((void *)a1)) + 2876) = 0;
    a1->f0xb4c_32 = 0xffffffff;
    a1->f0xb50_8 = 1;
    *(uint128_t *)(((char *)((void *)a1)) + 2912) = 0;
    *(uint128_u *)(((char *)((void *)a1)) + 2924) = 0;
    a1->f0xb7c_32 = 0xffffffff;
    a1->f0xb80_8 = 1;
    a1->f0xb90_32 = 0;
    a1->f0xba0_32 = 0;
    *(uint128_t *)(((char *)((void *)a1)) + 2992) = 0;
    a1->f0xbc0_64 = 0xffffffff3f800000;
    a1->f0xbc8_8 = 1;
    *(uint128_t *)(((char *)((void *)a1)) + 3024) = 0;
    *(uint128_u *)(((char *)((void *)a1)) + 3036) = 0;
    a1->f0xbec_32 = 0xffffffff;
    a1->f0xbf0_8 = 1;
    *(uint128_u *)(((char *)((void *)a1)) + 3084) = 0;
    *(uint128_t *)(((char *)((void *)a1)) + 3072) = 0;
    a1->f0xc1c_32 = 0xffffffff;
    a1->f0xc20_8 = 1;
    *(uint128_u *)(((char *)((void *)a1)) + 3132) = 0;
    *(uint128_t *)(((char *)((void *)a1)) + 3120) = 0;
    a1->f0xc4c_32 = 0xffffffff;
    a1->f0xc50_8 = 1;
    *(uint128_u *)(((char *)((void *)a1)) + 3180) = 0;
    *(uint128_t *)(((char *)((void *)a1)) + 3168) = 0;
    a1->f0xc7c_32 = 0xffffffff;
    a1->f0xc80_8 = 1;
    a1->f0xc90_32 = 0;
    a1->f0xca0_32 = 0;
    *(uint128_t *)(((char *)((void *)a1)) + 3248) = 0;
    a1->f0xcc0_64 = 0xffffffff3f800000;
    a1->f0xcc8_8 = 1;
    *(uint128_u *)(((char *)((void *)a1)) + 3292) = 0;
    *(uint128_t *)(((char *)((void *)a1)) + 3280) = 0;
    a1->f0xcec_32 = 0xffffffff;
    a1->f0xcf0_8 = 1;
    *(uint128_u *)(((char *)((void *)a1)) + 3340) = 0;
    *(uint128_t *)(((char *)((void *)a1)) + 3328) = 0;
    a1->f0xd1c_32 = 0xffffffff;
    a1->f0xd20_8 = 1;
    *(uint128_u *)(((char *)((void *)a1)) + 3388) = 0;
    *(uint128_t *)(((char *)((void *)a1)) + 3376) = 0;
    a1->f0xd4c_32 = 0xffffffff;
    a1->f0xd50_8 = 1;
    *(uint128_u *)(((char *)((void *)a1)) + 3436) = 0;
    *(uint128_t *)(((char *)((void *)a1)) + 3424) = 0;
    a1->f0xd7c_32 = 0xffffffff;
    a1->f0xd80_8 = 1;
    a1->f0xd90_32 = 0;
    a1->f0xda0_32 = 0;
    a1->f0xdb0_32 = 0;
    *(uint128_t *)(((char *)((void *)a1)) + 3520) = 0;
    a1->f0xdd0_32 = 0x42200000;
    a1->f0xdd4_8 = 0;
    *(uint128_t *)(((char *)((void *)a1)) + 3552) = 0;
    a1->f0xdf0_32 = 0x42200000;
    a1->f0xdf4_8 = 0;
    *(uint128_t *)(((char *)((void *)a1)) + 3584) = 0;
    a1->f0xe10_32 = 0x42200000;
    a1->f0xe14_8 = 0;
    *(uint128_t *)(((char *)((void *)a1)) + 3616) = 0;
    a1->f0xe30_32 = 0x42200000;
    a1->f0xe34_8 = 0;
    a1->f0xe40_32 = 0;
    a1->f0xe50_32 = 0;
    a1->f0x1168_32 = 0;
    *(uint128_u *)(((char *)((void *)a1)) + 3672) = 0;
    a1->f0x1170_64 = 0x3ee8ba2ebf800000;
    a1->f0x1178_64 = 0;
    sub_1456a30f0(((struct s_140073760_0 *)(((char *)((void *)a1)) + 4472)));
    a1->f0x1190_64 = 0;
    sub_1456a30f0(((struct s_140073760_0 *)(((char *)((void *)a1)) + 4496)));
    a1->f0x11a8_64 = 0;
    sub_1456a30f0(((struct s_140073760_0 *)(((char *)((void *)a1)) + 4520)));
    a1->f0x11c0_64 = 0;
    sub_1456a30f0(((struct s_140073760_0 *)(((char *)((void *)a1)) + 4544)));
    a1->f0x11d8_64 = 0;
    sub_1456a30f0(((struct s_140073760_0 *)(((char *)((void *)a1)) + 4568)));
    sub_144e3ac30(((struct s_14005feb0_1 *)(((char *)((void *)a1)) + 4592)));
    sub_144e3ac30(((struct s_14005feb0_1 *)(((char *)((void *)a1)) + 5568)));
    sub_144e3ac30(((struct s_14005feb0_1 *)(((char *)((void *)a1)) + 6544)));
    sub_144e3ac30(((struct s_14005feb0_1 *)(((char *)((void *)a1)) + 7520)));
    sub_144e3ac30(((struct s_14005feb0_1 *)(((char *)((void *)a1)) + 8496)));
    a1->f0x2500_8 = 0;
    a1->f0x2504_32 = 0;
    sub_1456a30e0(((char *)((void *)a1)) + 9476);
    a1->f0x2514_32 = 0;
    sub_1456a30e0(((char *)((void *)a1)) + 9492);
    a1->f0x2620_32 = 0;
    sub_1456a3260(((struct s_1456a3260_0 *)(((char *)((void *)a1)) + 9776)));
    sub_140036b20(((struct s_140036b20_0 *)(((char *)((void *)a1)) + 0x28b0)));
    sub_140036b20(((struct s_140036b20_0 *)(((char *)((void *)a1)) + 0x7110)));
    *(uint128_t *)(((char *)((void *)a1)) + 0xb970) = 0;
    a1->f0xb980_32 = 0xffffffff;
    a1->f0xb998_64 = 0;
    a1->f0xb990_32 = 0;
    a1->f0xb994_8 = 0;
    return a1;
}

void sub_1456a30e0(void *a1)
{
    *(uint128_u *)a1 = 0;
    return;
}

void sub_1456a30f0(struct s_1456a30f0_0 *a1)
{
    sub_1456a3120(((struct s_1456a3120_0 *)(a1)));
    a1->f0x8_64 = 0x643f800000;
    a1->f0x10_8 = 0;
    return;
}

void sub_1456a3120(struct s_1456a3120_0 *a1)
{
    struct s_1456a3120_32 *v1, *v2, *v3;

    v1 = (struct s_1456a3120_32 *)a1->f0x0_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        *(uint8_t *)(((char *)(sub_144e726b0(v1->f0x9c_32))) + 954) = 0;
        sub_140c943a0(v1, 0);
        *(uint16_u *)(a1->f0x0_64 + 136) = a1->f0xc_16;
    }
    sub_145302dc0(a1, 0);
    v2 = (struct s_1456a3120_32 *)a1->f0x0_64;
    if (__builtin_expect(!!(v2 != NULL), 0)) {
        sub_140c943a0(v2, 1);
        v3 = (struct s_1456a3120_32 *)a1->f0x0_64;
        *(uint8_t *)(((char *)(sub_144e726b0(v3->f0x9c_32))) + 954) = 1;
        a1->f0xc_32 = v3->f0x88_16;
        v3->f0x88_16 = 0x2710;
    }
    return;
}

struct s_1456a31b0_0 *sub_1456a31b0(struct s_1456a31b0_0 *a1)
{
    a1->f0x0_64 = 0;
    a1->f0x8_64 = 0xffffffffffffffff;
    a1->f0x10_32 = 0;
    *(uint128_u *)(((char *)((void *)a1)) + 24) = 0;
    a1->f0x28_64 = 0;
    a1->f0x30_8 = a1->f0x30_8 & 0xfc;
    return a1;
}

void *sub_1456a31e0(void *a1)
{
    *(uint32_u *)a1 = 255;
    *(v256_u *)(((char *)(a1)) + 104) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)(a1)) + 8) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)(a1)) + 40) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)(a1)) + 72) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)(a1)) + 128) = v256(0, 0, 0, 0);
    return a1;
}

struct s_1456a3210_0 *sub_1456a3210(struct s_1456a3210_0 *a1)
{
    a1->f0x8_64 = 127;
    a1->f0x0_64 = 0xffffffff00000000;
    a1->f0x10_32 = 0;
    a1->f0x1c_32 = 1000;
    a1->f0x90_8 = 0;
    *(v256_u *)(((char *)((void *)a1)) + 32) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 64) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 96) = v256(0, 0, 0, 0);
    a1->f0x80_32 = 0;
    return a1;
}

struct s_1456a3260_0 *sub_1456a3260(struct s_1456a3260_0 *a1)
{
    uint8_t v1, v2;

    a1->f0x8_64 = 0xffffffff;
    a1->f0x10_8 = 255;
    v1 = (a1->f0x49_8 & 0xc0) | 8;
    a1->f0x12_16 = 0xffff;
    a1->f0x11_8 = (a1->f0x11_8 & 0xc0) | 8;
    *(uint64_u *)(((char *)((void *)a1)) + 20) = 0xffffffff00000000;
    *(uint64_u *)(((char *)((void *)a1)) + 28) = 0xffffffff000000ff;
    a1->f0x24_64 = 0xffffffff00000000;
    a1->f0x30_16 = 256;
    a1->f0x2c_32 = 0xffffffff;
    a1->f0x33_32 = 0;
    a1->f0x32_8 = 1;
    a1->f0x40_64 = 0xffffffff;
    a1->f0x48_8 = 255;
    a1->f0x49_8 = v1;
    a1->f0x4a_16 = 0xffff;
    *(uint64_u *)(((char *)((void *)a1)) + 76) = 0xffffffff00000000;
    *(uint64_u *)(((char *)((void *)a1)) + 84) = 0xffffffff000000ff;
    a1->f0x5c_64 = 0xffffffff00000000;
    a1->f0x64_32 = 0xffffffff;
    a1->f0x68_16 = 256;
    a1->f0x6a_8 = 1;
    a1->f0x6b_32 = 0;
    a1->f0x78_64 = 0xffffffff;
    a1->f0x80_8 = 255;
    v2 = (a1->f0xb9_8 & 0xc0) | 8;
    a1->f0x81_8 = (a1->f0x81_8 & 0xc0) | 8;
    a1->f0x82_16 = 0xffff;
    *(uint64_u *)(((char *)((void *)a1)) + 132) = 0xffffffff00000000;
    *(uint64_u *)(((char *)((void *)a1)) + 140) = 0xffffffff000000ff;
    a1->f0x94_64 = 0xffffffff00000000;
    a1->f0x9c_32 = 0xffffffff;
    a1->f0xa0_16 = 256;
    a1->f0xa2_8 = 1;
    a1->f0xa3_32 = 0;
    a1->f0xb0_64 = 0xffffffff;
    a1->f0xb8_8 = 255;
    a1->f0xb9_8 = v2;
    a1->f0xba_16 = 0xffff;
    *(uint64_u *)(((char *)((void *)a1)) + 188) = 0xffffffff00000000;
    *(uint64_u *)(((char *)((void *)a1)) + 196) = 0xffffffff000000ff;
    a1->f0xcc_64 = 0xffffffff00000000;
    a1->f0xd4_32 = 0xffffffff;
    a1->f0xd8_16 = 256;
    a1->f0xda_8 = 1;
    a1->f0xdb_32 = 0;
    a1->f0xe8_64 = 0xffffffff;
    a1->f0xf0_8 = 255;
    a1->f0xf1_8 = (a1->f0xf1_8 & 0xc0) | 8;
    a1->f0xf2_16 = 0xffff;
    *(uint64_u *)(((char *)((void *)a1)) + 244) = 0xffffffff00000000;
    *(uint64_u *)(((char *)((void *)a1)) + 252) = 0xffffffff000000ff;
    a1->f0x104_64 = 0xffffffff00000000;
    a1->f0x10c_32 = 0xffffffff;
    a1->f0x110_16 = 256;
    a1->f0x112_8 = 1;
    a1->f0x113_32 = 0;
    return a1;
}
