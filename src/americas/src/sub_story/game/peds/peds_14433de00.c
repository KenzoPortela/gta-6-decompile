#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14433de00.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"

int8_t sub_14433de00(void *a1)
{
    uint8_t v1;
    uint128_t v2, v3, v4;
    uint128_t local_28;
    uint128_t local_18;

    if (a1 == NULL) {
        v1 = 0;
    } else {
        local_28 = *(uint128_t *)(a1 + 112);
        sub_144dc3790(&local_28, &local_18);
        v2 = v_fadd32x4(local_18, u128(0x4510300080000000, 0x45abd00045103000));
        v3 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
        v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
        v1 = 25.0f >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7)));
    }
    return v1;
}
