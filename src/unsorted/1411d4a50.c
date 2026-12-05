#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1411d4a50.h"
#include "unsorted/14000ae60.h"
#include "unsorted/14011d940.h"
#include "unsorted/1402c0eb0.h"
#include "unsorted/1411d4d00.h"
#include "unsorted/144dd09f0.h"

void sub_1411d4a50(uint32_t a1, uint8_t a2, void *a3, void *a4)
{
    uint128_t v1, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v26, v27, v28, v29, v30;
    uint32_t v2, v6, v23, v25;
    uint64_t v3, v24;
    struct s_1411d4a50_32 *v4;
    uint16_t v5;
    void *v7, *v8, *v21;
    float v20, v22, v31;
    int32_t v32;
    uint8_t local_a8[36];

    if ((uint8_t)(a2 - 9) >= 3) {
        if ((uint8_t)sub_144dd09f0(a1) == 0) {
            return;
        }
    }
    v1 = *(uint128_t *)(a3 + 64);
    sub_1402c1230(local_a8);
    *(uint128_t *)local_a8 = v1;
    *(uint32_u *)&local_a8[16] = 0x42480000;
    *(uint32_u *)&local_a8[28] = 0x40400000;
    *(uint64_u *)&local_a8[20] = *(uint64_u *)&local_a8[20] | 0x100000008;
    if ((uint8_t)sub_1411d4d00(local_a8) == 0) {
        *(uint32_u *)&local_a8[24] = 0;
        if ((uint8_t)sub_1411d4d00(local_a8) == 0) {
            return;
        }
    }
    v2 = *(uint32_u *)&local_a8[32];
    v3 = (uint64_t)v2 & 0xffff;
    if (v3 == 0xffff || (uint32_t)v3 > 4799) {
        return;
    }
    v4 = *(ptr_u *)(*(uint64_u *)&g_14a9e88c0 + (v3 << 3) + 3120);
    if (v4 == NULL) {
        return;
    }
    v5 = v4->f0x48_16;
    if (((v5 != 0) | (v4->f0x8_16 != 0)) != 1) {
        return;
    }
    v6 = v2 >> 16;
    if (v6 >= v5) {
        return;
    }
    v7 = (void *)v4->f0x40_64;
    if (v7 == NULL) {
        return;
    }
    v8 = v7 + (uint64_t)v6 * 44;
    v9 = *(uint128_u *)(v8 + 12);
    v10 = *(uint128_u *)v8;
    v11 = *(uint128_u *)(v8 + 24);
    v12 = v_shuffle32x4(v_fmul32x4(v9, v9), 0, 0, 1, 2, 7);
    v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
    v14 = v_shuffle32x4(v_fmul32x4(v9, v_fsub32x4(v1, v10)), 0, 0, 1, 2, 7);
    v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
    v16 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
    v17 = rcpps(v16);
    v18 = v_shuffle32x4(v_fmul32x4(v11, v_fadd32x4(v1, v_fmuladd32x4(v_fneg32x4(v9), v_fcmp_olt32x4(u128(0x2b8cbccc2b8cbccc, 0x2b8cbccc2b8cbccc), v16) & v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v16, v17, u128(0xbf800000bf800000, 0xbf800000bf800000))), v17, v17), v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7))), 0), u128(0x3f8000003f800000, 0x3f8000003f800000)), v_fneg32x4(v10)))), 0, 0, 1, 2, 7);
    v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
    v20 = 10.0f - f32_min_x86(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7))), 10.0f);
    v21 = a3 + 7760;
    v22 = 3.4028235e38f;
    v23 = 0xffffffff;
    v24 = 0;
    do {
        v25 = *(uint32_u *)(v21 - 12);
        v26 = sinf(v25);
        v27 = cosf(v25);
        v28 = (uint64_t)v11;
        v29 = (uint64_t)v_shuffle32x4(v27, v26, 0, 4, 2, 3);
        v30 = v_fmul32x4(v_shuffle64x2(v29, v29, 0, 0), v_shuffle64x2(v28, v28, 0, 0));
        v31 = f32_fma(-(as_f32((uint32_t)v_select32x4(insert128(0x41200000, (uint32_t)-(int32_t)(v20 < 0.0f), 0, 32), insert128(0x41200000, as_u32(v20), 0, 32), insert128(0x41200000, as_u32(v20 * v20 * 0.1f), 0, 32))) * 10.0f), as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7))), *(float_u *)v21);
        *(float_u *)v21 = v31;
        v32 = v22 > v31 ? (uint32_t)v24 : v23;
        v21 = v21 + 64;
        v22 = f32_min_x86(v31, v22);
        v23 = v32;
        v24 = v24 + 1;
    } while (v24 != 32);
    if (v32 < 0) {
        return;
    }
    *(uint32_u *)a4 = *(uint32_u *)(a3 + 7728 + ((uint64_t)(uint32_t)v32 << 6) + 20);
    return;
}
