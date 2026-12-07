#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_145b3c580.h"
#include "americas/src/sub_story/game/audio/audio_140669c40.h"
#include "americas/src/sub_story/game/network/network_141223420.h"
#include "americas/src/sub_story/game/frontend/frontend_141fbd3a0.h"
#include "americas/src/sub_story/game/frontend/frontend_142a35080.h"

struct class_146317ad0 *class_146317ad0::ctor_2()
{
    ((struct class_146310470 *)((struct class_146310470 *)this))->ctor();
    this->vt = ((struct class_146317ad0_vtbl *)((void *)&g_146317ad0));
    this->f0x8_64 = (uint64_t)&g_146317e40;
    this->f0x10_64 = (uint64_t)&g_146317e50;
    this->f0x18_64 = (uint64_t)&g_146317e60;
    this->f0x20_64 = (uint64_t)&g_146317e70;
    this->f0x28_64 = (uint64_t)&g_146317e80;
    *(v256_u *)(((char *)((void *)this)) + 448) = v256(0, 0, 0, 0);
    this->f0x1e0_32 = 0;
    *(uint64_u *)(((char *)((void *)this)) + 488) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 496) = 0xffffffff;
    this->f0x1f8_16 = 2;
    this->f0x1fa_8 = 1;
    this->f0x1fb_32 = 0;
    return this;
}
