#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_140196dd0.h"

void sub_140196dd0(struct s_140196dd0_0 *a1, void *a2, float a3)
{
    uint128_t v1, v2, v3, v4;

    v1 = (uint128_t)as_u32(a3);
    v2 = v_fmul32x4(v_shuffle32x4(v1, v1, 0, 0, 0, 0), *(uint128_u *)a2);
    *(uint128_t *)((void *)a1 + 16) = v2;
    v3 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
    v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    a1->f0x44_8 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7))) > 1.0f;
    return;
}
