#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_140737780.h"

int8_t sub_140737780(void *a1, void *a2, void *a3, void *a4)
{
    uint128_t v1;
    uint128_t local_28;
    uint128_t local_18;

    v1 = v_fadd32x4(v_fadd32x4(*(uint128_t *)a1, *(uint128_u *)a2), *(uint128_u *)a3);
    local_28 = *(uint128_t *)a4;
    local_18 = v_fmul32x4(v1, u128(0x3eaaaaab3eaaaaab, 0x3eaaaaab3eaaaaab));
    return sub_1407377c0(&local_18, &local_28);
}

int8_t sub_1407377c0(void *a1, void *a2)
{
    uint128_t v1, v2, v3, v4, v5;

    v1 = *(uint128_t *)a2;
    v2 = v_fsub32x4(*(uint128_t *)a1, v1);
    v3 = v_fmul32x4(v1, v1);
    v4 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
    v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    return (v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7)), v_shuffle32x4(v3, v3, 3, 3, 7, 7)) & u128(0x8000000080000000, 0x8000000080000000)) == 0;
}
