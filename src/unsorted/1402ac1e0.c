#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1402ac1e0.h"

uint64_t sub_1402ac1e0(void *a1, uint32_t a2, struct s_1402ac1e0_2 *a3, uint16_t a4, uint32_t a5, uint64_t a6, uint64_t a7)
{
    uint64_t rax;
    uint8_t v1, v12;
    uint64_t v2, v7, v8, v10, v11, v13, v14, v16, v17, v19, v20, v26;
    void *v3, *v4, *v18, *v21, *v27, *v28, *v29;
    int32_t v5, v22, v24;
    uint32_t v6, v9, v15;
    int64_t v23;
    uint128_t v25, v30;
    uint8_t local_50[24];

    v1 = a3->f0x10_8;
    v2 = (rax & 0xffffffffffffff00) | v1;
    if ((v1 & 0xfe) != 4) {
        return v2;
    }
    v3 = (void *)a7;
    v4 = (void *)a6;
    v5 = a5;
    *(uint32_u *)&local_50[12] = *(uint32_u *)v3;
    *(uint32_u *)local_50 = *(uint32_u *)v4;
    if (__builtin_expect(!!(v5 < 2), 0)) {
        v6 = 1;
    } else {
        v7 = 1;
        v6 = 1;
        do {
            v8 = v7 << 2;
            v9 = *(uint32_u *)(v4 + v8);
            if ((int32_t)v6 >= 1) {
                v10 = v6;
                v11 = 0;
                v12 = 0;
                for (;;) {
                    v13 = (uint64_t)local_50 + (v11 << 2);
                    if (*(uint32_u *)v13 == v9) {
                        v14 = v13 + 12;
                        *(float_u *)v14 = *(float_u *)v14 + *(float_u *)(v3 + v8);
                        v11 = v11 + 1;
                        if (v11 == v10) goto continue_b12;
                        v12 = 1;
                    } else {
                        v11 = v11 + 1;
                        if (v10 == v11) {
                            if ((v12 & 1) != 0) goto continue_b12;
                            break;
                        }
                    }
                }
            }
            v15 = *(uint32_u *)(v3 + v8);
            v16 = (uint64_t)local_50 + ((int64_t)(int32_t)v6 << 2);
            *(uint32_u *)v16 = v9;
            *(uint32_u *)(v16 + 12) = v15;
            v6 = v6 + 1;
        continue_b12:
            v7 = v7 + 1;
        } while (v7 != (uint32_t)v5);
    }
    if (__builtin_expect(!!(v1 == 5), 1)) {
        if (a4 == 0xffff) {
            return v2;
        }
        v17 = a3->f0x88_64 + ((uint32_t)a4 << 4);
        if ((*(uint8_t *)(v17 + 3) & 7) != 0) {
            return v2;
        }
        if ((int32_t)v6 < 1) {
            v18 = (void *)a3 + 208;
            goto L_b17;
        }
        v19 = 0;
        do {
            v20 = (uint64_t)local_50 + (v19 << 2);
            *(uint32_u *)v20 = *(uint16_u *)(v17 + ((uint64_t)*(uint32_u *)v20 << 1) + 4);
            v19 = v19 + 1;
        } while (v6 != v19);
    }
    if (v1 != 4) {
        v18 = (void *)a3 + 208;
    } else {
        v21 = (void *)a3->f0xf8_64;
        if (v21 != NULL) {
            v18 = v21 + 4;
        } else {
            v18 = (void *)a3 + 208;
        }
    }
L_b17:
    if ((int32_t)v6 >= 1) {
        v22 = *(uint32_u *)v18;
        v23 = 0;
        do {
            v24 = *(uint32_u *)(local_50 + (v23 << 2));
            if (v24 < 0 || v24 >= v22) {
                v6 = 0;
            }
            v23 = v23 + 1;
        } while (v23 < (int32_t)v6);
    }
    v25 = *(uint64_u *)local_50;
    v26 = a2;
    v27 = a1 + (v26 << 3);
    *(uint32_u *)(v27 + 144) = v_shuffle16x8(v25, v25, 0, 2, 2, 3, 4, 5, 6, 7);
    *(uint16_u *)(v27 + 148) = *(uint16_u *)&local_50[8];
    *(uint16_u *)(v27 + 150) = v6;
    v2 = v26 << 4;
    v28 = a1 + v2;
    v29 = v28 + 160;
    v30 = v_shuffle32x4(v_shuffle32x4((uint128_t)*(uint32_u *)&local_50[12], *(uint128_u *)v29, 0, 1, 6, 7), (uint128_t)*(uint64_u *)&local_50[16], 0, 3, 4, 5);
    *(uint128_t *)v29 = v_shuffle32x4(v30, v30, 0, 2, 7, 5);
    *(uint32_u *)(v28 + 172) = v1 != 5;
    return v2;
}
