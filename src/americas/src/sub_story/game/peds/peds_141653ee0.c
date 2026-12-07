#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_141653ee0.h"
#include "americas/src/sub_story/game/network/network_140266580.h"
#include "americas/src/sub_story/game/renderer/renderer_140ad09d0.h"

void sub_141653ee0(struct s_141653ee0_0 *a1, struct s_141653ee0_1 *a2)
{
    float v1, v2, v3, v10, v13, v14;
    uint128_t v4, v5, v6, v7, v8, v9;
    uint32_t v11;
    struct s_141653ee0_32 *v12;

    sub_140ad3020(a1, (void *)a2 + 8, 1);
    sub_140ad3020((void *)a1 + 144, (void *)a2 + 48, 1);
    v1 = a2->f0x6c_f32;
    v2 = 1.0f / (a2->f0x70_f32 - v1);
    a1->f0x130_f32 = v2;
    a1->f0x134_f32 = v2 * as_f32(as_u32(v1) ^ 0x80000000);
    v3 = a2->f0x74_f32;
    if (v3 != 0.0f) {
        v4 = (uint128_t)as_u32(v3 * 0.005555555f);
        v5 = (uint128_t)as_u32(v3 * 0.017453292f);
        v6 = v_fround_rdn32x4(v_shuffle32x4(v4, v4, 0, 0, 0, 0));
        v7 = v_fmuladd32x4(v_fadd32x4(v6, u128(0x3f0000003f000000, 0x3f0000003f000000)), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), v_shuffle32x4(v5, v5, 0, 0, 0, 0));
        v8 = v_fmul32x4(v7, v7);
        v9 = v_fmuladd32x4(v8, v_fmuladd32x4(v8, v_fmuladd32x4(v8, v_fmuladd32x4(v8, u128(0x3638ef1d3638ef1d, 0x3638ef1d3638ef1d), u128(0xb9500d01b9500d01, 0xb9500d01b9500d01)), u128(0x3c0888893c088889, 0x3c0888893c088889)), u128(0xbe2aaaabbe2aaaab, 0xbe2aaaabbe2aaaab)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v10 = 1.0f / (1.0f - as_f32((uint32_t)v_select32x4(v_eq32x4(v_ftosi_rtz32x4(v6) & u128(0x100000001, 0x100000001), 0), v_fmuladd32x4(v_fneg32x4(v7), v9, u128(0x8000000080000000, 0x8000000080000000)), v_fmul32x4(v9, v7))));
    } else {
        v10 = 0.0f;
    }
    a1->f0x138_f32 = v10;
    if (a2->f0x88_8 != 1 || a2->f0x60_8 != 1) {
        v11 = 0;
    } else {
        v11 = a2->f0x78_32;
    }
    a1->f0x13c_32 = v11;
    a1->f0x128_64 = 0;
    a1->f0x120_64 = 0x3f800000;
    v12 = (struct s_141653ee0_32 *)sub_140266580(a2->f0x84_32);
    if (v12 != NULL) {
        a1->f0x128_32 = v12->f0x4_32;
        a1->f0x12c_32 = v12->f0xc_32;
        v13 = v12->f0x14_f32;
        v14 = 1.0f / f32_max_x86(v12->f0x18_f32 - v13, 0.01f);
        a1->f0x120_f32 = v14;
        a1->f0x124_f32 = v14 * as_f32(as_u32(v13) ^ 0x80000000);
    }
    a1->f0x140_32 = a2->f0x90_8 + ((uint64_t)a2->f0x91_8 << 1);
    return;
}
