#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_143cfe900.h"

void sub_143cfe900(void *a1, void *a2, void *a3, float a4)
{
    uint128_t v1;

    v1 = (uint128_t)as_u32(a4);
    *(uint128_t *)a1 = v_fmuladd32x4(*(uint128_t *)a2, v_shuffle32x4(v1, v1, 0, 0, 0, 0), *(uint128_u *)a3);
    return;
}
