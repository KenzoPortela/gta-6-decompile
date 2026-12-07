#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_141921c50.h"
#include "americas/src/sub_story/game/streaming/streaming_140a0a0c0.h"
#include "americas/src/sub_story/game/system/system_141921e10.h"
#include "americas/src/sub_story/game/peds/peds_144fde390.h"

uint64_t sub_141921c50(struct s_141921c50_0 *a1)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24, v25, v26, v27;
    uint64_t v14;
    uint8_t local_f8[32];
    uint8_t local_c8[64];
    uint8_t local_88[64];

    v1 = *(uint128_t *)a1;
    v2 = a1->f0xc_32;
    v3 = v_shuffle32x4(v2, v2, 0, 0, 0, 0);
    v4 = v_fadd32x4(v1, v1);
    v5 = v_shuffle32x4(v1, v1, 1, 2, 4, 7);
    v6 = v_shuffle32x4(v1, v1, 2, 0, 5, 7);
    v7 = v_shuffle32x4(v4, v4, 1, 2, 4, 7);
    v8 = v_shuffle32x4(v4, v4, 2, 0, 5, 7);
    v9 = v_fmuladd32x4(v6, v4, v_fmul32x4(v7, v3));
    v10 = v_fmuladd32x4(v_fneg32x4(v3), v8, v_fmul32x4(v5, v4));
    v11 = v_fmuladd32x4(v_fneg32x4(v8), v6, v_fneg32x4(v_fmuladd32x4(v5, v7, u128(0xbf800000bf800000, 0xbf800000bf800000))));
    *(uint128_t *)local_88 = v_shuffle32x4(v10, v_shuffle32x4(v11, v9, 0, 5, 2, 3), 4, 5, 2, 3);
    *(uint128_t *)&local_88[16] = v_shuffle32x4(v9, v_shuffle32x4(v10, v11, 0, 5, 2, 3), 4, 5, 2, 3);
    *(uint128_t *)&local_88[32] = v_shuffle32x4(v11, v_shuffle32x4(v9, v10, 0, 5, 2, 3), 4, 5, 2, 3);
    v12 = *(uint128_t *)((void *)a1 + 16);
    v13 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v12, v12, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    *(uint128_t *)&local_88[48] = v_fmuladd32x4(v_shuffle64x2(v13, v13, 1, 3), 0x4200000042000000, v12);
    if ((uint8_t)sub_141921e10(local_88) == 0) {
        v14 = 0;
    } else {
        sub_144fde390(a1, local_f8, 0);
        v15 = *(uint128_t *)local_f8;
        v16 = *(uint32_u *)&local_f8[12];
        v17 = v_shuffle32x4(v16, v16, 0, 0, 0, 0);
        v18 = *(uint128_t *)&local_f8[16];
        v19 = v_fadd32x4(v15, v15);
        v20 = v_shuffle32x4(v15, v15, 1, 2, 4, 7);
        v21 = v_shuffle32x4(v15, v15, 2, 0, 5, 7);
        v22 = v_shuffle32x4(v19, v19, 1, 2, 4, 7);
        v23 = v_shuffle32x4(v19, v19, 2, 0, 5, 7);
        v24 = v_fmuladd32x4(v21, v19, v_fmul32x4(v22, v17));
        v25 = v_fmuladd32x4(v_fneg32x4(v17), v23, v_fmul32x4(v20, v19));
        v26 = v_fmuladd32x4(v_fneg32x4(v23), v21, v_fneg32x4(v_fmuladd32x4(v20, v22, u128(0xbf800000bf800000, 0xbf800000bf800000))));
        *(uint128_t *)local_c8 = v_shuffle32x4(v25, v_shuffle32x4(v26, v24, 0, 5, 2, 3), 4, 5, 2, 3);
        *(uint128_t *)&local_c8[16] = v_shuffle32x4(v24, v_shuffle32x4(v25, v26, 0, 5, 2, 3), 4, 5, 2, 3);
        *(uint128_t *)&local_c8[32] = v_shuffle32x4(v26, v_shuffle32x4(v24, v25, 0, 5, 2, 3), 4, 5, 2, 3);
        v27 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v18, v18, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        *(uint128_t *)&local_c8[48] = v_fmuladd32x4(v_shuffle64x2(v27, v27, 1, 3), 0x4200000042000000, v18);
        v14 = sub_141921e10(local_c8);
    }
    return v14;
}
