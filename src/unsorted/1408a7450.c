#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1408a7450.h"
#include "unsorted/140001000.h"
#include "unsorted/14002cb00.h"
#include "unsorted/14002eb40.h"
#include "unsorted/140031d50.h"
#include "unsorted/14006ba10.h"
#include "unsorted/14006bc20.h"
#include "unsorted/1401ebae0.h"
#include "unsorted/142680800.h"
#include "unsorted/144e24ee0.h"
#include "unsorted/144ebf810.h"
#include "unsorted/144f1bb50.h"

uint64_t sub_1408a7450(struct s_1408a7450_0 *a1, void *a2, void *a3)
{
    struct s_1408a7450_32 *v1;
    struct s_1408a7450_33 *v2;
    struct s_1408a7450_34 *v3;
    uint32_t v4, v6, v7, v43;
    uint16_t v5;
    uint64_t v8, v9, v10, v14, v16, v21, v23, v25, v34, v36, v38;
    struct s_1408a7450_36 *v11;
    uint8_t v12, v19;
    void *v13, *v15, *v22, *v26, *v35, *v39;
    uint128_t v17, v28, v29, v30, v31, v32, v40, v41, v42;
    struct s_1408a7450_38 *v18;
    struct s_1408a7450_40 *v20, *v24, *v33, *v37;
    struct s_1408a7450_41 *v27;

    v1 = (struct s_1408a7450_32 *)sub_144e25990(a1->f0x9c_32);
    v2 = (struct s_1408a7450_33 *)v1->f0x18_64;
    if (v2->f0x170_64 == 0) {
        return (uint64_t)v1;
    }
    *(uint64_u *)a2 = 0x4cbebc204cbebc20;
    *(uint64_u *)(a2 + 8) = 0x4cbebc204cbebc20;
    *(uint64_u *)a3 = 0xccbebc20ccbebc20;
    *(uint64_u *)(a3 + 8) = 0xccbebc20ccbebc20;
    v3 = (struct s_1408a7450_34 *)sub_144f1bf10(a1->f0x9c_32);
    if (v3 == NULL) {
        v4 = 0;
    } else {
        v4 = v3->f0x24_32;
    }
    v1 = (struct s_1408a7450_32 *)v2->f0x1a8_64;
    v5 = *(uint16_u *)((void *)v1 + 54);
    if (v5 == 0) {
        v6 = 0;
    } else {
        v6 = 0;
        for (;;) {
            v1 = (struct s_1408a7450_32 *)VCALL(v2, 129)(v2, v6);
            if ((uint16_t)(uint64_t)v1 != 0xffff) break;
            v7 = v6 + 1;
            if (v5 == (uint16_t)v7) {
                return (uint64_t)v1;
            }
            v6 = v7;
        }
    }
    if ((uint16_t)v6 >= v5) {
        return (uint64_t)v1;
    }
    v8 = v4;
    for (;;) {
        v9 = v6;
        v10 = sub_142695740(v2, (uint16_t)v6);
        v11 = (struct s_1408a7450_36 *)a1->f0x20_64;
        if ((int32_t)v4 < 1) {
            v12 = 1;
        } else {
            v13 = (void *)v3->f0x30_64;
            v14 = 0;
            v12 = 1;
            do {
                v15 = v13 + v14;
                v16 = sub_144ec0390(*(uint32_u *)(v15 + 96));
                if (*(uint32_u *)(*(uint64_u *)(v15 + 8) + 48) != (uint32_t)v10) {
                    if ((uint32_t)v16 == -1 || (uint32_t)v10 != (uint32_t)*(int16_u *)(*(uint64_u *)v11->f0xf8_64 + ((int64_t)(int32_t)v16 << 1))) goto continue_b16;
                }
                v12 = 0;
            continue_b16:
                v14 = v14 + 192;
            } while ((v8 << 6) + (v8 << 7) != v14);
        }
        v17 = (uint32_t)v10;
        v18 = *(ptr_u *)v11->f0xf8_64;
        v19 = ((v_eq32x4(v_shuffle32x4(v17, v17, 0, 0, 0, 0), v_sext16to32x4(v18->f0x2fe_64)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) & ((uint32_t)v10 != (uint32_t)(int16_t)v18->f0x2fc_16);
        if ((v19 & v12) == 0) {
            v1 = (struct s_1408a7450_32 *)(((uint64_t)v18 & 0xffffffffffffff00) | v19);
        } else {
            v20 = *(ptr_u *)(v2->f0x8_64 + 32);
            v21 = VCALL(v2, 129)(v2, v9);
            v22 = (void *)v20->f0x78_64;
            v23 = (uint32_t)(uint16_t)v21 << 6;
            v24 = *(ptr_u *)(v2->f0x8_64 + 32);
            v25 = VCALL(v2, 129)(v2, v9);
            v26 = v22 + v23;
            v27 = *(ptr_u *)(v24->f0x70_64 + ((uint64_t)(uint16_t)v25 << 3));
            v28 = v27->f0x30_32;
            v29 = v27->f0x34_32;
            v30 = v27->f0x38_32;
            v31 = v_shuffle32x4(v30, v30, 0, 0, 0, 0);
            v32 = v_fmuladd32x4(v31, *(uint128_u *)(v26 + 32), v_fmuladd32x4(v_shuffle32x4(v29, v29, 0, 0, 0, 0), *(uint128_u *)(v26 + 16), v_fmuladd32x4(v_shuffle32x4(v28, v28, 0, 0, 0, 0), *(uint128_t *)v26, *(uint128_u *)(v26 + 48))));
            *(uint128_t *)a2 = v_fmin_x86_32x4(v32, *(uint128_u *)a2);
            v33 = *(ptr_u *)(v2->f0x8_64 + 32);
            v34 = VCALL(v2, 129)(v2, v9, v31, v32);
            v35 = (void *)v33->f0x78_64;
            v36 = (uint32_t)(uint16_t)v34 << 6;
            v37 = *(ptr_u *)(v2->f0x8_64 + 32);
            v38 = VCALL(v2, 129)(v2, v9);
            v39 = v35 + v36;
            v1 = *(ptr_u *)(v37->f0x70_64 + ((uint64_t)(uint16_t)v38 << 3));
            v40 = *(uint32_u *)((void *)v1 + 32);
            v41 = *(uint32_u *)((void *)v1 + 36);
            v42 = *(uint32_u *)((void *)v1 + 40);
            *(uint128_t *)a3 = v_fmax_x86_32x4(v_fmuladd32x4(v_shuffle32x4(v42, v42, 0, 0, 0, 0), *(uint128_u *)(v39 + 32), v_fmuladd32x4(v_shuffle32x4(v41, v41, 0, 0, 0, 0), *(uint128_u *)(v39 + 16), v_fmuladd32x4(v_shuffle32x4(v40, v40, 0, 0, 0, 0), *(uint128_t *)v39, *(uint128_u *)(v39 + 48)))), *(uint128_u *)a3);
        }
        do {
            v43 = v6 + 1;
            if ((uint16_t)v43 >= v5) {
                return (uint64_t)v1;
            }
            v1 = (struct s_1408a7450_32 *)VCALL(v2, 129)(v2, v43);
            v6 = v43;
        } while ((uint16_t)(uint64_t)v1 == 0xffff);
        v6 = v43;
        v4 = v8;
    }
}
