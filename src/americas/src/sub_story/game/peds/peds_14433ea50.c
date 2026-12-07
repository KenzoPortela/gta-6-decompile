#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14433ea50.h"

void sub_14433ea50(void *a1, float a2, uint128_t a3, uint128_t a4)
{
    uint128_t v1, v2;

    v1 = (uint128_t)as_u32(a2);
    v2 = v_shuffle32x4(a3, insert128(a4, as_u32(f32_fma(a2, -4.9f, as_f32((uint32_t)a4))), 0, 32), 0, 4, 2, 3);
    *(uint128_t *)a1 = v_fmul32x4(v_shuffle32x4(v2, v2, 0, 1, 4, 4), v_shuffle32x4(v1, v1, 0, 0, 0, 0));
    return;
}
