#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141a4fe20.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"

void *class_146699020::vf60(void *a2)
{
    uint128_t v1, v2;
    uint128_t local_48;
    uint128_t local_38;

    this->vt->vf61(this, &local_38);
    this->vt->vf62(this, &local_48);
    v1 = local_38;
    v2 = local_48;
    *(uint128_t *)a2 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v2, v2, 2, 0, 5, 7)), v_shuffle32x4(v1, v1, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v2, v2, 1, 2, 4, 7), v_shuffle32x4(v1, v1, 2, 0, 5, 7)));
    return a2;
}
