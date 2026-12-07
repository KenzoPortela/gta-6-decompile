#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145b1adf0.h"
#include "americas/src/sub_story/game/network/network_14054fd30.h"
#include "americas/src/sub_story/game/network/network_140863ea0.h"
#include "americas/src/sub_story/game/audio/audio_1408ffe40.h"

struct class_1463df710 *class_1463df710::ctor()
{
    v256_t v1, v2;

    v1 = *(v256_t *)&g_14615ed60;
    v2 = *(v256_t *)&g_146164920;
    this->vt = ((struct class_1463df710_vtbl *)((void *)&g_1463df710));
    this->f0x8_32 = 0;
    *(uint64_u *)(((char *)((void *)this)) + 12) = 0x4000000000000000;
    *(uint64_u *)(((char *)((void *)this)) + 20) = 0x3f8000003f800000;
    *(uint128_u *)(((char *)((void *)this)) + 28) = 0;
    *(v256_u *)(((char *)((void *)this)) + 44) = v1;
    *(v256_u *)(((char *)((void *)this)) + 76) = *(v256_t *)&g_14616f480;
    *(uint64_u *)(((char *)((void *)this)) + 108) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 116) = 0x3f80000000000000;
    this->f0x7c_32 = 0x3f800000;
    *(uint128_u *)(((char *)((void *)this)) + 128) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 140) = 0;
    this->f0x9c_32 = 0x3f800000;
    *(uint128_u *)(((char *)((void *)this)) + 160) = 0;
    this->f0xb0_32 = 0;
    this->f0xb4_64 = 0x3f800000;
    this->f0xc4_16 = 257;
    this->f0xbc_64 = 0x101010101010101;
    *(v256_u *)(((char *)((void *)this)) + 200) = v2;
    this->f0xe8_64 = 0x3f8000003f800000;
    this->f0xf0_32 = 0;
    return this;
}
