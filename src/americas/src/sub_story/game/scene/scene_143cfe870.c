#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_143cfe870.h"

void sub_143cfe870(void *a1, void *a2, float a3, float a4, uint32_t a5)
{
    uint128_t v1, v2, v3;

    v1 = (uint128_t)as_u32(a3);
    v2 = v_fmuladd32x4(v_shuffle32x4(v1, v1, 0, 0, 0, 0), *(uint128_t *)(a2 + 16), *(uint128_u *)(a2 + 48));
    v3 = (uint128_t)as_u32(as_f32((uint32_t)as_u128(sinf(a5)) ^ 0x80000000) * a4);
    *(uint128_t *)a1 = v_fmuladd32x4(v_shuffle32x4(v3, v3, 0, 0, 0, 0), *(uint128_u *)a2, v2);
    return;
}
