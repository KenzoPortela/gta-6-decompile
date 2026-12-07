#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_143457ed0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/task/ai_1406b89f0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/task/ai_144faa920.h"

void sub_143457ed0(void *a1, void *a2, struct s_143457ed0_2 *a3)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v9;
    struct s_1406b8d70_0 *v8;
    uint128_t local_68;
    uint128_t local_58;

    local_68 = *(uint128_t *)((void *)a3 + 112);
    sub_144dc3790(&local_68, &local_58);
    v1 = local_58;
    v2 = v_shuffle32x4(v1, *(uint128_u *)a2, 4, 5, 2, 7);
    *(uint128_t *)a2 = v2;
    v3 = v_fsub32x4(v2, v1);
    v4 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
    v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    v7 = v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v6) & v_fmul32x4(rsqrtps(v6), v3);
    *(uint128_t *)a1 = v_fsub32x4(v1, v7);
    v8 = (struct s_1406b8d70_0 *)sub_144fab120(a3->f0x9c_32);
    if (v8 != NULL) {
        v9 = *(uint32_u *)(sub_1406b8d70(v8) + 392);
        *(uint128_t *)a1 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v9, v9, 0, 0, 0, 0)), v7, v1);
    }
    return;
}
