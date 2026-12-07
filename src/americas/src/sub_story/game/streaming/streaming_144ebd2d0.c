#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_144ebd2d0.h"

int8_t sub_144ebd2d0(void *a1, void *a2, void *a3, void *a4, uint64_t a5, uint64_t a6)
{
    void *v1, *v6;
    uint128_t v2, v3, v5, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21;
    uint8_t v4;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    v1 = (void *)a5;
    local_58 = *(uint128_t *)(a1 + 208);
    sub_144ebd460(&local_78, a2, &local_58);
    *(uint128_t *)a4 = local_78;
    local_68 = *(uint128_t *)(a1 + 128);
    sub_144ebd460(&local_78, a2, &local_68);
    *(uint128_t *)v1 = local_78;
    v2 = *(uint128_t *)v1;
    v3 = *(uint128_t *)a4;
    if (__builtin_expect(!!((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v3, v2)) & 7) == 0), 0)) {
        v4 = 0;
    } else {
        v5 = v_fsub32x4(v2, v3);
        v6 = (void *)a6;
        v7 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
        v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
        v9 = rsqrtps(v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7)));
        v10 = v_fmul32x4(v9, v5);
        v11 = rcpps(v10);
        v12 = *(uint128_t *)a4;
        *(uint128_t *)v6 = v10;
        v13 = v_fcmp_oeq32x4(v10, v_fmuladd32x4(v_fneg32x4(v9), v5, u128(0x8000000080000000, 0x8000000080000000)));
        v14 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v10, v11, u128(0xbf800000bf800000, 0xbf800000bf800000))), v11, v11);
        v15 = v_fmul32x4(v14, v_fsub32x4(*(uint128_t *)a3, v12));
        v16 = v_fmul32x4(v14, v_fsub32x4(*(uint128_t *)(a3 + 16), v12));
        v17 = v_select32x4(v13, u128(0xff7fffffff7fffff, 0xff7fffffff7fffff), v_fmin_x86_32x4(v15, v16));
        v18 = (uint32_t)v17;
        v19 = v_select32x4(v13, u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff), v_fmax_x86_32x4(v15, v16));
        v20 = (uint32_t)v19;
        v21 = v_fmin_x86_32x4(v_fmin_x86_32x4(v_shuffle32x4(v20, v20, 0, 0, 0, 0), v_shuffle32x4(v19, v19, 1, 1, 5, 5)), v_shuffle32x4(v19, v19, 2, 2, 6, 6));
        v4 = (v_fcmp_olt32x4(v_fmax_x86_32x4(v_fmax_x86_32x4(v_shuffle32x4(v18, v18, 0, 0, 0, 0), v_shuffle32x4(v17, v17, 1, 1, 5, 5)), v_shuffle32x4(v17, v17, 2, 2, 6, 6)), v21) & v_fcmp_olt32x4(0, v21)) != 0;
    }
    return v4;
}

void sub_144ebd460(void *a1, void *a2, void *a3)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12;

    v1 = *(uint128_t *)(a2 + 16);
    v2 = *(uint128_t *)(a2 + 48);
    v3 = *(uint128_t *)(a2 + 32);
    v4 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v2, v2, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v5 = v_fadd32x4(v_shuffle32x4(v1, v_shuffle32x4(v3, v1, 3, 0, 7, 4), 3, 3, 4, 6), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v6 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v4, v4, 1, 3)), 0x4200000042000000, v_fneg32x4(v2)), *(uint128_u *)a3);
    v7 = rcpps(v5);
    v8 = v_shuffle32x4(v_fmul32x4(v6, *(uint128_u *)a2), 0, 0, 1, 2, 7);
    v9 = v_shuffle32x4(v_fmul32x4(v6, v1), 0, 0, 1, 2, 7);
    v10 = v_shuffle32x4(v_fmul32x4(v6, v3), 0, 0, 1, 2, 7);
    v11 = v_fadd32x4(v_shuffle32x4(v10, v9, 0, 2, 4, 6), v_shuffle32x4(v10, v9, 1, 3, 5, 7));
    v12 = v_fadd32x4(v_shuffle32x4(v8, v9, 0, 2, 4, 6), v_shuffle32x4(v8, v9, 1, 3, 5, 7));
    *(uint128_t *)a1 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v7, v5, u128(0xbf800000bf800000, 0xbf800000bf800000))), v7, v7), v_fadd32x4(v_shuffle32x4(v12, v11, 0, 2, 4, 6), v_shuffle32x4(v12, v11, 1, 3, 5, 7)));
    return;
}
