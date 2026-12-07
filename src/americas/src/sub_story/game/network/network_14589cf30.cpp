#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14589cf30.h"
#include "americas/src/sub_story/game/network/network_140118560.h"
#include "americas/src/sub_story/game/frontend/frontend_14102d320.h"
#include "americas/src/sub_story/game/vfx/vfx_141502b90.h"
#include "americas/src/sub_story/game/animation/TIMELINE.h"
#include "americas/src/sub_story/game/renderer/renderer_14233c370.h"

struct class_1461b5c70 *class_1461b5c70::ctor()
{
    ((struct class_1461b5af0 *)((struct class_1461b5af0 *)this))->ctor();
    this->vt = ((struct class_1461b5c70_vtbl *)((void *)&g_1461b5c70));
    this->f0x8_64 = (uint64_t)&g_1461b5d70;
    this->f0x10_64 = (uint64_t)&g_1461b5d80;
    this->f0x18_64 = (uint64_t)&g_1461b5d90;
    this->f0x20_64 = (uint64_t)&g_1461b5da0;
    this->f0x28_64 = (uint64_t)&g_1461b5db0;
    *(uint128_t *)(((char *)((void *)this)) + 240) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 252) = 0;
    this->f0x10c_32 = 0xffffffff;
    this->f0x110_64 = 0;
    *(uint64_u *)(((char *)((void *)this)) + 288) = 0x3f800000;
    *(uint64_u *)(((char *)((void *)this)) + 296) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 304) = 0x3f80000000000000;
    *(uint64_u *)(((char *)((void *)this)) + 312) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 320) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 328) = 0x3f800000;
    *(uint128_t *)(((char *)((void *)this)) + 336) = 0;
    this->f0x160_64 = 0x3f8000003f800000;
    this->f0x168_64 = 0;
    this->f0x170_16 = 0;
    this->f0xe0_32 = 0xffffffff;
    return this;
}

struct class_1461b5af0 *class_1461b5af0::ctor()
{
    ((struct class_1461b4fa0 *)((struct class_1461b4fa0 *)this))->ctor();
    this->vt = ((struct class_1461b5af0_vtbl *)((void *)&g_1461b5af0));
    this->f0x8_64 = (uint64_t)&g_14619e6c8;
    this->f0x10_64 = (uint64_t)&g_1461aa920;
    this->f0x18_64 = (uint64_t)&g_1461aa930;
    this->f0x20_64 = (uint64_t)&g_1461aa940;
    this->f0x28_64 = (uint64_t)&g_1461aa950;
    *(uint128_u *)(((char *)((void *)this)) + 208) = 0;
    this->f0xdf_64 = 0;
    return this;
}
