#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1450680e0.h"

void sub_1450680e0(void *a1, void *a2, void *a3, void *a4)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11;

    v1 = v_fadd32x4(*(uint128_u *)a3 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x3cf5c28f3cf5c28f, 0x3cf5c28f3cf5c28f));
    v2 = v_fadd32x4(*(uint128_u *)a4 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x3cf5c28f3cf5c28f, 0x3cf5c28f3cf5c28f));
    v3 = v_fmul32x4(v1, v1);
    v4 = v_fmul32x4(v2, v2);
    v5 = rcpps(v3);
    v6 = rcpps(v4);
    v7 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v6, v4, u128(0xbf800000bf800000, 0xbf800000bf800000))), v6, v6);
    v8 = v_fmuladd32x4(v_fsub32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v5, v3, u128(0xbf800000bf800000, 0xbf800000bf800000))), v5, v5), v7), *(uint128_u *)a2, v7);
    v9 = rcpps(v8);
    v10 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v9, v8, u128(0xbf800000bf800000, 0xbf800000bf800000))), v9, v9);
    v11 = rsqrtps(v10);
    *(uint128_t *)a1 = v_select32x4(v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v10), v_fmuladd32x4(v10, v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v11, v11), v10), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v11, v11), u128(0xbcf5c28fbcf5c28f, 0xbcf5c28fbcf5c28f)), u128(0xbcf5c28fbcf5c28f, 0xbcf5c28fbcf5c28f));
    return;
}
