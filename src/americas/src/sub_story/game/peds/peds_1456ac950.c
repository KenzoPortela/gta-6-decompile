#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1456ac950.h"
#include "americas/src/sub_story/game/peds/peds_14031cc90.h"

float sub_1456ac950(void)
{
    uint128_t v1, v2;

    v1 = *(uint128_u *)&g_149edccfc;
    v2 = v_fadd32x4(v_shuffle32x4(v1, v1, 0, 2, 4, 6), v_shuffle32x4(v1, v1, 1, 3, 5, 7));
    return as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7))) * 0.25f;
}
