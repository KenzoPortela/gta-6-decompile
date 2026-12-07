#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_141736d50.h"
#include "americas/src/sub_story/game/stats/stats_1404e8620.h"
#include "americas/src/sub_story/game/task/ai_141736e30.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

struct class_1463437d0 *class_14634b310__vf1(uint64_t a1, uint64_t a2)
{
    struct class_1463437d0 *v1;

    v1 = (struct class_1463437d0 *)sub_144f97130(184);
    if (v1 != NULL) {
        ((struct class_1463437d0 *)(v1))->ctor(a2);
    }
    return v1;
}

struct class_1463437d0 *class_1463437d0::ctor(uint64_t a2)
{
    ((struct class_1463438f0 *)((struct class_1463438f0 *)this))->ctor(a2);
    this->vt = ((struct class_1463437d0_vtbl *)((void *)&g_1463437d0));
    *(v256_u *)(((char *)((void *)this)) + 96) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 120) = v256(0, 0, 0, 0);
    this->f0x98_64 = 0x24bf800000;
    this->f0xa0_32 = 5;
    this->f0xa4_64 = 0;
    this->f0xaa_64 = 0;
    return this;
}

struct class_1463438f0 *class_1463438f0::ctor(uint64_t a2)
{
    ((struct class_1463440f0 *)((struct class_1463440f0 *)this))->ctor(a2);
    this->vt = ((struct class_1463438f0_vtbl *)((void *)&g_1463438f0));
    this->f0x28_64 = 0;
    this->f0x30_16 = 256;
    this->f0x32_32 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 56) = 0;
    this->f0x48_32 = 0xffffffff;
    *(uint128_u *)(((char *)((void *)this)) + 76) = 0;
    return this;
}
