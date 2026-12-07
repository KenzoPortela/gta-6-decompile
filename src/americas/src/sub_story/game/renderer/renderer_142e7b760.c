#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_142e7b760.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_142e7b1f0.h"

int32_t sub_142e7b760(struct s_142e7b760_0 *a1, void *a2, void *a3, void *a4)
{
    uint32_t v1, v4, v5;
    uint64_t v2;
    struct s_142e7b760_32 *v3;
    void *v6, *v18, *v20;
    uint128_t v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v19, v21, v22, v23, v24, v25, v26, v27;
    uint8_t local_b8[64];
    uint8_t local_78[16];

    v1 = a1->f0x5c_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 == 0x1ffff) {
        return 0;
    }
    v3 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3));
    if (v3 == NULL) {
        return 0;
    }
    v4 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
    if (((v4 >> 17) & 0x3ff) != v1 >> 22) {
        return 0;
    }
    v5 = v3->f0x30_32;
    if ((v4 & v5) != v5) {
        return 0;
    }
    v6 = (void *)v3->f0x0_64;
    if (v6 == NULL) {
        return 0;
    }
    v7 = *(uint128_t *)((void *)a1 + 64);
    v8 = *(uint128_t *)&a1->f0x50_32;
    v9 = a1->f0x50_32;
    v10 = v_shuffle32x4(v8, (uint128_t)a1->f0x58_32, 0, 1, 4, 3);
    if ((uint8_t)sub_142e7b1f0(v6 + (uint32_t)v2 * v3->f0x8_32, (uint32_t)(v7 >> 96), local_b8, 1, local_78) == 0) {
        v11 = v_shuffle32x4(v10, v9, 0, 1, 2, 4);
    } else {
        v12 = *(uint128_t *)local_b8;
        v13 = (uint32_t)v7;
        v14 = *(uint128_t *)&local_b8[16];
        v15 = *(uint128_t *)&local_b8[32];
        v7 = v_fmuladd32x4(v15, v_shuffle32x4(v7, v7, 2, 2, 6, 6), v_fmuladd32x4(v14, v_shuffle32x4(v7, v7, 1, 1, 5, 5), v_fmuladd32x4(v12, v_shuffle32x4(v13, v13, 0, 0, 0, 0), *(uint128_u *)&local_b8[48])));
        v11 = v_fmuladd32x4(v15, v_shuffle32x4(v10, v10, 2, 2, 6, 6), v_fmuladd32x4(v14, v_shuffle32x4(v8, v8, 1, 1, 5, 5), v_fmul32x4(v12, v_shuffle32x4(v9, v9, 0, 0, 0, 0))));
    }
    v16 = *(uint128_t *)(a2 + 48);
    v17 = (uint32_t)v7;
    v18 = a2 + 16;
    v19 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v20 = a2 + 32;
    v21 = v_fmuladd32x4(v_shuffle32x4(v7, v7, 2, 2, 6, 6), *(uint128_u *)v20, v_fmuladd32x4(v_shuffle32x4(v7, v7, 1, 1, 5, 5), *(uint128_u *)v18, v_fmuladd32x4(v_shuffle32x4(v17, v17, 0, 0, 0, 0), *(uint128_u *)a2, v16)));
    v22 = v_shuffle32x4(v21, v16, 0, 1, 2, 7);
    v23 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v19), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v19, v19), v22));
    v24 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v23));
    v25 = v_shuffle32x4(v_shuffle32x4(v21, v_fmuladd32x4(v_fneg32x4(v23), u128(0x4200000042000000, 0x4200000042000000), v22), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v24, v24, 0, 0, 0, 0), v16), 0, 1, 2, 7);
    v26 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v25, v25, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v27 = (uint32_t)v11;
    *(uint128_t *)a3 = v_fmuladd32x4(v_shuffle64x2(v26, v26, 1, 3), 0x4200000042000000, v25);
    *(uint128_t *)a4 = v_fmuladd32x4(v_shuffle32x4(v11, v11, 2, 2, 6, 6), *(uint128_u *)v20, v_fmuladd32x4(v_shuffle32x4(v11, v11, 1, 1, 5, 5), *(uint128_u *)v18, v_fmul32x4(v_shuffle32x4(v27, v27, 0, 0, 0, 0), *(uint128_u *)a2)));
    return 1;
}
