#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14143ae00.h"
#include "americas/src/sub_story/game/physics/physics_14017df60.h"

float class_14667bc70::vf24()
{
    uint128_t v1, v3, v4, v6, v7, v8, v9;
    float v2, v5, v12, v13;
    void *v10, *v11;
    uint128_t local_58;

    v1 = this->f0x2c_32;
    v2 = this->f0x78_f32;
    v3 = v_fmuladd32x4((uint128_t)this->f0x7c_64, v_shuffle32x4(v1, v1, 0, 0, 0, 0), (uint128_t)this->f0x70_64);
    v4 = v_shuffle32x4(v3, v3, 1, 1, 3, 3);
    v5 = f32_max_x86(as_f32((uint32_t)v3), as_f32((uint32_t)v4));
    v6 = insert128(v3, as_u32(v5), 0, 32);
    this->f0x14_f32 = f32_sqrt(f32_fma(v5, v5, v2 * v2));
    v7 = *(uint128_t *)(((char *)((void *)this)) + 64);
    v8 = v_shuffle32x4(v6, (uint128_t)as_u32(v2 * 0.5f), 0, 4, 2, 3);
    v9 = v_fsub32x4(v7, v_shuffle32x4(v8, v6, 0, 1, 4, 4));
    this->f0x30_64 = v9;
    this->f0x38_32 = (uint32_t)(v9 >> 64);
    v10 = ((char *)((void *)this)) + 32;
    *(uint128_t *)v10 = v_shuffle32x4(v_fadd32x4(v_shuffle32x4(v8, v6, 0, 1, 4, 3), v7), *(uint128_u *)v10, 0, 1, 2, 7);
    sub_14143aef0(v3, v4, v2, &local_58);
    v11 = ((char *)((void *)this)) + 96;
    *(uint128_t *)v11 = v_shuffle32x4(local_58, *(uint128_u *)v11, 0, 1, 2, 7);
    v12 = as_f32((uint32_t)v4) + as_f32((uint32_t)v3);
    v13 = f32_fma(-v12, v12, as_f32((uint32_t)v4) * as_f32((uint32_t)v3)) * -1.0471976f * v2;
    this->f0x6c_f32 = v13;
    return v13;
}

void sub_14143aef0(uint128_t a1, uint128_t a2, float a3, void *a4)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v10, v13;
    float v8, v9, v11, v12;

    v1 = v_shuffle32x4(v_shuffle32x4(a1, a2, 0, 4, 2, 3), a1, 0, 1, 4, 4);
    v2 = v_fmul32x4(v1, v1);
    v3 = v_fmul32x4(v2, v1);
    v4 = v_fmul32x4(v2, v2);
    v5 = v_shuffle32x4(v2, v2, 1, 1, 3, 3);
    v6 = (uint32_t)v2;
    v7 = v_fmul32x4(v_shuffle32x4(v_shuffle32x4(a2, v3, 0, 5, 2, 3), v5, 0, 4, 1, 5), v_shuffle32x4(v_shuffle32x4(v3, a1, 0, 4, 2, 3), v_shuffle32x4(v6, v6, 0, 0, 0, 0), 0, 4, 1, 5));
    v8 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7)));
    v9 = 1.0f / (f32_fma(as_f32((uint32_t)a2), as_f32((uint32_t)a1), as_f32((uint32_t)v2)) + as_f32((uint32_t)v5));
    v10 = v_fmul32x4(v7, u128(0x40800000, 0x4120000040800000));
    v11 = v9 * a3;
    v12 = v9 * 0.3f * (v8 + as_f32((uint32_t)v7) + as_f32((uint32_t)v_shuffle32x4(v7, v7, 1, 1, 3, 3)) + as_f32((uint32_t)v_shuffle64x2(v7, v7, 1, 2)));
    v13 = insert128(0x3f800000, as_u32(f32_fma(v8 + as_f32((uint32_t)v10) + as_f32((uint32_t)v_shuffle32x4(v10, v10, 1, 1, 3, 3)) + as_f32((uint32_t)v_shuffle64x2(v10, v10, 1, 2)), v11 * v11 * 0.0375f, v12 * 0.5f)), 0, 32);
    *(uint128_t *)a4 = v_shuffle32x4(v_shuffle32x4(v13, insert128(0x3f800000, as_u32(v12), 0, 32), 0, 4, 2, 3), v13, 0, 1, 4, 4);
    return;
}
