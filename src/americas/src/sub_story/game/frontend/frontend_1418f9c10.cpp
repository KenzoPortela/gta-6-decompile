#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1418f9c10.h"
#include "americas/src/sub_story/game/scene/scene_1418f9be0.h"

struct class_14630ff60 *class_14630ff60::ctor()
{
    this->f0x10_64 = 0;
    this->vt = ((struct class_14630ff60_vtbl *)((void *)&g_14630ff60));
    *(ptr_u *)(((char *)((void *)this)) + 8) = (void *)&g_14630ffb8;
    this->f0x18_64 = 0x200000000;
    return this;
}
