#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14180dc40.h"

void sub_14180dc40(void *a1, float a2, float a3, void *a4)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    v1 = *(uint128_t *)a4;
    v2 = (uint128_t)as_u32(a2);
    v3 = (uint128_t)as_u32(a3);
    v4 = v_shuffle32x4(v3, v3, 0, 0, 0, 0);
    local_68 = v_fmul32x4(v4, u128(0x8000000080000000, 0xc000000080000000));
    local_58 = v_fmuladd32x4(v4, 0x3f80000000000000, v_fneg32x4(v1));
    sub_14180dd10(&local_48, &local_58, &local_68);
    v5 = local_48;
    v6 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
    v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
    v9 = rsqrtps(v8);
    v10 = v_select32x4(v_fcmp_olt32x4(v8, u128(0x322bcc76322bcc76, 0x322bcc76322bcc76)), v1, v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v9, v9), v8), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000))), v9, v_fneg32x4(v9)), v5));
    *(uint128_t *)(a1 + 16) = v10;
    *(uint128_t *)a1 = v_fmuladd32x4(v10, v_shuffle32x4(v2, v2, 0, 0, 0, 0), v_fadd32x4(v5, v1));
    return;
}

void sub_14180dd10(void *a1, void *a2, void *a3)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9;

    v1 = *(uint128_t *)a3;
    v2 = *(uint128_t *)a2;
    v3 = v_shuffle32x4(v_fmul32x4(v1, v2), 0, 0, 1, 2, 7);
    v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    if (__builtin_expect(!!((v_fcmp_ugt32x4(u128(0xab8cbcccab8cbccc, 0xab8cbcccab8cbccc), v5) & u128(0x8000000080000000, 0x8000000080000000)) != 0), 1)) {
        v6 = v_shuffle32x4(v_fmul32x4(v1, v1), 0, 0, 1, 2, 7);
        v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
        v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
        if ((v_fcmp_ugt32x4(v_fadd32x4(v8, v5), u128(0x2b8cbccc2b8cbccc, 0x2b8cbccc2b8cbccc)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
            v2 = v_fadd32x4(v1, v2);
        } else {
            v9 = rcpps(v8);
            v2 = v_fmuladd32x4(v_fneg32x4(v1), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v9, v8, u128(0xbf800000bf800000, 0xbf800000bf800000)), v9, v_fneg32x4(v9)), v5 ^ u128(0x8000000080000000, 0x8000000080000000)), v2);
        }
    }
    *(uint128_t *)a1 = v2;
    return;
}
