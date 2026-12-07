#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_14107c280.h"
#include "americas/src/sub_story/game/audio/audio_140d6a950.h"
#include "americas/src/sub_story/game/scene/scene_14107c230.h"
#include "americas/src/sub_story/game/streaming/streaming_142fce6f0.h"
#include "americas/src/sub_story/game/streaming/streaming_142fce950.h"

struct class_1463b4560 *class_1463b4560::ctor()
{
    this->f0x8_32 = 0;
    this->vt = ((struct class_1463b4560_vtbl *)((void *)&g_1463b4560));
    *(v256_u *)(((char *)((void *)this)) + 16) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 28) = v256(0, 0, 0, 0);
    this->f0x3c_64 = 0xbf800000;
    *(uint128_u *)(((char *)((void *)this)) + 72) = 0;
    this->f0x58_64 = 0;
    this->f0x60_32 = 0xbf800000;
    *(uint128_u *)(((char *)((void *)this)) + 100) = 0;
    this->f0x74_64 = 0;
    this->f0x7c_64 = 0x447a0000c47a0000;
    this->f0x84_64 = 0xbf80000000000000;
    this->f0x8c_32 = 0;
    sub_142fcea90(((struct s_1401aded0_32 *)(((char *)((void *)this)) + 144)));
    *(v256_u *)(((char *)((void *)this)) + 308) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 324) = v256(0, 0, 0, 0);
    this->f0x164_64 = 0xbf800000bf800000;
    *(v256_u *)(((char *)((void *)this)) + 364) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 376) = v256(0, 0, 0, 0);
    sub_140d6a950(((char *)((void *)this)) + 408);
    this->f0x1a8_64 = 0;
    this->f0x1b0_32 = 0;
    this->f0x1b8_64 = 0;
    this->f0x1c0_32 = 0;
    this->f0x1c8_32 = 0x3f800000;
    this->f0x1f0_64 = 0;
    this->f0x1f8_32 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 464) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 476) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 512) = 0;
    this->f0x210_32 = 0;
    sub_142fce6f0(((struct s_142fce6f0_0 *)(((char *)((void *)this)) + 536)));
    sub_142fce6f0(((struct s_142fce6f0_0 *)(((char *)((void *)this)) + 584)));
    this->f0x278_64 = 0;
    this->f0x280_32 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 648) = 0;
    this->f0x298_32 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 672) = 0;
    this->f0x2b0_32 = 0;
    this->f0x2b4_64 = 0xd00000008;
    *(uint128_u *)(((char *)((void *)this)) + 700) = 0;
    this->f0x2cc_32 = 0xbf800000;
    *(uint128_u *)(((char *)((void *)this)) + 720) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 736) = 0xbf800000;
    *(uint64_u *)(((char *)((void *)this)) + 744) = 0;
    return this;
}
