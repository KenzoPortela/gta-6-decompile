#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1430a9990.h"
#include "americas/src/sub_story/game/frontend/frontend_140c81290.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/stats/stats_1459c7c80.h"

int32_t sub_1430a9990(void *a1, void *a2, void *a3)
{
    uint64_t v1;
    uint128_t v2, v3, v4, v5, v6;
    float v7, v8;
    uint32_t v9;
    uint8_t local_c8[64];
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    local_48 = *(uint128_t *)a3;
    sub_144dc3790(&local_48, &local_88);
    v1 = sub_1459c85b0(&local_88, a1, a2);
    if ((uint8_t)v1 == 0) {
        sub_1459c8da0(local_c8, a1);
        v2 = local_88;
        v3 = *(uint128_t *)&local_c8[16];
        v4 = *(uint128_t *)&local_c8[48];
        local_68 = v3;
        local_58 = v2;
        local_78 = v4;
        if ((uint8_t)sub_140c84c60(&local_58, &local_68, &local_78) == 0) {
            *(uint128_t *)local_c8 = *(uint128_u *)local_c8 ^ u128(0x8000000080000000, 0x8000000080000000);
            *(uint128_t *)&local_c8[16] = v3 ^ u128(0x8000000080000000, 0x8000000080000000);
        }
        v5 = VCALL(a1, 10)(a1, &local_68, &local_78);
        v6 = v_fsub32x4(v2, *(uint128_u *)&local_c8[48]);
        v7 = *(float_u *)&g_149a63018;
        v8 = f32_fma(as_f32((uint32_t)v_shuffle64x2(v6, v6, 1, 2)), *(float_u *)&local_c8[8], f32_fma(as_f32((uint32_t)v_shuffle32x4(v6, v6, 1, 1, 3, 3)), *(float_u *)&local_c8[4], as_f32((uint32_t)v6) * *(float_u *)local_c8));
        v9 = v7 * as_f32((uint32_t)v5 ^ 0x80000000) > v8 ? 0 : (uint32_t)(uint8_t)(2 - (v8 > v7 * as_f32((uint32_t)v5)));
    } else {
        v9 = (v1 & 0xffffffffffffff00) | 3;
    }
    return v9;
}
