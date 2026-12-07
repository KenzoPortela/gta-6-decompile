#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_141036410.h"
#include "americas/src/sub_story/game/streaming/streaming_1401bd1f0.h"
#include "americas/src/sub_story/game/streaming/streaming_140d2da30.h"

struct class_146514800 *class_146514800::ctor()
{
    ((struct class_1465147e0 *)((struct class_1465147e0 *)this))->ctor();
    this->vt = ((struct class_146514800_vtbl *)((void *)&g_146514800));
    sub_1401bd1f0(((struct s_140008d40_0 *)(((char *)((void *)this)) + 144)), 0, 0);
    this->f0xa0_64 = 0;
    this->f0x78_64 = 0xffffffffffffffff;
    this->f0x60_8 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 104) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 128) = 0;
    return this;
}

struct class_1465147e0 *class_1465147e0::ctor()
{
    this->vt = ((struct class_1465147e0_vtbl *)((void *)&g_1465147e0));
    this->f0x8_32 = 0x80000000;
    *(v256_u *)(((char *)((void *)this)) + 16) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 48) = v256(0, 0, 0, 0);
    *(uint64_u *)(((char *)((void *)this)) + 80) = 0x3fffff003fffff;
    *(uint64_u *)(((char *)((void *)this)) + 88) = 0xfffffff0fffffff;
    this->f0x60_8 = 0;
    return this;
}
