#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144939a80.h"
#include "americas/src/sub_story/game/physics/physics_144e46cc0.h"

void sub_144939a80(void *a1, void *a2, void *a3)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12;
    uint8_t local_98[16];
    uint128_t local_88;
    uint8_t local_78[12];

    VCALL(a2, 5)(a2, local_98);
    sub_144e48c60(*(uint64_u *)local_98, *(uint32_u *)&local_98[8], &local_88);
    VCALL(a2, 6)(a2, local_78);
    sub_144e48c60(*(uint64_u *)local_78, *(uint32_u *)&local_78[8], local_98);
    v1 = *(uint128_t *)a3;
    v2 = *(uint128_t *)local_98;
    v3 = local_88;
    v4 = v_fadd32x4(v3, v2);
    v5 = v_fround_rdn32x4(v_fmul32x4(v1, u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983)));
    v6 = v_fmuladd32x4(v_fadd32x4(v5, u128(0x3f0000003f000000, 0x3f0000003f000000)), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), v1);
    v7 = v_fmul32x4(v6, v6);
    v8 = v_fmuladd32x4(v7, v_fmuladd32x4(v7, v_fmuladd32x4(v7, v_fmuladd32x4(v7, u128(0x3638ef1d3638ef1d, 0x3638ef1d3638ef1d), u128(0xb9500d01b9500d01, 0xb9500d01b9500d01)), u128(0x3c0888893c088889, 0x3c0888893c088889)), u128(0xbe2aaaabbe2aaaab, 0xbe2aaaabbe2aaaab)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v9 = v_fneg32x4(v3);
    v10 = v_fmuladd32x4(v9, v_fmuladd32x4(v_select32x4(v_eq32x4(v_ftosi_rtz32x4(v5) & u128(0x100000001, 0x100000001), 0), v_fmuladd32x4(v_fneg32x4(v6), v8, u128(0x8000000080000000, 0x8000000080000000)), v_fmul32x4(v8, v6)), v_fadd32x4(v2, v2), v9), v_fmul32x4(v2, v2));
    v11 = rsqrtps(v10);
    v12 = rcpps(v4);
    *(uint128_t *)a1 = v_fmul32x4(v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v10) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v11, v11), v10), u128(0x3f0000003f000000, 0x3f0000003f000000)), v11, v11), v10), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v12, v4, u128(0xbf800000bf800000, 0xbf800000bf800000))), v12, v12));
    return;
}
