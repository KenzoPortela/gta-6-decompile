#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_14193abd0.h"

float class_146324100::vf3()
{
    uint128_t v1, v2, v3;

    v1 = v_fsub32x4(*(uint128_t *)(((char *)((void *)this)) + 64), *(uint128_u *)(((char *)((void *)this)) + 48));
    v2 = v_fmul32x4(v1, u128(0x3f0000003f000000, 0x3f0000003f000000));
    v3 = atan2f(v_fmuladd32x4(v_fneg32x4(v1), u128(0x3f0000003f000000, 0x3f0000003f000000), u128(0x8000000080000000, 0x8000000080000000)), v_shuffle32x4(v2, v2, 1, 1, 3, 3));
    return as_f64(v_select32x4(insert128(v3, (uint32_t)-(int32_t)(as_f32((uint32_t)v3) <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v3) + 3.1415927f), v3, insert128(v3, as_u32(as_f32((uint32_t)v3) + 6.2831855f), 0, 32)), insert128(v3, as_u32(as_f32((uint32_t)v3) + -6.2831855f), 0, 32)));
}
