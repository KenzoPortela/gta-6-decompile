#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1429e2440.h"

int32_t sub_1429e2440(void *a1, float a2)
{
    uint128_t v1, v2, v3, v4, v5;

    if (*(float_u *)&g_1491c7cd8 > a2 || a2 > *(float_u *)&g_1491c7ce8) {
        return 0;
    }
    v1 = *(uint128_t *)a1;
    v2 = v_fmul32x4((uint128_t)*(uint64_u *)&g_1491c7d00, v1);
    if (!(0.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7))) + *(float_u *)&g_1491c7d08) && (v3 = v_fmul32x4((uint128_t)*(uint64_u *)&g_1491c7d10, v1), !(0.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7))) + *(float_u *)&g_1491c7d18)) && (v4 = v_fmul32x4((uint128_t)*(uint64_u *)&g_1491c7d20, v1), !(0.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7))) + *(float_u *)&g_1491c7d28))) {
        v5 = v_fmul32x4((uint128_t)*(uint64_u *)&g_1491c7d30, v1);
        if (__builtin_expect(!!(!(0.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7))) + *(float_u *)&g_1491c7d38)), 0)) {
            return 1;
        }
    }
    return 0;
}
