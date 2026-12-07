#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14054e3b0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_14054e3b0(struct s_14054e3b0_0 *a1, void *a2, void *a3)
{
    int32_t v1, v13, v14, v15, v19, v21, v29;
    uint64_t v2, v3, v4, v5, v7, v8, v10, v16, v18, v22, v23, v24, v25, v30, v31;
    void *v6, *v9, *v11, *v12, *v17, *v20, *v26, *v27, *v28;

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
            if (__builtin_expect(!!(v10 == v5), 1)) {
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
                if (__builtin_expect(!!(v13 != 0), 0)) {
                    v19 = v15 - 1;
                    v20 = v6;
                    v21 = 0;
                    do {
                        v22 = *(uint64_u *)v20;
                        if (v22 == 0) goto continue_b27;
                        v23 = ((v22 >> 33) ^ v22) * 0xff51afd7ed558ccd;
                        v24 = a1->f0x0_64;
                        v25 = ((v23 >> 33) ^ v23) * 0xc4ceb9fe1a85ec53;
                        v26 = (void *)(v24 + ((uint64_t)(((uint32_t)(v25 >> 33) ^ (uint32_t)v25) & v19) << 3));
                        v27 = (void *)(v24 + v16);
                        while (*(uint64_u *)v26 != 0) {
                            v28 = v26 + 8;
                            v26 = (void *)(v28 == v27 ? v24 : (uint64_t)v28);
                        }
                        v29 = v21 + 1;
                        *(uint64_u *)v26 = v22;
                        a1->f0xc_32 = v29;
                        v21 = v29;
                    continue_b27:
                        v20 = v20 + 8;
                    } while (v20 != v11);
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
        v30 = ((v5 >> 33) ^ v5) * 0xff51afd7ed558ccd;
        v31 = ((v30 >> 33) ^ v30) * 0xc4ceb9fe1a85ec53;
        v9 = v6 + ((uint64_t)((uint32_t)(v4 - 1) & ((uint32_t)(v31 >> 33) ^ (uint32_t)v31)) << 3);
        v10 = *(uint64_u *)v9;
    } while (v10 != v5);
    *(ptr_u *)a3 = v9;
    return;
}
