#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_141e1a880.h"

uint64_t sub_141e1a880(float a1, float a2, void *a3, void *a4, uint64_t a5)
{
    uint64_t v1;
    uint128_t v2, v4, v5, v6;
    float v3;

    v1 = a5;
    v2 = *(uint128_t *)a3;
    v3 = a2 - a1;
    v4 = v_fsub32x4(v2, v_fmin_x86_32x4(v_fmax_x86_32x4(v2, *(uint128_u *)v1), *(uint128_u *)a4));
    v5 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
    v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    return (v1 & 0xffffffffffffff00) | (uint8_t)(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7))) > v3 * v3);
}
