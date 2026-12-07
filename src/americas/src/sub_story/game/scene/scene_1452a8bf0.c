#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1452a8bf0.h"
#include "americas/src/sub_story/game/peds/peds_140005a50.h"

void sub_1452a8bf0(void *a1, void *a2, void *a3)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11;
    uint128_t local_38;
    uint128_t local_28;
    uint128_t local_18;

    v1 = *(uint128_t *)a3;
    v2 = *(uint128_t *)a2;
    v3 = v_shuffle32x4(v_fmul32x4(v2, v1), 0, 0, 1, 2, 7);
    v4 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v2, v2, 2, 0, 5, 7)), v_shuffle32x4(v1, v1, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v2, v2, 1, 2, 4, 7), v_shuffle32x4(v1, v1, 2, 0, 5, 7)));
    v5 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    v6 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
    v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    local_38 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
    v9 = rsqrtps(v8);
    v10 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v8) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v9, v9), v8), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v9, v9), v8);
    v11 = rcpps(v10);
    local_28 = v10;
    local_18 = v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v10), v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v10, v11, u128(0xbf800000bf800000, 0xbf800000bf800000))), v11, v11), v4), 0x3f800000);
    sub_1452a8ce0(a1, &local_18, &local_28, &local_38);
    return;
}

void sub_1452a8ce0(void *a1, struct s_1452a8ce0_1 *a2, void *a3, void *a4)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10;

    v1 = *(uint128_t *)a3;
    v2 = *(uint128_t *)a2;
    v3 = a2->f0x0_32;
    v4 = a2->f0x4_32;
    v5 = *(uint128_t *)a4;
    v6 = a2->f0x8_32;
    v7 = v_fmuladd32x4(v_fneg32x4(v2), v1, u128(0x8000000080000000, 0x8000000080000000));
    v8 = v_fmul32x4(v2, v1);
    v9 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v5);
    v10 = v_shuffle32x4(v8, v7, 0, 5, 2, 3);
    *(uint128_t *)a1 = v_fmuladd32x4(v9, v_fmul32x4(v_shuffle32x4(v3, v3, 0, 0, 0, 0), v2), v_shuffle32x4(v_shuffle32x4(v10, v10, 0, 2, 5, 4), v5, 4, 1, 2, 3));
    *(uint128_t *)(a1 + 16) = v_fmuladd32x4(v9, v_fmul32x4(v_shuffle32x4(v4, v4, 0, 0, 0, 0), v2), v_shuffle32x4(v_shuffle32x4(v7, v8, 2, 2, 4, 4), v5, 0, 5, 2, 3));
    *(uint128_t *)(a1 + 32) = v_fmuladd32x4(v9, v_fmul32x4(v_shuffle32x4(v6, v6, 0, 0, 0, 0), v2), v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v7, v8, 0, 0, 5, 4), v8, 2, 0, 6, 4), v5, 0, 1, 6, 3));
    return;
}
