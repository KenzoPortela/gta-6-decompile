#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457cb1e0.h"

void sub_1457cb1e0(void *a1, void *a2, void *a3, void *a4, uint64_t a5)
{
    void *v1;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12;

    v1 = (void *)a5;
    v2 = *(uint128_t *)a3;
    v3 = *(uint128_t *)a2;
    v4 = v_fmuladd32x4(v3, v3, v_fneg32x4(v_fmul32x4(v_fadd32x4(v2, v2), *(uint128_u *)a1)));
    if (__builtin_expect(!!((v_fcmp_uge32x4(v4, 0) & u128(0x8000000080000000, 0x8000000080000000)) == 0), 0)) {
        v5 = u128(0xbf800000bf800000, 0xbf800000bf800000);
        v6 = u128(0xbf800000bf800000, 0xbf800000bf800000);
    } else {
        v7 = rsqrtps(v4);
        v8 = rcpps(v2);
        v9 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v4) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v7, v7), v4), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v7, v7), v4);
        v10 = v_fmuladd32x4(v_fmuladd32x4(v8, v2, u128(0xbf800000bf800000, 0xbf800000bf800000)), v8, v_fneg32x4(v8));
        v11 = v_fmul32x4(v_fsub32x4(v9, v3), v10);
        v12 = v_fmul32x4(v_fadd32x4(v9, v3), v10 ^ u128(0x8000000080000000, 0x8000000080000000));
        v5 = v_fmin_x86_32x4(v11, v12);
        v6 = v_fmax_x86_32x4(v11, v12);
    }
    *(uint128_t *)a4 = v5;
    *(uint128_t *)v1 = v6;
    return;
}
