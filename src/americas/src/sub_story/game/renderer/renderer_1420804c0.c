#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1420804c0.h"
#include "americas/src/sub_story/game/task/ai_144edb0d0.h"
#include "americas/src/sub_story/game/peds/peds_144f7b010.h"

int8_t sub_1420804c0(void *a1, void *a2)
{
    uint64_t v1;
    uint128_t v2, v3, v4, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19;
    v256_t v5;
    uint8_t local_b8[44];
    uint8_t local_88[64];

    v1 = sub_144edb590(a1);
    if ((uint32_t)v1 == 0) {
        *(uint128_t *)(a2 + 48) = 0;
        v2 = 0x3f800000;
        v3 = 0x3f80000000000000;
        v4 = u128(0x3f800000, 0x0);
    } else {
        v5 = *(v256_u *)(a1 + 64);
        *(v256_u *)&local_88[16] = *(v256_u *)(a1 + 80);
        *(v256_u *)local_88 = v5;
        v6 = *(uint128_t *)(a1 + 112);
        v7 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v6, v6, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        *(uint128_t *)&local_88[48] = v_fmuladd32x4(v_shuffle64x2(v7, v7, 1, 3), 0x4200000042000000, v6);
        sub_144f7b010((uint32_t)v1, local_88, local_b8);
        v8 = *(uint32_u *)local_b8;
        v9 = *(uint128_t *)local_88;
        v10 = *(uint32_u *)&local_b8[16];
        v11 = *(uint128_t *)&local_88[16];
        v12 = *(uint32_u *)&local_b8[32];
        v13 = *(uint128_t *)&local_88[32];
        v14 = *(uint32_u *)&local_b8[36];
        v15 = *(uint32_u *)&local_b8[40];
        v16 = *(uint32_u *)&local_b8[4];
        v17 = *(uint32_u *)&local_b8[20];
        v18 = *(uint32_u *)&local_b8[8];
        v19 = *(uint32_u *)&local_b8[24];
        *(uint128_t *)(a2 + 48) = *(uint128_t *)&local_88[48];
        v2 = v_fmuladd32x4(v13, v_shuffle32x4(v12, v12, 0, 0, 0, 0), v_fmuladd32x4(v11, v_shuffle32x4(v10, v10, 0, 0, 0, 0), v_fmul32x4(v9, v_shuffle32x4(v8, v8, 0, 0, 0, 0))));
        v3 = v_fmuladd32x4(v13, v_shuffle32x4(v14, v14, 0, 0, 0, 0), v_fmuladd32x4(v11, v_shuffle32x4(v17, v17, 0, 0, 0, 0), v_fmul32x4(v9, v_shuffle32x4(v16, v16, 0, 0, 0, 0))));
        v4 = v_fmuladd32x4(v13, v_shuffle32x4(v15, v15, 0, 0, 0, 0), v_fmuladd32x4(v11, v_shuffle32x4(v19, v19, 0, 0, 0, 0), v_fmul32x4(v9, v_shuffle32x4(v18, v18, 0, 0, 0, 0))));
    }
    *(uint128_t *)a2 = v2;
    *(uint128_t *)(a2 + 16) = v3;
    *(uint128_t *)(a2 + 32) = v4;
    return (uint32_t)v1 != 0;
}
