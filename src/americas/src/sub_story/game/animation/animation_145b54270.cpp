#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_145b54270.h"
#include "americas/src/sub_story/game/animation/animation_14266ead0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145546fa0.h"

struct class_146206830 *class_146206830::ctor()
{
    void *v1;

    ((struct class_1462067b0 *)((struct class_1462067b0 *)this))->ctor();
    v1 = (void *)this + 184;
    this->vt = (void *)&g_146206830;
    *(uint128_t *)((void *)this + 48) = 0;
    *(uint64_u *)((void *)this + 64) = 0x3f800000;
    *(uint64_u *)((void *)this + 72) = 0;
    *(uint64_u *)((void *)this + 80) = 0x3f80000000000000;
    *(uint64_u *)((void *)this + 88) = 0;
    *(uint64_u *)((void *)this + 96) = 0;
    *(uint64_u *)((void *)this + 104) = 0x3f800000;
    this->f0xb0_8 = 0;
    *(v256_u *)((void *)this + 112) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)this + 144) = v256(0, 0, 0, 0);
    *(uint128_u *)v1 = 0;
    this->f0xc8_64 = 0x1ffff;
    sub_145546fa0(v1, 0);
    this->f0xe0_32 = 0;
    *(uint128_t *)((void *)this + 208) = 0;
    *(uint128_u *)((void *)this + 232) = 0;
    this->f0xf8_32 = 0;
    *(uint128_t *)((void *)this + 256) = 0;
    this->f0x110_32 = 0;
    *(uint128_u *)((void *)this + 280) = 0;
    this->f0x128_8 = 0;
    return this;
}

struct class_1462067b0 *class_1462067b0::ctor()
{
    this->f0x28_32 = 0;
    *(v256_u *)((void *)this + 8) = v256(0, 0, 0, 0);
    this->vt = (void *)&g_1462067b0;
    return this;
}
