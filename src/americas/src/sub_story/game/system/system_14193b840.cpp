#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_14193b840.h"
#include "americas/src/sub_story/game/streaming/streaming_1401bd1f0.h"
#include "americas/src/sub_story/game/system/system_14193b800.h"

struct class_1463a0400 *class_1463a0400::ctor()
{
    this->vt = ((struct class_1463a0400_vtbl *)((void *)&g_1463a0400));
    *(v256_u *)(((char *)((void *)this)) + 8) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 36) = v256(0, 0, 0, 0);
    sub_1401bd1f0(((struct s_140008d40_0 *)(((char *)((void *)this)) + 72)), 0, 0);
    sub_1401bd1f0(((struct s_140008d40_0 *)(((char *)((void *)this)) + 88)), 0, 0);
    this->f0x68_64 = 0;
    this->f0x70_32 = 0;
    this->f0x78_64 = 0;
    this->f0x80_32 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 136) = 0;
    return this;
}
