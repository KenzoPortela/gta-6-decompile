#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142d2e2b0.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/vfx/vfx_1414f2170.h"

uint64_t sub_142d2e2b0(void *a1, struct s_142d2e2b0_1 *a2, void *a3, void *a4)
{
    uint64_t v1;
    uint128_t v2, v3, v4, v5, v6, v7;
    uint32_t local_2c;
    uint128_t local_28;

    local_2c = *(uint32_u *)a3;
    v1 = VCALL(a1, 33)(a1, &local_2c);
    if ((uint8_t)v1 == 0) {
        v1 = sub_1414f2660(a2->f0x0_64, a2->f0x8_32, &local_28);
        v2 = *(uint128_t *)a4;
        v3 = v_fsub32x4(local_28, v2);
        v4 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
        v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
        v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
        v7 = *(uint32_u *)&g_14abbef4c;
        *(uint128_t *)a4 = v_fmuladd32x4(v_fcmp_olt32x4(0, v6) & v_fmul32x4(v_fmul32x4(v3, u128(0x4170000041700000, 0x4170000041700000)), rsqrtps(v6)), v_shuffle32x4(v7, v7, 0, 0, 0, 0), v2);
    }
    return v1;
}
