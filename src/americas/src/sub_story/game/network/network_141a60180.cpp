#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141a60180.h"
#include "americas/src/sub_story/game/animation/animation_14011c5a0.h"
#include "americas/src/sub_story/game/task/ai_14012d480.h"
#include "americas/src/sub_story/game/task/ai_1405780c0.h"
#include "americas/src/sub_story/game/audio/audio_140be9ec0.h"
#include "americas/src/sub_story/game/physics/physics_140c12e30.h"
#include "americas/src/sub_story/game/renderer/renderer_140c4ff40.h"
#include "americas/src/sub_story/game/streaming/streaming_1413afe20.h"
#include "americas/src/sub_story/game/network/network_141a602d0.h"

struct class_1462f8a10 *class_1462f8a10::ctor(struct class_1462f8a40 *a2)
{
    ((struct class_1465f6400 *)((struct class_1465f6400 *)this))->ctor();
    this->vt = ((struct class_1462f8a10_vtbl *)((void *)&g_1462f8a10));
    this->f0x20_64 = (uint64_t)a2;
    this->f0x28_64 = a2->f0x28_64;
    this->f0x30_64 = 0;
    this->f0x38_16 = 0xffff;
    this->f0x3a_8 = 255;
    this->f0x3c_32 = 0x3fffff;
    this->f0x40_16 = 0;
    *(v256_u *)(((char *)((void *)this)) + 72) = v256(0, 0, 0, 0);
    *(uint64_u *)(((char *)((void *)this)) + 104) = 0xffffffffffffffff;
    *(uint64_u *)(((char *)((void *)this)) + 112) = 0xffffffff003fffff;
    this->f0x78_32 = 0xffffffff;
    this->f0x7c_16 = 0;
    this->f0x80_32 = 0x3fffff;
    *(uint128_u *)(((char *)((void *)this)) + 136) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 152) = 0xffffffffffffffff;
    *(uint64_u *)(((char *)((void *)this)) + 160) = 0xffffffff003fffff;
    this->f0xa8_32 = 0xffffffff;
    this->f0xb0_64 = 0;
    this->f0xb8_32 = 0;
    this->f0xc0_64 = 0;
    this->f0xc8_32 = 0;
    this->f0xe0_64 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 208) = 0;
    this->f0xe8_32 = 0x1ffff;
    sub_140c50080(((struct s_1409ab5e0_0 *)(((char *)((void *)this)) + 240)));
    this->f0x100_64 = 0;
    this->f0x108_32 = 0;
    *(v256_u *)(((char *)((void *)this)) + 272) = v256(0, 0, 0, 0);
    *(uint64_u *)(((char *)((void *)this)) + 304) = 0xffffffff;
    *(uint64_u *)(((char *)((void *)this)) + 312) = 0xffffffff00000000;
    *(v256_u *)(((char *)((void *)this)) + 320) = v256(0, 0, 0, 0);
    sub_141a602d0(this, 0);
    if (*(uint8_t *)(a2->f0x50_64 + 419) == 1) {
        this->f0xc8_32 = 4;
        this->f0x104_8 = this->f0x104_8 | 2;
        this->f0x108_32 = 1;
    }
    if (*(uint64_u *)(this->f0x20_64 + 56) == 0) {
        sub_1413b17e0(((struct s_14012eab0_0 *)(this)));
    }
    return this;
}
