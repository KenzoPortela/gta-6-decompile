#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_140280cc0.h"

void sub_140280cc0(struct s_140280cc0_0 *a1, uint128_t a2, uint32_t a3)
{
    uint32_t v1, v2;

    if (__builtin_expect(!!(a3 == 5), 0)) {
        if (1e-6f >= f32_max_x86(as_f32((uint32_t)(a2 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)a2))) {
            *(v256_u *)&a1->f0x20_64 = v256(0, 0, 0, 0);
            return;
        }
    } else if (a3 == 0) {
        *(v256_u *)&a1->f0x20_64 = v256(0, 0, 0, 0);
        return;
    }
    v1 = a1->f0x1c0_32;
    v2 = a1->f0x1c4_32;
    a1->f0x20_64 = (uint64_t)a1 + 64;
    a1->f0x28_32 = ((uint16_t)v1 > 11 ? 12 : v1) & 0xffff;
    a1->f0x30_64 = (uint64_t)a1 + 256;
    a1->f0x38_32 = ((uint16_t)v2 < 12 ? v2 : 12) & 0xffff;
    return;
}
