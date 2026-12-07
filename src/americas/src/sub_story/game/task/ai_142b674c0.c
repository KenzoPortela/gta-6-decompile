#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142b674c0.h"
#include "americas/src/sub_story/game/task/ai_140be5180.h"
#include "americas/src/sub_story/game/peds/peds_144f7ac60.h"

void sub_142b674c0(struct s_140be5a70_0 *a1, void *a2)
{
    uint128_t v1, v2, v3;
    uint128_t local_48;
    uint128_t local_38;

    sub_140be5a70(a1, &local_38);
    v1 = local_38;
    if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v1 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) != 0) {
        v2 = 0;
    } else {
        sub_144f7ac60(&local_48);
        v3 = local_48;
        v2 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v1, v1, 2, 0, 5, 7)), v_shuffle32x4(v3, v3, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v3, v3, 2, 0, 5, 7), v_shuffle32x4(v1, v1, 1, 2, 4, 7)));
    }
    *(uint128_t *)a2 = v2;
    return;
}
