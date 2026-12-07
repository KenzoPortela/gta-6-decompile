#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1454b2dd0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a8ad00.h"
#include "americas/src/sub_story/game/script/script_140c9a0e0.h"

void sub_1454b2dd0(struct s_1454b2dd0_0 *a1, uint8_t a2)
{
    v256_t v1, v25;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24;
    uint128_t local_88;
    uint8_t local_78[48];

    if (a1->f0xc_8 == 1) {
        if (a1->f0x0_64 == 0) {
            a1->f0xc_8 = 0;
            v1 = *(v256_u *)((void *)a1 + 80);
            *(v256_u *)((void *)a1 + 16) = *(v256_u *)((void *)a1 + 64);
            *(v256_u *)((void *)a1 + 32) = v1;
        } else {
            sub_140c9a0e0(a1, local_78, a2);
            v2 = *(uint128_t *)((void *)a1 + 32);
            v3 = *(uint128_t *)&local_78[32];
            v4 = *(uint128_t *)local_78;
            v5 = *(uint128_t *)&local_78[16];
            v6 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v2, v2, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v7 = v_fmul32x4(v_fmuladd32x4(v_shuffle64x2(v6, v6, 1, 3), 0x4200000042000000, v2), v3);
            v8 = v_shuffle32x4(v4, v4, 1, 2, 4, 7);
            v9 = v_fneg32x4(v_shuffle32x4(v4, v4, 2, 0, 5, 7));
            v10 = v_fmuladd32x4(v9, v_shuffle32x4(v7, v7, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v7, v7, 2, 0, 5, 7), v8));
            v11 = v_fadd32x4(v10, v10);
            v12 = *(uint32_u *)&local_78[12];
            v13 = v_shuffle32x4(v12, v12, 0, 0, 0, 0);
            local_88 = v5;
            v14 = *(uint32_u *)local_78;
            v15 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
            v16 = *(uint32_u *)&local_78[4];
            v17 = *(uint32_u *)&local_78[8];
            v18 = v_shuffle32x4(v_fadd32x4(v_fmuladd32x4(v13, v11, v_fadd32x4(v7, v5)), v_fmuladd32x4(v9, v_shuffle32x4(v11, v11, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v11, v11, 2, 0, 5, 7), v8))), local_88, 0, 1, 2, 7);
            v19 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v15), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v15, v15), v18));
            v20 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v19));
            *(uint128_t *)((void *)a1 + 80) = v_shuffle32x4(v_shuffle32x4(v18, v_fmuladd32x4(v_fneg32x4(v19), u128(0x4200000042000000, 0x4200000042000000), v18), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v20, v20, 0, 0, 0, 0), v18), 0, 1, 2, 7);
            v21 = *(uint128_t *)((void *)a1 + 16);
            v22 = v21 ^ u128(0x8000000080000000, 0x8000000080000000);
            v23 = v_shuffle32x4(v22, v21, 0, 5, 2, 7);
            v24 = v_shuffle32x4(v22, v21, 4, 1, 2, 7);
            *(uint128_t *)((void *)a1 + 64) = v_fmuladd32x4(v_shuffle32x4(v17, v17, 0, 0, 0, 0), v_shuffle32x4(v24, v24, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v16, v16, 0, 0, 0, 0), v_shuffle64x2(v21, v22, 1, 2), v_fmuladd32x4(v_shuffle32x4(v14, v14, 0, 0, 0, 0), v_shuffle32x4(v23, v23, 3, 2, 5, 4), v_fmul32x4(v21, v13))));
            *(uint128_t *)((void *)a1 + 96) = v_fmul32x4(v3, *(uint128_u *)((void *)a1 + 48));
        }
    } else {
        v25 = *(v256_u *)((void *)a1 + 16);
        *(v256_u *)((void *)a1 + 80) = *(v256_u *)((void *)a1 + 32);
        *(v256_u *)((void *)a1 + 64) = v25;
    }
    return;
}
