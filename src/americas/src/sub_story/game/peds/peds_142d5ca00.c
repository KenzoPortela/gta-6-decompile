#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142d5ca00.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"

int8_t sub_142d5ca00(void *a1, uint16_t a2, void *a3, uint16_t a4)
{
    uint128_t v1, v2, v3, v4;
    uint8_t v5;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    v1 = *(uint128_t *)a3;
    local_68 = *(uint128_t *)a1;
    sub_144dc3790(&local_68, &local_48);
    local_78 = v1;
    sub_144dc3790(&local_78, &local_58);
    v2 = v_fsub32x4(local_48, local_58);
    v3 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
    v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7))) > 400.0f) || a4 == a2) {
        v5 = 1;
    } else {
        v5 = 0;
    }
    return v5;
}
