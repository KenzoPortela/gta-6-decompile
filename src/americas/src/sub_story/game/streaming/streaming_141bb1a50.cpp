#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_141bb1a50.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

uint128_t class_146526750::vf1()
{
    uint64_t v1;

    this->f0x8_32 = 0;
    this->f0xce_8 = 0;
    *(v256_u *)(((char *)((void *)this)) + 16) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 48) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 80) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 112) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 144) = v256(0, 0, 0, 0);
    this->f0xb0_64 = 0;
    this->f0xb8_64 = 0x1ffff0001ffff;
    this->f0xc0_64 = 0;
    this->f0xc5_64 = 0;
    v1 = this->f0xd0_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    this->f0xd0_64 = 0;
    this->f0xd8_32 = 0;
    this->f0xf0_32 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 224) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 244) = 0x3f800000;
    *(uint64_u *)(((char *)((void *)this)) + 252) = 0;
    return 0;
}
