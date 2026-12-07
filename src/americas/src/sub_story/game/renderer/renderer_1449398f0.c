#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1449398f0.h"
#include "americas/src/sub_story/game/physics/physics_144e46cc0.h"

void sub_1449398f0(void *a1, void *a2, void *a3)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12;
    uint8_t local_68[16];
    uint128_t local_58;
    uint8_t local_48[12];

    VCALL(a2, 5)(a2, local_68);
    sub_144e48c60(*(uint64_u *)local_68, *(uint32_u *)&local_68[8], &local_58);
    VCALL(a2, 6)(a2, local_48);
    sub_144e48c60(*(uint64_u *)local_48, *(uint32_u *)&local_48[8], local_68);
    v1 = local_58;
    v2 = *(uint128_t *)local_68;
    v3 = v_fmul32x4(v_fadd32x4(v1, v2), *(uint128_u *)a3);
    v4 = v_fmul32x4(v2, v_fadd32x4(v1, v1));
    v5 = rcpps(v4);
    v6 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v5, v4, u128(0xbf800000bf800000, 0xbf800000bf800000))), v5, v5), v_fmuladd32x4(v_fneg32x4(v3), v3, v_fmuladd32x4(v1, v1, v_fmul32x4(v2, v2))));
    v7 = v6 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    v8 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v7);
    v9 = rsqrtps(v8);
    v10 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v8) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v9, v9), v8), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v9, v9), v8);
    v11 = v_fmul32x4(v6, v6);
    v12 = v_fmuladd32x4(v_fmul32x4(v11, v11), v_fmuladd32x4(v7, v_fmuladd32x4(v7, v_fmuladd32x4(v7, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v7, v_fmuladd32x4(v7, v_fmuladd32x4(v7, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
    *(uint128_t *)a1 = v_select32x4(v6, v_fmuladd32x4(v_fneg32x4(v12), v10, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v10, v12));
    return;
}
