#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141ffb690.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"

uint128_t sub_141ffb690(void *a1, void *a2)
{
    uint128_t v1, v2, v3, v4;
    float v5, v6;
    uint128_t local_38;
    uint128_t local_28;

    local_38 = *(uint128_t *)a2;
    v1 = *(uint128_t *)a1;
    sub_144dc3790(&local_38, &local_28);
    v2 = v_fsub32x4(v1, local_28);
    v3 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
    v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    v5 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7)));
    v6 = as_f32(rsqrtss(as_u32(v5)));
    return insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v5), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v6 * v6 * v5, -0.5f, 0.5f), v6, v6) * v5), 0, 32);
}
