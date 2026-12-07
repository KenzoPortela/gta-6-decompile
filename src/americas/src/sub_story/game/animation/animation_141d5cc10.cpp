#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_141d5cc10.h"
#include "americas/src/sub_story/game/scene/scene_1401292b0.h"

struct class_14619bb80 *class_14619bb80::ctor()
{
    this->f0x8_64 = 0x200000001;
    *(uint128_u *)(((char *)((void *)this)) + 16) = 0;
    this->vt = ((struct class_14619bb80_vtbl *)((void *)&g_14619bb80));
    *(v256_u *)(((char *)((void *)this)) + 32) = v256(0, 0, 0, 0);
    this->f0x40_64 = (uint64_t)&g_14a024230;
    this->f0x48_16 = 257;
    return this;
}
