#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_141c98ce0.h"
#include "americas/src/sub_story/game/network/network_140005030.h"

void sub_141c98ce0(void *a1, void *a2, void *a3, void *a4, uint64_t a5)
{
    uint128_t v1, v2;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;
    uint128_t local_28;

    local_48 = *(uint128_t *)a4;
    v1 = *(uint128_t *)a2;
    local_38 = v1;
    v2 = *(uint128_t *)a5;
    local_58 = v2;
    sub_141c98d40(&local_28, &local_38, &local_48, &local_58);
    *(uint128_t *)a1 = v_fadd32x4(local_28, *(uint128_u *)a3);
    return;
}

void sub_141c98d40(void *a1, struct s_141c98d40_1 *a2, void *a3, void *a4)
{
    uint128_t v1, v2;

    v1 = a2->f0x4_32;
    v2 = a2->f0x0_32;
    *(uint128_t *)a1 = v_fmuladd32x4(v_shuffle32x4(v2, v2, 0, 0, 0, 0), *(uint128_u *)a3, v_fmul32x4(v_shuffle32x4(v1, v1, 0, 0, 0, 0), *(uint128_u *)a4));
    return;
}
