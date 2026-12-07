#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_14142c1a0.h"
#include "americas/src/sub_story/game/streaming/streaming_14142c130.h"
#include "americas/src/sub_story/game/streaming/streaming_14142c220.h"

struct class_1463470d0 *class_1463470d0::ctor()
{
    this->f0x8_32 = 0;
    this->vt = ((struct class_1463470d0_vtbl *)((void *)&g_1463470d0));
    this->f0x10_64 = 0xbf800000bf800000;
    this->f0x18_64 = 0;
    this->f0x20_32 = 0;
    this->f0x24_8 = 1;
    this->f0x28_32 = 0xbf800000;
    *(uint128_u *)(((char *)((void *)this)) + 44) = 0;
    this->f0x3c_64 = 0;
    sub_14142c220(((struct s_140007b80_0 *)(((char *)((void *)this)) + 68)));
    this->f0x54_64 = 0xbf800000;
    *(uint64_u *)(((char *)((void *)this)) + 92) = 0xbf800000bf800000;
    *(uint64_u *)(((char *)((void *)this)) + 100) = 0xbf800000bf800000;
    this->f0x6c_64 = 0xbf800000bf800000;
    return this;
}
