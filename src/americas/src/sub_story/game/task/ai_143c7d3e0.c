#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_143c7d3e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_144fcdf30.h"
#include "americas/src/sub_story/game/physics/physics_144fcdf80.h"

int8_t sub_143c7d3e0(struct s_144fcdf80_0 *a1, void *a2)
{
    uint128_t v1, v2, v3, v4, v5, v6, v8, v9, v11, v12;
    float v7;
    uint64_t v10;

    v1 = *(uint128_t *)((void *)a1 + 112);
    v2 = *(uint128_t *)a2;
    v3 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v1, v1, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v4 = v_fmuladd32x4(v_shuffle64x2(v3, v3, 1, 3), 0x4200000042000000, v1);
    v5 = v_fsub32x4(v4, v2);
    v6 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
    v7 = *(float_u *)&g_1492dcf24;
    v8 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    v9 = (uint128_t)as_u32(v7 * v7);
    if ((v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7)), v_shuffle32x4(v9, v9, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
        v10 = sub_144fcdf30(a1);
        if (v10 != 0) {
            v11 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(v2, v4), v_fsub32x4(*(uint128_t *)(v10 + 0x2ad0), v4)), 0, 0, 1, 2, 7);
            v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
            if ((v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7)), 0) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                return 0;
            }
        }
        return 1;
    }
    return 0;
}
