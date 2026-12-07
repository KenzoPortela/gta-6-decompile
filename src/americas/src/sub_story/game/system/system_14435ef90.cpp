#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_14435ef90.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14032b580.h"

uint128_t class_1465e36a0::vf16()
{
    void *v1, *v5, *v7;
    uint128_t v2, v3, v4, v6;

    v1 = ((char *)((void *)this)) + 64;
    v2 = *(uint128_t *)v1;
    v3 = this->f0x30_32;
    v4 = v_shuffle32x4(v3, v3, 0, 0, 0, 0);
    v5 = ((char *)((void *)this)) + 80;
    v6 = *(uint128_t *)v5;
    *(uint128_t *)v1 = v_shuffle32x4(v2, v_fmul32x4(v2, v4), 0, 1, 2, 7);
    *(uint128_t *)v5 = v_shuffle32x4(v6, v_fmul32x4(v6, v4), 0, 1, 2, 7);
    v7 = ((char *)((void *)this)) + 124;
    *(uint128_u *)v7 = v_fmul32x4(v4, *(uint128_u *)v7);
    this->f0x8c_64 = v_fmul32x4((uint128_t)this->f0x8c_64, v4);
    this->f0x94_f32 = as_f32((uint32_t)v4) * this->f0x94_f32;
    if (__builtin_expect(!!(!f32_lessgreater(as_f32((uint32_t)v4), 0.0f) && !f32_unordered(as_f32((uint32_t)v4), 0.0f)), 0)) {
        this->f0x9c_32 = 0;
    }
    this->f0x30_32 = 0x3f800000;
    return 0;
}
