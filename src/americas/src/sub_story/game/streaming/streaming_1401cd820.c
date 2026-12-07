#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1401cd820.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/network/network_140686620.h"
#include "americas/src/sub_story/game/network/network_1450879c0.h"

float sub_1401cd820(struct s_1401cd820_0 *a1)
{
    uint16_t v1;
    uint32_t v2;
    uint8_t v3;
    uint128_t v4;

    v1 = *(uint16_u *)(a1->f0x40_64 + 32);
    if (v1 == 5 || v1 == 9) {
        if ((uint8_t)sub_1450879c0(a1->f0x7e_8) == 0) {
            v2 = 0;
        } else {
            v2 = 0x3ccccccd;
        }
    } else if ((uint16_t)((uint32_t)v1 - 1) > 1) {
        v2 = 0;
    } else {
        v3 = *(uint8_t *)(a1->f0x50_64 + 13);
        if ((uint8_t)sub_1450879c0(a1->f0x7e_8) == 0 || (uint8_t)(v3 - 12) > 250) {
            v2 = 0;
        } else {
            v4 = sub_140686df0(a1->f0x8_64);
            v2 = as_u32(f32_fma(f32_max_x86(1.0f, as_f32((uint32_t)v_select32x4(insert128(v4, (uint32_t)-(int32_t)(as_f32((uint32_t)v4) < 1.0f), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000), insert128(0x40400000, as_u32(f32_min_x86(3.0f, as_f32((uint32_t)v4))), 0, 32)))), -0.01f, 0.049999997f));
        }
    }
    return as_f32(v2);
}
