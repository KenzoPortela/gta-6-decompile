#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1407db5f0.h"
#include "americas/src/sub_story/game/physics/physics_140037fc0.h"

void sub_1407db5f0(struct s_1407db5f0_0 *a1, struct s_1407db5f0_1 *a2)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v11;
    float v10;

    v1 = a1->f0x7c4_32;
    v2 = a1->f0x708_32;
    v3 = *(uint128_t *)((void *)a2 + ((int64_t)(int32_t)a2->f0x19fc_32 << 4) + 1408);
    v4 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_shuffle32x4(v1, v1, 0, 0, 0, 0), 0), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v5 = v_fround_rdn32x4(v4);
    v6 = *(uint128_t *)((void *)a2 + ((int64_t)(int32_t)a2->f0x19ec_32 << 4) + 1408);
    v7 = v_fmuladd32x4(u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), v_fadd32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v5), v_fmul32x4(v4, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)));
    v8 = v_fmul32x4(v7, v7);
    v9 = v_fmuladd32x4(v8, v_fmuladd32x4(v8, v_fmuladd32x4(v8, v_fmuladd32x4(v8, u128(0x3638ef1d3638ef1d, 0x3638ef1d3638ef1d), u128(0xb9500d01b9500d01, 0xb9500d01b9500d01)), u128(0x3c0888893c088889, 0x3c0888893c088889)), u128(0xbe2aaaabbe2aaaab, 0xbe2aaaabbe2aaaab)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v10 = a1->f0x7b8_f32 - a1->f0x708_f32;
    *(uint128_t *)((void *)a2 + 656) = v3;
    *(uint128_t *)((void *)a2 + 688) = v3;
    *(uint128_t *)((void *)a2 + 704) = v6;
    v11 = v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_select32x4(v_eq32x4(v_ftosi_rtz32x4(v5) & u128(0x100000001, 0x100000001), 0), v_fmuladd32x4(v_fneg32x4(v7), v9, u128(0x8000000080000000, 0x8000000080000000)), v_fmul32x4(v9, v7)), u128(0x3f0000003f000000, 0x3f0000003f000000)), v_shuffle32x4((uint128_t)as_u32(v10), (uint128_t)as_u32(v10), 0, 0, 0, 0), v_shuffle32x4(v2, v2, 0, 0, 0, 0));
    *(uint128_t *)((void *)a2 + 720) = v11;
    *(uint128_t *)((void *)a2 + 736) = v6;
    *(uint128_t *)((void *)a2 + 752) = v6;
    *(uint128_t *)((void *)a2 + 768) = v3;
    *(uint128_t *)((void *)a2 + 784) = v6;
    *(uint128_t *)((void *)a2 + 800) = v6;
    *(uint128_t *)((void *)a2 + 816) = v3;
    *(uint128_t *)((void *)a2 + 832) = v3;
    *(uint128_t *)((void *)a2 + 848) = v11;
    return;
}
