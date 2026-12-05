#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14054e3b0.h"
#include "unsorted/144d9a260.h"

void sub_14054e3b0(struct s_14054e3b0_0 *a1, void *a2, void *a3)
{
    uint32_t v1, v13, v14, v15, v20, v27;
    uint64_t v2, v3, v4, v5, v7, v8, v10, v16, v18, v21, v22, v23, v24, v28, v29;
    void *v6, *v9, *v11, *v12, *v17, *v19, *v25, *v26;

    v1 = a1->f0x8_32;
    if (v1 == 0) {
        v2 = a1->f0x0_64;
        v3 = sub_144d9c140(8, 256);
        a1->f0x0_64 = v3;
        if (v3 != 0) {
            *(v256_u *)(v3 + 224) = v256(0, 0, 0, 0);
            *(v256_u *)(v3 + 192) = v256(0, 0, 0, 0);
            *(v256_u *)(v3 + 160) = v256(0, 0, 0, 0);
            *(v256_u *)(v3 + 128) = v256(0, 0, 0, 0);
            *(v256_u *)(v3 + 96) = v256(0, 0, 0, 0);
            *(v256_u *)(v3 + 64) = v256(0, 0, 0, 0);
            *(v256_u *)(v3 + 32) = v256(0, 0, 0, 0);
            *(v256_u *)v3 = v256(0, 0, 0, 0);
        }
        a1->f0x8_64 = 32;
        if (v2 == 0) {
            v4 = 32;
        } else {
            sub_144d9c130(v2);
            v4 = a1->f0x8_32;
        }
    } else {
        v4 = v1;
    }
    v5 = *(uint64_u *)a2;
    v6 = (void *)a1->f0x0_64;
    v7 = ((v5 >> 33) ^ v5) * 0xff51afd7ed558ccd;
    v8 = ((v7 >> 33) ^ v7) * 0xc4ceb9fe1a85ec53;
    v9 = v6 + ((uint64_t)((uint32_t)(v4 - 1) & ((uint32_t)(v8 >> 33) ^ (uint32_t)v8)) << 3);
    v10 = *(uint64_u *)v9;
    if (v10 == v5) {
        *(ptr_u *)a3 = v9;
        return;
    }
    do {
        v11 = v6 + ((uint64_t)(uint32_t)v4 << 3);
        for (;;) {
            if (v10 == 0) break;
            v12 = v9 + 8;
            v9 = v12 == v11 ? v6 : v12;
            v10 = *(uint64_u *)v9;
            if (v10 == v5) {
                *(ptr_u *)a3 = v9;
                return;
            }
        }
        v13 = a1->f0xc_32;
        v14 = v13 + 1;
        if (v14 * 100 <= (uint32_t)v4 * 75) {
            a1->f0xc_32 = v14;
            *(uint64_u *)v9 = v5;
            *(ptr_u *)a3 = v9;
            return;
        }
        if ((uint32_t)v4 == 0) {
            v4 = 0;
        } else {
            v15 = (uint32_t)((v4 << 1) - 1) > 30 ? (uint32_t)v4 << 1 : 32;
            if (v15 == 0) {
                *(uint128_u *)a1 = 0;
            } else {
                v16 = (uint64_t)v15 << 3;
                v17 = (void *)sub_144d9c140(8, v16);
                a1->f0x0_64 = (uint64_t)v17;
                v18 = v16;
                do {
                    if (v17 != NULL) {
                        *(uint64_u *)v17 = 0;
                    }
                    v17 = v17 + 8;
                    v18 = v18 - 8;
                } while (v18 != 0);
                a1->f0xc_32 = 0;
                a1->f0x8_32 = v15;
                if (v13 != 0) {
                    v19 = v6;
                    v20 = 0;
                    do {
                        v21 = *(uint64_u *)v19;
                        if (v21 == 0) goto continue_b27;
                        v22 = ((v21 >> 33) ^ v21) * 0xff51afd7ed558ccd;
                        v23 = a1->f0x0_64;
                        v24 = ((v22 >> 33) ^ v22) * 0xc4ceb9fe1a85ec53;
                        v25 = (void *)(v23 + ((uint64_t)(((uint32_t)(v24 >> 33) ^ (uint32_t)v24) & (v15 - 1)) << 3));
                        while (*(uint64_u *)v25 != 0) {
                            v26 = v25 + 8;
                            v25 = (void *)((uint64_t)v26 == v23 + v16 ? v23 : (uint64_t)v26);
                        }
                        v27 = v20 + 1;
                        *(uint64_u *)v25 = v21;
                        a1->f0xc_32 = v27;
                        v20 = v27;
                    continue_b27:
                        v19 = v19 + 8;
                    } while (v19 != v11);
                }
            }
            if (v6 == NULL) {
                v4 = v15;
            } else {
                sub_144d9c130(v6);
                v4 = a1->f0x8_32;
            }
        }
        v6 = (void *)a1->f0x0_64;
        v5 = *(uint64_u *)a2;
        v28 = ((v5 >> 33) ^ v5) * 0xff51afd7ed558ccd;
        v29 = ((v28 >> 33) ^ v28) * 0xc4ceb9fe1a85ec53;
        v9 = v6 + ((uint64_t)((uint32_t)(v4 - 1) & ((uint32_t)(v29 >> 33) ^ (uint32_t)v29)) << 3);
        v10 = *(uint64_u *)v9;
    } while (v10 != v5);
    *(ptr_u *)a3 = v9;
    return;
}
