#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140a2e1d0.h"

uint128_t sub_140a2e1d0(uint128_t a1, uint32_t a2)
{
    uint128_t v1, v2;

    v1 = a1 ^ u128(0x8000000080000000, 0x8000000080000000);
    v2 = insert128(a1, (uint32_t)-(int32_t)(as_f32((uint32_t)a1) < as_f32((uint32_t)v1)), 0, 32);
    if (a2 != 1) {
        v1 = a1;
    }
    return v_select32x4(v2, v1, a1);
}
