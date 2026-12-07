#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_144f5b760.h"

void sub_144f5b760(void *a1, void *a2, float a3)
{
    uint128_t v1;

    v1 = (uint128_t)as_u32(a3);
    *(uint128_t *)a2 = v_fmul32x4(v_shuffle32x4(v1, v1, 0, 0, 0, 0), *(uint128_u *)a1);
    return;
}
