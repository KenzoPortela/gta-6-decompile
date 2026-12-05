#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14037de40.h"

uint128_t sub_14037de40(uint128_t a1, void *a2)
{
    float v1, v3;
    uint128_t v2;

    if (__builtin_expect(!!(!(as_f32((uint32_t)a1) > 0.5f)), 0)) {
        v1 = as_f32((uint32_t)a1) + as_f32((uint32_t)a1);
        v2 = ~insert128(a1, (uint32_t)-(int32_t)(v1 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v1)), 0, 32);
        v3 = as_f32((uint32_t)v2) * *(float_u *)a2;
        *(float_u *)a2 = v3;
        a1 = insert128(v2, as_u32(v3), 0, 32);
    }
    return a1;
}
