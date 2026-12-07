#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1420b87d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/script/script_14520b510.h"

void sub_1420b87d0(struct s_1420b87d0_0 *a1, void *a2, void *a3)
{
    uint64_t v1;
    uint128_t v2, v3, v4, v5, v6;
    uint128_t local_38;
    uint128_t local_28;

    if (a3 != NULL) {
        v1 = sub_14520d610();
        a1->f0xb8e_8 = v1 == (uint64_t)a3;
        a1->f0xa92_8 = 1;
        if (v1 == (uint64_t)a3) {
            a1->f0xb90_32 = a1->f0xb94_32;
            a1->f0xb94_32 = *(uint32_u *)&g_14abbef40;
            local_38 = *(uint128_t *)(a3 + 112);
            sub_144dc3790(&local_38, &local_28);
            v2 = v_fsub32x4(*(uint128_t *)a2, local_28);
            v3 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
            v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
            v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
            v6 = rsqrtps(v5);
            *(uint128_t *)((void *)a1 + 2976) = v_fcmp_olt32x4(0, v5) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v6, v6), v5), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v6, v6), v2);
        }
    }
    return;
}
