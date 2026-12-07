#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14213f920.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"

int8_t sub_14213f920(void *a1, void *a2)
{
    uint128_t v1, v2, v3, v4;
    uint128_t local_38;
    uint128_t local_28;

    local_38 = *(uint128_t *)a1;
    sub_144dc3790(&local_38, &local_28);
    v1 = *(uint32_u *)&g_14a950ba8;
    v2 = v_fsub32x4(v_shuffle32x4(0, local_28, 4, 5, 2, 7), v_shuffle32x4(0, *(uint128_u *)a2, 4, 5, 2, 7));
    v3 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
    v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    return (v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7)), v_shuffle32x4(v1, v1, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) == 0;
}
