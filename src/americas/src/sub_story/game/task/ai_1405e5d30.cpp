#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1405e5d30.h"
#include "americas/src/sub_story/game/streaming/streaming_140005360.h"
#include "americas/src/sub_story/game/streaming/streaming_140005420.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/text/text_14042a940.h"
#include "americas/src/sub_story/game/animation/animation_1405e5e90.h"

struct class_1463cdb30 *class_1463cdb30::ctor(struct s_1402ca950_34 *a2)
{
    void *v1;

    this->f0x8_64 = (uint64_t)a2;
    this->f0x10_8 = this->f0x10_8 & 0xfc;
    this->vt = ((struct class_1463cdb30_vtbl *)((void *)&g_1463cdb30));
    *(uint128_u *)(((char *)((void *)this)) + 24) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 37) = 0;
    this->f0x38_64 = (uint64_t)&g_146688308;
    this->f0x40_64 = 0;
    this->f0x48_8 = 0;
    ((struct class_1463cda50 *)((struct class_1463cda50 *)((uint64_t)this + 80)))->ctor();
    this->f0xa0_64 = 0;
    this->f0xa8_32 = 0;
    this->f0xb0_32 = 0;
    this->f0xb4_32 = a2->f0x38_32;
    this->f0xb8_32 = 0;
    v1 = ((char *)((void *)this)) + 352;
    this->f0xbc_32 = a2->f0x30_32;
    this->f0xc0_8 = this->f0xc0_8 & 0xfc;
    this->f0xd8_64 = 0;
    this->f0xe0_8 = this->f0xe0_8 & 0xfc;
    this->f0xe8_64 = 0;
    this->f0xd0_64 = (uint64_t)&g_1463cded0;
    *(uint64_u *)(((char *)((void *)this)) + 240) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 248) = 0x3f80000000000000;
    *(uint128_t *)(((char *)((void *)this)) + 256) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 272) = 0x3f8000003f800000;
    *(uint64_u *)(((char *)((void *)this)) + 280) = 0x3f8000003f800000;
    *(uint128_t *)(((char *)((void *)this)) + 288) = 0;
    this->f0x130_32 = 0x1ffff;
    this->f0x134_64 = 0;
    this->f0x13c_16 = 255;
    this->f0x13e_8 = 0;
    this->f0x150_8 = this->f0x150_8 & 0xfc;
    this->f0x158_64 = 0;
    this->f0x140_64 = (uint64_t)&g_146687ed0;
    ((struct class_14671c9d0 *)((struct class_14671c9d0 *)v1))->ctor();
    this->f0x148_64 = (uint64_t)v1;
    this->f0x150_8 = this->f0x150_8 & 0xfe;
    this->f0x1b0_32 = 0;
    this->f0x1b8_64 = 0;
    this->f0x1c4_32 = 0;
    this->f0x1c0_16 = 0;
    return this;
}
