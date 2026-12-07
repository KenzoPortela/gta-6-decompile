#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1432c40c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1432c4060.h"

float class_1463e56e0::vf2()
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8;

    v1 = *(uint128_t *)(((char *)((void *)this)) + 16);
    v2 = this->f0x20_64;
    v3 = *(uint128_u *)(((char *)((void *)this)) + 64);
    v4 = (uint64_t)v1;
    v5 = v_fsub32x4(*(uint128_t *)(((char *)((void *)this)) + 48), v1);
    v6 = (uint64_t)v5;
    v7 = v_fmul32x4(v_fsub32x4(v_shuffle64x2(v2, v2, 0, 0), v_shuffle64x2(v4, v4, 0, 0)), v_shuffle32x4(v5, v5, 1, 1, 6, 4));
    v8 = v_fmul32x4(v_fsub32x4(v_shuffle32x4(v3, v3, 1, 1, 2, 0), v_shuffle32x4(v1, v1, 1, 1, 6, 4)), v_shuffle64x2(v6, v6, 0, 0));
    return as_f32((uint32_t)(insert128(v8, as_u32((as_f32((uint32_t)v8) - as_f32((uint32_t)v_shuffle32x4(v8, v8, 3, 3, 7, 7))) * 0.5f), 0, 32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))) + as_f32(as_u32((as_f32((uint32_t)v7) - as_f32((uint32_t)v_shuffle32x4(v7, v7, 3, 3, 7, 7))) * 0.5f) & 0x7fffffff);
}
