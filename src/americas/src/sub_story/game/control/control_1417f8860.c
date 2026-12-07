#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_1417f8860.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"

int8_t sub_1417f8860(void *a1, void *a2, float a3)
{
    uint128_t v1, v4, v5, v6;
    uint32_t v2;
    uint8_t v3;
    uint128_t local_58;
    uint128_t local_48;

    v1 = *(uint128_t *)a2;
    v2 = movemask32x4(v_fcmp_oeq32x4(v1, 0));
    if (__builtin_expect(!!((~(uint8_t)v2 & 7) == 0), 0)) {
        v3 = 0;
    } else {
        local_58 = *(uint128_t *)a1;
        sub_144dc3790(&local_58, &local_48);
        v4 = v_fsub32x4(local_48, v1);
        v5 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
        v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
        v3 = a3 * a3 >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7)));
    }
    return v3;
}
