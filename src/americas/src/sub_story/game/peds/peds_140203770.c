#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_140203770.h"
#include "americas/src/sub_story/game/network/network_140004c80.h"

void sub_140203770(struct s_140203770_0 *a1, void *a2, void *a3)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13;

    v1 = a1->f0x8_32;
    v2 = a1->f0x10_32;
    v3 = a1->f0x4_32;
    v4 = a1->f0x0_32;
    v5 = a1->f0xc_32;
    v6 = (uint128_t)as_u32(a1->f0x8_f32 - a1->f0x4_f32);
    v7 = v_fmuladd32x4(v_select32x4(v_fcmp_ole32x4(0, v_shuffle32x4(v1, v1, 0, 0, 0, 0)), v_shuffle32x4(v6, v6, 0, 0, 0, 0), v_shuffle32x4(v2, v2, 0, 0, 0, 0)), *(uint128_u *)a3, v_shuffle32x4(v3, v3, 0, 0, 0, 0));
    v8 = v_fround_rne32x4(v_fmul32x4(v7, u128(0x3bb60b603bb60b60, 0x3bb60b603bb60b60)));
    v9 = v_fmuladd32x4(v8, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), v_fmul32x4(v7, u128(0x3c8efa353c8efa35, 0x3c8efa353c8efa35)));
    v10 = v_fmul32x4(v9, v9);
    v11 = v_fmuladd32x4(v10, v_fmuladd32x4(v10, v_fmuladd32x4(v10, v_fmuladd32x4(v10, u128(0x3638ef1d3638ef1d, 0x3638ef1d3638ef1d), u128(0xb9500d01b9500d01, 0xb9500d01b9500d01)), u128(0x3c0888893c088889, 0x3c0888893c088889)), u128(0xbe2aaaabbe2aaaab, 0xbe2aaaabbe2aaaab)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v12 = v_fmuladd32x4(v_shuffle32x4(v4, v4, 0, 0, 0, 0), v_select32x4(v_eq32x4(v_ftosi_rtz32x4(v8) & u128(0x100000001, 0x100000001), 0), v_fmul32x4(v11, v9), v_fmuladd32x4(v_fneg32x4(v9), v11, u128(0x8000000080000000, 0x8000000080000000))), v_shuffle32x4(v5, v5, 0, 0, 0, 0));
    v13 = (uint32_t)v_fcmp_ole32x4(0, *(uint128_u *)((void *)a1 + 20));
    *(uint128_t *)a2 = v_select32x4(v_shuffle32x4(v13, v13, 0, 0, 0, 0), v12, v_fmin_x86_32x4(v_fmax_x86_32x4(v12, 0), u128(0x3f8000003f800000, 0x3f8000003f800000)));
    return;
}
