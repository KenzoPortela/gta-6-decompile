#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_145bbc2a0.h"
#include "americas/src/sub_story/game/physics/physics_1448b7d30.h"
#include "americas/src/sub_story/game/peds/peds_1448b8e60.h"
#include "americas/src/sub_story/game/scene/scene_1448c8cc0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457a9730.h"

void sub_145bbc2a0(uint64_t a1, struct class_1466901b8 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1466901b8 *)(a2))->ctor(); return;
}

struct class_1466901b8 *class_1466901b8::ctor()
{
    this->vt = ((struct class_1466901b8_vtbl *)((void *)&g_1466901b8));
    this->f0x8_64 = (uint64_t)&g_14671df88;
    *(uint128_u *)(((char *)((void *)this)) + 16) = 0;
    this->f0x20_64 = (uint64_t)&g_14671df88;
    *(uint128_u *)(((char *)((void *)this)) + 40) = 0;
    this->f0x38_64 = (uint64_t)&g_14671df88;
    *(uint128_u *)(((char *)((void *)this)) + 64) = 0;
    this->f0x50_64 = (uint64_t)&g_14671df88;
    *(uint128_u *)(((char *)((void *)this)) + 88) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 112) = 0;
    this->f0x68_64 = (uint64_t)&g_14671df78;
    *(uint128_u *)(((char *)((void *)this)) + 136) = 0;
    this->f0x80_64 = (uint64_t)&g_14671df78;
    this->f0x98_64 = (uint64_t)&g_14671def8;
    *(uint128_u *)(((char *)((void *)this)) + 160) = 0;
    this->f0xb0_64 = (uint64_t)&g_14671def8;
    *(uint128_u *)(((char *)((void *)this)) + 184) = 0;
    this->f0xc8_64 = (uint64_t)&g_14671def8;
    *(uint128_u *)(((char *)((void *)this)) + 208) = 0;
    this->f0xe0_64 = (uint64_t)&g_14671def8;
    *(uint128_u *)(((char *)((void *)this)) + 232) = 0;
    this->f0xf8_64 = (uint64_t)&g_14671def8;
    *(uint128_u *)(((char *)((void *)this)) + 256) = 0;
    this->f0x110_64 = (uint64_t)&g_14671def8;
    *(uint128_u *)(((char *)((void *)this)) + 280) = 0;
    this->f0x128_64 = (uint64_t)&g_14671def8;
    *(uint128_u *)(((char *)((void *)this)) + 304) = 0;
    this->f0x140_64 = (uint64_t)&g_14671def8;
    *(uint128_u *)(((char *)((void *)this)) + 328) = 0;
    this->f0x155_64 = 0;
    this->f0x15d_8 = 1;
    return this;
}
