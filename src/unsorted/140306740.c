#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140306740.h"
#include "unsorted/140003fc0.h"
#include "unsorted/1400189b0.h"
#include "unsorted/144d9a260.h"

void sub_140306740(struct s_140306740_0 *a1)
{
    uint32_t v1, v10, v29;
    void *v2, *v3, *v5, *v7, *v8, *v9, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19, *v20, *v21, *v22,
        *v23, *v24, *v25, *v26, *v27;
    uint64_t v4, v6, v11;
    struct s_140306740_32 *v28;

    v1 = a1->f0x0_32;
    if (v1 == 0) {
        a1->f0x4_32 = 0;
        return;
    }
    v2 = (void *)a1->f0x8_64;
    v3 = v2;
    do {
        v4 = 0;
        do {
            v5 = v3 + v4;
            if (sub_overflow_s8(0, *(uint8_t *)v5)) goto continue_b45;
            *(uint8_t *)v5 = 128;
            v6 = (uint64_t)v3 + 16 + v4 * 24;
            v7 = (void *)(v6 + 16);
            v8 = *(ptr_u *)v7;
            v9 = (void *)(v6 + 8);
            v10 = *(uint32_u *)v9;
            if (v10 != 0) {
                v11 = 0;
                do {
                    v12 = v8 + v11;
                    if (!sub_overflow_s8(0, *(uint8_t *)v12)) {
                        *(uint8_t *)v12 = 128;
                    }
                    v13 = v12 + 1;
                    if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
                        *(uint8_t *)v13 = 128;
                    }
                    v14 = v12 + 2;
                    if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
                        *(uint8_t *)v14 = 128;
                    }
                    v15 = v12 + 3;
                    if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
                        *(uint8_t *)v15 = 128;
                    }
                    v16 = v12 + 4;
                    if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                        *(uint8_t *)v16 = 128;
                    }
                    v17 = v12 + 5;
                    if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                        *(uint8_t *)v17 = 128;
                    }
                    v18 = v12 + 6;
                    if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                        *(uint8_t *)v18 = 128;
                    }
                    v19 = v12 + 7;
                    if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                        *(uint8_t *)v19 = 128;
                    }
                    v20 = v12 + 8;
                    if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
                        *(uint8_t *)v20 = 128;
                    }
                    v21 = v12 + 9;
                    if (!sub_overflow_s8(0, *(uint8_t *)v21)) {
                        *(uint8_t *)v21 = 128;
                    }
                    v22 = v12 + 10;
                    if (!sub_overflow_s8(0, *(uint8_t *)v22)) {
                        *(uint8_t *)v22 = 128;
                    }
                    v23 = v12 + 11;
                    if (!sub_overflow_s8(0, *(uint8_t *)v23)) {
                        *(uint8_t *)v23 = 128;
                    }
                    v24 = v12 + 12;
                    if (!sub_overflow_s8(0, *(uint8_t *)v24)) {
                        *(uint8_t *)v24 = 128;
                    }
                    v25 = v12 + 13;
                    if (!sub_overflow_s8(0, *(uint8_t *)v25)) {
                        *(uint8_t *)v25 = 128;
                    }
                    v26 = v12 + 14;
                    if (!sub_overflow_s8(0, *(uint8_t *)v26)) {
                        *(uint8_t *)v26 = 128;
                    }
                    v27 = v12 + 15;
                    if (!sub_overflow_s8(0, *(uint8_t *)v27)) {
                        *(uint8_t *)v27 = 128;
                    }
                    v11 = v11 + 80;
                } while (((uint64_t)v10 << 4) + ((uint64_t)v10 << 6) != v11);
                v8 = *(ptr_u *)v7;
            }
            *(uint32_u *)(v6 + 12) = 0;
            if (v8 != NULL) {
                sub_144d9c130(v8);
            }
            *(uint32_u *)v9 = 0;
            *(uint64_u *)v7 = 0;
            v28 = *(ptr_u *)v6;
            if (v28 == NULL) goto continue_b45;
            v29 = v28->f0x10_32;
            v28->f0x10_32 = v29 - 1;
            if (v29 == 1) {
                VCALL(v28, 0)(v28, 1);
            }
        continue_b45:
            v4 = v4 + 1;
        } while (v4 != 16);
        v3 = v3 + 400;
    } while ((uint64_t)v3 != (uint64_t)v1 * 400 + (uint64_t)v2);
    a1->f0x4_32 = 0;
    return;
}
