#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_145383c00.h"
#include "americas/src/sub_story/game/physics/physics_140104a00.h"

uint128_t class_14667b440::vf20(void *a2, void *a3)
{
    uint128_t v1, v2, v3, v4, v5, v6;

    v1 = *(uint128_t *)a2;
    v2 = v_fmul32x4(v1, v1);
    v3 = v_fadd32x4(v_shuffle32x4(v2, v2, 1, 1, 5, 5), v_shuffle32x4(v2, v2, 2, 2, 6, 6));
    v4 = v_fmul32x4(rsqrtps(v3), v1);
    v5 = v_fcmp_uge32x4(v3, u128(0x2b8cbccc2b8cbccc, 0x2b8cbccc2b8cbccc)) & v_shuffle32x4(v4, v4, -1, 1, 2, 5);
    v6 = (uint128_t)as_u32(this->f0x14_f32 - this->f0x2c_f32);
    *(uint128_t *)a3 = v_fmuladd32x4(v5, v_shuffle32x4(v6, v6, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)this)) + 64));
    *(uint128_t *)(((char *)(a3)) + 16) = 0;
    return v5;
}
