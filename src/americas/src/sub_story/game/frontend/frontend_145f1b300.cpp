#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_145f1b300.h"
#include "americas/src/sub_story/game/renderer/renderer_141b79c90.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445c4280.h"

struct class_146637e40 *class_146637e40::ctor()
{
    this->f0x8_32 = 1;
    this->f0x10_32 = 26;
    this->vt = ((struct class_146637e40_vtbl *)((void *)&g_146637e40));
    *(uint128_u *)(((char *)((void *)this)) + 24) = 0;
    this->f0x28_64 = 0;
    return this;
}
