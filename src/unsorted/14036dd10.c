#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14036dd10.h"
#include "unsorted/14002cd70.h"
#include "unsorted/14002eb40.h"
#include "unsorted/14005b720.h"
#include "unsorted/1401c0010.h"
#include "unsorted/14026e850.h"
#include "unsorted/14036d750.h"
#include "unsorted/140d1f410.h"
#include "unsorted/140d1fc40.h"
#include "unsorted/142455ff0.h"
#include "unsorted/145022f60.h"

uint64_t sub_14036dd10(struct s_14036dd10_0 *a1, void *a2)
{
    struct s_14036dd10_32 *v1, *v4, *v27, *v28;
    struct s_14036dd10_33 *v2;
    uint64_t v3, v5, v11, v35;
    uint32_t v6, v29, v30, v31;
    uint8_t v7;
    void *v8, *v10, *v32, *v33, *v37;
    uint128_t v9, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v34, v36,
        v38, v40, v41, v42, v43, v44, v45, v46, v47;
    struct s_14026e850_1 *v39;
    uint8_t local_100[8];
    uint128_t local_f8;
    uint8_t local_e8[64];
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint8_t local_78[64];

    sub_140d1f410(a1, local_e8);
    sub_140d1fc40(a1, local_78);
    v1 = (struct s_14036dd10_32 *)a1->f0x0_64;
    v2 = (struct s_14036dd10_33 *)v1->f0x20_64;
    if (v2 != NULL && (v2->f0x26e_8 & 2) != 0) {
        v3 = sub_1401c0010(v1, *(uint16_u *)(*(uint64_u *)(v1->f0x30_64 + 24) + (uint64_t)a1->f0x8_8 * 432 + 386));
        v4 = (struct s_14036dd10_32 *)a1->f0x0_64;
        if (v4 == NULL) {
            v5 = 0;
        } else {
            v6 = v4->f0x10_32;
            v5 = v6 + (v6 == 0);
        }
        v7 = (uint8_t)sub_145022f60(v2, ((uint64_t)(uint16_t)v3 << 32) | v5 | 0xffff000000000000);
        if (v7 != 255) {
            v8 = *(ptr_u *)((void *)v2 + ((uint64_t)v7 << 3) + 1048);
            if (v8 != NULL) {
                v9 = *(uint128_t *)((void *)v2 + 192);
                v10 = *(ptr_u *)((void *)v2 + ((uint64_t)*(uint8_t *)(v8 + 909) << 3) + 784);
                v11 = *(uint64_u *)((void *)v2 + ((uint64_t)*(uint8_t *)(v8 + 908) << 3) + 784);
                v12 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v9, v9, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                v13 = v_fmuladd32x4(v_shuffle64x2(v12, v12, 1, 3), 0x4200000042000000, v9);
                v14 = *(uint128_t *)(v10 + 224);
                v15 = v_fsub32x4(*(uint128_t *)&local_78[48], v13);
                v16 = v_fsub32x4(*(uint128_t *)&local_e8[48], v13);
                v17 = *(uint128_t *)(v11 + 224);
                v18 = *(uint128_t *)&local_e8[16];
                v19 = *(uint128_t *)local_e8;
                v20 = *(uint128_t *)&local_e8[32];
                v21 = v_shuffle32x4(v18, 0, 0, 4, 1, 5);
                v22 = v_fadd32x4(v_fmuladd32x4(v_shuffle32x4(v17, v17, 2, 0, 5, 7), v_shuffle32x4(v16, v16, 1, 2, 4, 7), v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v17, v17, 1, 2, 4, 7), v_shuffle32x4(v16, v16, 2, 0, 5, 7), *(uint128_u *)(v11 + 208)))), v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v14, v14, 2, 0, 5, 7)), v_shuffle32x4(v15, v15, 1, 2, 4, 7), v_fmuladd32x4(v_shuffle32x4(v14, v14, 1, 2, 4, 7), v_shuffle32x4(v15, v15, 2, 0, 5, 7), *(uint128_u *)(v10 + 208))));
                v23 = v_shuffle32x4(v19, v20, 0, 4, 1, 5);
                v24 = (uint32_t)v22;
                v25 = v_shuffle32x4(v_shuffle32x4(v19, v20, 2, 6, 3, 7), v_shuffle32x4(v18, 0, 2, 6, 3, 7), 0, 4, 1, 5);
                v26 = v_fmuladd32x4(v_shuffle32x4(v23, v21, 2, 6, 3, 7), v_shuffle32x4(v22, v22, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v24, v24, 0, 0, 0, 0), v_shuffle32x4(v23, v21, 0, 4, 1, 5)));
                *(uint128_t *)a2 = v_fmuladd32x4(v25, v_shuffle32x4(v22, v22, 2, 2, 6, 6), v26);
                return v11;
            }
        }
    }
    sub_142455ff0(a1, local_100);
    v27 = (struct s_14036dd10_32 *)a1->f0x0_64;
    v11 = sub_1401c0010(v27, *(uint16_u *)(*(uint64_u *)(v27->f0x30_64 + 24) + (uint64_t)a1->f0x8_8 * 432 + 386));
    v28 = (struct s_14036dd10_32 *)a1->f0x0_64;
    if (v28 == NULL) {
        v29 = 0;
    } else {
        v30 = v28->f0x10_32;
        v29 = v30 + (v30 == 0);
    }
    v31 = *(uint32_u *)local_100;
    v32 = *(ptr_u *)(*(uint64_u *)&g_14abbf348 + 40);
    v33 = v32 + ((uint32_t)(uint16_t)v31 << 4);
    if (*(uint16_u *)(v33 + 8) != (uint16_t)(v31 >> 16) || *(uint64_u *)v33 == 0) {
        local_f8 = 0;
    } else {
        v34 = *(uint128_t *)&local_e8[48];
        v35 = *(uint64_u *)local_100;
        __unknown("unlifted vcvtps2ph",   -1.0f,   &v36);
        local_88 = v34;
        sub_14026e850(&local_f8, *(uint64_u *)(v32 + ((uint32_t)(uint16_t)v35 << 4)), v35, &local_88, (uint32_t)(uint16_t)v36 | 0x10000);
        v32 = *(ptr_u *)(*(uint64_u *)&g_14abbf348 + 40);
        v11 = (uint32_t)v11;
    }
    v37 = v32 + ((uint32_t)(uint16_t)v29 << 4);
    if (*(uint16_u *)(v37 + 8) != (uint16_t)(v29 >> 16)) {
        v38 = 0;
    } else {
        v39 = *(ptr_u *)v37;
        if (v39 == NULL) {
            v38 = 0;
        } else {
            v40 = *(uint128_t *)&local_78[48];
            __unknown("unlifted vcvtps2ph",   -1.0f,   &v41);
            local_a8 = v40;
            v11 = sub_14026e850(&local_98, v39, v29 | ((uint64_t)(uint16_t)v11 << 32) | 0xffff000000000000, &local_a8, (uint32_t)(uint16_t)v41 | 0x10000);
            v38 = local_98;
        }
    }
    v22 = v_fsub32x4(v38, local_f8);
    v42 = *(uint128_t *)&local_e8[16];
    v43 = *(uint128_t *)local_e8;
    v44 = *(uint128_t *)&local_e8[32];
    v45 = v_shuffle32x4(v43, v44, 0, 4, 1, 5);
    v46 = v_shuffle32x4(v42, 0, 0, 4, 1, 5);
    v47 = (uint32_t)v22;
    v25 = v_shuffle32x4(v_shuffle32x4(v43, v44, 2, 6, 3, 7), v_shuffle32x4(v42, 0, 2, 6, 3, 7), 0, 4, 1, 5);
    v26 = v_fmuladd32x4(v_shuffle32x4(v45, v46, 2, 6, 3, 7), v_shuffle32x4(v22, v22, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v45, v46, 0, 4, 1, 5), v_shuffle32x4(v47, v47, 0, 0, 0, 0)));
    *(uint128_t *)a2 = v_fmuladd32x4(v25, v_shuffle32x4(v22, v22, 2, 2, 6, 6), v26);
    return v11;
}
