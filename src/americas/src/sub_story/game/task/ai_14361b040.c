#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14361b040.h"

int8_t sub_14361b040(void *a1, void *a2, void *a3)
{
    uint128_t v1, v3, v4, v6, v7;
    uint32_t v2;
    uint8_t v5;

    v1 = *(uint128_t *)a1;
    v2 = movemask32x4(v_fcmp_olt32x4(v1 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000)));
    if ((~(uint8_t)v2 & 7) != 0) {
        return 0;
    }
    v3 = v_fsub32x4(v1, *(uint128_u *)a2);
    v4 = v_fmul32x4(v3, v3);
    if (!(2.25f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7))))) {
        v5 = 1;
    } else {
        v6 = v_shuffle32x4(v_fmul32x4(v3, *(uint128_u *)a3), 0, 0, 1, 2, 7);
        v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
        v5 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7))) > 0.0f;
    }
    return v5;
}
