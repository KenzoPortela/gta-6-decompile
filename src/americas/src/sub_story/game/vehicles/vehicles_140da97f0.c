#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140da97f0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"

int8_t sub_140da97f0(void *a1, void *a2, void *a3)
{
    uint128_t v1, v2, v3;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    v1 = *(uint128_t *)a3;
    local_58 = *(uint128_t *)a1;
    sub_144dc3790(&local_58, &local_38);
    local_68 = v1;
    sub_144dc3790(&local_68, &local_48);
    v2 = *(uint128_u *)a2;
    v3 = v_fmul32x4(v_shuffle32x4(v2, v2, 1, 0, 2, 3), v_fsub32x4(local_38, local_48));
    return !(as_f32((uint32_t)v3) > as_f32((uint32_t)v_shuffle32x4(v3, v3, 1, 1, 3, 3)));
}
