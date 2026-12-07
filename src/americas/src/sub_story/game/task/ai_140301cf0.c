#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_140301cf0.h"
#include "americas/src/sub_story/game/peds/peds_144e2c5b0.h"
#include "americas/src/sub_story/game/streaming/streaming_144fb81a0.h"

int32_t sub_140301cf0(void *a1, uint128_t a2, void *a3, uint32_t a4)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9;
    uint128_t local_68;
    uint8_t local_58[25];

    v1 = v_fsub32x4(*(uint128_t *)a3, *(uint128_u *)a1);
    *(uint128_t *)local_58 = 0;
    *(uint64_u *)&local_58[16] = 0x3f00000000000000;
    *(uint8_t *)&local_58[24] = 2;
    sub_144e2d0f0(local_58, a2);
    sub_144fb81a0(local_58, &local_68, 1);
    v2 = local_68;
    v3 = v_shuffle32x4(v_fmul32x4(v1, v1), 0, 0, 1, 2, 7);
    v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    v6 = rsqrtps(v5);
    v7 = v_shuffle32x4(v_fmul32x4(v_fmul32x4(v_fmuladd32x4(u128(0x8000000080000000, 0xbf80000080000000), v_shuffle32x4(v2, v2, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v2, v2, 1, 2, 4, 7), 0x3f800000)), v1), v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v6, v6), v5), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v6, v6)), 0, 0, 1, 2, 7);
    v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
    v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
    if (a4 == 2) {
        if (as_f32((uint32_t)v9) > -0.25f) {
            return 2;
        }
    } else if (a4 == 1 && 0.25f > as_f32((uint32_t)v9)) {
        return 1;
    }
    return 2 - (uint32_t)!(as_f32((uint32_t)v9) >= 0.0f);
}
