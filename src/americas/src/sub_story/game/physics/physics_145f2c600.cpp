#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_145f2c600.h"
#include "americas/src/sub_story/game/streaming/streaming_140005420.h"
#include "americas/src/sub_story/game/stats/stats_14026ae90.h"
#include "americas/src/sub_story/game/text/text_14042a850.h"
#include "americas/src/sub_story/game/text/text_14042a940.h"
#include "americas/src/sub_story/game/task/ai_1405e5d30.h"
#include "americas/src/sub_story/game/animation/animation_1405e5e90.h"
#include "americas/src/sub_story/game/task/ai_1407ce9d0.h"
#include "americas/src/sub_story/game/animation/animation_142124030.h"

struct class_146687cd0 *class_146687cd0::ctor(void *a2)
{
    void *v1;
    v256_t v2;

    this->f0x8_64 = (uint64_t)a2;
    this->f0x10_8 = this->f0x10_8 & 0xfc;
    this->vt = ((struct class_146687cd0_vtbl *)((void *)&g_146687200));
    *(v256_u *)(((char *)((void *)this)) + 24) = v256(0, 0, 0, 0);
    this->f0x38_64 = 0;
    this->f0x48_64 = 0;
    this->f0x50_64 = (uint64_t)&g_146300e48;
    *(v256_u *)(((char *)((void *)this)) + 88) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 120) = v256(0, 0, 0, 0);
    this->f0x98_64 = 0;
    ((struct class_1463cda50 *)((struct class_1463cda50 *)((uint64_t)this + 160)))->ctor();
    *(uint128_t *)(((char *)((void *)this)) + 240) = 0;
    this->f0x100_8 = 0;
    this->f0x101_8 = this->f0x101_8 & 0xc0;
    this->f0x104_32 = 0;
    sub_14042a950(((struct class_146687200 *)(this)));
    v1 = ((char *)((void *)this)) + 320;
    this->vt = ((struct class_146687cd0_vtbl *)((void *)&g_146687cd0));
    this->f0x110_16 = 0;
    this->f0x130_8 = this->f0x130_8 & 0xfc;
    this->f0x138_64 = 0;
    this->f0x120_64 = (uint64_t)&g_146687ed0;
    ((struct class_14671c9d0 *)((struct class_14671c9d0 *)v1))->ctor();
    this->f0x128_64 = (uint64_t)v1;
    this->f0x130_8 = this->f0x130_8 & 0xfe;
    v2 = *(v256_u *)(((char *)(a2)) + 64);
    *(v256_u *)(((char *)((void *)this)) + 432) = *(v256_u *)(((char *)(a2)) + 96);
    *(v256_u *)(((char *)((void *)this)) + 400) = v2;
    this->f0x1d0_64 = 0;
    *(uint64_u *)(((char *)((void *)this)) + 480) = 0x3f800000;
    *(uint64_u *)(((char *)((void *)this)) + 488) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 496) = 0x3f80000000000000;
    *(uint64_u *)(((char *)((void *)this)) + 504) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 512) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 520) = 0x3f800000;
    *(uint128_t *)(((char *)((void *)this)) + 528) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 539) = 0;
    return this;
}
