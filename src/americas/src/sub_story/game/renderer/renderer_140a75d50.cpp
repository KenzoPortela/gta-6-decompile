#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140a75d50.h"
#include "americas/src/sub_story/game/physics/physics_1400c2400.h"
#include "americas/src/sub_story/game/physics/physics_1450e6cc0.h"

float class_14667c1b0::vf24()
{
    void *v1;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v9;
    float v10, v11;

    v1 = ((char *)((void *)this)) + 32;
    v2 = *(uint128_t *)v1;
    v3 = *(uint128_t *)(((char *)((void *)this)) + 64);
    v4 = v_fsub32x4(v2, v3);
    v5 = (uint64_t)v4;
    v6 = v_shuffle64x2(v5, v5, 0, 0);
    v7 = v_fmul32x4(v4, v4);
    v8 = v_fsub32x4(v3, v6);
    this->f0x30_64 = v8;
    this->f0x38_32 = (uint32_t)(v8 >> 64);
    *(uint128_t *)v1 = v_shuffle32x4(v_fadd32x4(v6, v3), v2, 0, 1, 2, 7);
    this->f0x14_32 = rcpss(rsqrtss((uint32_t)v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7))));
    v9 = v_shuffle32x4(v4, v4, 1, 1, 3, 3);
    v10 = as_f32((uint32_t)v9) + as_f32((uint32_t)v9);
    sub_1450e6ed0(v4, insert128(v9, as_u32(v10), 0, 32), ((char *)((void *)this)) + 96);
    v11 = as_f32((uint32_t)v7) * 3.1415927f * v10;
    this->f0x6c_f32 = v11;
    return v11;
}
