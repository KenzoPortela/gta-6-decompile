#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_143eb8440.h"
#include "americas/src/sub_story/game/task/ai_14516bc40.h"

uint128_t sub_143eb8440(void *a1, void *a2, void *a3, uint8_t a4)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12;
    uint128_t local_48;
    uint128_t local_38;
    uint128_t local_28;
    uint128_t local_18;

    v1 = *(uint128_t *)a2;
    v2 = v_fsub32x4(*(uint128_t *)a3, v1);
    if (a4 == 0) {
        v3 = *(uint128_t *)a1;
        local_28 = v2;
        local_48 = v3;
        local_38 = v1;
        sub_14516bc40(&local_18, &local_38, &local_28, &local_48);
        v4 = local_18;
    } else {
        v5 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(v1, *(uint128_u *)a1), v2), 0, 0, 1, 2, 7);
        v6 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
        v7 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
        v8 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
        v9 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
        v10 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
        v11 = v9 ^ u128(0x8000000080000000, 0x8000000080000000);
        v12 = rcpps(v10);
        v4 = v_fcmp_olt32x4(v9, v11) & v_select32x4(v_fcmp_olt32x4(v11, v10), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v12, v10, u128(0xbf800000bf800000, 0xbf800000bf800000)), v12, v_fneg32x4(v12)), v9), u128(0x3f8000003f800000, 0x3f8000003f800000));
    }
    return v4;
}
