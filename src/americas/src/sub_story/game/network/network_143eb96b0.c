#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_143eb96b0.h"
#include "americas/src/sub_story/game/peds/peds_1450e7a40.h"

int8_t sub_143eb96b0(void *a1, void *a2, void *a3, void *a4, uint64_t a5)
{
    uint128_t v1, v2, v4, v5, v6, v7;
    void *v3;
    uint128_t local_38;
    uint128_t local_28;
    uint128_t local_18;

    v1 = *(uint128_t *)a4;
    v2 = *(uint128_t *)a1;
    v3 = (void *)a5;
    v4 = v_fmul32x4(v1, *(uint128_u *)a3);
    v5 = v_fsub32x4(*(uint128_t *)a2, v2);
    local_18 = v2;
    v6 = v_shuffle32x4(v4, 0, 0, 1, 2, 7);
    local_28 = v5;
    v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    local_38 = v_shuffle32x4(v1, v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7)), 0, 1, 2, 7);
    return sub_1450e7a40(&local_18, &local_28, &local_38, v3, 0);
}
