#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1408b9590.h"
#include "unsorted/14000aa70.h"
#include "unsorted/14002dec0.h"

void sub_1408b9590(struct s_1408b9590_0 *a1)
{
    uint16_t v1, v5, v13;
    void *v2, *v6, *v7, *v10, *v14, *v15, *v18, *v20, *v21, *v22, *v23;
    uint64_t v3, v11, v19;
    struct s_1408b9590_35 *v4;
    struct s_1408b9590_32 *v8;
    uint32_t v9, v17;
    struct s_1408b9590_33 *v12;
    struct s_1408b9590_34 *v16;

    if (__builtin_expect(!!(a1->f0x1d8_64 != 0), 0)) {
        v1 = a1->f0x1a0_16;
        if (v1 != 0) {
            v2 = (void *)a1->f0x198_64;
            v3 = 0;
            for (;;) {
                v4 = *(ptr_u *)(v2 + v3);
                ((fn_t)a1->f0x1d8_64)(v4, v4->f0x80_64);
                v3 = v3 + 8;
                if ((uint32_t)v1 << 3 == v3) break;
            }
        }
        a1->f0x1a0_16 = 0;
    }
    if (a1->f0x1d0_64 != 0) {
        v5 = a1->f0x1b0_16;
        if (v5 != 0) {
            v6 = (void *)a1->f0x1a8_64;
            v7 = v6;
            do {
                v8 = *(ptr_u *)v7;
                v9 = v8->f0xc_32;
                if (v9 == 0) goto continue_b11;
                v10 = (void *)v8->f0x10_64;
                v11 = 0;
                do {
                    v12 = *(ptr_u *)(v10 + v11);
                    if ((v12->f0x98_8 & 0x20) != 0) {
                        ((fn_t)a1->f0x1d0_64)(v12, v8->f0x80_64);
                        v12->f0x98_8 = v12->f0x98_8 & 0xdf;
                    }
                    v11 = v11 + 8;
                } while ((uint64_t)v9 << 3 != v11);
            continue_b11:
                v7 = v7 + 8;
            } while ((uint64_t)v7 != (uint64_t)v6 + ((uint64_t)v5 << 3));
        }
        a1->f0x1b0_16 = 0;
    }
    if (a1->f0x1e0_64 == 0) {
        return;
    }
    v13 = a1->f0x1c0_16;
    if (v13 == 0) {
        a1->f0x1c0_16 = 0;
        return;
    }
    v14 = (void *)a1->f0x1b8_64;
    v15 = v14;
    do {
        v16 = *(ptr_u *)v15;
        v17 = v16->f0xc_32;
        if (v17 == 0) goto continue_b26;
        v18 = (void *)v16->f0x10_64;
        v19 = 0;
        do {
            v20 = *(ptr_u *)(v18 + v19);
            v21 = v20 + 46;
            if ((*(uint8_t *)v21 & 2) != 0) {
                ((fn_t)a1->f0x1e0_64)(v20, v16->f0x80_64, (uint8_t)((int8_t)(*(uint8_t *)(v20 + 45) << 4) >> 4));
                *(uint8_t *)v21 = *(uint8_t *)v21 & 0xfd;
            }
            v22 = v20 + 78;
            if ((*(uint8_t *)v22 & 2) != 0) {
                ((fn_t)a1->f0x1e0_64)(v20, v16->f0x80_64, (uint8_t)((int8_t)(*(uint8_t *)(v20 + 77) << 4) >> 4));
                *(uint8_t *)v22 = *(uint8_t *)v22 & 0xfd;
            }
            v23 = v20 + 110;
            if ((*(uint8_t *)v23 & 2) != 0) {
                ((fn_t)a1->f0x1e0_64)(v20, v16->f0x80_64, (uint8_t)((int8_t)(*(uint8_t *)(v20 + 109) << 4) >> 4));
                *(uint8_t *)v23 = *(uint8_t *)v23 & 0xfd;
            }
            v19 = v19 + 8;
        } while ((uint64_t)v17 << 3 != v19);
    continue_b26:
        v15 = v15 + 8;
    } while ((uint64_t)v15 != (uint64_t)v14 + ((uint64_t)v13 << 3));
    a1->f0x1c0_16 = 0;
    return;
}
