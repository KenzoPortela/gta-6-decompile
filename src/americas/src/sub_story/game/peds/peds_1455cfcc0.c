#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1455cfcc0.h"
#include "americas/src/sub_story/game/network/network_140005030.h"

void sub_1455cfcc0(uint16_t a1, struct s_1455cfcc0_1 *a2, uint128_t a3)
{
    uint32_t v1, v2, v3, v5;
    float v4;

    v1 = (uint32_t)a1 - 2;
    v2 = f32_to_i64_trunc(as_f32((uint32_t)a3));
    v3 = v2 < v1 ? v2 : v1;
    v4 = as_f32((uint32_t)a3) - (float)(int64_t)(uint64_t)v3;
    v5 = as_u32(v4);
    if (v4 > 1.0f || 0.0f > v4) {
        v5 = insert128(a3, (uint32_t)-(int32_t)!(v4 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v4)), 0, 32);
    }
    a2->f0x0_32 = v3;
    a2->f0x4_32 = v5;
    return;
}
