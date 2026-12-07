#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1414310a0.h"
#include "americas/src/sub_story/game/task/ai_1406b88e0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"

void sub_1414310a0(struct s_1414310a0_0 *a1, void *a2)
{
    uint32_t v1;
    uint64_t v2;
    uint128_t v3, v4, v5, v6;
    uint128_t local_68;
    uint128_t local_58;

    *(uint128_t *)a2 = 0;
    v1 = a1->f0x34_32;
    if (v1 != 0) {
        v2 = 0;
        v3 = 0;
        do {
            local_68 = *(uint128_t *)(*(uint64_u *)((void *)a1 + (v2 << 3) + 56) + 112);
            sub_144dc3790(&local_68, &local_58);
            v3 = v_fadd32x4(v3, local_58);
            v2 = v2 + 1;
        } while (v1 != v2);
        v4 = (uint128_t)as_u32((float)(int64_t)(uint64_t)v1);
        v5 = v_shuffle32x4(v4, v4, 0, 0, 0, 0);
        v6 = rcpps(v5);
        *(uint128_t *)a2 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v6, v5, u128(0xbf800000bf800000, 0xbf800000bf800000))), v6, v6), v3);
    }
    return;
}
