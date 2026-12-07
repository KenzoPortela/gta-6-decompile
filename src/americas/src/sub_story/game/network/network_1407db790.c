#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1407db790.h"
#include "americas/src/sub_story/game/network/network_1407db570.h"
#include "americas/src/sub_story/game/network/network_1407db5f0.h"

void sub_1407db790(void *a1, struct s_1407db790_1 *a2, struct s_1407db790_2 *a3)
{
    uint128_t v1, v3, v5, v8, v9, v13, v14, v15, v16, v27, v30, v31, v34, v37, v39, v42, v43, v46, v50,
        v52, v54, v56, v58, v59, v60, v61;
    uint64_t v2, v10, v11, v12, v23, v48;
    void *v4, *v6, *v17, *v21, *v22, *v25, *v26, *v28, *v32, *v49, *v51, *v53, *v55, *v57;
    uint16_t v7, v18, v45;
    uint32_t v19, v20, v24, v35;
    uint32_t v29, v33, v36, v38, v40, v41, v47;
    struct s_1407db790_34 *v44;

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
        v10 = (uint64_t)((uint32_t)v7 << 4) - 16;
        v11 = 0;
        v8 = 0;
        do {
            v12 = (uint64_t)a2 + v11 + 1456;
            v13 = v_fmul32x4(v_shuffle32x4(v9, v9, 0, 0, 0, 0), *(uint128_u *)v12);
            v8 = v_fadd32x4(v13, v8);
            *(uint128_t *)v12 = v13;
            v11 = v11 + 16;
        } while (v10 != v11);
    }
    v14 = a3->f0x14_32;
    v15 = v_shuffle32x4(v14, v14, 0, 0, 0, 0);
    v16 = a3->f0x6c_32;
    v17 = (void *)a2 + 1408;
    v18 = *(uint16_u *)(a2->f0x1860_64 + 16);
    if (__builtin_expect(!!(v18 != 0), 0)) {
        v19 = 0;
        do {
            v20 = v19 + 1;
            v21 = v17 + ((int64_t)(int32_t)(a2->f0x19e8_32 + v19) << 4);
            *(uint128_t *)v21 = v_fmul32x4(v15, *(uint128_u *)v21);
            v19 = v20;
        } while (v18 != v19);
    }
    v22 = a1 + 2717;
    v24 = ((uint32_t)*(uint8_t *)v22 >> 3) & 1;
    v23 = a2->f0x19e8_32 + (uint64_t)v18;
    v25 = v17 + ((int64_t)(int32_t)v23 << 4);
    *(uint128_t *)v25 = v_fmul32x4(v15, *(uint128_u *)v25);
    v26 = v17 + ((int64_t)(int32_t)(v23 + 1) << 4);
    *(uint128_t *)v26 = v_fmul32x4(v_shuffle32x4(v16, v16, 0, 0, 0, 0), *(uint128_u *)v26);
    if ((*(uint8_t *)v22 & 8) == 0) {
        v27 = a3->f0x18_32;
        v28 = v17 + ((int64_t)(int32_t)((uint32_t)v23 + 2) << 4);
        *(uint128_t *)v28 = v_fmul32x4(v_shuffle32x4(v27, v27, 0, 0, 0, 0), *(uint128_u *)v28);
    }
    v29 = (uint32_t)v23 + 3;
    v30 = a3->f0x1c_32;
    *(uint128_t *)(v17 + ((int64_t)(int32_t)(v29 - v24) << 4)) = v_fmul32x4(v_shuffle32x4(v30, v30, 0, 0, 0, 0), *(uint128_u *)(v17 + ((int64_t)v29 << 4)));
    if ((*(uint8_t *)v22 & 8) == 0) {
        v31 = a3->f0x20_32;
        v32 = v17 + ((int64_t)(int32_t)((uint32_t)v23 + 4) << 4);
        *(uint128_t *)v32 = v_fmul32x4(v_shuffle32x4(v31, v31, 0, 0, 0, 0), *(uint128_u *)v32);
    }
    v33 = (uint32_t)v23 + 5;
    v34 = a3->f0x24_32;
    v35 = v24 << 1;
    *(uint128_t *)(v17 + ((int64_t)(int32_t)(v33 - v35) << 4)) = v_fmul32x4(v_shuffle32x4(v34, v34, 0, 0, 0, 0), *(uint128_u *)(v17 + ((int64_t)v33 << 4)));
    v36 = (uint32_t)v23 + 6;
    v37 = a3->f0x28_32;
    *(uint128_t *)(v17 + ((int64_t)(int32_t)(v36 - v35) << 4)) = v_fmul32x4(v_shuffle32x4(v37, v37, 0, 0, 0, 0), *(uint128_u *)(v17 + ((int64_t)v36 << 4)));
    v38 = (uint32_t)v23 + 7;
    v39 = a3->f0x2c_32;
    *(uint128_t *)(v17 + ((int64_t)(int32_t)(v38 - v35) << 4)) = v_fmul32x4(v_shuffle32x4(v39, v39, 0, 0, 0, 0), *(uint128_u *)(v17 + ((int64_t)v38 << 4)));
    v40 = (uint32_t)v23 + 8;
    v41 = (uint32_t)v23 + 9;
    v42 = a3->f0x38_32;
    *(uint128_t *)(v17 + ((int64_t)(int32_t)(v40 - v35) << 4)) = v_fmul32x4(v_shuffle32x4(v42, v42, 0, 0, 0, 0), *(uint128_u *)(v17 + ((int64_t)v40 << 4)));
    v43 = a3->f0x3c_32;
    *(uint128_t *)(v17 + ((int64_t)(int32_t)(v41 - v35) << 4)) = v_fmul32x4(v_shuffle32x4(v43, v43, 0, 0, 0, 0), *(uint128_u *)(v17 + ((int64_t)v41 << 4)));
    v44 = (struct s_1407db790_34 *)a2->f0x1858_64;
    if (v44 != NULL && (v44->f0x12_8 & 0x20) != 0) {
        v45 = v44->f0x10_16;
        if (v45 != 0) {
            v46 = a3->f0xc_32;
            v47 = v23 + 10;
            v48 = v45;
            do {
                v49 = v17 + ((int64_t)v47 << 4);
                *(uint128_t *)v49 = v_fmul32x4(v_shuffle32x4(v46, v46, 0, 0, 0, 0), *(uint128_u *)v49);
                v47 = v47 + 1;
                v48 = v48 - 1;
            } while (v48 != 0);
        }
    }
    v50 = a3->f0x30_32;
    v51 = (void *)a2 + 5760;
    *(uint128_t *)v51 = v_fmul32x4(v_shuffle32x4(v50, v50, 0, 0, 0, 0), *(uint128_u *)v51);
    v52 = a3->f0x40_32;
    v53 = (void *)a2 + 5776;
    *(uint128_t *)v53 = v_fmul32x4(v_shuffle32x4(v52, v52, 0, 0, 0, 0), *(uint128_u *)v53);
    v54 = a3->f0x34_32;
    v55 = (void *)a2 + 5792;
    *(uint128_t *)v55 = v_fmul32x4(v_shuffle32x4(v54, v54, 0, 0, 0, 0), *(uint128_u *)v55);
    v56 = a3->f0x44_32;
    v57 = (void *)a2 + 5808;
    *(uint128_t *)v57 = v_fmul32x4(v_shuffle32x4(v56, v56, 0, 0, 0, 0), *(uint128_u *)v57);
    if (__builtin_expect(!!(*(int8_t *)(a1 + 1531) < 0), 0)) {
        v58 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v8), 0), u128(0x3f8000003f800000, 0x3f8000003f800000));
        *(uint128_t *)((void *)a2 + 5824) = v58;
        *(uint128_t *)((void *)a2 + 5840) = v58;
        v59 = v58;
    } else {
        v58 = *(uint128_t *)((void *)a2 + 5824);
        v59 = *(uint128_t *)((void *)a2 + 5840);
    }
    v60 = a3->f0x48_32;
    *(uint128_t *)((void *)a2 + 5824) = v_fmul32x4(v_shuffle32x4(v60, v60, 0, 0, 0, 0), v58);
    v61 = a3->f0x4c_32;
    *(uint128_t *)((void *)a2 + 5840) = v_fmul32x4(v_shuffle32x4(v61, v61, 0, 0, 0, 0), v59);
    return;
}
