#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1455c00d0.h"
#include "americas/src/sub_story/game/physics/physics_1401dda30.h"

uint128_t class_14646fe50::vf67(void *a2)
{
    uint128_t v1, v2, v3, v4, v5;
    float v6, v7;

    v1 = *(uint128_t *)(((char *)((void *)this)) + 256);
    v2 = *(uint128_t *)(((char *)((void *)this)) + 272);
    v3 = v_fmul32x4(v_fsub32x4(v2, v1), u128(0x3f0000003f000000, 0x3f0000003f000000));
    *(uint128_t *)a2 = v_fmul32x4(v_fadd32x4(v2, v1), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v4 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
    v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    v6 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7)));
    v7 = as_f32(rsqrtss(as_u32(v6)));
    return insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v6), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v7 * v7 * v6, -0.5f, 0.5f), v7, v7) * v6), 0, 32);
}
