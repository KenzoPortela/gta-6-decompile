#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1458e4230.h"
#include "americas/src/sub_story/game/scene/scene_141fbd330.h"
#include "americas/src/sub_story/game/network/network_142a270a0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/renderer/renderer_1458e4380.h"

struct class_146313df0 *sub_1458e4230(void)
{
    struct class_146313df0 *v1;

    v1 = (struct class_146313df0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(976, 8);
    if (v1 != NULL) {
        ((struct class_146313df0 *)(v1))->ctor();
    }
    return v1;
}

struct class_146313df0 *class_146313df0::ctor()
{
    memset(this, 0, 456);
    ((struct class_1463127c0 *)((struct class_1463127c0 *)this))->ctor();
    this->vt = ((struct class_146313df0_vtbl *)((void *)&g_146313df0));
    this->f0x8_64 = (uint64_t)&g_146314150;
    this->f0x10_64 = (uint64_t)&g_146314160;
    this->f0x18_64 = (uint64_t)&g_146314170;
    this->f0x20_64 = (uint64_t)&g_146314180;
    this->f0x28_64 = (uint64_t)&g_146314190;
    this->f0x1c8_64 = (uint64_t)&g_1463141a0;
    this->f0x1d0_16 = 0;
    this->f0x1d4_32 = 0;
    this->f0x1f8_64 = 0;
    this->f0x208_64 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 480) = 0;
    *(v256_u *)(((char *)((void *)this)) + 696) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 536) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 568) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 600) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 632) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 664) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 724) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 940) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 920) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 888) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 856) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 824) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 792) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 760) = v256(0, 0, 0, 0);
    return this;
}
