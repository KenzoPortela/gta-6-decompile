#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_143b91f60.h"
#include "americas/src/sub_story/game/task/ai_1405780c0.h"
#include "americas/src/sub_story/game/task/ai_143bd9d80.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/task/ai_14523d920.h"

void *sub_143b91f60(struct s_143b91f60_0 *a1, void *a2, void *a3)
{
    uint128_t v1, v4, v5, v6, v7, v8;
    struct s_143b91f60_32 *v2;
    void *v3;
    uint128_t local_48;

    sub_144fa06a0(VCALL(a1, 5)(a1), a2);
    v1 = v_fadd32x4(*(uint128_t *)a2, u128(0x3f4ccccd, 0x0));
    *(uint128_t *)a2 = v1;
    v2 = (struct s_143b91f60_32 *)a1->f0xf0_64;
    if (v2 == NULL) {
        return a2;
    }
    v3 = (void *)sub_14523d920(v2->f0x130_16);
    if (v3 != NULL) {
        if ((uint8_t)sub_1405788f0(v3, 10) != 0) {
            if ((uint8_t)sub_143bd9d80(v3) == 0) {
                sub_144fa06a0(VCALL(a1, 5)(a1), &local_48);
                v4 = v_fsub32x4(local_48, *(uint128_u *)a3);
                v5 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
                v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
                v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
                v8 = (uint128_t)as_u32(*(float_u *)(a1->f0xf0_64 + 192) + 0.35f);
                *(uint128_t *)a2 = v_fmuladd32x4(v_fcmp_olt32x4(0, v7) & v_fmul32x4(rsqrtps(v7), v4), v_shuffle32x4(v8, v8, 0, 0, 0, 0), v1);
            }
        }
    }
    return a2;
}
