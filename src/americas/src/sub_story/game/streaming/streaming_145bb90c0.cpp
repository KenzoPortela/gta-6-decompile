#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_145bb90c0.h"
#include "americas/src/sub_story/game/audio/audio_140bee0b0.h"
#include "americas/src/sub_story/game/peds/peds_142848550.h"

struct class_1462f7e48 *class_1462f7e48::ctor()
{
    this->vt = ((struct class_1462f7e48_vtbl *)((void *)&g_1462f7e48));
    this->f0x90_8 = 0;
    this->f0x120_8 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 8) = 0;
    this->f0x18_64 = 0;
    this->f0x88_32 = 0;
    this->f0x8b_32 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 152) = 0;
    this->f0xa8_64 = 0;
    this->f0x118_32 = 0;
    this->f0x11b_32 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 296) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 328) = 0;
    sub_145bb9170(((struct s_145bb9170_0 *)(((char *)((void *)this)) + 344)));
    this->f0x1a0_64 = 127;
    this->f0x198_64 = 0xffffffff00000000;
    this->f0x1a8_32 = 0;
    this->f0x1b4_32 = 1000;
    return this;
}

struct s_145bb9170_0 *sub_145bb9170(struct s_145bb9170_0 *a1)
{
    a1->f0x18_64 = 0;
    *(uint128_u *)a1 = 0;
    a1->f0xd_64 = 0;
    return a1;
}
