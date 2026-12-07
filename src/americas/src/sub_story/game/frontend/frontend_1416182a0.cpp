#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1416182a0.h"
#include "americas/src/sub_story/game/animation/animation_141370f40.h"
#include "americas/src/sub_story/game/animation/animation_141370f70.h"
#include "americas/src/sub_story/game/frontend/frontend_141618230.h"

struct class_1461f5d10 *class_1461f5d10::ctor()
{
    ((struct class_1461f5ce0 *)((struct class_1461f5ce0 *)this))->ctor();
    this->vt = ((struct class_1461f5d10_vtbl *)((void *)&g_1461f5d10));
    this->f0x290_32 = 0;
    this->f0x294_8 = 0;
    *(uint64_u *)(((char *)((void *)this)) + 664) = 0x1388000005dc;
    *(uint64_u *)(((char *)((void *)this)) + 672) = 0x2710000009c4;
    return this;
}
