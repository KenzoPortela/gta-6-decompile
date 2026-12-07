#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145929b10.h"
#include "americas/src/sub_story/game/vfx/vfx_1410c19f0.h"
#include "americas/src/sub_story/game/script/script_1416a96d0.h"

struct class_146385e20 *class_146385e20::ctor()
{
    this->vt = ((struct class_146385e20_vtbl *)((void *)&g_146385e20));
    this->f0x40_64 = 0;
    this->f0x48_32 = 0;
    this->f0x50_16 = 0;
    this->f0x52_8 = 0;
    *(v256_u *)(((char *)((void *)this)) + 16) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 28) = v256(0, 0, 0, 0);
    return this;
}
