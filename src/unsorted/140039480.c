#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140039480.h"
#include "unsorted/14002cd70.h"
#include "unsorted/14002eb40.h"
#include "unsorted/14026e850.h"
#include "unsorted/14026fee0.h"
#include "unsorted/1403dc2f0.h"
#include "unsorted/1450f6d40.h"
#include "unsorted/145431f90.h"

void sub_140039480(void *a1, uint64_t a2, void *a3)
{
    uint64_t v1, v9;
    struct s_140039480_33 *v2;
    struct s_140039480_35 *v3;
    uint128_t v4, v5, v6, v7, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24,
        v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v36;
    uint16_t v8;
    uint32_t v35;
    uint8_t local_118[64];
    uint128_t local_d8;
    uint8_t local_c8[16];
    uint8_t local_b8[16];

    v1 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)a2 << 4);
    if (*(uint16_u *)(v1 + 8) == (uint16_t)(a2 >> 16)) {
        v2 = *(ptr_u *)v1;
        if (v2 != NULL) {
            sub_1450f6d40(local_118, v2, *(uint32_u *)a3);
            v3 = *(ptr_u *)(v2->f0x8_64 + 32);
            if (v3 == NULL) {
                v4 = 0;
                v5 = 0x3f800000;
                v6 = 0x3f80000000000000;
                v7 = u128(0x3f800000, 0x0);
                goto L_b9;
            }
            if ((uint16_t)(a2 >> 32) == 0xfffe) {
                v4 = 0;
                v5 = 0x3f800000;
                v6 = 0x3f80000000000000;
                v7 = u128(0x3f800000, 0x0);
                goto L_b9;
            }
            if (v3->f0x10_8 != 6) {
                v4 = 0;
                v5 = 0x3f800000;
                v6 = 0x3f80000000000000;
                v7 = u128(0x3f800000, 0x0);
                goto L_b9;
            }
            v8 = (uint16_t)sub_1403dc2f0(v2, a2 >> 32);
            if (v8 == 0xffff || v8 >= v3->f0x9a_16) {
                v4 = 0;
                v5 = 0x3f800000;
                v6 = 0x3f80000000000000;
                v7 = u128(0x3f800000, 0x0);
                goto L_b9;
            }
            v9 = v3->f0x78_64 + ((uint32_t)v8 << 6);
            v4 = *(uint128_t *)(v9 + 48);
            v5 = *(uint128_t *)v9;
            v6 = *(uint128_t *)(v9 + 16);
            v7 = *(uint128_t *)(v9 + 32);
            goto L_b9;
        }
    }
    *(uint64_u *)local_118 = 0x3f800000;
    *(uint64_u *)&local_118[8] = 0;
    *(uint64_u *)&local_118[16] = 0x3f80000000000000;
    *(uint64_u *)&local_118[24] = 0;
    *(uint64_u *)&local_118[32] = 0;
    *(uint64_u *)&local_118[40] = 0x3f800000;
    *(uint128_t *)&local_118[48] = 0;
    v2 = NULL;
    v4 = 0;
    v5 = 0x3f800000;
    v6 = 0x3f80000000000000;
    v7 = u128(0x3f800000, 0x0);
L_b9:
    v10 = *(uint128_t *)&local_118[16];
    v11 = *(uint128_t *)&local_118[32];
    v12 = *(uint128_t *)local_118;
    v13 = *(uint128_t *)&local_118[48];
    v14 = v_fmul32x4(v4, v_fadd32x4(v_shuffle32x4(v10, v_shuffle32x4(v11, v10, 3, 0, 7, 4), 3, 3, 4, 6), u128(0x3f8000003f800000, 0x3f8000003f800000)));
    v15 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
    v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
    v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
    v18 = rsqrtps(v17);
    v19 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v17) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v18, v18), v17), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v18, v18), v17);
    v20 = rcpps(v19);
    v21 = v_select32x4(v_fcmp_oeq32x4(v19, v19 ^ u128(0x8000000080000000, 0x8000000080000000)), u128(0x4cbebc204cbebc20, 0x4cbebc204cbebc20), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v19, v20, u128(0xbf800000bf800000, 0xbf800000bf800000))), v20, v20));
    v22 = v_fmul32x4(v21, v5);
    v23 = v_fmul32x4(v21, v6);
    v24 = v_fmul32x4(v21, v7);
    v25 = (uint32_t)v22;
    v26 = (uint32_t)v23;
    v27 = (uint32_t)v24;
    *(uint128_t *)local_118 = v_fmuladd32x4(v11, v_shuffle32x4(v22, v22, 2, 2, 6, 6), v_fmuladd32x4(v10, v_shuffle32x4(v22, v22, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v25, v25, 0, 0, 0, 0), v12)));
    v28 = (uint32_t)v14;
    v29 = v_fmuladd32x4(v11, v_shuffle32x4(v14, v14, 2, 2, 6, 6), v_fmuladd32x4(v10, v_shuffle32x4(v14, v14, 1, 1, 5, 5), v_fmuladd32x4(v12, v_shuffle32x4(v28, v28, 0, 0, 0, 0), v13)));
    v30 = v_shuffle32x4(v29, v13, 0, 1, 2, 7);
    v31 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v32 = v_fround_rtz32x4(v_fmul32x4(v30, v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v31), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v31, v31)));
    v33 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v32));
    v34 = v_shuffle32x4(v_shuffle32x4(v29, v_fmuladd32x4(v_fneg32x4(v32), u128(0x4200000042000000, 0x4200000042000000), v30), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v33, v33, 0, 0, 0, 0), v13), 0, 1, 2, 7);
    *(uint128_t *)&local_118[48] = v34;
    *(uint128_t *)&local_118[16] = v_shuffle32x4(v_fmuladd32x4(v11, v_shuffle32x4(v23, v23, 2, 2, 6, 6), v_fmuladd32x4(v10, v_shuffle32x4(v23, v23, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v26, v26, 0, 0, 0, 0), v12))), v10, 0, 1, 2, 7);
    *(uint128_t *)&local_118[32] = v_shuffle32x4(v_fmuladd32x4(v11, v_shuffle32x4(v24, v24, 2, 2, 6, 6), v_fmuladd32x4(v10, v_shuffle32x4(v24, v24, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v27, v27, 0, 0, 0, 0), v12))), v11, 0, 1, 2, 7);
    sub_14026fee0(local_b8, v2, a2, *(uint32_u *)a3);
    v35 = *(uint32_u *)a3;
    v36 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v34, v34, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    local_d8 = v_fmuladd32x4(v_shuffle64x2(v36, v36, 1, 3), 0x4200000042000000, v34);
    sub_14026e850(local_c8, v2, a2, &local_d8, v35);
    sub_145431f90(a1, local_118, local_c8, local_b8);
    return;
}
