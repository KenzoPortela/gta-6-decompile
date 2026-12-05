#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1401efe60.h"
#include "unsorted/140001000.h"
#include "unsorted/140068c00.h"
#include "unsorted/1401efca0.h"
#include "unsorted/144d9d8d0.h"

void sub_1401efe60(struct s_1401efe60_0 *a1, struct s_1401efe60_1 *a2)
{
    uint32_t v1, v3, v4, v6, v7, v8, v10, v11, v19, v27, v28, v30, v31;
    uint64_t v2, v13, v15, v21, v22, v23, v25;
    struct s_1401efe60_32 *v5;
    void *v9, *v12, *v16, *v17, *v18, *v20, *v24, *v26, *v29, *v32;
    uint16_t v14;
    uint32_t local_34;

    v1 = a2->f0xa4_32;
    if ((~v1 & 0x7ffe) == 0) {
        v2 = 0;
    } else {
        v3 = v1 >> 1;
        v4 = v3 & 0x3fff;
        v5 = *(ptr_u *)(((uint8_t)v1 & 1) == 0 ? (uint64_t)&g_1498e6400 : (uint64_t)&g_1498e6408);
        v2 = ((uint32_t)*(uint8_t *)(v5->f0x28_64 + (v4 >> 3)) >> (v3 & 7)) & 1 ? v4 * v5->f0x8_32 + v5->f0x0_64 : 0;
    }
    v6 = v1 >> 16;
    if (v2 == a1->f0x80_64) {
        v7 = a1->f0x64_32 - 1;
        if (v7 == v6) {
            v8 = v6;
        } else {
            v9 = (void *)a1->f0x68_64;
            *(uint32_u *)(v9 + ((uint64_t)v6 << 2)) = *(uint32_u *)(v9 + ((uint64_t)v7 << 2));
            v8 = a1->f0x64_32 - 1;
        }
        a1->f0x64_32 = v8;
        v10 = a1->f0x74_32 - 1;
        if (v10 == v6) {
            v11 = v6;
        } else {
            v12 = (void *)a1->f0x78_64;
            *(uint128_t *)(v12 + (v6 << 4)) = *(uint128_t *)(v12 + ((uint64_t)v10 << 4));
            v11 = a1->f0x74_32 - 1;
        }
        a1->f0x74_32 = v11;
    } else {
        if (v2 != a1->f0x88_64) {
            return;
        }
        v13 = (uint64_t)v6 << 2;
        if (*(int32_u *)(a1->f0xa8_64 + v13) < 0) {
            v14 = a1->f0xf2_16;
            a1->f0xf2_16 = ((uint32_t)v14 & 0xffffc000) | ((uint32_t)((uint64_t)v14 - 1) & 0x3fff);
        } else {
            sub_144d9d8d0(*(uint16_u *)(a1->f0xb8_64 + v13 + 2), &local_34);
            v15 = a1->f0x98_64 + ((uint64_t)local_34 << 4);
            v16 = (void *)(v15 + 8);
            v17 = *(ptr_u *)v16;
            v18 = (void *)(v15 + 4);
            v19 = *(uint32_u *)v18;
            if (v19 == 0) {
                v20 = v17;
            } else {
                v21 = (uint64_t)v19 << 3;
                v22 = 0;
                for (;;) {
                    v20 = v17 + v22;
                    if (*(uint64_u *)v20 == (uint64_t)a2) break;
                    v22 = v22 + 8;
                    if (v21 == v22) goto L_b17;
                }
                if (v21 - 8 != v22) {
                    v23 = v22 + 8;
                    do {
                        v24 = *(ptr_u *)(v17 + v23);
                        if (v24 != a2) {
                            *(ptr_u *)v20 = v24;
                            v20 = v20 + 8;
                        }
                        v23 = v23 + 8;
                    } while (v21 != v23);
                }
            }
            v25 = (uint64_t)v19 << 3;
            v26 = v17 + v25;
            if (v20 != v26) {
                memmove(v20, v26, v25 + *(uint64_u *)v16 - (uint64_t)v26);
                *(uint32_u *)v18 = *(uint32_u *)v18 - (uint32_t)(((uint64_t)v26 - (uint64_t)v20) >> 3);
            }
        }
    L_b17:
        v27 = a1->f0xa4_32 - 1;
        if (v27 == v6) {
            v28 = v6;
        } else {
            v29 = (void *)a1->f0xa8_64;
            *(uint32_u *)(v29 + v13) = *(uint32_u *)(v29 + ((uint64_t)v27 << 2));
            v28 = a1->f0xa4_32 - 1;
        }
        a1->f0xa4_32 = v28;
        v30 = a1->f0xb4_32 - 1;
        if (v30 == v6) {
            v31 = v6;
        } else {
            v32 = (void *)a1->f0xb8_64;
            *(uint32_u *)(v32 + v13) = *(uint32_u *)(v32 + ((uint64_t)v30 << 2));
            v31 = a1->f0xb4_32 - 1;
        }
        a1->f0xb4_32 = v31;
    }
    return;
}
