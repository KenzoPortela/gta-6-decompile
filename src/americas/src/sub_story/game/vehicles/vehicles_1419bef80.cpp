#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1419bef80.h"
#include "americas/src/sub_story/game/scene/scene_14003a4c0.h"
#include "americas/src/sub_story/game/animation/animation_140a62200.h"
#include "americas/src/sub_story/game/camera/camera_140b2d0d0.h"
#include "americas/src/sub_story/game/network/network_141497570.h"
#include "americas/src/sub_story/game/audio/audio_1417a1e10.h"
#include "americas/src/sub_story/game/peds/peds_1451a33f0.h"

struct class_146726d30 *class_146726d30::ctor()
{
    v256_t v1;

    ((struct class_14633c410 *)((struct class_14633c410 *)this))->ctor(15, 0);
    this->vt = ((struct class_146726d30_vtbl *)((void *)&g_146726d30));
    sub_1419bf2e0(((struct s_1417a3370_0 *)(((char *)((void *)this)) + 80)));
    *(uint64_u *)(((char *)((void *)this)) + 2224) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 2232) = 0x3f80000000000000;
    *(uint128_t *)(((char *)((void *)this)) + 2240) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 2256) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 2264) = 0x3f80000000000000;
    *(uint128_t *)(((char *)((void *)this)) + 2272) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 2288) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 2296) = 0x3f80000000000000;
    *(uint128_t *)(((char *)((void *)this)) + 2304) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 2672) = 0x3f800000;
    *(uint64_u *)(((char *)((void *)this)) + 2680) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 2688) = 0x3f80000000000000;
    *(uint64_u *)(((char *)((void *)this)) + 2696) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 2704) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 2712) = 0x3f800000;
    *(v256_u *)(((char *)((void *)this)) + 2720) = v256(0, 0, 0, 0);
    sub_1419bf230(((char *)((void *)this)) + 2752);
    *(v256_u *)(((char *)((void *)this)) + 2928) = v256(0, 0, 0, 0);
    sub_1451a33f0(((struct s_140038110_0 *)(((char *)((void *)this)) + 2960)));
    sub_1451a33f0(((struct s_140038110_0 *)(((char *)((void *)this)) + 2976)));
    sub_1451a33f0(((struct s_140038110_0 *)(((char *)((void *)this)) + 2992)));
    sub_1451a33f0(((struct s_140038110_0 *)(((char *)((void *)this)) + 3008)));
    this->f0xc2c_64 = 0x7904070000000000;
    this->f0xc00_64 = 0x3e00000000000000;
    *(uint128_u *)(((char *)((void *)this)) + 3080) = 0;
    this->f0xc18_32 = 0;
    this->f0xc34_8 = this->f0xc34_8 & 0xf8;
    sub_1419bf260(this);
    v1 = *(v256_u *)&g_14614f7a0;
    *(v256_u *)(((char *)((void *)this)) + 1456) = v1;
    *(v256_u *)(((char *)((void *)this)) + 1488) = v1;
    *(v256_u *)(((char *)((void *)this)) + 1520) = v1;
    *(v256_u *)(((char *)((void *)this)) + 1552) = v1;
    *(v256_u *)(((char *)((void *)this)) + 1584) = v1;
    *(v256_u *)(((char *)((void *)this)) + 1616) = v1;
    *(v256_u *)(((char *)((void *)this)) + 1648) = v1;
    *(v256_u *)(((char *)((void *)this)) + 1680) = v1;
    *(v256_u *)(((char *)((void *)this)) + 1712) = v1;
    *(v256_u *)(((char *)((void *)this)) + 1744) = v1;
    *(v256_u *)(((char *)((void *)this)) + 1776) = v1;
    *(v256_u *)(((char *)((void *)this)) + 1808) = v1;
    *(v256_u *)(((char *)((void *)this)) + 1840) = v1;
    *(v256_u *)(((char *)((void *)this)) + 1872) = v1;
    *(v256_u *)(((char *)((void *)this)) + 1904) = v1;
    *(v256_u *)(((char *)((void *)this)) + 1936) = v1;
    *(v256_u *)(((char *)((void *)this)) + 1968) = v1;
    *(v256_u *)(((char *)((void *)this)) + 2000) = v1;
    *(v256_u *)(((char *)((void *)this)) + 2032) = v1;
    *(v256_u *)(((char *)((void *)this)) + 2064) = v1;
    *(v256_u *)(((char *)((void *)this)) + 2096) = v1;
    *(v256_u *)(((char *)((void *)this)) + 2128) = v1;
    *(v256_u *)(((char *)((void *)this)) + 2160) = v1;
    *(v256_u *)(((char *)((void *)this)) + 2192) = v1;
    *(v256_u *)(((char *)((void *)this)) + 2784) = v256(0, 0, 0, 0);
    this->f0xaff_64 = 0;
    this->f0xb07_16 = 1;
    this->f0xb09_8 = 0;
    this->f0xb1f_64 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 2832) = 0;
    this->f0xb27_16 = 1;
    this->f0xb29_8 = 0;
    this->f0xb3f_64 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 2864) = 0;
    this->f0xb47_16 = 1;
    this->f0xb49_8 = 0;
    this->f0xb5f_64 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 2896) = 0;
    this->f0xb67_16 = 1;
    this->f0xb69_8 = 0;
    *(v256_u *)(((char *)((void *)this)) + 3040) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 3024) = v256(0, 0, 0, 0);
    *(uint64_u *)(((char *)((void *)this)) + 3100) = 0xbf800000bf800000;
    *(uint64_u *)(((char *)((void *)this)) + 3108) = 0;
    return this;
}

void *sub_1419bf230(void *a1)
{
    sub_1419bf250(a1);
    return a1;
}

void sub_1419bf250(void *a1)
{
    *(uint128_u *)(((char *)(a1)) + 10) = 0;
    *(uint128_u *)a1 = 0;
    return;
}

void sub_1419bf260(struct class_146726d30 *a1)
{
    v256_t v1;

    v1 = *(v256_u *)&g_14614f7a0;
    a1->f0xc33_8 = a1->f0xc33_8 & 0xfd;
    *(v256_u *)(((char *)((void *)a1)) + 2320) = v1;
    *(v256_u *)(((char *)((void *)a1)) + 2384) = v1;
    *(v256_u *)(((char *)((void *)a1)) + 2352) = v1;
    *(v256_u *)(((char *)((void *)a1)) + 2416) = v1;
    *(v256_u *)(((char *)((void *)a1)) + 2448) = v1;
    *(v256_u *)(((char *)((void *)a1)) + 2480) = v1;
    *(v256_u *)(((char *)((void *)a1)) + 2512) = v1;
    *(v256_u *)(((char *)((void *)a1)) + 2544) = v1;
    *(v256_u *)(((char *)((void *)a1)) + 2576) = v1;
    *(v256_u *)(((char *)((void *)a1)) + 2608) = v1;
    *(v256_u *)(((char *)((void *)a1)) + 2640) = v1;
    *(uint128_t *)(((char *)((void *)a1)) + 2736) = 0;
    return;
}

struct s_1419bf2e0_0 *sub_1419bf2e0(struct s_1419bf2e0_0 *a1)
{
    v256_t v1;
    uint64_t v2, v3;
    void *v4;

    v1 = *(v256_u *)&g_14614f7a0;
    a1->f0x520_32 = 0x3f800000;
    v2 = 640;
    v3 = 1356;
    do {
        v4 = ((char *)((void *)a1)) + v2;
        *(v256_u *)(((char *)(v4)) - 640) = v1;
        *(v256_u *)v4 = v1;
        *(uint16_u *)(((char *)((void *)a1)) + (v3 << 1) - 1396) = 0xffff;
        *(uint8_t *)(((char *)((void *)a1)) + v3) = 255;
        v2 = v2 + 32;
        v3 = v3 + 1;
    } while (v2 != 1280);
    return a1;
}
