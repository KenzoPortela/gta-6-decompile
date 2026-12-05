#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140b800b0.h"
#include "unsorted/140686620.h"
#include "unsorted/141124140.h"
#include "unsorted/144ed8b80.h"

float sub_140b800b0(void *a1, uint64_t a2, struct s_140b800b0_2 *a3)
{
    uint64_t v1;
    uint128_t v2, v3, v5, v6, v7;
    float v4;
    uint32_t v8;

    v1 = a3->f0x8_64;
    if (*(uint16_u *)(a3->f0x40_64 + 32) == 4) {
        v2 = sub_1411243c0(v1);
    } else {
        v2 = sub_140686df0(v1);
    }
    v3 = VCALL(a1, 3)(a1, a2, a3);
    v4 = as_f32((uint32_t)v3) / as_f32((uint32_t)v2);
    ((int16_t (*)(FD_ANYARGS))sub_144ed97a0)(insert128(v3, a3->f0x7c_16, 0, 16),   &v5);
    ((int16_t (*)(FD_ANYARGS))sub_144ed97a0)(insert128(v5, a3->f0x7a_16, 0, 16),   &v6);
    if (v4 > 0.0f) {
        if (!(1e-6f > f32_max_x86(as_f32((uint32_t)v5 ^ 0x80000000), as_f32((uint32_t)v5)))) {
            return v4 / as_f32((uint32_t)v5);
        }
    }
    if (0.0f > v4) {
        v7 = v6 ^ u128(0x8000000080000000, 0x8000000080000000);
        v8 = as_u32(v4 / as_f32((uint32_t)v_select32x4(insert128(v7, (uint32_t)-(int32_t)(f32_max_x86(as_f32((uint32_t)v7), as_f32((uint32_t)v6)) < 1e-6f), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000), v6)));
    } else {
        v8 = as_u32(v4);
    }
    return as_f32(v8);
}
