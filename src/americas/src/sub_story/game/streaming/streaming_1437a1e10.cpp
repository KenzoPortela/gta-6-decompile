#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1437a1e10.h"
#include "americas/src/sub_story/game/streaming/streaming_1437a1d80.h"

int32_t class_14650a560::vf4(uint64_t a2, struct s_1437a1e10_2 *a3)
{
    uint32_t v1;

    *(uint128_u *)a3 = v_fadd32x4(*(uint128_u *)a3, *(uint128_u *)(((char *)((void *)this)) + 8));
    a3->f0x10_64 = v_fadd32x4((uint128_t)a3->f0x10_64, (uint128_t)this->f0x18_64);
    a3->f0x18_f32 = a3->f0x18_f32 + this->f0x20_f32;
    a3->f0x1c_64 = v_add32x4((uint128_t)a3->f0x1c_64, (uint128_t)this->f0x24_64);
    v1 = this->f0x2c_32;
    a3->f0x24_32 = a3->f0x24_32 + v1;
    return v1;
}
