#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1413f9ff0.h"
#include "americas/src/sub_story/game/renderer/renderer_140e06e90.h"
#include "americas/src/sub_story/game/peds/peds_1450e0d10.h"

struct class_14637d140 *class_14637d140::ctor()
{
    this->vt = ((struct class_14637d140_vtbl *)((void *)&g_14637d140));
    *(v256_u *)(((char *)((void *)this)) + 8) = v256(0, 0, 0, 0);
    *(uint64_u *)(((char *)((void *)this)) + 40) = 0x1ffff0001ffff;
    *(uint64_u *)(((char *)((void *)this)) + 48) = 0x1ffff0001ffff;
    this->f0x38_32 = 0x1ffff;
    this->f0x40_64 = 0;
    sub_1450e1440(((struct s_1408f7fa0_0 *)(((char *)((void *)this)) + 72)), 0);
    *(uint64_u *)(((char *)((void *)this)) + 88) = 0xffffffff;
    *(uint64_u *)(((char *)((void *)this)) + 96) = 0;
    this->f0x68_32 = 1;
    this->f0x6c_8 = (this->f0x6c_8 & 0xfc) | 2;
    return this;
}
