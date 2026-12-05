#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140280cc0.h"

uint128_t sub_140280cc0(struct s_140280cc0_0 *a1, uint128_t a2, uint32_t a3)
{
    uint128_t xmm0;
    uint128_t v1;
    float v2;
    uint32_t v3, v4;

    if (__builtin_expect(!!(a3 == 5), 0)) {
        v1 = a2 ^ u128(0x8000000080000000, 0x8000000080000000);
        v2 = f32_max_x86(as_f32((uint32_t)v1), as_f32((uint32_t)a2));
        if (1e-6f >= v2) {
            *(v256_u *)&a1->f0x20_64 = v256(0, 0, 0, 0);
            return 0;
        }
        xmm0 = insert128(v1, as_u32(v2), 0, 32);
    } else if (a3 == 0) {
        *(v256_u *)&a1->f0x20_64 = v256(0, 0, 0, 0);
        return 0;
    }
    v3 = a1->f0x1c0_32;
    v4 = a1->f0x1c4_32;
    a1->f0x20_64 = (uint64_t)a1 + 64;
    a1->f0x28_32 = ((uint16_t)v3 > 11 ? 12 : v3) & 0xffff;
    a1->f0x30_64 = (uint64_t)a1 + 256;
    a1->f0x38_32 = ((uint16_t)v4 < 12 ? v4 : 12) & 0xffff;
    return xmm0;
}
