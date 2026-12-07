#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141fb37f0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"

int8_t sub_141fb37f0(void *a1, void *a2)
{
    uint128_t v1, v2, v3, v4;
    float v5;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint8_t local_78[12];
    uint8_t local_68[12];
    uint128_t local_58;
    uint128_t local_48;

    v1 = *(uint128_t *)(a1 + 112);
    local_88 = v1;
    sub_144dc3790(&local_88, &local_48);
    v2 = *(uint128_t *)(a2 + 112);
    local_98 = v2;
    sub_144dc3790(&local_98, &local_58);
    v3 = v_fsub32x4(local_48, local_58);
    v4 = v_fmul32x4(v3, v3);
    if (__builtin_expect(!!(156.25f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7)))), 0)) {
        local_a8 = v1;
        sub_144dc3790(&local_a8, local_68);
        v5 = *(float_u *)&local_68[8];
        local_b8 = v2;
        sub_144dc3790(&local_b8, local_78);
        if (3.0f > as_f32((uint32_t)((uint128_t)as_u32(v5 - *(float_u *)&local_78[8]) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)))) {
            return 1;
        }
    }
    return 0;
}
