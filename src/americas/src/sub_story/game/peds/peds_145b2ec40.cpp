#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145b2ec40.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/renderer/renderer_140439b40.h"
#include "americas/src/sub_story/game/task/ai_1406294e0.h"
#include "americas/src/sub_story/game/text/PrecisionAimContext.h"
#include "americas/src/sub_story/game/task/ai_1411e3e80.h"
#include "americas/src/sub_story/game/audio/audio_14156e440.h"
#include "americas/src/sub_story/game/system/system_142d164a0.h"
#include "americas/src/sub_story/game/physics/physics_144fdb460.h"
#include "americas/src/sub_story/game/task/ai_1450bc1b0.h"
#include "americas/src/sub_story/game/renderer/renderer_145302dc0.h"
#include "americas/src/sub_story/game/audio/audio_14576b4c0.h"
#include "americas/src/sub_story/game/audio/audio_1458fa430.h"
#include "americas/src/sub_story/game/task/ai_145b2f6a0.h"

struct class_1465a7530 *class_1465a7530::ctor()
{
    *(uint128_u *)(((char *)((void *)this)) + 8) = 0;
    this->vt = ((struct class_1465a7530_vtbl *)((void *)&g_1465a7530));
    sub_145b2f420(((struct s_14576e5c0_0 *)(((char *)((void *)this)) + 32)));
    *(uint128_u *)(((char *)((void *)this)) + 1800) = 0;
    this->f0x718_64 = 0;
    *(uint64_u *)(((char *)((void *)this)) + 1824) = 0x40000000bf800000;
    *(uint64_u *)(((char *)((void *)this)) + 1832) = 0x4170000040f00000;
    this->f0x738_8 = 0;
    this->f0x730_64 = 0x41a00000;
    this->f0x768_32 = 0;
    *(v256_u *)(((char *)((void *)this)) + 1864) = v256(0, 0, 0, 0);
    this->f0x740_64 = (uint64_t)&g_1466e4b68;
    *(v256_u *)(((char *)((void *)this)) + 1904) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 1920) = v256(0, 0, 0, 0);
    this->f0x7a0_32 = 0x1ffff;
    *(uint128_u *)(((char *)((void *)this)) + 1956) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 1968) = 0;
    this->f0x7c0_32 = 0xffffff;
    this->f0x84c_8 = 0;
    this->f0x7d8_32 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 1992) = 0;
    this->f0x7f0_8 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 2016) = 0;
    this->f0x808_8 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 2040) = 0;
    this->f0x820_32 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 2064) = 0;
    this->f0x840_64 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 2096) = 0;
    sub_144fdb460(((struct s_1400028d0_0 *)(((char *)((void *)this)) + 1856)));
    this->f0x888_32 = 0;
    *(v256_u *)(((char *)((void *)this)) + 2152) = v256(0, 0, 0, 0);
    this->f0x860_64 = (uint64_t)&g_1466e4b68;
    *(v256_u *)(((char *)((void *)this)) + 2192) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 2208) = v256(0, 0, 0, 0);
    this->f0x8c0_32 = 0x1ffff;
    *(uint128_u *)(((char *)((void *)this)) + 2244) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 2256) = 0;
    this->f0x8e0_32 = 0xffffff;
    this->f0x96c_8 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 2280) = 0;
    this->f0x8f8_32 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 2304) = 0;
    this->f0x910_8 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 2328) = 0;
    this->f0x928_8 = 0;
    this->f0x940_32 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 2352) = 0;
    this->f0x960_64 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 2384) = 0;
    sub_144fdb460(((struct s_1400028d0_0 *)(((char *)((void *)this)) + 2144)));
    this->f0x9a8_32 = 0;
    *(v256_u *)(((char *)((void *)this)) + 2440) = v256(0, 0, 0, 0);
    this->f0x980_64 = (uint64_t)&g_1466e4b68;
    *(v256_u *)(((char *)((void *)this)) + 2480) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 2496) = v256(0, 0, 0, 0);
    this->f0x9e0_32 = 0x1ffff;
    *(uint128_u *)(((char *)((void *)this)) + 2532) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 2544) = 0;
    this->f0xa00_32 = 0xffffff;
    this->f0xa8c_8 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 2568) = 0;
    this->f0xa18_32 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 2592) = 0;
    this->f0xa30_8 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 2616) = 0;
    this->f0xa48_8 = 0;
    this->f0xa60_32 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 2640) = 0;
    this->f0xa80_64 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 2672) = 0;
    sub_144fdb460(((struct s_1400028d0_0 *)(((char *)((void *)this)) + 2432)));
    this->f0xac8_32 = 0;
    *(v256_u *)(((char *)((void *)this)) + 2728) = v256(0, 0, 0, 0);
    this->f0xaa0_64 = (uint64_t)&g_1466e4b68;
    *(v256_u *)(((char *)((void *)this)) + 2768) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 2784) = v256(0, 0, 0, 0);
    this->f0xb00_32 = 0x1ffff;
    *(uint128_u *)(((char *)((void *)this)) + 2820) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 2832) = 0;
    this->f0xb20_32 = 0xffffff;
    this->f0xbac_8 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 2856) = 0;
    this->f0xb38_32 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 2880) = 0;
    this->f0xb50_8 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 2904) = 0;
    this->f0xb68_8 = 0;
    this->f0xb80_32 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 2928) = 0;
    this->f0xba0_64 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 2960) = 0;
    sub_144fdb460(((struct s_1400028d0_0 *)(((char *)((void *)this)) + 2720)));
    this->f0xbe8_32 = 0;
    *(v256_u *)(((char *)((void *)this)) + 3016) = v256(0, 0, 0, 0);
    this->f0xbc0_64 = (uint64_t)&g_1466e4b68;
    *(v256_u *)(((char *)((void *)this)) + 3056) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 3072) = v256(0, 0, 0, 0);
    this->f0xc20_32 = 0x1ffff;
    *(uint128_u *)(((char *)((void *)this)) + 3108) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 3120) = 0;
    this->f0xc40_32 = 0xffffff;
    this->f0xccc_8 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 3144) = 0;
    this->f0xc58_32 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 3168) = 0;
    this->f0xc70_8 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 3192) = 0;
    this->f0xc88_8 = 0;
    this->f0xca0_32 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 3216) = 0;
    this->f0xcc0_64 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 3248) = 0;
    sub_144fdb460(((struct s_1400028d0_0 *)(((char *)((void *)this)) + 3008)));
    this->f0xd08_32 = 0;
    *(v256_u *)(((char *)((void *)this)) + 3304) = v256(0, 0, 0, 0);
    this->f0xce0_64 = (uint64_t)&g_1466e4b68;
    *(v256_u *)(((char *)((void *)this)) + 3344) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 3360) = v256(0, 0, 0, 0);
    this->f0xd40_32 = 0x1ffff;
    *(uint128_u *)(((char *)((void *)this)) + 3396) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 3408) = 0;
    this->f0xd60_32 = 0xffffff;
    this->f0xdec_8 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 3432) = 0;
    this->f0xd78_32 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 3456) = 0;
    this->f0xd90_8 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 3480) = 0;
    this->f0xda8_8 = 0;
    this->f0xdc0_32 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 3504) = 0;
    this->f0xde0_64 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 3536) = 0;
    sub_144fdb460(((struct s_1400028d0_0 *)(((char *)((void *)this)) + 3296)));
    this->f0xe28_32 = 0;
    *(v256_u *)(((char *)((void *)this)) + 3592) = v256(0, 0, 0, 0);
    this->f0xe00_64 = (uint64_t)&g_1466e4b68;
    *(v256_u *)(((char *)((void *)this)) + 3632) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 3648) = v256(0, 0, 0, 0);
    this->f0xe60_32 = 0x1ffff;
    *(uint128_u *)(((char *)((void *)this)) + 3684) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 3696) = 0;
    this->f0xe80_32 = 0xffffff;
    this->f0xf0c_8 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 3720) = 0;
    this->f0xe98_32 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 3744) = 0;
    this->f0xeb0_8 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 3768) = 0;
    this->f0xec8_8 = 0;
    this->f0xee0_32 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 3792) = 0;
    this->f0xf00_64 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 3824) = 0;
    sub_144fdb460(((struct s_1400028d0_0 *)(((char *)((void *)this)) + 3584)));
    this->f0xf48_32 = 0;
    *(v256_u *)(((char *)((void *)this)) + 3880) = v256(0, 0, 0, 0);
    this->f0xf20_64 = (uint64_t)&g_1466e4b68;
    *(v256_u *)(((char *)((void *)this)) + 3920) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 3936) = v256(0, 0, 0, 0);
    this->f0xf80_32 = 0x1ffff;
    *(uint128_u *)(((char *)((void *)this)) + 3972) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 3984) = 0;
    this->f0xfa0_32 = 0xffffff;
    this->f0x102c_8 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 4008) = 0;
    this->f0xfb8_32 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 4032) = 0;
    this->f0xfd0_8 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 4056) = 0;
    this->f0xfe8_8 = 0;
    this->f0x1000_32 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 4080) = 0;
    this->f0x1020_64 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 4112) = 0;
    sub_144fdb460(((struct s_1400028d0_0 *)(((char *)((void *)this)) + 3872)));
    this->f0x1068_32 = 0;
    *(v256_u *)(((char *)((void *)this)) + 4168) = v256(0, 0, 0, 0);
    this->f0x1040_64 = (uint64_t)&g_1466e4b68;
    *(v256_u *)(((char *)((void *)this)) + 4208) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 4224) = v256(0, 0, 0, 0);
    this->f0x10a0_32 = 0x1ffff;
    *(uint128_u *)(((char *)((void *)this)) + 4260) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 4272) = 0;
    this->f0x10c0_32 = 0xffffff;
    this->f0x114c_8 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 4296) = 0;
    this->f0x10d8_32 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 4320) = 0;
    this->f0x10f0_8 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 4344) = 0;
    this->f0x1108_8 = 0;
    this->f0x1120_32 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 4368) = 0;
    this->f0x1140_64 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 4400) = 0;
    sub_144fdb460(((struct s_1400028d0_0 *)(((char *)((void *)this)) + 4160)));
    this->f0x1188_32 = 0;
    *(v256_u *)(((char *)((void *)this)) + 4456) = v256(0, 0, 0, 0);
    this->f0x1160_64 = (uint64_t)&g_1466e4b68;
    *(v256_u *)(((char *)((void *)this)) + 4496) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 4512) = v256(0, 0, 0, 0);
    this->f0x11c0_32 = 0x1ffff;
    *(uint128_u *)(((char *)((void *)this)) + 4548) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 4560) = 0;
    this->f0x11e0_32 = 0xffffff;
    this->f0x126c_8 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 4584) = 0;
    this->f0x11f8_32 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 4608) = 0;
    this->f0x1210_8 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 4632) = 0;
    this->f0x1228_8 = 0;
    this->f0x1240_32 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 4656) = 0;
    this->f0x1260_64 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 4688) = 0;
    sub_144fdb460(((struct s_1400028d0_0 *)(((char *)((void *)this)) + 4448)));
    this->f0x1280_8 = 0;
    this->f0x1290_64 = 0;
    this->sub_145b2f350();
    return this;
}

void class_1465a7530::sub_145b2f350()
{
    this->f0x1281_8 = 0;
    this->sub_145b2f390();
    sub_1450bc1b0(((struct s_140030be0_0 *)(((char *)((void *)this)) + 4744)), 0);
    this->f0x1298_32 = 0;
    return;
}

void class_1465a7530::sub_145b2f390()
{
    this->f0x1280_8 = 0;
    sub_144fdb460(((struct s_1400028d0_0 *)(((char *)((void *)this)) + 1856)));
    sub_144fdb460(((struct s_1400028d0_0 *)(((char *)((void *)this)) + 2144)));
    sub_144fdb460(((struct s_1400028d0_0 *)(((char *)((void *)this)) + 2432)));
    sub_144fdb460(((struct s_1400028d0_0 *)(((char *)((void *)this)) + 2720)));
    sub_144fdb460(((struct s_1400028d0_0 *)(((char *)((void *)this)) + 3008)));
    sub_144fdb460(((struct s_1400028d0_0 *)(((char *)((void *)this)) + 3296)));
    sub_144fdb460(((struct s_1400028d0_0 *)(((char *)((void *)this)) + 3584)));
    sub_144fdb460(((struct s_1400028d0_0 *)(((char *)((void *)this)) + 3872)));
    sub_144fdb460(((struct s_1400028d0_0 *)(((char *)((void *)this)) + 4160)));
    sub_144fdb460(((struct s_1400028d0_0 *)(((char *)((void *)this)) + 4448))); return;
}

struct s_145b2f420_0 *sub_145b2f420(struct s_145b2f420_0 *a1)
{
    sub_145b2f620(((struct s_145b2f620_0 *)(a1)));
    sub_145b2f5b0(((struct s_145b2f5b0_0 *)(((char *)((void *)a1)) + 320)));
    sub_145b2f4a0(((struct s_140f1b110_0 *)(((char *)((void *)a1)) + 1584)));
    a1->f0x688_8 = 0;
    a1->f0x68c_8 = 0;
    a1->f0x690_64 = 0;
    a1->f0x698_16 = 0;
    a1->f0x6a0_64 = 0;
    a1->f0x6a8_32 = 0;
    a1->f0x6b0_8 = 0;
    a1->f0x6b8_64 = 0;
    a1->f0x6c0_32 = 0;
    a1->f0x6cc_64 = 0;
    return a1;
}

struct s_145b2f4a0_0 *sub_145b2f4a0(struct s_145b2f4a0_0 *a1)
{
    a1->f0x0_64 = 0;
    a1->f0x8_32 = 0;
    sub_1406298e0(((struct s_1406298e0_0 *)(((char *)((void *)a1)) + 12)));
    a1->f0x4c_32 = 0;
    a1->f0x50_8 = 0;
    a1->f0x51_32 = 1;
    sub_145b2f4e0(a1, a1->f0x0_32);
    return a1;
}

void sub_145b2f4e0(struct s_145b2f4e0_0 *a1, uint32_t a2)
{
    struct s_145b2f4e0_32 *v1;
    v256_t v2;

    v1 = (struct s_145b2f4e0_32 *)sub_145b2f540(a2);
    if (v1 != NULL) {
        v2 = *(v256_u *)v1;
        *(v256_u *)(((char *)((void *)a1)) + 28) = *(v256_u *)(((char *)((void *)v1)) + 16);
        *(v256_u *)(((char *)((void *)a1)) + 12) = v2;
        a1->f0x3c_32 = v1->f0x30_32;
        a1->f0x40_32 = v1->f0x34_32;
        a1->f0x44_32 = v1->f0x38_32;
        a1->f0x48_32 = v1->f0x3c_32;
        a1->f0x4_32 = a1->f0x8_32;
        a1->f0x8_32 = a2;
        a1->f0x51_8 = 1;
    }
    return;
}

void *sub_145b2f540(int32_t a1)
{
    uint16_t v1;
    void *v2, *v4, *v6;
    uint64_t v3;
    int64_t v5;

    v1 = *(uint16_u *)&g_147c32690;
    if (v1 == 0) {
        return NULL;
    }
    v2 = *(ptr_u *)&g_147c32688;
    v3 = v1;
    v4 = v2;
    v5 = v1;
    do {
        v3 = v3 >> 1;
        v6 = ((char *)(v4)) + ((v3 << 6) + (v3 << 2));
        if (*(int32_u *)v6 < a1) {
            v3 = ~v3 + v5;
            v4 = ((char *)(v6)) + 68;
        }
        v5 = v3;
    } while (v5 > 0);
    if (__builtin_expect(!!((uint64_t)v4 != (uint64_t)v2 + (((uint32_t)v1 << 6) + ((uint64_t)v1 << 2)) && *(uint32_u *)v4 == (uint32_t)a1), 0)) {
        return ((char *)(v4)) + 4;
    }
    return NULL;
}

struct s_145b2f5b0_0 *sub_145b2f5b0(struct s_145b2f5b0_0 *a1)
{
    a1->f0x0_64 = 0;
    a1->f0xc_64 = 0x3f00000000000000;
    a1->f0x14_64 = 0;
    a1->f0x70_64 = 14;
    a1->f0x4e0_32 = 0xffffffff;
    a1->f0x2c_64 = 0;
    a1->f0x64_64 = 0;
    a1->f0x8_8 = 0;
    a1->f0x60_16 = 0;
    *(v256_u *)(((char *)((void *)a1)) + 64) = v256(0, 0, 0, 0);
    sub_145302dc0(a1, 0);
    a1->f0x24_16 = 0;
    a1->f0x1c_64 = 0;
    return a1;
}

struct s_145b2f620_0 *sub_145b2f620(struct s_145b2f620_0 *a1)
{
    uint64_t v1;

    a1->f0x0_64 = 0;
    sub_145b2f6a0(((struct s_145b2f6a0_0 *)(((char *)((void *)a1)) + 8)));
    a1->f0x7b_16 = 0;
    *(uint128_u *)(((char *)((void *)a1)) + 136) = 0;
    a1->f0x9c_32 = 0x3dcccccd;
    v1 = *(uint64_u *)&g_146df5b88;
    *(uint64_u *)&g_146df5b88 = (uint64_t)(uint32_t)v1 * 0x5cdcfaa7 + (v1 >> 32);
    a1->f0x94_64 = 0x3dcccccd3dcccccd;
    sub_1411e78c0(((struct s_1403b3ee0_32 *)(((char *)((void *)a1)) + 224)));
    return a1;
}
