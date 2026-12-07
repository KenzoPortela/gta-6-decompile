#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_144adf4b0.h"
#include "americas/src/sub_story/game/animation/animation_140682190.h"
#include "americas/src/sub_story/game/renderer/renderer_14526fd00.h"

int32_t class_1466d25d8::vf1(struct s_144adf4b0_1 *a2, void *a3)
{
    uint128_t v1, v5;
    uint32_t v2;
    float v3, v4;
    uint128_t local_28;

    sub_14526fd00(((struct s_14526fd00_0 *)(this)), &local_28, a3);
    v1 = local_28;
    a2->f0x0_64 = v1;
    a2->f0x8_32 = (uint32_t)(v1 >> 64);
    v2 = ((uint32_t)this->f0x3a_8 << 1) | a2->f0x28_32;
    a2->f0x28_32 = (this->f0x38_8 == 1) | v2;
    v3 = this->f0x30_f32;
    a2->f0x18_f32 = v3;
    v4 = this->f0x34_f32;
    a2->f0x1c_f32 = v4;
    a2->f0x20_64 = v_fdiv32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4((uint128_t)as_u32(v4), (uint128_t)as_u32(v4 - v3), 0, 4, 2, 3));
    v5 = *(uint128_t *)(((char *)((void *)this)) + 32);
    a2->f0xc_64 = v5;
    a2->f0x14_32 = (uint32_t)(v5 >> 64);
    return v2;
}
