#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14041e6b0.h"

uint128_t sub_14041e6b0(struct s_14041e6b0_0 *a1, uint128_t a2)
{
    uint16_t v1;
    uint128_t v2;
    uint32_t v3;
    float v4;

    v1 = *(uint16_u *)(*(uint64_u *)(a1->f0x10_64 + 16) + 16);
    if (v1 == 1) {
        v2 = 0;
    } else {
        v3 = a1->f0x1c_32 + a1->f0x18_32;
        if (v3 == 0) {
            v2 = 0;
        } else {
            v4 = (float)v3 / (float)(int64_t)(uint64_t)((uint32_t)v1 - 1);
            v2 = ~insert128(a2, (uint32_t)-(int32_t)(v4 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v4)), 0, 32);
        }
    }
    return v2;
}
