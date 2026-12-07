#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144eb03b0.h"
#include "americas/src/sub_story/game/system/system_14011d0a0.h"

void sub_144eb03b0(void *a1, void *a2, void *a3, uint64_t a4)
{
    void *v1, *v2, *v3, *v5;
    uint128_t v4, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23,
        v24, v25;
    uint64_t v26, v27;
    uint8_t local_b8;
    uint8_t local_a8[64];

    v1 = a1 + 240;
    *(uint128_t *)v1 = *(uint128_t *)a2;
    v2 = a2 + 16;
    v3 = a1 + 256;
    *(uint128_t *)v3 = *(uint128_t *)v2;
    if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(*(uint128_t *)v1, *(uint128_u *)v3)) & 7) != 0) {
        return;
    }
    v4 = *(uint128_t *)(a3 + 48);
    v5 = a3 + 64;
    v6 = *(uint128_t *)v5;
    v7 = *(uint128_t *)v2;
    v8 = v_fmul32x4(v_fsub32x4(v6, v4), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v9 = *(uint128_t *)a2;
    v10 = v_fmul32x4(v_fsub32x4(v7, v9), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v11 = v_fcmp_olt32x4(0, v10) & v_fcmp_oeq32x4(v8, 0);
    if (__builtin_expect(!!(v11 != 0), 0)) {
        v12 = v_select32x4(v11, u128(0x3400000034000000, 0x3400000034000000), v6);
        *(uint128_t *)v5 = v_shuffle32x4(v12, v6, 0, 1, 2, 7);
        v6 = v12;
        v8 = v_fmul32x4(v_fsub32x4(v12, v4), u128(0x3f0000003f000000, 0x3f0000003f000000));
    }
    v13 = rcpps(v8);
    v14 = v_shuffle32x4(v_fmul32x4(v_fadd32x4(v7, v9), u128(0x3f0000003f000000, 0x3f0000003f000000)), 0x3f800000, 0, 1, 2, 4);
    v15 = v_fcmp_une32x4(v8, v8 ^ u128(0x8000000080000000, 0x8000000080000000)) & v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v8, v13, u128(0xbf800000bf800000, 0xbf800000bf800000))), v13, v13), v10);
    v16 = v_shuffle32x4(v15, 0, 4, 1, 6, 7);
    v17 = v_fmuladd32x4(v14, 0, v_fmul32x4(v16, 0));
    v18 = v_fmul32x4(v_fadd32x4(v6, v4), u128(0xbf000000bf000000, 0xbf000000bf000000));
    v19 = v_shuffle32x4(0, v15, 4, 1, 2, 3);
    v20 = v_shuffle32x4(v15, 0, 4, 5, 2, 7);
    v21 = v_fmul32x4(v19, 0);
    v22 = (uint32_t)v18;
    *(uint128_t *)local_a8 = v_fadd32x4(v_fmuladd32x4(v20, 0, v19), v17);
    v23 = v_fmuladd32x4(v20, v_shuffle32x4(v18, v18, 2, 2, 6, 6), v_fmuladd32x4(v19, v_shuffle32x4(v22, v22, 0, 0, 0, 0), v_fmuladd32x4(v16, v_shuffle32x4(v18, v18, 1, 1, 5, 5), v14)));
    v24 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v25 = v_fround_rtz32x4(v_fmul32x4(v23, v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v24), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v24, v24)));
    v26 = v_truncsats32to16x4(v_ftosi_rtz32x4(v25));
    *(uint128_t *)&local_a8[48] = v_shuffle32x4(v_shuffle32x4(v23, v_fmuladd32x4(v_fneg32x4(v25), u128(0x4200000042000000, 0x4200000042000000), v23), 4, 5, 2, 3), ((uint128_t)v26 << 64) | v26, 0, 1, 2, 4);
    *(uint128_t *)&local_a8[16] = v_shuffle32x4(v_fadd32x4(v_fmuladd32x4(v20, 0, v21), v_fmuladd32x4(v14, 0, v16)), 0, 0, 1, 2, 7);
    *(uint128_t *)&local_a8[32] = v_shuffle32x4(v_fadd32x4(v_fadd32x4(v21, v20), v17), 0, 0, 1, 2, 7);
    v27 = *(uint64_u *)(*(uint64_u *)a1 + 368);
    if (__builtin_expect(!!(v27 != (uint64_t)sub_14011d0a0), 0)) {
        ((fn_t)v27)(a1, local_a8, (uint32_t)a4, 1, 0);
    } else {
        local_b8 = 0;
        sub_14011d0a0(a1, local_a8, (uint8_t)a4, 0);
    }
    return;
}
