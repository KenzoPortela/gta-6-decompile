#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145c1c930.h"
#include "americas/src/sub_story/game/animation/animation_141dde340.h"
#include "americas/src/sub_story/game/task/ai_142b6e690.h"

struct class_146335820 *class_146335820::ctor(uint32_t a2)
{
    this->vt = ((struct class_146335820_vtbl *)((void *)&g_146335820));
    this->f0x3f_8 = 0;
    this->f0x40_32 = 0;
    this->f0x48_32 = 0;
    this->f0x50_64 = 0;
    this->f0x60_64 = 0;
    this->f0x70_64 = 0;
    this->f0x80_64 = 0;
    *(v256_u *)(((char *)((void *)this)) + 8) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 28) = v256(0, 0, 0, 0);
    this->f0x90_32 = a2;
    this->f0x98_32 = 682;
    this->f0xa0_64 = (uint64_t)&g_146335870;
    this->f0xa8_64 = (uint64_t)this;
    *(v256_u *)(((char *)((void *)this)) + 176) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 208) = v256(0, 0, 0, 0);
    this->f0xf0_8 = 1;
    return this;
}
