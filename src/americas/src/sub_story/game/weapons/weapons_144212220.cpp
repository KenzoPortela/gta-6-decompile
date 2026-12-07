#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_144212220.h"
#include "americas/src/sub_story/game/scene/scene_140260530.h"

double class_1465b60b0::vf30()
{
    uint32_t v1;
    float v2;
    uint64_t v3;

    this->f0x154_32 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 272) = *(uint128_t *)(((char *)((void *)this)) + 0x49a0);
    this->f0x130_32 = this->f0x49b0_32;
    this->f0x138_32 = this->f0x49b4_32;
    v1 = this->f0x49c0_32;
    this->f0x134_32 = v1;
    *(uint128_u *)(((char *)((void *)this)) + 316) = v_shuffle64x2(v_shuffle32x4((uint128_t)v1, (uint128_t)this->f0x4960_32, 0, 4, 2, 3), *(uint128_u *)(((char *)((void *)this)) + 0x4990), 0, 2);
    this->f0x14c_64 = this->f0x49c4_64;
    v2 = this->f0x49d0_f32;
    this->f0x170_32 = (uint32_t)~(int32_t)-(int32_t)(v2 < 0.0f) & as_u32(f32_min_x86(100.0f, v2));
    *(uint128_u *)(((char *)((void *)this)) + 344) = *(uint128_u *)(((char *)((void *)this)) + 0x49d4);
    v3 = this->f0x49e4_64;
    this->f0x168_64 = v3;
    return as_f64(v3);
}
