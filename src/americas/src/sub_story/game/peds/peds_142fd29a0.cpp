#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142fd29a0.h"
#include "americas/src/sub_story/game/physics/physics_142fd28e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

struct class_1463b0ae0 *class_1463b0980::vf5()
{
    struct class_1463b0ae0 *v1;

    v1 = (struct class_1463b0ae0 *)sub_144f97130(128);
    if (v1 != NULL) {
        ((struct class_1463b0ae0 *)(v1))->ctor(this);
    }
    return v1;
}

struct class_1463b0ae0 *class_1463b0ae0::ctor(struct class_1463b0980 *a2)
{
    this->f0x8_8 = a2->f0x9_8;
    this->f0x10_32 = 0;
    this->vt = ((struct class_1463b0ae0_vtbl *)((void *)&g_1463b0ae0));
    *(uint128_t *)(((char *)((void *)this)) + 32) = 0;
    this->f0x30_8 = 0;
    *(uint64_u *)(((char *)((void *)this)) + 64) = 0x3f800000;
    *(uint64_u *)(((char *)((void *)this)) + 72) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 80) = 0x3f80000000000000;
    *(uint64_u *)(((char *)((void *)this)) + 88) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 96) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 104) = 0x3f800000;
    *(uint128_t *)(((char *)((void *)this)) + 112) = 0;
    this->vf4();
    this->f0x18_64 = (uint64_t)a2;
    return this;
}

uint128_t class_1463b0ae0::vf4()
{
    this->f0x30_8 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 32) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 64) = 0x3f800000;
    *(uint64_u *)(((char *)((void *)this)) + 72) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 80) = 0x3f80000000000000;
    *(uint64_u *)(((char *)((void *)this)) + 88) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 96) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 104) = 0x3f800000;
    *(uint128_t *)(((char *)((void *)this)) + 112) = 0;
    return 0;
}
