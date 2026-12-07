#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141aa7590.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_1417e9030.h"

int32_t sub_141aa7590(void *a1, struct s_141aa7590_1 *a2, struct s_1417e9030_0 *a3, void *a4)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20,
        v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35;
    uint64_t local_108;
    uint64_t local_f0;
    uint8_t local_d8[64];
    uint128_t local_98;
    uint128_t local_88;
    uint8_t local_78[48];

    v1 = *(uint128_t *)&a2->f0x40_32;
    v2 = *(uint128_t *)((void *)a2 + 80);
    v3 = *(uint128_t *)((void *)a2 + 96);
    v4 = v_shuffle32x4(v3, v_shuffle32x4(v1, v2, 0, 5, 2, 3), 4, 5, 2, 3);
    v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 2, 0, 5, 6), v_shuffle32x4(v4, v4, 1, 2, 4, 5));
    v6 = v_fadd32x4(v5, v_shuffle32x4(v4, v4, 0, 1, 6, 4));
    v7 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v4, v5), v6, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v8 = rsqrtps(v7);
    v9 = v_shuffle32x4(v_shuffle32x4(v2, v3, 4, 5, 2, 3), v1, 2, 0, 5, 4);
    v10 = v_shuffle32x4(v_shuffle32x4(v1, v2, 4, 5, 2, 3), v3, 0, 5, 2, 3);
    v11 = v_shuffle32x4(v10, v10, 1, 2, 4, 4);
    v12 = v_fadd32x4(v9, v11);
    v13 = v_fsub32x4(v9, v11);
    v14 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v8, v8), v7), u128(0x3f0000003f000000, 0x3f0000003f000000)), v8, v8));
    v15 = a2->f0x68_32;
    v16 = v_shuffle32x4(v15, v15, 0, 0, 0, 0);
    v17 = v_shuffle32x4(v12, v13, 4, 1, 2, 3);
    v18 = v_shuffle32x4(v12, v13, 0, 5, 2, 3);
    v19 = (uint32_t)v14;
    v20 = a2->f0x40_32;
    v21 = v_shuffle32x4(v20, v20, 0, 0, 0, 0);
    v22 = a2->f0x54_32;
    v23 = v_shuffle32x4(v22, v22, 0, 0, 0, 0);
    v24 = (uint32_t)v_fcmp_olt32x4(0, v6);
    v25 = v_select32x4(v_shuffle32x4(v24, v24, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v14, v14, 3, 3, 7, 7), v_shuffle32x4(v13, v7, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v21, v16) & v_fcmp_olt32x4(v23, v16), v_fmul32x4(v_shuffle32x4(v14, v14, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v12, v13, 1, 0, 6, 6), v7, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v21, v23), v_fmul32x4(v_shuffle32x4(v14, v14, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v18, v18, 1, 2), v7, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v19, v19, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v17, v17, 0, 2, 5, 4), v7, 4, 1, 2, 3)))));
    v26 = v_fadd32x4(v25, v25);
    v27 = v_shuffle32x4(v25, v25, 3, 3, 7, 7);
    v28 = v_shuffle32x4(v25, v25, 1, 2, 4, 7);
    v29 = v_shuffle32x4(v25, v25, 2, 0, 5, 7);
    v30 = v_shuffle32x4(v26, v26, 1, 2, 4, 7);
    v31 = v_shuffle32x4(v26, v26, 2, 0, 5, 7);
    v32 = v_fmuladd32x4(v29, v26, v_fmul32x4(v30, v27));
    v33 = v_fmuladd32x4(v_fneg32x4(v27), v31, v_fmul32x4(v28, v26));
    v34 = v_fmuladd32x4(v_fneg32x4(v31), v29, v_fneg32x4(v_fmuladd32x4(v28, v30, u128(0xbf800000bf800000, 0xbf800000bf800000))));
    *(uint128_t *)local_d8 = v_shuffle32x4(v33, v_shuffle32x4(v34, v32, 0, 5, 2, 3), 4, 5, 2, 3);
    *(uint128_t *)&local_d8[16] = v_shuffle32x4(v32, v_shuffle32x4(v33, v34, 0, 5, 2, 3), 4, 5, 2, 3);
    *(uint128_t *)&local_d8[32] = v_shuffle32x4(v34, v_shuffle32x4(v32, v33, 0, 5, 2, 3), 4, 5, 2, 3);
    *(uint128_t *)&local_d8[48] = *(uint128_t *)a1;
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)a4)) & 7) != 0) {
        *(uint16_u *)local_78 = 0;
        *(uint128_t *)&local_78[16] = 0;
        *(uint32_u *)&local_78[32] = 0x3f800000;
        v35 = *(uint128_t *)a4;
        local_f0 = (uint64_t)&local_88;
        local_108 = (uint64_t)local_78;
        local_88 = v35;
    } else {
        *(v256_u *)&local_78[16] = v256(0, 0, 0, 0);
        *(v256_u *)local_78 = v256(0, 0, 0, 0);
        local_98 = 0;
        *(uint32_u *)&local_78[32] = 0x3f800000;
        local_f0 = (uint64_t)&local_98;
        local_108 = (uint64_t)local_78;
    }
    return sub_1417e9030(a3, a2, local_d8, ((uint64_t)a4 & 0xffffffffffffff00) | 1, local_108, 0, 0x3e800000, local_f0, 1, 0);
}
