#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_140abe170.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140abdfd0.h"

struct class_146719db0 *class_146719db0::ctor()
{
    this->f0x8_64 = 0;
    this->f0x10_32 = 0;
    this->vt = ((struct class_146719db0_vtbl *)((void *)&g_146719db0));
    *(uint64_u *)(((char *)((void *)this)) + 32) = 0x3f2aaa9f3f2aaa9f;
    *(uint64_u *)(((char *)((void *)this)) + 40) = 0x3f2aaa9f3f2aaa9f;
    *(uint64_u *)(((char *)((void *)this)) + 48) = 0x3f8000003fc00000;
    *(uint64_u *)(((char *)((void *)this)) + 56) = 0x3f80000042b40000;
    this->f0x40_64 = 0x42c8000041000000;
    this->f0x48_32 = 0x43960000;
    return this;
}
