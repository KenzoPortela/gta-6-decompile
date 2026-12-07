#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1404dd7c0.h"
#include "americas/src/sub_story/game/peds/peds_1408050b0.h"
#include "americas/src/sub_story/game/peds/peds_1452f06f0.h"

struct class_14651fb48 *class_14651fb48::ctor()
{
    this->vt = ((struct class_14651fb48_vtbl *)((void *)&g_14651fb48));
    this->f0x8_32 = 0;
    this->f0xc_8 = 0;
    sub_140805840(((struct s_1400554e0_0 *)(((char *)((void *)this)) + 16)));
    sub_1452f06f0(((struct s_140003c80_0 *)(((char *)((void *)this)) + 24)));
    sub_1452f06f0(((struct s_140003c80_0 *)(((char *)((void *)this)) + 40)));
    sub_1452f06f0(((struct s_140003c80_0 *)(((char *)((void *)this)) + 56)));
    sub_1452f06f0(((struct s_140003c80_0 *)(((char *)((void *)this)) + 72)));
    sub_1452f06f0(((struct s_140003c80_0 *)(((char *)((void *)this)) + 88)));
    sub_1452f06f0(((struct s_140003c80_0 *)(((char *)((void *)this)) + 104)));
    *(v256_u *)(((char *)((void *)this)) + 120) = v256(0, 0, 0, 0);
    this->f0x98_32 = 3;
    this->f0x9c_8 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 160) = 0;
    this->f0xa8_32 = 8;
    this->f0x130_64 = 0x1ffffffffffff;
    return this;
}
