#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140038650.h"
#include "unsorted/14002cd70.h"
#include "unsorted/14002eb40.h"
#include "unsorted/1403dc2f0.h"
#include "unsorted/144ead3a0.h"
#include "unsorted/1450f6d40.h"

uint64_t sub_140038650(struct s_140038650_0 *a1, void *a2, uint64_t a3, void *a4, uint32_t a5)
{
    uint64_t rax;
    uint8_t v1;
    uint64_t v2, v7, v17, v27;
    uint128_t v3, v4, v5, v8, v9, v10, v11, v12, v13, v14, v15, v16, v18, v19, v20, v21, v22, v23, v24,
        v25, v26, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37;
    struct s_140038650_33 *v6;
    uint8_t local_c8[64];

    v1 = a1->f0x156_8 != 2;
    v2 = (rax & 0xffffffffffffff00) | v1;
    if ((((uint16_t)(a3 >> 32) == 0xfffe) | v1) != 0) {
        v3 = 0;
        *(uint128_t *)a2 = v3;
        return v2;
    }
    v4 = a1->f0x14_32;
    v5 = v_shuffle32x4(v4, v4, 0, 0, 0, 0);
    if ((v_fcmp_une32x4(v5, 0) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
        v3 = 0;
        *(uint128_t *)a2 = v3;
        return v2;
    }
    v6 = *(ptr_u *)(a1->f0x8_64 + 32);
    v2 = sub_144ead3a0(v6->f0x10_8);
    if ((uint8_t)v2 == 0) {
        v3 = 0;
    } else {
        v2 = sub_1403dc2f0(a1, (uint16_t)(uint32_t)(a3 >> 32));
        if ((uint16_t)v2 == 0xffff) {
            v3 = 0;
        } else {
            v7 = v6->f0x78_64;
            if (v7 == v6->f0x80_64) {
                v3 = 0;
                v2 = v7;
            } else {
                sub_1450f6d40(local_c8, a1, a5);
                v8 = *(uint128_t *)&local_c8[32];
                v9 = *(uint128_t *)&local_c8[48];
                v10 = *(uint128_t *)local_c8;
                v11 = *(uint128_t *)&local_c8[16];
                v2 = (uint32_t)(uint16_t)v2 << 6;
                v12 = v_shuffle32x4(v10, v8, 0, 4, 1, 5);
                v13 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v9, v9, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                v14 = v_shuffle32x4(v11, 0, 0, 4, 1, 5);
                v15 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v13, v13, 1, 3)), 0x4200000042000000, v_fneg32x4(v9)), *(uint128_u *)a4);
                v16 = (uint32_t)v15;
                v17 = v6->f0x78_64 + v2;
                v18 = *(uint128_t *)(v17 + 16);
                v19 = *(uint128_t *)v17;
                v20 = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v10, v8, 2, 6, 3, 7), v_shuffle32x4(v11, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v15, v15, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v12, v14, 2, 6, 3, 7), v_shuffle32x4(v15, v15, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v12, v14, 0, 4, 1, 5), v_shuffle32x4(v16, v16, 0, 0, 0, 0))));
                v21 = v_fsub32x4(v20, *(uint128_u *)(v17 + 48));
                v22 = *(uint128_t *)(v17 + 32);
                v23 = v_shuffle32x4(v18, 0, 0, 4, 1, 5);
                v24 = v_shuffle32x4(v19, v22, 0, 4, 1, 5);
                v25 = (uint32_t)v21;
                v26 = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v19, v22, 2, 6, 3, 7), v_shuffle32x4(v18, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v21, v21, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v24, v23, 2, 6, 3, 7), v_shuffle32x4(v21, v21, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v25, v25, 0, 0, 0, 0), v_shuffle32x4(v24, v23, 0, 4, 1, 5))));
                v27 = v6->f0x80_64 + v2;
                v28 = (uint32_t)v26;
                v29 = v_fmul32x4(v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v26, v26, 2, 2, 6, 6)), *(uint128_u *)(v27 + 32), v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v26, v26, 1, 1, 5, 5), *(uint128_u *)(v27 + 16), v_fmuladd32x4(*(uint128_t *)v27, v_shuffle32x4(v28, v28, 0, 0, 0, 0), *(uint128_u *)(v27 + 48))))), v20), v5);
                v30 = v_shuffle32x4(v_fmul32x4(v29, v29), 0, 0, 1, 2, 7);
                v31 = v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7));
                v32 = v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7));
                v33 = rsqrtps(v32);
                v34 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v32) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v33, v33), v32), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v33, v33), v32);
                v35 = rcpps(v34);
                v36 = v_select32x4(v_fcmp_olt32x4(u128(0x4316000043160000, 0x4316000043160000), v34), v_fmul32x4(v_fmul32x4(v29, u128(0x4316000043160000, 0x4316000043160000)), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v34, v35, u128(0xbf800000bf800000, 0xbf800000bf800000))), v35, v35)), v29);
                v37 = (uint32_t)v36;
                v3 = v_fmuladd32x4(v8, v_shuffle32x4(v36, v36, 2, 2, 6, 6), v_fmuladd32x4(v11, v_shuffle32x4(v36, v36, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v37, v37, 0, 0, 0, 0), v10)));
            }
        }
    }
    *(uint128_t *)a2 = v3;
    return v2;
}
