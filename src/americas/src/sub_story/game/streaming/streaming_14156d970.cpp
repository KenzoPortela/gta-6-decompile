#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_14156d970.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_140054d50.h"
#include "americas/src/sub_story/game/audio/audio_1409b30d0.h"

struct class_1461fd800 *class_1461fd800::ctor()
{
    this->f0x8_64 = 0;
    this->f0x10_32 = 0;
    this->vt = ((struct class_1461fd800_vtbl *)((void *)&g_1461fd800));
    this->f0x18_64 = 0;
    this->f0x20_32 = 0;
    this->f0x98_32 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 40) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 52) = 0;
    *(v256_u *)(((char *)((void *)this)) + 160) = v256(0, 0, 0, 0);
    this->f0xc8_64 = 0;
    this->f0xd0_32 = 0;
    this->f0xc0_64 = (uint64_t)&g_1461fe0b0;
    this->f0xd8_64 = (uint64_t)this;
    *(uint128_u *)(((char *)((void *)this)) + 224) = 0;
    this->f0xf0_64 = 0;
    sub_14156dac0(((struct s_14156dac0_0 *)(((char *)((void *)this)) + 248)));
    sub_1409b31f0(((char *)((void *)this)) + 284);
    this->f0x160_64 = 0;
    this->f0x168_32 = 0;
    this->f0x170_64 = 0;
    this->f0x178_16 = 0;
    this->f0x17c_64 = 0;
    *(v256_u *)(((char *)((void *)this)) + 296) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 312) = v256(0, 0, 0, 0);
    this->f0x184_16 = 0xffff;
    this->f0x186_16 = 0xffff;
    this->f0x188_8 = 0;
    this->f0x18a_64 = 0;
    this->f0x192_16 = 0xffff;
    this->f0x194_8 = 0;
    this->f0x195_32 = 1;
    *(uint64_u *)(((char *)((void *)this)) + 412) = 0x3f800000;
    *(uint64_u *)(((char *)((void *)this)) + 420) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 432) = 0;
    this->f0x1c0_32 = 0;
    this->f0x16c_32 = 0;
    this->f0x158_64 = (uint64_t)&g_14abbef40;
    return this;
}

void sub_14156dac0(struct s_14156dac0_0 *a1)
{
    a1->f0x4_64 = 0x2100000000;
    a1->f0x0_32 = 0;
    a1->f0x18_64 = 5;
    a1->f0xc_64 = 0;
    a1->f0x14_16 = 0xffff;
    a1->f0x20_16 = 261;
    a1->f0x22_8 = 0;
    return;
}
