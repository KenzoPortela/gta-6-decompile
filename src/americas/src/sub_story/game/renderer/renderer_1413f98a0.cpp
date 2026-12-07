#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1413f98a0.h"
#include "americas/src/sub_story/game/renderer/renderer_1413f9850.h"

struct class_14651be60 *class_14651be60::ctor()
{
    this->vt = ((struct class_14651be60_vtbl *)((void *)&g_14651be60));
    *(uint64_u *)(((char *)((void *)this)) + 8) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 16) = 0xbf80000000000000;
    this->f0x18_64 = 0;
    this->f0x20_32 = 0;
    this->f0x28_64 = 0;
    this->f0x30_32 = 12;
    this->f0x38_64 = 0;
    return this;
}
