#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1412212e0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/peds/peds_14013fd50.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"

int32_t sub_1412212e0(void *a1, struct s_14013fd50_0 *a2)
{
    uint128_t v1, v2, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15;
    uint32_t v3;
    uint128_t local_c8;
    uint128_t local_b8;
    uint8_t local_a8[32];

    *(uint64_u *)local_a8 = 0x7f7fffff7f7fffff;
    *(uint64_u *)&local_a8[8] = 0x7f7fffff7f7fffff;
    *(uint64_u *)&local_a8[16] = 0xff7fffffff7fffff;
    *(uint64_u *)&local_a8[24] = 0xff7fffffff7fffff;
    sub_14013fd50(a2, local_a8, 0);
    v1 = *(uint128_t *)local_a8;
    v2 = *(uint128_t *)&local_a8[16];
    if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v1, v2)) & 7) != 0) {
        v3 = 0;
    } else {
        v4 = *(uint128_t *)((void *)a2 + 112);
        v5 = *(uint128_t *)((void *)a2 + 64);
        v6 = *(uint128_t *)((void *)a2 + 80);
        v7 = *(uint128_t *)((void *)a2 + 96);
        v8 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v4, v4, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        local_c8 = *(uint128_t *)(a1 + 112);
        sub_144dc3790(&local_c8, &local_b8);
        v9 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v8, v8, 1, 3)), 0x4200000042000000, v_fneg32x4(v4)), local_b8);
        v10 = v_shuffle32x4(v_fmul32x4(v5, v9), 0, 0, 1, 2, 7);
        v11 = v_shuffle32x4(v_fmul32x4(v6, v9), 0, 0, 1, 2, 7);
        v12 = v_shuffle32x4(v_fmul32x4(v7, v9), 0, 0, 1, 2, 7);
        v13 = v_fadd32x4(v_shuffle32x4(v12, v11, 0, 2, 4, 6), v_shuffle32x4(v12, v11, 1, 3, 5, 7));
        v14 = v_fadd32x4(v_shuffle32x4(v10, v11, 0, 2, 4, 6), v_shuffle32x4(v10, v11, 1, 3, 5, 7));
        v15 = v_fadd32x4(v_shuffle32x4(v14, v13, 0, 2, 4, 6), v_shuffle32x4(v14, v13, 1, 3, 5, 7));
        v3 = (~(uint8_t)movemask32x4(v_fcmp_ole32x4(v1, v15) & v_fcmp_ole32x4(v15, v2)) & 7) == 0;
    }
    return v3;
}
