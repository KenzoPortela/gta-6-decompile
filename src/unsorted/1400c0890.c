#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1400c0890.h"

float sub_1400c0890(void *a1, float a2, uint128_t a3)
{
    float v1, v2, v3, v6;
    uint128_t v4, v5;

    v1 = as_f32((uint32_t)a3) - a2;
    v2 = as_f32((uint32_t)(insert128(a3, as_u32(v1), 0, 32) ^ u128(0x8000000080000000, 0x8000000080000000)));
    v3 = f32_max_x86(v2, v1);
    if (__builtin_expect(!!(!(v3 > 0.35f)), 1)) {
        return v3;
    }
    v4 = v_sitof32x4(v_sext16to32x4((uint64_t)*(uint32_u *)(*(uint64_u *)((uint64_t)a1 + 0x1df2d8) + 20)));
    v5 = v_shuffle32x4(v4, v4, 1, 1, 3, 3);
    v6 = as_f32((uint32_t)v5) - as_f32((uint32_t)v4);
    return v6;
}
