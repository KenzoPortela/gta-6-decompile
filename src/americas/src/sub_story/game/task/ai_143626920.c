#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_143626920.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141f8fca0.h"
#include "americas/src/sub_story/game/peds/peds_145070890.h"

int8_t sub_143626920(void *a1, void *a2)
{
    uint128_t v1, v3, v4, v5, v6;
    uint8_t v2;
    uint8_t local_48[16];

    v1 = *(uint128_t *)a1;
    if ((uint8_t)sub_145070890() == 0) {
        v2 = 0;
    } else {
        v3 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v1, v1, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        sub_141f8fca0(local_48);
        v4 = v_shuffle32x4(v_fmul32x4(v_fmuladd32x4(v_shuffle64x2(v3, v3, 1, 3), 0x4200000042000000, v1), *(uint128_u *)local_48), 0, 0, 1, 2, 7);
        v5 = *(uint32_u *)&local_48[12];
        v6 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
        v2 = (v_fcmp_uge32x4(v_fadd32x4(v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7)), v_shuffle32x4(v5, v5, 0, 0, 0, 0)), *(uint128_u *)a2) & u128(0x8000000080000000, 0x8000000080000000)) == 0;
    }
    return v2;
}
