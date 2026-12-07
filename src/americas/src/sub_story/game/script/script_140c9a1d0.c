#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_140c9a1d0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a8ad00.h"
#include "americas/src/sub_story/game/script/script_140c9a0e0.h"

void sub_140c9a1d0(struct s_140c9a1d0_0 *a1, void *a2, uint8_t a3)
{
    v256_t v1;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v24, v25, v26, v27, v28;
    uint64_t v23;
    uint128_t local_78;
    uint8_t local_68[48];

    if (a1->f0xc_8 != 1 || a1->f0x0_64 == 0) {
        v1 = *(v256_u *)a2;
        *(v256_u *)((void *)a1 + 32) = *(v256_u *)(a2 + 16);
        *(v256_u *)((void *)a1 + 16) = v1;
    } else {
        sub_140c9a0e0(a1, local_68, a3);
        v2 = *(uint128_t *)(a2 + 16);
        v3 = *(uint128_t *)&local_68[16];
        local_78 = v_sub16x8(v2, v3);
        v4 = v_shuffle32x4(v_fsub32x4(v2, v3), local_78, 0, 1, 2, 7);
        v5 = *(uint128_t *)local_68;
        v6 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v4, v4, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v7 = v_fmuladd32x4(v_shuffle64x2(v6, v6, 1, 3), 0x4200000042000000, v4);
        v8 = *(uint128_t *)&local_68[32];
        v9 = v_shuffle32x4(v5 ^ u128(0x8000000080000000, 0x8000000080000000), v5, 0, 1, 2, 7);
        v10 = v_shuffle32x4(v9, v9, 1, 2, 4, 7);
        v11 = v_fneg32x4(v_shuffle32x4(v9, v9, 2, 0, 5, 7));
        v12 = v_fmuladd32x4(v11, v_shuffle32x4(v7, v7, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v7, v7, 2, 0, 5, 7), v10));
        v13 = v_fadd32x4(v12, v12);
        v14 = *(uint32_u *)&local_68[12];
        v15 = v_shuffle32x4(v14, v14, 0, 0, 0, 0);
        v16 = rcpps(v8);
        v17 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v16, v8, u128(0xbf800000bf800000, 0xbf800000bf800000))), v16, v16);
        v18 = v_fmul32x4(v_fadd32x4(v_fmuladd32x4(v15, v13, v7), v_fmuladd32x4(v11, v_shuffle32x4(v13, v13, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v13, v13, 2, 0, 5, 7), v10))), v17);
        v19 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
        v20 = *(uint32_u *)&local_68[8];
        v21 = v_fround_rtz32x4(v_fmul32x4(v18, v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v19), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v19, v19)));
        v22 = *(uint32_u *)&local_68[4];
        v23 = v_truncsats32to16x4(v_ftosi_rtz32x4(v21));
        v24 = *(uint32_u *)local_68;
        *(uint128_t *)((void *)a1 + 32) = v_shuffle32x4(v_shuffle32x4(v18, v_fmuladd32x4(v_fneg32x4(v21), u128(0x4200000042000000, 0x4200000042000000), v18), 4, 5, 2, 3), ((uint128_t)v23 << 64) | v23, 0, 1, 2, 4);
        v25 = *(uint128_t *)a2;
        v26 = v25 ^ u128(0x8000000080000000, 0x8000000080000000);
        v27 = v_shuffle32x4(v26, v25, 0, 5, 2, 7);
        v28 = v_shuffle32x4(v26, v25, 4, 1, 2, 7);
        *(uint128_t *)((void *)a1 + 16) = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v20, v20, 0, 0, 0, 0)), v_shuffle32x4(v28, v28, 1, 0, 7, 6), v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v22, v22, 0, 0, 0, 0), v_shuffle64x2(v25, v26, 1, 2), v_fmuladd32x4(v_shuffle32x4(v24, v24, 0, 0, 0, 0), v_shuffle32x4(v27, v27, 3, 2, 5, 4), v_fneg32x4(v_fmul32x4(v25, v15))))));
        *(uint128_t *)((void *)a1 + 48) = v_fmul32x4(v17, *(uint128_u *)(a2 + 32));
    }
    return;
}
