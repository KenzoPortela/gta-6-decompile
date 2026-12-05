#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1407db790.h"
#include "unsorted/1407db570.h"
#include "unsorted/1407db5f0.h"

void sub_1407db790(void *a1, struct s_1407db790_1 *a2, struct s_1407db790_2 *a3)
{
    uint128_t v1, v3, v5, v8, v9, v12, v13, v14, v15, v26, v29, v30, v33, v36, v38, v41, v42, v45, v49,
        v51, v53, v55, v57, v58, v59, v60;
    uint64_t v2, v10, v11, v22, v47;
    void *v4, *v6, *v16, *v20, *v21, *v24, *v25, *v27, *v31, *v48, *v50, *v52, *v54, *v56;
    uint16_t v7, v17, v44;
    uint32_t v18, v19, v23, v34;
    uint32_t v28, v32, v35, v37, v39, v40, v46;
    struct s_1407db790_34 *v43;

    v1 = a3->f0x0_32;
    v2 = (uint64_t)a2 + ((int64_t)(int32_t)a2->f0x19fc_32 << 4) + 1408;
    *(uint128_t *)v2 = v_fmul32x4(v_shuffle32x4(v1, v1, 0, 0, 0, 0), *(uint128_u *)v2);
    v3 = a3->f0x4_32;
    v4 = (void *)a2 + 5728;
    *(uint128_t *)v4 = v_fmul32x4(v_shuffle32x4(v3, v3, 0, 0, 0, 0), *(uint128_u *)v4);
    v5 = a3->f0x8_32;
    v6 = (void *)a2 + 5744;
    *(uint128_t *)v6 = v_fmul32x4(v_shuffle32x4(v5, v5, 0, 0, 0, 0), *(uint128_u *)v6);
    v7 = *(uint16_u *)(a2->f0x1850_64 + 16);
    if (__builtin_expect(!!(v7 < 2), 0)) {
        v8 = 0;
    } else {
        v9 = a3->f0x10_32;
        v10 = 0;
        v8 = 0;
        do {
            v11 = (uint64_t)a2 + v10 + 1456;
            v12 = v_fmul32x4(v_shuffle32x4(v9, v9, 0, 0, 0, 0), *(uint128_u *)v11);
            v8 = v_fadd32x4(v12, v8);
            *(uint128_t *)v11 = v12;
            v10 = v10 + 16;
        } while ((uint64_t)((uint32_t)v7 << 4) - 16 != v10);
    }
    v13 = a3->f0x14_32;
    v14 = v_shuffle32x4(v13, v13, 0, 0, 0, 0);
    v15 = a3->f0x6c_32;
    v16 = (void *)a2 + 1408;
    v17 = *(uint16_u *)(a2->f0x1860_64 + 16);
    if (__builtin_expect(!!(v17 != 0), 0)) {
        v18 = 0;
        do {
            v19 = v18 + 1;
            v20 = v16 + ((int64_t)(int32_t)(a2->f0x19e8_32 + v18) << 4);
            *(uint128_t *)v20 = v_fmul32x4(v14, *(uint128_u *)v20);
            v18 = v19;
        } while (v17 != v18);
    }
    v21 = a1 + 2717;
    v22 = a2->f0x19e8_32 + (uint64_t)v17;
    v23 = ((uint32_t)*(uint8_t *)v21 >> 3) & 1;
    v24 = v16 + ((int64_t)(int32_t)v22 << 4);
    *(uint128_t *)v24 = v_fmul32x4(v14, *(uint128_u *)v24);
    v25 = v16 + ((int64_t)(int32_t)(v22 + 1) << 4);
    *(uint128_t *)v25 = v_fmul32x4(v_shuffle32x4(v15, v15, 0, 0, 0, 0), *(uint128_u *)v25);
    if ((*(uint8_t *)v21 & 8) == 0) {
        v26 = a3->f0x18_32;
        v27 = v16 + ((int64_t)(int32_t)((uint32_t)v22 + 2) << 4);
        *(uint128_t *)v27 = v_fmul32x4(v_shuffle32x4(v26, v26, 0, 0, 0, 0), *(uint128_u *)v27);
    }
    v28 = (uint32_t)v22 + 3;
    v29 = a3->f0x1c_32;
    *(uint128_t *)(v16 + ((int64_t)(int32_t)(v28 - v23) << 4)) = v_fmul32x4(v_shuffle32x4(v29, v29, 0, 0, 0, 0), *(uint128_u *)(v16 + ((int64_t)v28 << 4)));
    if ((*(uint8_t *)v21 & 8) == 0) {
        v30 = a3->f0x20_32;
        v31 = v16 + ((int64_t)(int32_t)((uint32_t)v22 + 4) << 4);
        *(uint128_t *)v31 = v_fmul32x4(v_shuffle32x4(v30, v30, 0, 0, 0, 0), *(uint128_u *)v31);
    }
    v32 = (uint32_t)v22 + 5;
    v33 = a3->f0x24_32;
    v34 = v23 << 1;
    *(uint128_t *)(v16 + ((int64_t)(int32_t)(v32 - v34) << 4)) = v_fmul32x4(v_shuffle32x4(v33, v33, 0, 0, 0, 0), *(uint128_u *)(v16 + ((int64_t)v32 << 4)));
    v35 = (uint32_t)v22 + 6;
    v36 = a3->f0x28_32;
    *(uint128_t *)(v16 + ((int64_t)(int32_t)(v35 - v34) << 4)) = v_fmul32x4(v_shuffle32x4(v36, v36, 0, 0, 0, 0), *(uint128_u *)(v16 + ((int64_t)v35 << 4)));
    v37 = (uint32_t)v22 + 7;
    v38 = a3->f0x2c_32;
    *(uint128_t *)(v16 + ((int64_t)(int32_t)(v37 - v34) << 4)) = v_fmul32x4(v_shuffle32x4(v38, v38, 0, 0, 0, 0), *(uint128_u *)(v16 + ((int64_t)v37 << 4)));
    v39 = (uint32_t)v22 + 8;
    v40 = (uint32_t)v22 + 9;
    v41 = a3->f0x38_32;
    *(uint128_t *)(v16 + ((int64_t)(int32_t)(v39 - v34) << 4)) = v_fmul32x4(v_shuffle32x4(v41, v41, 0, 0, 0, 0), *(uint128_u *)(v16 + ((int64_t)v39 << 4)));
    v42 = a3->f0x3c_32;
    *(uint128_t *)(v16 + ((int64_t)(int32_t)(v40 - v34) << 4)) = v_fmul32x4(v_shuffle32x4(v42, v42, 0, 0, 0, 0), *(uint128_u *)(v16 + ((int64_t)v40 << 4)));
    v43 = (struct s_1407db790_34 *)a2->f0x1858_64;
    if (v43 != NULL && (v43->f0x12_8 & 0x20) != 0) {
        v44 = v43->f0x10_16;
        if (v44 != 0) {
            v45 = a3->f0xc_32;
            v46 = v22 + 10;
            v47 = v44;
            do {
                v48 = v16 + ((int64_t)v46 << 4);
                *(uint128_t *)v48 = v_fmul32x4(v_shuffle32x4(v45, v45, 0, 0, 0, 0), *(uint128_u *)v48);
                v46 = v46 + 1;
                v47 = v47 - 1;
            } while (v47 != 0);
        }
    }
    v49 = a3->f0x30_32;
    v50 = (void *)a2 + 5760;
    *(uint128_t *)v50 = v_fmul32x4(v_shuffle32x4(v49, v49, 0, 0, 0, 0), *(uint128_u *)v50);
    v51 = a3->f0x40_32;
    v52 = (void *)a2 + 5776;
    *(uint128_t *)v52 = v_fmul32x4(v_shuffle32x4(v51, v51, 0, 0, 0, 0), *(uint128_u *)v52);
    v53 = a3->f0x34_32;
    v54 = (void *)a2 + 5792;
    *(uint128_t *)v54 = v_fmul32x4(v_shuffle32x4(v53, v53, 0, 0, 0, 0), *(uint128_u *)v54);
    v55 = a3->f0x44_32;
    v56 = (void *)a2 + 5808;
    *(uint128_t *)v56 = v_fmul32x4(v_shuffle32x4(v55, v55, 0, 0, 0, 0), *(uint128_u *)v56);
    if (__builtin_expect(!!(*(int8_t *)(a1 + 1531) < 0), 0)) {
        v57 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v8), 0), u128(0x3f8000003f800000, 0x3f8000003f800000));
        *(uint128_t *)((void *)a2 + 5824) = v57;
        *(uint128_t *)((void *)a2 + 5840) = v57;
        v58 = v57;
    } else {
        v57 = *(uint128_t *)((void *)a2 + 5824);
        v58 = *(uint128_t *)((void *)a2 + 5840);
    }
    v59 = a3->f0x48_32;
    *(uint128_t *)((void *)a2 + 5824) = v_fmul32x4(v_shuffle32x4(v59, v59, 0, 0, 0, 0), v57);
    v60 = a3->f0x4c_32;
    *(uint128_t *)((void *)a2 + 5840) = v_fmul32x4(v_shuffle32x4(v60, v60, 0, 0, 0, 0), v58);
    return;
}
