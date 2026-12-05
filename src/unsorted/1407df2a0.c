#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1407df2a0.h"
#include "unsorted/1403032c0.h"
#include "unsorted/140350080.h"

float sub_1407df2a0(struct s_1407df2a0_0 *a1, struct s_1407df300_0 *a2, uint128_t a3)
{
    uint128_t v1;
    uint32_t v2;
    void *v3, *v5;
    uint64_t v4;

    v1 = sub_1407df300(a2, a3);
    if (a1->f0x19a9d_8 != 1) {
        return as_f32((uint32_t)v1);
    }
    v2 = a1->f0x19ad4_32;
    if (__builtin_expect(!!(v2 == 0), 1)) {
        return as_f32((uint32_t)v1);
    }
    v3 = (void *)a1->f0x19ad8_64;
    v4 = 0;
    for (;;) {
        v5 = v3 + v4;
        if (*(uint32_u *)(v5 + 56) == 3 && *(uint8_t *)(v5 + 60) != 1) break;
        v4 = v4 + 64;
        if ((uint64_t)v2 << 6 == v4) {
            return as_f32((uint32_t)v1);
        }
    }
    return as_f32((uint32_t)0);
}

float sub_1407df300(struct s_1407df300_0 *a1, uint128_t a2)
{
    float v1, v2, v3, v4, v5, v6, v7, v8, v9;

    v1 = a1->f0x0_f32;
    v2 = a1->f0x8_f32;
    v3 = a1->f0x4_f32 - v1;
    v4 = a1->f0xc_f32;
    v5 = v4 - v2;
    if (v3 != 0.0f) {
        v6 = (as_f32((uint32_t)a2) - v1) / v3;
        v7 = as_f32((uint32_t)~(int32_t)-(int32_t)(v6 < 0.0f) & as_u32(f32_min_x86(1.0f, v6)));
    } else {
        v7 = as_f32((uint32_t)-(int32_t)(v1 <= as_f32((uint32_t)a2)) & 0x3f800000);
    }
    if (__builtin_expect(!!(v5 != 0.0f), 0)) {
        v8 = (as_f32((uint32_t)a2) - v2) / v5;
        v9 = as_f32((uint32_t)v_select32x4(insert128(a2, (uint32_t)-(int32_t)(v8 < 0.0f), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000), insert128(0x3f800000, as_u32(1.0f - f32_min_x86(1.0f, v8)), 0, 32)));
    } else {
        v9 = as_f32((uint32_t)(insert128(a2, (uint32_t)-(int32_t)(as_f32((uint32_t)a2) <= v4), 0, 32) & 0x3f800000));
    }
    return v9 * v7;
}
