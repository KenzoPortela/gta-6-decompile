#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_140fd3d30.h"

int8_t sub_140fd3d30(void *a1, void *a2, void *a3)
{
    uint128_t v1;
    uint128_t local_28;
    uint128_t local_18;

    local_28 = *(uint128_t *)a2;
    v1 = *(uint128_t *)a1;
    local_18 = v1;
    return sub_140fd3d60(&local_18, &local_28, a3);
}

int8_t sub_140fd3d60(void *a1, void *a2, void *a3)
{
    uint128_t v1, v2, v3, v4, v5;

    v1 = *(uint128_u *)a1;
    v2 = *(uint128_u *)a2;
    v3 = v_fmul32x4(v_shuffle32x4(v1, v1, 0, 0, 1, 1), v_shuffle32x4(v2, v2, 1, 2, 3, 0));
    v4 = (uint32_t)v3;
    v5 = v_fsub32x4(v_shuffle32x4(v4, v4, 0, 0, 0, 0), v_shuffle32x4(v3, v3, 3, 3, 7, 7));
    *(uint128_t *)a3 = v5;
    return (v_fcmp_olt32x4(0, v5) & u128(0x8000000080000000, 0x8000000080000000)) != 0;
}
