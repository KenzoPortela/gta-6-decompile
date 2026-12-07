#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1414740d0.h"

void sub_1414740d0(void *a1, void *a2, void *a3, void *a4, uint64_t a5, uint64_t a6)
{
    void *v1;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12;

    v1 = (void *)a5;
    v2 = *(uint128_t *)a4;
    v3 = *(uint128_t *)a2;
    v4 = v_fsub32x4(*(uint128_t *)a3, *(uint128_u *)a1);
    v5 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
    v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    v8 = rsqrtps(v7);
    v9 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v7) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v8, v8), v7), u128(0x3f0000003f000000, 0x3f0000003f000000)), v8, v8), v7);
    v10 = rcpps(v9);
    v11 = v_fmax_x86_32x4(v3, v_fsub32x4(v2, v9));
    v12 = v_fmul32x4(v_fadd32x4(v_fadd32x4(v_fmax_x86_32x4(v2, v_fsub32x4(v3, v9)), v11), v9), u128(0x3f0000003f000000, 0x3f0000003f000000));
    *(uint128_t *)a6 = v12;
    *(uint128_t *)v1 = v_fmuladd32x4(v_fcmp_une32x4(v9, v9 ^ u128(0x8000000080000000, 0x8000000080000000)) & v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v9, v10, u128(0xbf800000bf800000, 0xbf800000bf800000))), v10, v10), v4), v_fsub32x4(v12, v11), *(uint128_u *)a1);
    return;
}
