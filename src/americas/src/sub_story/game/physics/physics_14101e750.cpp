#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_14101e750.h"
#include "americas/src/sub_story/game/physics/physics_140104a00.h"
#include "americas/src/sub_story/game/physics/physics_1450e6cc0.h"

float class_14667b440::vf24()
{
    uint128_t v1, v2, v3, v4, v5, v6, v7;
    void *v8, *v9;
    float v10;
    uint128_t local_48;

    v1 = this->f0x14_32;
    v2 = v_shuffle32x4(v1, v1, 0, 0, 0, 0);
    v3 = this->f0x2c_32;
    v4 = v_shuffle32x4(v3, v3, 0, 0, 0, 0);
    v5 = *(uint128_t *)(((char *)((void *)this)) + 64);
    v6 = v_shuffle32x4(v2, v4, 4, 1, 2, 3);
    v7 = v_fsub32x4(v5, v6);
    this->f0x30_64 = v7;
    this->f0x38_32 = (uint32_t)(v7 >> 64);
    v8 = ((char *)((void *)this)) + 32;
    *(uint128_t *)v8 = v_shuffle32x4(v_fadd32x4(v6, v5), *(uint128_u *)v8, 0, 1, 2, 7);
    sub_1450e6ed0(v2, insert128(v4, as_u32(as_f32((uint32_t)v4) + as_f32((uint32_t)v4)), 0, 32), &local_48);
    v9 = ((char *)((void *)this)) + 96;
    *(uint128_t *)v9 = v_shuffle32x4(local_48, *(uint128_u *)v9, 0, 1, 2, 7);
    v10 = as_f32((uint32_t)v2) * as_f32((uint32_t)v2) * 6.2831855f * as_f32((uint32_t)v4);
    this->f0x6c_f32 = v10;
    return v10;
}
