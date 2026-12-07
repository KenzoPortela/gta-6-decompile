#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1452dca40.h"
#include "americas/src/sub_story/game/stats/stats_1404f16c0.h"

int32_t sub_1452dca40(struct s_1452dca40_0 *a1, struct s_1452dca40_1 *a2)
{
    uint128_t xmm1;
    uint32_t v1;
    uint32_t v2, v5, v13, v15, v17, v19, v20, v21, v22, v26, v28, v29, v30, v32, v33, v35, v37, v38, v41;
    uint64_t v3, v6, v11, v23, v24, v34, v36, v40;
    void *v4, *v7, *v8, *v9, *v10, *v12, *v14, *v16, *v18, *v25, *v27, *v31, *v39;
    uint32_t local_68;
    uint8_t local_64[12];

    v1 = a1->f0xf0_32;
    v2 = a2->f0x10_32;
    v3 = (int64_t)v1 * 96;
    v4 = (void *)a1 + v3;
    *(uint32_u *)(v4 + 52) = v2;
    v5 = v2 >> 11;
    v6 = a2->f0x0_64;
    *(uint64_u *)(v4 + 24) = v6;
    v7 = v4 + 40;
    *(uint64_u *)v7 = v6;
    v8 = v4 + 32;
    *(uint64_u *)v8 = v6;
    v9 = v4 + 100;
    *(uint32_u *)v9 = 0;
    v10 = v4 + 88;
    *(uint32_u *)v10 = 0;
    v11 = a2->f0x14_64;
    v12 = v4 + 56;
    *(uint64_u *)v12 = v11;
    *(uint8_t *)(v4 + 105) = a2->f0x33_8;
    *(uint8_t *)(v4 + 106) = a2->f0x32_8;
    *(uint64_u *)(v4 + 64) = a2->f0x1c_64;
    v13 = a2->f0x2c_32;
    *(uint32_u *)(v4 + 84) = v13;
    *(uint32_u *)(v4 + 96) = v5;
    *(uint32_u *)(v4 + 92) = 0;
    v14 = v4 + 72;
    *(uint64_u *)v14 = 0xffffffff00000000;
    if (__builtin_expect(!!(a1->f0xf8_8 == 0 && ((uint32_t)v11 | a2->f0x2c_32) != 0), 0)) {
        v15 = 0;
    } else {
        v15 = a1->f0xd8_32;
    }
    *(uint32_u *)(v4 + 80) = v15;
    *(uint32_u *)(v4 + 48) = 0;
    v16 = v4 + 104;
    *(uint8_t *)v16 = 2;
    a1->f0xf8_8 = 0;
    *(uint32_u *)local_64 = 0;
    local_68 = 0;
    v17 = a2->f0x1c_32;
    if (__builtin_expect(!!(v17 != -1), 0)) {
        v18 = (void *)a2->f0x8_64;
        if (v18 != NULL) {
            v19 = a2->f0x24_32;
            *(ptr_u *)&local_64[4] = a2;
            sub_1452dcd80(v18, v19 < 4 ? v5 : v19 >> 2, v17, local_64, &local_68);
            v20 = *(uint32_u *)local_64;
            if (__builtin_expect(!!(v20 != 0), 0)) {
                v21 = local_68;
            } else {
                local_68 = 0;
                v21 = 0;
            }
            a2 = *(ptr_u *)&local_64[4];
            *(uint32_u *)v14 = v21;
            *(uint32_u *)(v4 + 76) = v20;
        }
    }
    v22 = a2->f0x2c_32;
    if (__builtin_expect(!!(v22 != 0), 0)) {
        v23 = a2->f0x8_64;
        v24 = (v23 & 0xffffffffffffff00) | (uint8_t)(v22 != *(uint32_u *)v23);
    } else {
        v24 = 0;
    }
    if ((((a2->f0x14_32 != 0) | (uint8_t)v24) & 1) != 0) {
        v25 = (void *)a2->f0x8_64;
        if (v25 != NULL) {
            v26 = a2->f0x24_32;
            v27 = (void *)a1 + 16;
            *(ptr_u *)&local_64[4] = v27;
            v28 = v26 < 4 ? v5 : v26 >> 2;
            if (a1->f0xec_32 == 0) {
                v29 = 2;
                v30 = v11;
            } else {
                v31 = v27 + ((uint32_t)~v1 & 1) * 96;
                v30 = v11;
                if (__builtin_expect(!!(*(uint32_u *)(v31 + 44) + *(uint32_u *)(v31 + 68) == v13 + (uint32_t)v11), 1)) {
                    *(uint8_t *)v16 = 0;
                    v29 = 0;
                } else {
                    v29 = 2;
                }
            }
            v32 = v29 * a1->f0xd4_32;
            v33 = (v30 < v32 ? 0 : v30 - v32) + v22;
            if (__builtin_expect(!!((uint8_t)v24 != 0), 0)) {
                sub_1404f16c0(v25, v28, v33, local_64, &local_68);
                *(uint32_u *)v12 = v22 - local_68;
                v34 = *(uint32_u *)local_64;
                v35 = *(uint32_u *)(v25 + (v34 << 2)) - *(uint32_u *)v25;
                v36 = sub_1452dcd60(a1->f0xdc_32, v35);
                v37 = v35;
            } else {
                sub_1452dcd80(v25, v28, v33, local_64, &local_68);
                v38 = local_68 - v22;
                v36 = sub_1452dcd60(a1->f0xdc_32, v38);
                v37 = v38;
                v34 = *(uint32_u *)local_64;
            }
            v39 = *(ptr_u *)&local_64[4];
            *(uint32_u *)v10 = v37;
            *(uint32_u *)v9 = v36;
            v24 = (uint32_t)v34 << 11;
            v40 = v6 + v24;
            *(uint64_u *)v8 = v40;
            *(uint64_u *)v7 = v40;
            *(uint32_u *)(v39 + v3 + 76) = v34;
        }
    }
    v41 = (uint32_t)~v1 & 1;
    a1->f0xf0_32 = v41;
    if (__builtin_expect(!!(v41 == a1->f0xf4_32), 0)) {
        a1->f0xf9_8 = 0;
    }
    a1->f0xe8_64 = v_sub32x4((uint128_t)a1->f0xe8_64, v_eq32x4(xmm1, xmm1));
    a1->f0xd0_32 = 1;
    return v24;
}

int32_t sub_1452dcd60(uint32_t a1, uint32_t a2)
{
    uint32_t v1;

    if (__builtin_expect(!!(a1 != 0xbb80), 0)) {
        v1 = a2 * 0xbb80 / a1;
    } else {
        v1 = a2;
    }
    return v1;
}

void sub_1452dcd80(void *a1, int32_t a2, uint32_t a3, void *a4, uint64_t a5)
{
    void *v1;
    uint64_t v2;
    uint32_t v3;

    v1 = (void *)a5;
    if (a2 >= 1) {
        v2 = 0;
        do {
            if (*(uint32_u *)(a1 + (v2 << 2)) > a3) {
                v3 = (uint32_t)v2 == 0 ? 0 : (uint32_t)v2 - 1;
                *(uint32_u *)a4 = v3;
                *(uint32_u *)v1 = *(uint32_u *)(a1 + ((uint64_t)v3 << 2));
                return;
            }
            v2 = v2 + 1;
        } while ((uint32_t)a2 != v2);
    }
    *(uint32_u *)v1 = *(uint32_u *)(a1 + ((int64_t)a2 << 2) - 4);
    *(uint32_u *)a4 = a2 - 1;
    return;
}
