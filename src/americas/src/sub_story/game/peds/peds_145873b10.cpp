#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145873b10.h"
#include "americas/src/sub_story/game/frontend/frontend_141d3d180.h"

struct class_146640800 *class_146640800::ctor()
{
    this->f0x8_64 = 0;
    this->f0x10_32 = 0;
    this->vt = ((struct class_146640800_vtbl *)((void *)&g_146640800));
    *(uint64_u *)(((char *)((void *)this)) + 24) = 0x1770000007d0;
    *(uint64_u *)(((char *)((void *)this)) + 32) = 0x3f80000000000000;
    this->f0x28_64 = 0xffffffff;
    this->f0x30_32 = 0;
    this->f0x34_8 = 1;
    return this;
}
