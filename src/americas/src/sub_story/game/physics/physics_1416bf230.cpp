#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1416bf230.h"
#include "americas/src/sub_story/game/audio/audio_140669c40.h"
#include "americas/src/sub_story/game/network/network_141223420.h"

struct class_1463100a0 *class_1463100a0::ctor()
{
    ((struct class_146310470 *)((struct class_146310470 *)this))->ctor();
    this->vt = ((struct class_1463100a0_vtbl *)((void *)&g_1463100a0));
    this->f0x8_64 = (uint64_t)&g_1463103f8;
    this->f0x10_64 = (uint64_t)&g_146310408;
    this->f0x18_64 = (uint64_t)&g_146310418;
    this->f0x20_64 = (uint64_t)&g_146310428;
    this->f0x28_64 = (uint64_t)&g_146310438;
    *(v256_u *)(((char *)((void *)this)) + 448) = v256(0, 0, 0, 0);
    this->f0x1e0_32 = 0;
    return this;
}
