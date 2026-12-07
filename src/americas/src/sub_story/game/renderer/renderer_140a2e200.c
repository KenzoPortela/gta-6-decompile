#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140a2e200.h"

uint128_t sub_140a2e200(uint128_t a1, uint32_t a2)
{
    uint128_t v1;

    if (__builtin_expect(!!(a2 == 3), 0)) {
        a1 = insert128(a1, as_u32(f32_round_ceil(as_f32((uint32_t)a1))), 0, 32);
    } else {
        if (a2 == 2) {
            return insert128(a1, as_u32(f32_round_floor(as_f32((uint32_t)a1))), 0, 32);
        }
        if (a2 == 1) {
            v1 = v_select32x4(insert128(a1, (uint32_t)-(int32_t)(as_f32((uint32_t)a1) < 0.0f), 0, 32), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000));
            return insert128(v1, as_u32(f32_round_trunc(as_f32((uint32_t)v1) + as_f32((uint32_t)a1))), 0, 32);
        }
    }
    return a1;
}
