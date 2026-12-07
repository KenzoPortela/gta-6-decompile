#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142d9df30.h"

struct class_146377890 *class_146377890::ctor()
{
    this->f0x8_64 = 0;
    this->vt = ((struct class_146377890_vtbl *)((void *)&g_146377890));
    this->f0x10_32 = 0;
    this->f0x14_8 = 0;
    this->f0x18_64 = 0x1000000000;
    this->f0x20_32 = 0;
    this->f0x70_64 = 1;
    *(uint64_u *)(((char *)((void *)this)) + 128) = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)this)) + 136) = 0x8080808080808080;
    return this;
}
