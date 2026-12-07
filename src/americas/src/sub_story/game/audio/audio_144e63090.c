#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144e63090.h"
#include "americas/src/sub_story/game/audio/audio_140007de0.h"
#include "americas/src/sub_story/game/audio/audio_140279f10.h"
#include "americas/src/sub_story/game/peds/peds_144e2c5b0.h"

void sub_144e63090(struct s_144e63090_0 *a1, void *a2, void *a3)
{
    int32_t v1;
    uint128_t v2, v3, v4, v5, v6, v8, v9, v10, v11, v12, v13, v14, v15, v16;
    uint32_t v7;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;

    v1 = a1->f0x44_32;
    v2 = v_fmul32x4(*(uint128_t *)((void *)a1 + 80), *(uint128_u *)a3);
    sub_144e63370(a1, &local_c8);
    if (v1 < 1) {
        *(uint64_u *)a2 = 0x3f8000003f800000;
        *(uint64_u *)(a2 + 8) = 0x3f8000003f800000;
        return;
    }
    v3 = (uint128_t)as_u32(1.0f / (float)v1);
    v4 = v_shuffle32x4(v3, v3, 0, 0, 0, 0);
    v5 = 0;
    v6 = 0;
    v7 = v1;
    for (;;) {
        v8 = v_fadd32x4(v5, v4);
        local_b8 = v8;
        sub_144e63280(a1, &local_d8, &local_b8);
        v9 = v_fsub32x4(local_c8, local_d8);
        v10 = v_shuffle32x4(v_fmul32x4(v9, v9), 0, 0, 1, 2, 7);
        v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
        v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
        v13 = rsqrtps(v12);
        v14 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v12) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v13, v13), v12), u128(0x3f0000003f000000, 0x3f0000003f000000)), v13, v13), v12);
        v15 = v_fadd32x4(v6, v14);
        if ((v_fcmp_ugt32x4(v2, v15) & u128(0x8000000080000000, 0x8000000080000000)) == 0) break;
        local_c8 = local_d8;
        if (v7 == 1) {
            *(uint64_u *)a2 = 0x3f8000003f800000;
            *(uint64_u *)(a2 + 8) = 0x3f8000003f800000;
            return;
        }
        v5 = v8;
        v6 = v15;
        v7 = v7 - 1;
    }
    if ((v_fcmp_une32x4(v14, 0) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
        v16 = rcpps(v14);
        v5 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmuladd32x4(v16, v14, u128(0xbf800000bf800000, 0xbf800000bf800000)), v16, v_fneg32x4(v16)), v_fmul32x4(v_fsub32x4(v6, v2), v4), v5), 0), u128(0x3f8000003f800000, 0x3f8000003f800000));
    }
    *(uint128_t *)a2 = v5;
    return;
}

void sub_144e63280(struct s_144e63280_0 *a1, void *a2, void *a3)
{
    uint128_t v1, v3, v4, v5, v6;
    uint32_t v2;
    uint128_t local_58;

    *(uint64_u *)a2 = 0x7f7fffff7f7fffff;
    *(uint64_u *)(a2 + 8) = 0x7f7fffff7f7fffff;
    v1 = *(uint128_t *)a3;
    if (__builtin_expect(!!(a1->f0x60_32 != 1), 0)) {
        v2 = a1->f0x40_32;
        local_58 = v1;
        sub_144e2cfe0(a2, a1, v2, &local_58);
    } else {
        v3 = *(uint128_t *)((void *)a1 + 32);
        v4 = *(uint128_t *)((void *)a1 + 48);
        v5 = *(uint128_t *)((void *)a1 + 16);
        v6 = *(uint128_t *)a1;
        *(uint128_t *)a2 = v_fmul32x4(v_fmuladd32x4(v1, v_fmuladd32x4(v1, v_fmuladd32x4(v1, v_fmuladd32x4(v_fneg32x4(v5), u128(0xc0400000c0400000, 0xc0400000c0400000), v_fsub32x4(v_fmuladd32x4(u128(0xc0400000c0400000, 0xc0400000c0400000), v3, v4), v6)), v_fmuladd32x4(v6, u128(0x4000000040000000, 0x4000000040000000), v_fmuladd32x4(v5, u128(0xc0a00000c0a00000, 0xc0a00000c0a00000), v_fneg32x4(v_fmuladd32x4(v_fneg32x4(v3), u128(0x4080000040800000, 0x4080000040800000), v4))))), v_fsub32x4(v3, v6)), v_fadd32x4(v5, v5)), u128(0x3f0000003f000000, 0x3f0000003f000000));
    }
    return;
}

void sub_144e63370(struct s_144e63370_0 *a1, void *a2)
{
    *(uint128_t *)a2 = *(uint128_t *)((void *)a1 + ((uint32_t)(a1->f0x60_32 == 1) << 4));
    return;
}
