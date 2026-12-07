#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1458e9d30.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/streaming/streaming_140a1aee0.h"

uint128_t class_1463153c0::vf17(struct s_140007b80_0 *a2)
{
    struct class_1463153c0 *self = this;
    float v1, v2;
    uint64_t v3, v4;
    uint128_t v5, v6, v8, v9, v10;
    void *v7;

    v1 = self->f0x98_f32;
    v2 = v1 * 64.0f;
    self->f0xa98_f32 = v1 * 128.0f;
    v3 = a2->f0x0_64;
    v4 = a2->f0x8_64;
    v5 = v_fadd32x4((uint128_t)v4, (uint128_t)v3);
    self->f0xb00_32 = v3;
    self->f0xb04_64 = v_shuffle32x4(v5, v5, 1, 0, 6, 7);
    self->f0xb0c_32 = (uint32_t)(v3 >> 32);
    self->f0xa9c_f32 = v2;
    self->f0xaa0_f32 = v2;
    v6 = v_shuffle32x4((uint128_t)as_u32(v2), (uint128_t)as_u32(v2), 0, 0, 0, 0);
    v7 = ((char *)((void *)self)) + 2832;
    *(uint128_t *)v7 = *(uint128_t *)&self->f0xb00_32;
    v8 = *(uint128_t *)v7;
    *(uint128_t *)v7 = v_shuffle32x4(v_fadd32x4(v8, v6), v_fsub32x4(v8, v6), 0, 5, 6, 3);
    v9 = v_fmuladd32x4((uint128_t)v4, (uint128_t)self->f0xb34_64, v_fneg32x4(v6));
    v10 = insert128(v_fmul32x4(v9, v9), v4, 64, 64);
    *(uint128_u *)(((char *)((void *)self)) + 2732) = v10;
    return v10;
}
