#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142ae26d0.h"
#include "americas/src/sub_story/game/vfx/vfx_14040e880.h"

uint128_t class_1463247f0::vf7(uint64_t a2, void *a3, void *a4)
{
    uint128_t v1, v4, v5, v6, v7;
    void *v2, *v3;

    v1 = *(uint128_t *)a3;
    v2 = ((char *)((void *)this)) + 16;
    v3 = ((char *)((void *)this)) + 32;
    v4 = *(uint128_t *)v3;
    *(uint128_t *)v2 = v_fmuladd32x4(v_fsub32x4(*(uint128_t *)v2, v1), *(uint128_u *)a4, v1);
    v5 = v_fmul32x4(v4, *(uint128_u *)a4);
    v6 = v_shuffle32x4(v_shuffle32x4(v5, insert128(v5, as_u32(f32_max_x86(as_f32((uint32_t)v5), 0.01f)), 0, 32), 4, 5, 2, 3), v_fmax_x86_32x4(v_shuffle32x4(v5, v5, 1, 2, 6, 7), u128(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a)), 0, 3, 4, 5);
    v7 = v_shuffle32x4(v6, v6, 0, 2, 7, 5);
    *(uint128_t *)v3 = v7;
    return v7;
}
