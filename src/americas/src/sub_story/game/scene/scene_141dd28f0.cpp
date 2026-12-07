#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_141dd28f0.h"
#include "americas/src/sub_story/game/animation/animation_140670e00.h"
#include "americas/src/sub_story/game/scene/scene_141331c80.h"

struct class_1462b0490 *class_1462b0490::ctor()
{
    uint64_t v1, v10;
    v256_t v2, v3, v4, v5, v6, v7, v8, v9;

    v1 = 16;
    do {
        *(uint64_u *)(((char *)((void *)this)) + v1) = 0;
        v1 = v1 + 16;
    } while (v1 != 2064);
    v2 = *(v256_t *)&g_14615b500;
    v3 = *(v256_t *)&g_14615b520;
    v4 = *(v256_t *)&g_14615e320;
    v5 = *(v256_t *)&g_14615e340;
    v6 = *(v256_t *)&g_146161740;
    v7 = *(v256_t *)&g_146161760;
    v8 = *(v256_t *)&g_146161780;
    v9 = *(v256_t *)&g_1461617a0;
    this->f0x808_16 = 0;
    *(v256_u *)(((char *)((void *)this)) + 2058) = v2;
    *(v256_u *)(((char *)((void *)this)) + 2090) = v3;
    *(v256_u *)(((char *)((void *)this)) + 2122) = v4;
    *(v256_u *)(((char *)((void *)this)) + 2154) = v5;
    *(v256_u *)(((char *)((void *)this)) + 2186) = v6;
    *(v256_u *)(((char *)((void *)this)) + 2218) = v7;
    *(v256_u *)(((char *)((void *)this)) + 2250) = v8;
    *(v256_u *)(((char *)((void *)this)) + 2282) = v9;
    this->f0xa0c_32 = 0;
    this->vt = ((struct class_1462b0490_vtbl *)((void *)&g_1462b0490));
    this->f0xa27_8 = 0;
    this->f0xa20_32 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 2576) = 0;
    v10 = 2616;
    do {
        *(uint64_u *)(((char *)((void *)this)) + v10) = 0;
        v10 = v10 + 16;
    } while (v10 != 4664);
    this->f0x1230_16 = 0;
    *(v256_u *)(((char *)((void *)this)) + 4658) = v2;
    *(v256_u *)(((char *)((void *)this)) + 4690) = v3;
    *(v256_u *)(((char *)((void *)this)) + 4722) = v4;
    *(v256_u *)(((char *)((void *)this)) + 4754) = v5;
    *(v256_u *)(((char *)((void *)this)) + 4786) = v6;
    *(v256_u *)(((char *)((void *)this)) + 4818) = v7;
    *(v256_u *)(((char *)((void *)this)) + 4850) = v8;
    *(v256_u *)(((char *)((void *)this)) + 4882) = v9;
    this->f0x1434_32 = 0;
    this->f0xa28_64 = (uint64_t)&g_1462b0510;
    this->f0x1440_64 = 127;
    this->f0x1438_64 = 0xffffffff00000000;
    this->f0x1448_32 = 0;
    this->f0x1454_32 = 1000;
    this->vt = ((struct class_1462b0490_vtbl *)((void *)&g_1462b0490));
    return this;
}
