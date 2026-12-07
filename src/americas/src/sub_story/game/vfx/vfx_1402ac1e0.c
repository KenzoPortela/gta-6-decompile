#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_1402ac1e0.h"

void sub_1402ac1e0(void *a1, uint32_t a2, struct s_1402ac1e0_2 *a3, uint16_t a4, uint32_t a5, uint64_t a6, uint64_t a7)
{
    uint8_t v1, v11;
    void *v2, *v3, *v17, *v20, *v26, *v27, *v28;
    int32_t v4, v21, v23;
    uint32_t v5, v8, v14;
    uint64_t v6, v7, v9, v10, v12, v13, v15, v16, v18, v19, v25;
    int64_t v22;
    uint128_t v24, v29;
    uint8_t local_50[24];

    v1 = a3->f0x10_8;
    if ((v1 & 0xfe) != 4) {
        return;
    }
    v2 = (void *)a7;
    v3 = (void *)a6;
    v4 = a5;
    *(uint32_u *)&local_50[12] = *(uint32_u *)v2;
    *(uint32_u *)local_50 = *(uint32_u *)v3;
    if (__builtin_expect(!!(v4 < 2), 0)) {
        v5 = 1;
    } else {
        v6 = 1;
        v5 = 1;
        do {
            v7 = v6 << 2;
            v8 = *(uint32_u *)(v3 + v7);
            if ((int32_t)v5 >= 1) {
                v9 = v5;
                v10 = 0;
                v11 = 0;
                for (;;) {
                    v12 = (uint64_t)local_50 + (v10 << 2);
                    if (*(uint32_u *)v12 == v8) {
                        v13 = v12 + 12;
                        v11 = 1;
                        *(float_u *)v13 = *(float_u *)v13 + *(float_u *)(v2 + v7);
                        v10 = v10 + 1;
                        if (v10 == v9) goto continue_b12;
                    } else {
                        v10 = v10 + 1;
                        if (__builtin_expect(!!(v9 == v10), 1)) {
                            if ((v11 & 1) != 0) goto continue_b12;
                            break;
                        }
                    }
                }
            }
            v14 = *(uint32_u *)(v2 + v7);
            v15 = (uint64_t)local_50 + ((int64_t)(int32_t)v5 << 2);
            *(uint32_u *)v15 = v8;
            *(uint32_u *)(v15 + 12) = v14;
            v5 = v5 + 1;
        continue_b12:
            v6 = v6 + 1;
        } while (v6 != (uint32_t)v4);
    }
    if (__builtin_expect(!!(v1 == 5), 1)) {
        if (a4 == 0xffff) {
            return;
        }
        v16 = a3->f0x88_64 + ((uint32_t)a4 << 4);
        if ((*(uint8_t *)(v16 + 3) & 7) != 0) {
            return;
        }
        if ((int32_t)v5 < 1) {
            v17 = (void *)a3 + 208;
            goto L_b17;
        }
        v18 = 0;
        do {
            v19 = (uint64_t)local_50 + (v18 << 2);
            *(uint32_u *)v19 = *(uint16_u *)(v16 + ((uint64_t)*(uint32_u *)v19 << 1) + 4);
            v18 = v18 + 1;
        } while (v5 != v18);
    }
    if (v1 != 4) {
        v17 = (void *)a3 + 208;
    } else {
        v20 = (void *)a3->f0xf8_64;
        if (v20 != NULL) {
            v17 = v20 + 4;
        } else {
            v17 = (void *)a3 + 208;
        }
    }
L_b17:
    if ((int32_t)v5 >= 1) {
        v21 = *(uint32_u *)v17;
        v22 = 0;
        do {
            v23 = *(uint32_u *)(local_50 + (v22 << 2));
            if (__builtin_expect(!!(v23 < 0 || v23 >= v21), 0)) {
                v5 = 0;
            }
            v22 = v22 + 1;
        } while (v22 < (int32_t)v5);
    }
    v24 = *(uint64_u *)local_50;
    v25 = a2;
    v26 = a1 + (v25 << 3);
    *(uint32_u *)(v26 + 144) = v_shuffle16x8(v24, v24, 0, 2, 2, 3, 4, 5, 6, 7);
    *(uint16_u *)(v26 + 148) = *(uint16_u *)&local_50[8];
    *(uint16_u *)(v26 + 150) = v5;
    v27 = a1 + (v25 << 4);
    v28 = v27 + 160;
    v29 = v_shuffle32x4(v_shuffle32x4((uint128_t)*(uint32_u *)&local_50[12], *(uint128_u *)v28, 0, 1, 6, 7), (uint128_t)*(uint64_u *)&local_50[16], 0, 3, 4, 5);
    *(uint128_t *)v28 = v_shuffle32x4(v29, v29, 0, 2, 7, 5);
    *(uint32_u *)(v27 + 172) = v1 != 5;
    return;
}
