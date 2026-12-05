#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1401db080.h"
#include "unsorted/140001000.h"
#include "unsorted/140007980.h"
#include "unsorted/14003aff0.h"
#include "unsorted/14003c8e0.h"
#include "unsorted/14004c030.h"
#include "unsorted/140100f40.h"
#include "unsorted/1401da430.h"
#include "unsorted/1401da720.h"
#include "unsorted/1403d3dc0.h"
#include "unsorted/140440d80.h"
#include "unsorted/140770b10.h"
#include "unsorted/1421bac40.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144da3550.h"
#include "unsorted/144da3570.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144eb9380.h"
#include "unsorted/144f9fd70.h"
#include "unsorted/145058cd0.h"
#include "unsorted/1451d17a0.h"

void sub_1401db080(void)
{
    uint64_t v1, v10, v16, v23, v24, v25, v27, v31;
    struct s_1401db080_32 *v2;
    uint16_t v3, v12;
    uint8_t v4, v8, v9, v13, v14, v19, v30;
    int32_t v5;
    void *v6, *v17, *v18, *v28;
    uint32_t v7, v15, v33;
    struct s_1401db080_33 *v11;
    bool v20, v26, v29;
    struct s_1401db080_34 *v21;
    struct s_1401db080_35 *v22;
    struct s_1401db080_36 *v32;
    uint128_t v34, v35, v36, v37, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51;
    float v38, v39;
    struct s_140440d80_0 *v40;
    uint128_t local_f98;
    uint128_t local_f88;
    uint128_t local_f78;
    uint8_t local_f68[64];
    uint8_t local_f28[16];
    uint128_t local_f18;
    uint128_t local_f08;
    uint8_t local_7d8[256];

    if (*(uint8_t *)&g_1471287f2 != 1) {
        return;
    }
    sub_144da3570(local_f28);
    v1 = sub_144da3550(*(uint64_u *)&local_f28[8]);
    v2 = (struct s_1401db080_32 *)sub_144eb9b00();
    if ((uint8_t)v1 == 0) {
        v3 = *(uint16_u *)&g_14ab7a3fc;
        v4 = *(uint8_t *)&g_14ab7a3fe;
        v5 = v2->f0x20_32;
        *(ptr_u *)&local_f28[8] = &local_f18;
        *(uint64_u *)local_f28 = 8;
        *(uint16_u *)local_7d8 = v3;
        *(uint8_t *)&local_7d8[2] = v4;
        *(uint8_t *)&local_7d8[3] = 0;
        sub_1403d3f80(&g_14ab77b90, local_7d8, local_f28);
        v6 = *(ptr_u *)&local_f28[8];
        v7 = *(uint32_u *)&local_f28[4];
        if (v7 == 0) {
            v8 = 0;
            v9 = 0;
        } else {
            v10 = 0;
            v8 = 0;
            v9 = 0;
            do {
                v11 = *(ptr_u *)(v6 + v10 + 8);
                if ((uint8_t)VCALL(v11, 0)(v11, 0x3e5eb278)   == 0) {
                    v12 = 0;
                } else {
                    v12 = v11->f0x68_16;
                }
                v13 = v5 > 0;
                v14 = v12 == 0;
                v10 = v10 + 16;
                v8 = v8 | (v14 & v13);
                v9 = v9 | ((v14 | v13) ^ 1);
            } while ((uint64_t)v7 << 4 != v10);
            v6 = *(ptr_u *)&local_f28[8];
            v15 = *(uint32_u *)&local_f28[4];
            if (v15 != 0) {
                v16 = 0;
                do {
                    v17 = v6 + v16;
                    if (*(uint64_u *)(v17 + 8) != 0) {
                        v18 = *(ptr_u *)v17;
                        *(uint32_u *)v18 = *(uint32_u *)v18 - 1;
                    }
                    v16 = v16 + 16;
                    *(uint128_u *)v17 = 0;
                } while ((uint64_t)v15 << 4 != v16);
                v6 = *(ptr_u *)&local_f28[8];
            }
        }
        *(uint32_u *)&local_f28[4] = 0;
        if ((void *)&local_f18 != v6 && v6 != NULL) {
            sub_144d9c130(v6);
        }
    } else {
        v8 = 0;
        v9 = 0;
    }
    v19 = v8 & 1;
    v20 = v19 != 0;
    if (v20 || (v9 & 1) != 0) {
        v21 = *(ptr_u *)&g_1471290b0;
        if (v21 == NULL) {
            v22 = *(ptr_u *)&g_14712b5f0;
            v23 = v22->f0x20_64;
            for (;;) {
                if ((uint32_t)v23 == 0xfffffe) {
                    *(uint64_u *)&g_1471290b0 = 0;
                    return;
                }
                v24 = (uint64_t)(uint32_t)v23 << 2;
                v25 = v22->f0x20_64;
                v26 = v23 == v25;
                v22->f0x20_64 = v26 ? (*(uint32_u *)(v22->f0x28_64 + v24) & 0xffffff) | (v23 & 0xffffffff00000000) : v25;
                if (v23 != v25) {
                    v23 = v26 ? v23 : v25;
                } else {
                    break;
                }
            }
            v22->f0x10_32 = v22->f0x10_32 + 1;
            v27 = v22->f0x28_64 + v24;
            *(uint32_u *)v27 = *(uint32_u *)v27 | v22->f0x30_32;
            v28 = (void *)v22->f0x0_64;
            v21 = v28 + v22->f0x8_32 * (uint32_t)v23;
            v29 = v28 == NULL;
            if (v29 || v22->f0x18_64 == 0) {
                if (v29) {
                    *(ptr_u *)&g_1471290b0 = v21;
                    return;
                }
            } else {
                sub_14004c030(v22, v21);
            }
            memset(v21, 0, 3152);
            sub_1421bf5e0(v21);
            v30 = *(uint8_t *)&g_147128878;
            *(ptr_u *)&g_1471290b0 = v21;
            if (v30 != 0) {
                v31 = 512;
            } else {
                v32 = *(ptr_u *)&g_14712b5f0;
                v33 = ((uint64_t)v21 - v32->f0x0_64) / v32->f0x8_32;
                v31 = (*(uint32_u *)(v32->f0x28_64 + ((uint64_t)v33 << 2)) & 0x7f000000) | v33;
            }
            *(uint64_u *)((void *)v21 + 3096) = v31;
            *(uint8_t *)((void *)v21 + 76) = 2;
            *(uint32_u *)((void *)v21 + 32) = *(uint32_u *)&g_14684984c;
            *(uint8_t *)((void *)v21 + 77) = 2;
            *(uint16_u *)((void *)v21 + 56) = 500;
            *(uint16_u *)((void *)v21 + 64) = 257;
            *(uint16_u *)((void *)v21 + 68) = 256;
        }
        if (v19 != 0 && *(uint8_t *)&g_14712b600 == 0) {
            v21->f0xc10_64 = 0xffffffffffffffff;
        }
        memcpy(local_7d8, *(uint64_u *)&g_1499fecd8 + 1136, 1840);
        v34 = *(uint128_t *)&local_7d8[192];
        v35 = *(uint128_t *)&local_7d8[208];
        v36 = *(uint128_t *)&local_7d8[224];
        v37 = *(uint128_t *)&local_7d8[240];
        if ((v9 & 1) == 0) {
            v38 = *(float_u *)&g_14a951450;
            if (v20) {
                v39 = v38 + 3.1415927f;
            } else {
                v39 = 0.0f;
            }
            v40 = *(ptr_u *)&g_14ab56e38;
        } else {
            v40 = *(ptr_u *)&g_14ab56e38;
            v41 = sub_140440d80(v40);
            v39 = as_f32((uint32_t)v41) + 3.1415927f;
            v38 = *(float_u *)&g_14a951450;
        }
        local_f98 = *(uint128_t *)((void *)v40 + 112);
        sub_144dc3790(&local_f98, &local_f88);
        v42 = local_f88;
        v43 = v_fsub32x4(v37, v42);
        local_f78 = u128(0x3f800000, 0x0);
        sub_145058cd0(local_f28, &local_f78, v39 - v38);
        v44 = *(uint128_t *)local_f28;
        v45 = local_f18;
        v46 = (uint32_t)v34;
        v47 = local_f08;
        v48 = (uint32_t)v35;
        v49 = (uint32_t)v36;
        *(uint128_t *)local_f68 = v_fmuladd32x4(v47, v_shuffle32x4(v34, v34, 2, 2, 6, 6), v_fmuladd32x4(v45, v_shuffle32x4(v34, v34, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v46, v46, 0, 0, 0, 0), v44)));
        v50 = (uint32_t)v43;
        *(uint128_t *)&local_f68[16] = v_fmuladd32x4(v47, v_shuffle32x4(v35, v35, 2, 2, 6, 6), v_fmuladd32x4(v45, v_shuffle32x4(v35, v35, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v48, v48, 0, 0, 0, 0), v44)));
        v51 = v_fmuladd32x4(v47, v_shuffle32x4(v36, v36, 2, 2, 6, 6), v_fmuladd32x4(v45, v_shuffle32x4(v36, v36, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v49, v49, 0, 0, 0, 0), v44)));
        *(uint128_t *)&local_f68[32] = v51;
        *(uint128_t *)&local_f68[48] = v_fmuladd32x4(v47, v_shuffle32x4(v43, v43, 2, 2, 6, 6), v_fmuladd32x4(v45, v_shuffle32x4(v43, v43, 1, 1, 5, 5), v_fmuladd32x4(v44, v_shuffle32x4(v50, v50, 0, 0, 0, 0), v42)));
        sub_144fa32f0(local_7d8, local_f68, 0);
        sub_1451d17a0(&local_f08);
        *(uint128_t *)local_f28 = *(uint128_t *)&local_f68[48];
        local_f18 = v51 ^ u128(0x8000000080000000, 0x8000000080000000);
        memcpy(&local_f08, local_7d8, 1840);
        sub_140770b10(*(uint64_u *)&g_1471290b0, local_f28);
        *(uint8_t *)&g_14712b600 = v19;
    } else {
        sub_1401da720(&g_1471290b0, 1);
    }
    return;
}
