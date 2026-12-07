#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_140d560e0.h"

float sub_140d560e0(void *a1, float a2, float a3)
{
    uint64_t v1, v2;
    uint128_t v3, v4, v5;
    float v6;

    v1 = *(uint64_u *)a1;
    for (;;) {
        v2 = (uint64_t)(uint32_t)v1 * 0x5cdcfaa7 + (v1 >> 32);
        v1 = (uint64_t)(uint32_t)v2 * 0x5cdcfaa7 + (v2 >> 32);
        v3 = v_fmuladd32x4(u128(0x3480000034800000, 0x3480000034800000), v_sitof32x4(insert128((uint128_t)(uint32_t)v1, (uint32_t)v2, 32, 32) & u128(0x7fffff007fffff, 0x7fffff007fffff)), u128(0xbf800000bf800000, 0xbf800000bf800000));
        v4 = v_fmul32x4(v3, v3);
        v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
        if (as_f32((uint32_t)v5) >= 1.0f) continue;
        if (f32_lessgreater(as_f32((uint32_t)v5), 0.0f) || f32_unordered(as_f32((uint32_t)v5), 0.0f)) {
            *(uint64_u *)a1 = v1;
            v6 = f32_fma(f32_sqrt(as_f32((uint32_t)as_u128(logf(v5))) * -2.0f / as_f32((uint32_t)v5)), as_f32((uint32_t)v3) * a3, a2);
            return v6;
        }
    }
}
