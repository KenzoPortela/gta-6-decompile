#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140f7bbc0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405cb100.h"
#include "americas/src/sub_story/game/peds/peds_1454a6dc0.h"

uint64_t sub_140f7bbc0(void *a1, void *a2, uint128_t a3, uint128_t a4, uint8_t a5)
{
    uint8_t v1;
    void *v2, *v6;
    struct s_140f7bbc0_32 *v3;
    uint128_t v4, v5, v7, v8, v9, v10, v11, v13, v14, v15, v16, v17, v18, v19, v20, v23, v24, v25, v26,
        v27, v28, v29;
    uint64_t v12;
    float v21, v22;
    uint32_t v30;
    uint128_t local_78;
    uint128_t local_68;

    v1 = a5;
    v2 = a1 + 408;
    v3 = (struct s_140f7bbc0_32 *)sub_1405cb100(v2);
    v4 = v3->f0x18_32;
    v5 = v_shuffle32x4(v4, v4, 0, 0, 0, 0);
    v6 = (void *)v3 + 16;
    v7 = *(uint128_t *)v6;
    v8 = *(uint128_t *)a2;
    local_68 = v5;
    v9 = v_shuffle32x4(v8, v5, 0, 1, 6, 3);
    v10 = v_sub16x8(v9, v7);
    local_78 = v10;
    v11 = v_shuffle32x4(v_fsub32x4(v9, v7), v10, 0, 1, 2, 7);
    if (v1 != 0) {
        v12 = sub_1454a6dc0(v2);
        v13 = v3->f0x18_32;
        v14 = *(uint128_t *)v6;
        v15 = v_shuffle32x4(*(uint128_t *)(v12 + 16), v_shuffle32x4(v13, v13, 0, 0, 0, 0), 0, 1, 6, 3);
        v16 = v_shuffle32x4(v_fsub32x4(v15, v14), v_sub16x8(v15, v14), 0, 1, 2, 7);
        v17 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v16, v16, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v18 = v_fmuladd32x4(v_shuffle64x2(v17, v17, 1, 3), 0x4200000042000000, v16);
        v19 = v_shuffle32x4(v_fmul32x4(v18, v18), 0, 0, 1, 2, 7);
        v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
        v21 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7)));
        v22 = as_f32(rsqrtss(as_u32(v21)));
        a3 = insert128(a3, as_u32(f32_max_x86(as_f32((uint32_t)a3), as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v21) & as_u32(f32_fma(f32_fma(v22 * v22 * v21, -0.5f, 0.5f), v22, v22) * v21)))), 0, 32);
    }
    v23 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v11, v11, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v24 = v_fmuladd32x4(v_shuffle64x2(v23, v23, 1, 3), 0x4200000042000000, v11);
    v25 = v_shuffle32x4(v_fmul32x4(v24, v24), 0, 0, 1, 2, 7);
    v26 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
    v27 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
    v28 = rsqrtps(v27);
    v29 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v27) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v28, v28), v27), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v28, v28), v27);
    v30 = v_fcmp_olt32x4(a3, v29) & v_fcmp_olt32x4(v29, a4);
    return ((uint64_t)v30 & 0xffffffffffffff00) | ((uint8_t)v30 & 1);
}
