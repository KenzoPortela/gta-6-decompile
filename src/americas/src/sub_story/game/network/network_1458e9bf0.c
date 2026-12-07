#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1458e9bf0.h"
#include "americas/src/sub_story/game/streaming/streaming_141bdf820.h"

uint64_t sub_1458e9bf0(struct s_1458e9bf0_0 *a1)
{
    uint128_t v1, v2, v3, v7;
    float v4, v5, v6, v8;

    v1 = a1->f0xd0_64;
    v2 = v_fmul32x4(v1, u128(0x3f0000003f000000, 0x3f0000003f000000));
    v3 = v_shuffle32x4(v1, v1, 1, 1, 3, 3);
    v4 = as_f32((uint32_t)v3) * 0.00046296295f;
    a1->f0xd8_64 = v2;
    v5 = v4 * as_f32(((uint32_t (*)(FD_ANYARGS))VCALL(a1, 18))(a1, v2));
    v6 = v5 - a1->f0x98_f32;
    v7 = insert128(v3, as_u32(v6), 0, 32) ^ u128(0x8000000080000000, 0x8000000080000000);
    v8 = f32_max_x86(as_f32((uint32_t)v7), v6);
    a1->f0x9c_8 = !(1e-6f > v8);
    a1->f0x98_f32 = v5;
    return VCALL(a1, 15)(a1, insert128(v7, as_u32(v8), 0, 32), v7, 1e-6f);
}
