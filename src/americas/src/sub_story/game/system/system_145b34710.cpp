#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_145b34710.h"
#include "americas/src/sub_story/game/peds/peds_140486630.h"
#include "americas/src/sub_story/game/audio/audio_140633340.h"
#include "americas/src/sub_story/game/physics/physics_144c89d60.h"

struct class_1466ffd70 *sub_145b34710(uint64_t a1, void *a2)
{
    struct class_1466ffd70 *v1;

    v1 = ((struct class_1466ffd70 *)(*(ptr_u *)a2));
    ((struct class_1466ffd70 *)(v1))->ctor(a1);
    v1->f0x10_8 = v1->f0x10_8 | 2;
    *(uint64_u *)a2 = *(uint64_u *)a2 + 240;
    return v1;
}

struct class_1466ffd70 *class_1466ffd70::ctor(uint64_t a2)
{
    ((struct class_1463cd890 *)((struct class_1463cd890 *)this))->ctor(((void *)(a2)));
    this->vt = ((struct class_1466ffd70_vtbl *)((void *)&g_1466ffd70));
    this->f0xa0_64 = a2 + 56;
    this->f0xa8_8 = this->f0xa8_8 & 0xfc;
    this->f0xb0_64 = 0;
    this->f0x98_64 = (uint64_t)&g_14670be20;
    *(uint128_u *)(((char *)((void *)this)) + 184) = 0;
    this->f0xc8_64 = 0;
    this->f0xd0_32 = 0xffffffff;
    this->f0xe0_64 = 0;
    this->f0xe8_8 = this->f0xe8_8 & 0xf0;
    this->f0xe9_8 = 0;
    return this;
}
