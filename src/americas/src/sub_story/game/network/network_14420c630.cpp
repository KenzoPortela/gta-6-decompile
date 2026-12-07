#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14420c630.h"
#include "americas/src/sub_story/game/audio/audio_143236500.h"

uint128_t class_1465b5f10::vf30()
{
    uint32_t v1;
    float v2;
    uint128_t v3;

    this->f0x154_32 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 272) = *(uint128_t *)(((char *)((void *)this)) + 0x3670);
    this->f0x130_32 = this->f0x3680_32;
    this->f0x138_32 = this->f0x3684_32;
    v1 = this->f0x3690_32;
    this->f0x134_32 = v1;
    *(uint128_u *)(((char *)((void *)this)) + 316) = v_shuffle64x2(v_shuffle32x4((uint128_t)v1, (uint128_t)this->f0x3630_32, 0, 4, 2, 3), *(uint128_u *)(((char *)((void *)this)) + 0x3660), 0, 2);
    this->f0x14c_64 = this->f0x3694_64;
    v2 = this->f0x36a0_f32;
    v3 = ~(uint128_t)(uint32_t)-(int32_t)(v2 < 0.0f) & insert128(0x42c80000, as_u32(f32_min_x86(100.0f, v2)), 0, 32);
    this->f0x170_32 = v3;
    return v3;
}
