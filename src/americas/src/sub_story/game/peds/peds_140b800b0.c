#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_140b800b0.h"
#include "americas/src/sub_story/game/network/network_140686620.h"
#include "americas/src/sub_story/game/renderer/renderer_141124140.h"
#include "americas/src/sub_story/game/peds/peds_144ed8b80.h"

float sub_140b800b0(void *a1, uint64_t a2, struct s_140b800b0_2 *a3)
{
    uint64_t v1;
    uint128_t v2, v3, v6, v7, v8;
    float v4;
    uint32_t v5;

    v1 = a3->f0x8_64;
    if (*(uint16_u *)(a3->f0x40_64 + 32) == 4) {
        v2 = sub_1411243c0(v1);
    } else {
        v2 = sub_140686df0(v1);
    }
    v3 = VCALL(a1, 3)(a1, a2, a3);
    v4 = as_f32((uint32_t)v3) / as_f32((uint32_t)v2);
    v5 = as_u32(v4);
    ((int16_t (*)(FD_ANYARGS))sub_144ed97a0)(insert128(v3, a3->f0x7c_16, 0, 16),   &v6);
    ((int16_t (*)(FD_ANYARGS))sub_144ed97a0)(insert128(v6, a3->f0x7a_16, 0, 16),   &v7);
    if (v4 > 0.0f) {
        if (!(1e-6f > f32_max_x86(as_f32((uint32_t)v6 ^ 0x80000000), as_f32((uint32_t)v6)))) {
            return v4 / as_f32((uint32_t)v6);
        }
    }
    if (0.0f > v4) {
        v8 = v7 ^ u128(0x8000000080000000, 0x8000000080000000);
        v5 = as_u32(v4 / as_f32((uint32_t)v_select32x4(insert128(v8, (uint32_t)-(int32_t)(f32_max_x86(as_f32((uint32_t)v8), as_f32((uint32_t)v7)) < 1e-6f), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000), v7)));
    }
    return as_f32(v5);
}
