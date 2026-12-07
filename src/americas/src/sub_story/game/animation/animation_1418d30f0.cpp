#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1418d30f0.h"
#include "americas/src/sub_story/game/task/ai_1402b1d20.h"

struct class_14638d650 *class_14638d650::ctor()
{
    ((struct class_14638d600 *)((struct class_14638d600 *)this))->ctor();
    this->vt = ((struct class_14638d650_vtbl *)((void *)&g_14638d650));
    *(v256_u *)(((char *)((void *)this)) + 48) = v256(0, 0, 0, 0);
    this->f0x68_32 = 0x80000000;
    *(uint64_u *)(((char *)((void *)this)) + 80) = 0xbf800000bf800000;
    *(uint64_u *)(((char *)((void *)this)) + 88) = 0x3f8000003f800000;
    this->f0x60_64 = 0x3f8000003f000000;
    this->f0x6c_16 = 0;
    this->f0x6e_8 = 0;
    return this;
}

struct class_14638d600 *class_14638d600::ctor()
{
    this->vt = ((struct class_14638d600_vtbl *)((void *)&g_14638d600));
    this->f0x8_64 = 0;
    this->f0x18_64 = 0;
    this->f0x20_16 = 1;
    this->f0x10_64 = 0xbf800000ffffffff;
    return this;
}
