#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1439ab370.h"
#include "americas/src/sub_story/game/task/ai_1400ee6b0.h"
#include "americas/src/sub_story/game/peds/peds_144f7ab60.h"

float sub_1439ab370(struct s_144f7ab60_0 *a1, struct s_1439ab370_1 *a2)
{
    void *v1;
    uint32_t v2;
    uint128_t v3, v4, v5, v6, v7, v8, v9;
    float v10;
    uint64_t local_48;

    v1 = (void *)a2->f0x8_64;
    if (v1 == NULL || a2->f0x0_64 == 0) {
        v2 = 0;
    } else {
        v3 = v_fsub32x4(*(uint128_t *)(v1 + 64), *(uint128_u *)(v1 + 80));
        v4 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
        v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
        v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
        v7 = rsqrtps(v6);
        sub_144f7ab60(a1, &local_48);
        v8 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v7, v7), v6), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v7, v7), v_fmul32x4(v3, (uint128_t)local_48));
        v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
        if (!(0.0f > as_f32((uint32_t)v9))) {
            v2 = 0;
        } else {
            v10 = as_f32((uint32_t)(v9 ^ u128(0x8000000080000000, 0x8000000080000000)));
            v2 = as_u32(v10 * *(float_u *)(a2->f0x0_64 + 20));
        }
    }
    return as_f32(v2);
}
