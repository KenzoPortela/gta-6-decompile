#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145d595b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/task/ai_1406b89f0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/task/ai_144faa920.h"

void sub_145d595b0(void *a1, void *a2, struct s_145d595b0_2 *a3)
{
    uint128_t v1, v2, v3, v5, v6, v8, v9, v10, v11, v12, v13, v14, v15, v17;
    uint64_t v4, v7;
    struct s_1406b8d70_0 *v16;
    uint128_t local_68;
    uint128_t local_58;

    local_68 = *(uint128_t *)((void *)a3 + 112);
    sub_144dc3790(&local_68, &local_58);
    v1 = local_58;
    v2 = v_shuffle32x4(v1, *(uint128_u *)a2, 4, 5, 2, 7);
    v3 = v_fsub32x4(v2, v1);
    *(uint128_t *)a2 = v2;
    v4 = *(uint64_u *)&g_146df5b88;
    v5 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
    v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    v7 = (uint64_t)(uint32_t)v4 * 0x5cdcfaa7 + (v4 >> 32);
    *(uint64_u *)&g_146df5b88 = v7;
    v8 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    v9 = v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v8) & v_fmul32x4(rsqrtps(v8), v3);
    v10 = v_fmuladd32x4(u128(0x8000000080000000, 0xbf80000080000000), v_shuffle32x4(v9, v9, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v9, v9, 1, 2, 4, 7), 0x3f800000));
    if (((uint32_t)v7 & 0x7fff) >= 0x3fff) {
        v10 = v10 ^ u128(0x8000000080000000, 0x8000000080000000);
    }
    v11 = v_fadd32x4(v10, v9);
    v12 = v_shuffle32x4(v_fmul32x4(v11, v11), 0, 0, 1, 2, 7);
    v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
    v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
    v15 = v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v14) & v_fmul32x4(v11, rsqrtps(v14));
    *(uint128_t *)a1 = v_fsub32x4(v1, v15);
    v16 = (struct s_1406b8d70_0 *)sub_144fab120(a3->f0x9c_32);
    if (v16 != NULL) {
        v17 = *(uint32_u *)(sub_1406b8d70(v16) + 392);
        *(uint128_t *)a1 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v17, v17, 0, 0, 0, 0)), v15, v1);
    }
    return;
}
