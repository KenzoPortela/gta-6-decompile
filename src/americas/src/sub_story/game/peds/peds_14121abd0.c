#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14121abd0.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"

uint128_t sub_14121abd0(struct s_14121abd0_0 *a1, uint128_t a2)
{
    uint16_t v1;
    uint128_t v2;
    float v3;

    if ((a1->f0x24_8 & 0x10) == 0) {
        v1 = a1->f0x20_16;
        if (v1 != 5 && v1 != 9) {
            return v_select32x4(insert128(a2, (uint32_t)-(int32_t)(as_f32((uint32_t)a2) < -1.0f), 0, 32), u128(0xbf800000bf800000, 0xbf800000bf800000), insert128(0x3f800000, as_u32(f32_min_x86(1.0f, as_f32((uint32_t)a2))), 0, 32));
        }
    }
    v2 = a2 ^ u128(0x8000000080000000, 0x8000000080000000);
    v3 = f32_max_x86(as_f32((uint32_t)v2), as_f32((uint32_t)a2));
    return ~insert128(v2, (uint32_t)-(int32_t)(v3 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v3)), 0, 32);
}
