#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1455c1be0.h"

uint128_t sub_1455c1be0(float a1, uint128_t a2, uint128_t a3, uint128_t a4, uint32_t a5)
{
    float v1;
    uint128_t v2;

    v1 = f32_fma(as_f32((uint32_t)a2) - a1, as_f32(a5), a1);
    v2 = insert128(a2, as_u32(v1), 0, 32);
    if (v1 > as_f32((uint32_t)a4) || as_f32((uint32_t)a3) > v1) {
        v2 = v_select32x4(insert128(a2, (uint32_t)-(int32_t)!(v1 < as_f32((uint32_t)a3)), 0, 32), insert128(a4, as_u32(f32_min_x86(as_f32((uint32_t)a4), v1)), 0, 32), a3);
    }
    return v2;
}
