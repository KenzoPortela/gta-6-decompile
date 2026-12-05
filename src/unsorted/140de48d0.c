#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140de48d0.h"
#include "unsorted/140001000.h"
#include "unsorted/14001ae10.h"
#include "unsorted/140084350.h"
#include "unsorted/1403adf90.h"
#include "unsorted/144dacd70.h"
#include "unsorted/144e3bf50.h"

void sub_140de48d0(uint64_t a1, uint64_t a2)
{
    if (a2 != 0) {
        if ((uint8_t)sub_144dacd70() != 0) {
            sub_140de4900(a1); return;
        }
    }
    return;
}

void sub_140de4900(uint64_t a1)
{
    void *v1;
    uint128_t v2, v3, v4, v5, v6, v7, v8;
    float v9, v10, v15;
    uint64_t v11, v19, v20, v21, v22, v23, v25, v26;
    uint8_t v12, v24;
    struct s_140de4900_32 *v13;
    uint32_t v14, v17, v18;
    bool v16;
    uint128_t local_48;
    uint128_t local_38;

    v1 = (void *)(a1 & 0xfffffffffffffff0);
    v2 = VCALL(v1, 67)(v1, &local_38);
    v3 = *(uint128_t *)&g_14a02cf70;
    v4 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v3, v3, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v5 = local_38;
    v6 = v_fadd32x4(v5, v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v4, v4, 1, 3)), 0x4200000042000000, v_fneg32x4(v3)));
    v7 = v_shuffle32x4(v_fmul32x4(v6, v6), 0, 0, 1, 2, 7);
    v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
    v9 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7)));
    v10 = as_f32(rsqrtss(as_u32(v9)));
    local_48 = (uint64_t)(v5 >> 32);
    v11 = sub_144e3bf50((uint32_t)v5, &local_48, v2);
    v12 = *(uint8_t *)(v1 + 48);
    v13 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v12 << 3));
    v14 = (uint32_t)(((uint64_t)v1 - v13->f0x0_64) / v13->f0x8_32) << 2;
    v15 = as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v9) & as_u32(f32_fma(f32_fma(v10 * v10 * v9, -0.5f, 0.5f), v10, v10) * v9));
    v16 = 10.0f > v15;
    if (v16 || (uint8_t)v11 != 0 || 3.0f > v15) {
        v17 = v14 >> 5;
        v18 = v14 & 0x1c;
        v19 = ((uint32_t)v12 << 4) + (uint64_t)g_14ab75fb0;
        v20 = v17 << 2;
        v21 = *(uint64_u *)v19 + v20;
        *(uint32_u *)v21 = *(uint32_u *)v21 | shl32((uint32_t)(uint8_t)v11, (uint8_t)v18);
        v22 = *(uint64_u *)v19 + v20;
        *(uint32_u *)v22 = *(uint32_u *)v22 | shl32((uint32_t)(3.0f > v15), (uint8_t)(v18 + 1));
        v23 = *(uint64_u *)v19 + v20;
        *(uint32_u *)v23 = *(uint32_u *)v23 | shl32((uint32_t)v16, (uint8_t)(v18 + 2));
        v24 = v18;
        v25 = v17;
    } else {
        v24 = v14 & 0x1c;
        v25 = v14 >> 5;
    }
    v26 = *(uint64_u *)(g_14ab75fb0 + ((uint32_t)v12 << 4)) + (v25 << 2);
    *(uint32_u *)v26 = *(uint32_u *)v26 | ((uint32_t)8 << (v24 & 0x1f));
    return;
}
