#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14213e740.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_1400ee6b0.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/peds/peds_140215840.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/peds/peds_1408e1950.h"
#include "americas/src/sub_story/game/camera/camera_140a52430.h"
#include "americas/src/sub_story/game/peds/peds_145155df0.h"
#include "americas/src/sub_story/game/peds/peds_1452f06f0.h"

struct class_1466d3ea0 *class_1466d3ea0::ctor(struct s_1400016d0_33 *a2, uint32_t a3)
{
    uint8_t v1;
    struct s_14213e740_32 *v2;
    uint32_t v3;
    uint64_t v4, v5;

    ((struct class_1463fa7c0 *)((struct class_1463fa7c0 *)this))->ctor();
    this->vt = ((struct class_1466d3ea0_vtbl *)((void *)&g_1466d3ea0));
    *(uint128_t *)(((char *)((void *)this)) + 256) = 0;
    this->f0x110_8 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 312) = 0;
    this->f0x148_64 = 0x1ffff;
    if (a2 != NULL) {
        v1 = a2->f0x30_8;
        v2 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v1 << 3))));
        v3 = (uint32_t)(((uint64_t)a2 - v2->f0x0_64) / v2->f0x8_32) & 0x1ffff;
        this->f0x148_32 = (((uint32_t)v1 & 0x1f) << 17) | v3 | ((*(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2)) << 5) & 0xffc00000);
    }
    *(v256_u *)(((char *)((void *)this)) + 336) = v256(0, 0, 0, 0);
    sub_1452f06f0(((struct s_140003c80_0 *)(((char *)((void *)this)) + 368)));
    this->f0x180_8 = 1;
    ((struct class_1461bf888 *)((struct class_1461bf888 *)((uint64_t)this + 392)))->ctor_5();
    this->f0x218_64 = 0;
    this->f0x228_64 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 288) = 0;
    this->f0x130_8 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 568) = 0;
    this->f0x248_32 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 592) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 605) = 0;
    *(uint128_t *)(((char *)((void *)this)) + 624) = 0;
    this->f0x280_32 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 648) = 0;
    this->f0x298_16 = 0;
    if (a3 != 0) {
        this->f0x280_32 = a3;
    }
    this->f0xd0_32 = (this->f0xd0_32 & 0xfffff800) | 0x8e;
    if ((*(uint8_t *)&g_14a955021 & 0x40) == 0) {
        v4 = atomic_or64((uint64_t)&g_14a955020, 0x4000);
    }
    if ((*(uint8_t *)&g_14a9550a1 & 0x40) == 0) {
        v5 = atomic_or64((uint64_t)&g_14a9550a0, 0x4000);
    }
    this->f0x134_32 = *(uint32_u *)&g_14abbef40;
    return this;
}
