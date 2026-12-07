#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1425a2fb0.h"

void sub_1425a2fb0(void *a1, void *a2, void *a3)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9;

    v1 = *(uint128_t *)a3;
    v2 = (uint32_t)v_fcmp_ole32x4(0, *(uint128_u *)a1);
    v3 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_select32x4(v_shuffle32x4(v2, v2, 0, 0, 0, 0), v1, v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v1)), 0), u128(0x3f8000003f800000, 0x3f8000003f800000));
    *(uint128_t *)a3 = v3;
    v4 = v_fround_rne32x4(v_fmul32x4(v3, u128(0x3f0000003f000000, 0x3f0000003f000000)));
    v5 = v_fmuladd32x4(v4, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), v_fmul32x4(v3, u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb)));
    v6 = v_fmul32x4(v5, v5);
    v7 = v_fmuladd32x4(v6, v_fmuladd32x4(v6, v_fmuladd32x4(v6, v_fmuladd32x4(v6, u128(0x3638ef1d3638ef1d, 0x3638ef1d3638ef1d), u128(0xb9500d01b9500d01, 0xb9500d01b9500d01)), u128(0x3c0888893c088889, 0x3c0888893c088889)), u128(0xbe2aaaabbe2aaaab, 0xbe2aaaabbe2aaaab)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v8 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_select32x4(v_eq32x4(v_ftosi_rtz32x4(v4) & u128(0x100000001, 0x100000001), 0), v_fmul32x4(v7, v5), v_fmuladd32x4(v_fneg32x4(v5), v7, u128(0x8000000080000000, 0x8000000080000000))), 0), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v9 = (uint32_t)v_fcmp_ole32x4(0, *(uint128_u *)(a1 + 4));
    *(uint128_t *)a2 = v_select32x4(v_shuffle32x4(v9, v9, 0, 0, 0, 0), v8, v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v8));
    return;
}
