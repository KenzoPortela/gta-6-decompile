#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_144fc5fd0.h"
#include "americas/src/sub_story/game/peds/peds_144f7ac60.h"

uint128_t sub_144fc5fd0(void *a1, void *a2)
{
    uint128_t v1, v2, v3, v4, v5;
    bool v6;
    uint128_t local_38;

    v1 = *(uint128_t *)a1;
    sub_144f7ac60(&local_38);
    v2 = local_38;
    v3 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v1, v1, 2, 0, 5, 7)), v_shuffle32x4(v2, v2, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v2, v2, 2, 0, 5, 7), v_shuffle32x4(v1, v1, 1, 2, 4, 7)));
    v4 = v_fmul32x4(v_shuffle32x4(v3, v3, 1, 0, 6, 7), *(uint128_u *)a2);
    v5 = v_fsub32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    v6 = !(as_f32((uint32_t)v5) > -1.0f);
    if (v6 || !(1.0f > as_f32((uint32_t)v5))) {
        if (v6 || !(1.0f > as_f32((uint32_t)v5))) {
            return v_select32x4(insert128(0xbf800000, (uint32_t)-(int32_t)(-1.0f < as_f32((uint32_t)v5)), 0, 32), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb));
        }
    }
    return asinf(v5);
}
