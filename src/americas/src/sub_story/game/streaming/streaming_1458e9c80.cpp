#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1458e9c80.h"
#include "americas/src/sub_story/game/streaming/streaming_140a1aee0.h"

uint128_t class_1463153c0::vf15()
{
    uint128_t v1, v2, v3;

    v1 = (uint128_t)as_u32(f32_min_x86(this->f0xab4_f32, this->f0xab8_f32));
    v2 = v_fmul32x4(v_shuffle32x4(v1, v1, 0, 0, 0, 0), v_shuffle32x4(*(uint128_u *)(((char *)((void *)this)) + 2856), (uint128_t)this->f0xb30_32, 0, 4, 2, 3));
    v3 = v_fmul32x4(v_fmul32x4(v2, v2), u128(0x3f0000003f000000, 0x3f0000003f000000));
    this->f0xa90_64 = v3;
    return v3;
}
