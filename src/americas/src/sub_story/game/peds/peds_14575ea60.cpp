#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14575ea60.h"
#include "americas/src/sub_story/game/task/ai_1400ee6b0.h"
#include "americas/src/sub_story/game/peds/peds_140215840.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/peds/peds_14050cc30.h"
#include "americas/src/sub_story/game/peds/peds_1408e1950.h"
#include "americas/src/sub_story/game/task/ai_141457d00.h"
#include "americas/src/sub_story/game/peds/peds_145155df0.h"

struct class_146669180 *class_146669180::ctor()
{
    void *v1;
    uint64_t v2, v3;

    ((struct class_1463fa7c0 *)((struct class_1463fa7c0 *)this))->ctor();
    this->vt = ((struct class_146669180_vtbl *)((void *)&g_146669180));
    *(uint128_u *)(((char *)((void *)this)) + 256) = 0;
    this->f0x110_8 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 280) = 0;
    this->f0x128_32 = 0xffffffff;
    this->f0x130_64 = 0;
    ((struct class_1461bf888 *)((struct class_1461bf888 *)((uint64_t)this + 312)))->ctor_5();
    v1 = ((char *)((void *)this)) + 520;
    this->f0x1c8_64 = 0x1ffff0001ffff;
    this->f0x1d0_32 = 0xffffffff;
    *(uint128_u *)(((char *)((void *)this)) + 468) = 0;
    this->f0x1e4_64 = 0xffffffffffffffff;
    *(uint128_u *)(((char *)((void *)this)) + 492) = 0;
    this->f0x1fc_32 = 0;
    this->f0x200_16 = 255;
    *(uint128_u *)v1 = 0;
    this->f0x218_64 = 0x1ffff;
    sub_14145ef00(((struct s_1400028d0_0 *)(v1)), 0);
    this->f0x268_64 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 544) = 0;
    this->f0x230_32 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 568) = 0;
    this->f0x248_32 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 592) = 0;
    this->f0x260_32 = 0;
    this->f0xd0_32 = (this->f0xd0_32 & 0xfffff800) | 0xa7;
    if (*(int8_t *)&g_14a955024 > -1) {
        v2 = atomic_or64((uint64_t)&g_14a955020, 0x8000000000);
    }
    if ((*(uint64_u *)&g_14a9550a0 & 0x8000000000) == 0) {
        v3 = atomic_or64((uint64_t)&g_14a9550a0, 0x8000000000);
    }
    this->f0xc5_8 = this->f0xc5_8 | 1;
    return this;
}
