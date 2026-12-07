#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_14193ac40.h"
#include "americas/src/sub_story/game/system/system_14193abd0.h"

void *class_146324100::vf2(void *a2)
{
    uint128_t v1, v2, v3, v6;
    float v4, v5;

    v1 = v_fsub32x4(*(uint128_t *)(((char *)((void *)this)) + 64), *(uint128_u *)(((char *)((void *)this)) + 48));
    v2 = v_shuffle32x4(v_fmul32x4(v1, v1), 0, 0, 1, 2, 7);
    v3 = v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7));
    v4 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7)));
    v5 = as_f32(rsqrtss(as_u32(v4)));
    v6 = this->f0x50_32;
    *(uint128_t *)a2 = v_shuffle32x4(v_shuffle32x4(v6, insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v4), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v5 * v5 * v4, -0.5f, 0.5f), v5, v5) * v4), 0, 32), 0, 4, 2, 3), v6, 0, 1, 4, 4);
    return a2;
}
