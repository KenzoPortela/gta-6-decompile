#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141c11e70.h"
#include "americas/src/sub_story/game/streaming/streaming_140005420.h"
#include "americas/src/sub_story/game/stats/stats_14026ae90.h"
#include "americas/src/sub_story/game/text/text_14042a850.h"
#include "americas/src/sub_story/game/text/text_14042a940.h"
#include "americas/src/sub_story/game/streaming/streaming_14197ff20.h"
#include "americas/src/sub_story/game/animation/animation_14197ff70.h"

struct class_146686de0 *class_146686de0::ctor(uint64_t a2)
{
    this->f0x8_64 = a2;
    this->f0x10_8 = this->f0x10_8 & 0xfc;
    this->vt = ((struct class_146686de0_vtbl *)((void *)&g_146687200));
    *(v256_u *)(((char *)((void *)this)) + 24) = v256(0, 0, 0, 0);
    this->f0x38_64 = 0;
    this->f0x48_64 = 0;
    this->f0x50_64 = (uint64_t)&g_146300e48;
    *(v256_u *)(((char *)((void *)this)) + 88) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 120) = v256(0, 0, 0, 0);
    this->f0x98_64 = 0;
    ((struct class_1463cda50 *)((struct class_1463cda50 *)((uint64_t)this + 160)))->ctor();
    *(uint128_u *)(((char *)((void *)this)) + 240) = 0;
    this->f0x100_8 = 0;
    this->f0x101_8 = this->f0x101_8 & 0xc0;
    this->f0x104_32 = 0;
    sub_14042a950(((struct class_146687200 *)(this)));
    this->vt = ((struct class_146686de0_vtbl *)((void *)&g_146686de0));
    *(v256_u *)(((char *)((void *)this)) + 264) = v256(0, 0, 0, 0);
    return this;
}
