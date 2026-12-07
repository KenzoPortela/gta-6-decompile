#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_145b26fe0.h"
#include "americas/src/sub_story/game/peds/peds_140215840.h"
#include "americas/src/sub_story/game/camera/camera_1407482e0.h"
#include "americas/src/sub_story/game/peds/peds_1408e1950.h"
#include "americas/src/sub_story/game/peds/peds_141095fa0.h"
#include "americas/src/sub_story/game/task/ai_1411e3e80.h"
#include "americas/src/sub_story/game/network/network_141a5f680.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141abc730.h"
#include "americas/src/sub_story/game/weapons/weapons_141d888f0.h"
#include "americas/src/sub_story/game/peds/peds_143049bd0.h"
#include "americas/src/sub_story/game/weapons/weapons_145b271a0.h"

struct class_1463bd850 *class_1463bd850::ctor_3(uint32_t a2)
{
    uint64_t v1, v2, v3, v4;
    uint32_t v5, v6;

    ((struct class_1463fa7c0 *)((struct class_1463fa7c0 *)this))->ctor();
    v1 = a2;
    this->vt = ((struct class_1463bd850_vtbl *)((void *)&g_1463bd850));
    *(uint128_u *)(((char *)((void *)this)) + 256) = 0;
    this->f0x110_8 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 280) = 0;
    this->f0x128_32 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 304) = 0;
    this->f0x140_32 = 0xffffffff;
    this->f0x148_32 = 0;
    this->f0x14c_16 = 257;
    this->f0x14e_8 = 0;
    this->f0x168_64 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 336) = 0;
    this->f0x160_8 = 0;
    sub_145b27170(((char *)((void *)this)) + 368, a2);
    *(uint128_u *)(((char *)((void *)this)) + 376) = 0;
    this->f0x188_32 = 0xffffffff;
    this->f0x1d8_8 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 400) = 0;
    this->f0x1a0_32 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 424) = 0;
    this->f0x1b8_8 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 448) = 0;
    this->f0x1d0_8 = 0;
    this->f0x1dc_32 = 3;
    this->f0xd0_32 = (this->f0xd0_32 & 0xfffff800) | 0x2d;
    if ((*(uint8_t *)&g_14a955015 & 0x20) == 0) {
        v2 = atomic_or64((uint64_t)&g_14a955010, 0x200000000000);
    }
    if ((*(uint64_u *)&g_14a955090 & 0x200000000000) == 0) {
        v3 = atomic_or64((uint64_t)&g_14a955090, 0x200000000000);
    }
    this->f0xc4_32 = this->f0xc4_32 | 0x240;
    if (*(uint64_u *)(g_149e1db68 + v1 * 216) == 0) {
        return this;
    }
    v4 = v1 << 3;
    v5 = *(uint32_u *)(g_147f04000 + v4);
    if (v5 != -1) {
        this->f0x188_32 = v5;
    }
    v6 = *(uint32_u *)(g_147f04004 + v4);
    if (v6 != 0) {
        this->f0x1a0_32 = v6;
    }
    this->f0x1d0_8 = 1;
    return this;
}

void *sub_145b27170(void *a1, uint32_t a2)
{
    *(uint32_u *)a1 = a2;
    if (a2 != -1) {
        sub_145b271a0(((struct s_14006a130_0 *)(g_149e1db60 + (uint64_t)a2 * 216)));
    }
    return a1;
}
