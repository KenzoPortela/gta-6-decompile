#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1455c2bf0.h"

float sub_1455c2bf0(int8_t a1)
{
    uint128_t xmm0;
    float v1;
    uint128_t v2;

    v1 = (float)(int32_t)a1;
    v2 = insert128(xmm0, as_u32(v1), 0, 32);
    if (__builtin_expect(!!((uint8_t)(a1 + 10) > 20), 0)) {
        if (__builtin_expect(!!(a1 >= 11), 0)) {
            v2 = 0x41200000;
        }
        if (a1 <= -11) {
            v2 = 0xc1200000;
        }
        v2 = v_select32x4(insert128(v2, (uint32_t)-(int32_t)(as_f32((uint32_t)v2) < 0.0f), 0, 32), insert128(v2, as_u32(as_f32((uint32_t)v2) * 0.1f), 0, 32), v2);
    } else if (a1 <= -1) {
        v2 = insert128(xmm0, as_u32(v1 * 0.1f), 0, 32);
    }
    return as_f32((uint32_t)v2) + 1.0f;
}
