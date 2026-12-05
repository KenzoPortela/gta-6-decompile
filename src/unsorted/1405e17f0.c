#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1405e17f0.h"
#include "unsorted/14002cd70.h"
#include "unsorted/14002eb40.h"
#include "unsorted/1403dc2f0.h"
#include "unsorted/1450f6d40.h"

void sub_1405e17f0(uint64_t a1, void *a2, void *a3, uint32_t a4)
{
    uint128_t v1, v5, v6, v7, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24,
        v25, v26;
    uint64_t v2, v9;
    struct s_1405e17f0_33 *v3;
    struct s_1405e17f0_35 *v4;
    uint16_t v8;
    uint8_t local_b8[48];

    v1 = *(uint128_t *)a2;
    v2 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)a1 << 4);
    if (*(uint16_u *)(v2 + 8) == (uint16_t)(a1 >> 16)) {
        v3 = *(ptr_u *)v2;
        if (v3 != NULL) {
            sub_1450f6d40(local_b8, v3, a4);
            v4 = *(ptr_u *)(v3->f0x8_64 + 32);
            if (v4 == NULL) {
                v5 = 0x3f800000;
                v6 = 0x3f80000000000000;
                v7 = u128(0x3f800000, 0x0);
                goto L_b9;
            }
            if ((uint16_t)(a1 >> 32) == 0xfffe) {
                v5 = 0x3f800000;
                v6 = 0x3f80000000000000;
                v7 = u128(0x3f800000, 0x0);
                goto L_b9;
            }
            if (v4->f0x10_8 != 6) {
                v5 = 0x3f800000;
                v6 = 0x3f80000000000000;
                v7 = u128(0x3f800000, 0x0);
                goto L_b9;
            }
            v8 = (uint16_t)sub_1403dc2f0(v3, a1 >> 32);
            if (v8 == 0xffff || v8 >= v4->f0x9a_16) {
                v5 = 0x3f800000;
                v6 = 0x3f80000000000000;
                v7 = u128(0x3f800000, 0x0);
                goto L_b9;
            }
            v9 = v4->f0x78_64 + ((uint32_t)v8 << 6);
            v5 = *(uint128_t *)v9;
            v6 = *(uint128_t *)(v9 + 16);
            v7 = *(uint128_t *)(v9 + 32);
            goto L_b9;
        }
    }
    *(uint64_u *)local_b8 = 0x3f800000;
    *(uint64_u *)&local_b8[8] = 0;
    *(uint64_u *)&local_b8[16] = 0x3f80000000000000;
    *(uint64_u *)&local_b8[24] = 0;
    *(uint64_u *)&local_b8[32] = 0;
    *(uint64_u *)&local_b8[40] = 0x3f800000;
    v5 = 0x3f800000;
    v6 = 0x3f80000000000000;
    v7 = u128(0x3f800000, 0x0);
L_b9:
    v10 = *(uint128_t *)local_b8;
    v11 = *(uint128_t *)&local_b8[16];
    v12 = *(uint128_t *)&local_b8[32];
    v13 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
    v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
    v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
    v16 = rsqrtps(v15);
    v17 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v15) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v16, v16), v15), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v16, v16), v15);
    v18 = rcpps(v17);
    v19 = v_select32x4(v_fcmp_oeq32x4(v17, v17 ^ u128(0x8000000080000000, 0x8000000080000000)), u128(0x4cbebc204cbebc20, 0x4cbebc204cbebc20), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v17, v18, u128(0xbf800000bf800000, 0xbf800000bf800000))), v18, v18));
    v20 = v_fmul32x4(v19, v5);
    v21 = v_fmul32x4(v6, v19);
    v22 = v_fmul32x4(v7, v19);
    v23 = (uint32_t)v20;
    v24 = (uint32_t)v22;
    v25 = (uint32_t)v21;
    v26 = (uint32_t)v1;
    *(uint128_t *)a3 = v_fmuladd32x4(v_shuffle32x4(v_fmuladd32x4(v12, v_shuffle32x4(v22, v22, 2, 2, 6, 6), v_fmuladd32x4(v11, v_shuffle32x4(v22, v22, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v24, v24, 0, 0, 0, 0), v10))), v12, 0, 1, 2, 7), v_shuffle32x4(v1, v1, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v_fmuladd32x4(v12, v_shuffle32x4(v21, v21, 2, 2, 6, 6), v_fmuladd32x4(v11, v_shuffle32x4(v21, v21, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v25, v25, 0, 0, 0, 0), v10))), v11, 0, 1, 2, 7), v_shuffle32x4(v1, v1, 1, 1, 5, 5), v_fmul32x4(v_fmuladd32x4(v12, v_shuffle32x4(v20, v20, 2, 2, 6, 6), v_fmuladd32x4(v11, v_shuffle32x4(v20, v20, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v23, v23, 0, 0, 0, 0), v10))), v_shuffle32x4(v26, v26, 0, 0, 0, 0))));
    return;
}
