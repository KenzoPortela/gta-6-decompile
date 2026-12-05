#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14036e490.h"
#include "unsorted/140076200.h"

struct s_14036e490_2 *sub_14036e490(struct s_14036e490_0 *a1, uint16_t a2, struct s_14036e490_2 *a3)
{
    uint64_t v1, v7, v8, v9, v10, v12, v13, v14, v15, v17, v18, v19, v20, v22, v23, v24, v25;
    uint8_t v2;
    uint32_t v3;
    void *v4;
    struct s_14036e490_32 *v5;
    int32_t v6, v11, v16, v21;

    v1 = a1->f0x8_64 + ((uint64_t)a2 << 2);
    v2 = *(uint8_t *)v1;
    if (v2 == 255) {
        v3 = a1->f0x14_32;
        if (v3 == a1->f0x10_32) {
            return a3;
        }
        *(uint8_t *)v1 = v3;
        v4 = (void *)a1->f0x18_64;
        a1->f0x14_32 = v3 + 1;
        if (v4 == NULL) {
            return a3;
        }
        v5 = v4 + (uint64_t)v3 * 432;
        *(uint64_u *)((void *)v5 + 16) = a3->f0x10_64;
        *(uint128_t *)v5 = *(uint128_t *)a3;
        v6 = a3->f0x78_32;
        *(uint32_u *)((void *)v5 + 120) = v6;
        if (v6 != 0) {
            v7 = 0;
            for (;;) {
                v8 = (uint64_t)a3 + 24 + v7;
                v9 = (uint64_t)v5 + 24 + v7;
                *(uint32_u *)(v9 + 8) = *(uint32_u *)(v8 + 8);
                *(uint64_u *)v9 = *(uint64_u *)v8;
                v7 = v7 + 12;
                if ((uint64_t)(((int64_t)v6 << 2) + ((int64_t)v6 << 3)) == v7) break;
            }
        }
        *(uint32_u *)((void *)v5 + 124) = a3->f0x7c_32;
        v10 = a3->f0x80_64;
        *(uint64_u *)((void *)v5 + 133) = a3->f0x85_64;
        *(uint64_u *)((void *)v5 + 128) = v10;
        *(uint128_t *)((void *)v5 + 144) = *(uint128_t *)((void *)a3 + 144);
        *(uint64_u *)((void *)v5 + 160) = a3->f0xa0_64;
        v11 = a3->f0x108_32;
        *(uint32_u *)((void *)v5 + 264) = v11;
        if (v11 != 0) {
            v12 = 0;
            for (;;) {
                v13 = (uint64_t)a3 + 168 + v12;
                v14 = (uint64_t)v5 + 168 + v12;
                *(uint32_u *)(v14 + 8) = *(uint32_u *)(v13 + 8);
                *(uint64_u *)v14 = *(uint64_u *)v13;
                v12 = v12 + 12;
                if ((uint64_t)(((int64_t)v11 << 2) + ((int64_t)v11 << 3)) == v12) break;
            }
        }
    } else {
        v5 = (struct s_14036e490_32 *)(a1->f0x18_64 + (uint64_t)v2 * 432);
        *(uint64_u *)((void *)v5 + 16) = a3->f0x10_64;
        *(uint128_t *)v5 = *(uint128_t *)a3;
        if ((void *)v5 == a3) {
            *(uint32_u *)((void *)v5 + 124) = a3->f0x7c_32;
            v15 = a3->f0x85_64;
            *(uint64_u *)((void *)v5 + 128) = a3->f0x80_64;
            *(uint64_u *)((void *)v5 + 133) = v15;
            *(uint128_t *)((void *)v5 + 144) = *(uint128_t *)((void *)a3 + 144);
            *(uint64_u *)((void *)v5 + 160) = a3->f0xa0_64;
        } else {
            v16 = a3->f0x78_32;
            *(uint32_u *)((void *)v5 + 120) = v16;
            if (v16 != 0) {
                v17 = 0;
                do {
                    v18 = (uint64_t)a3 + 24 + v17;
                    v19 = (uint64_t)v5 + 24 + v17;
                    *(uint32_u *)(v19 + 8) = *(uint32_u *)(v18 + 8);
                    *(uint64_u *)v19 = *(uint64_u *)v18;
                    v17 = v17 + 12;
                } while ((uint64_t)(((int64_t)v16 << 2) + ((int64_t)v16 << 3)) != v17);
            }
            *(uint32_u *)((void *)v5 + 124) = a3->f0x7c_32;
            v20 = a3->f0x80_64;
            *(uint64_u *)((void *)v5 + 133) = a3->f0x85_64;
            *(uint64_u *)((void *)v5 + 128) = v20;
            *(uint128_t *)((void *)v5 + 144) = *(uint128_t *)((void *)a3 + 144);
            *(uint64_u *)((void *)v5 + 160) = a3->f0xa0_64;
            v21 = a3->f0x108_32;
            *(uint32_u *)((void *)v5 + 264) = v21;
            if (v21 != 0) {
                v22 = 0;
                do {
                    v23 = (uint64_t)a3 + 168 + v22;
                    v24 = (uint64_t)v5 + 168 + v22;
                    *(uint32_u *)(v24 + 8) = *(uint32_u *)(v23 + 8);
                    *(uint64_u *)v24 = *(uint64_u *)v23;
                    v22 = v22 + 12;
                } while ((uint64_t)(((int64_t)v21 << 2) + ((int64_t)v21 << 3)) != v22);
            }
        }
    }
    v5->f0x10c_32 = a3->f0x10c_32;
    v25 = a3->f0x115_64;
    v5->f0x110_64 = a3->f0x110_64;
    v5->f0x115_64 = v25;
    return memcpy((void *)v5 + 288, (void *)a3 + 288, 142);
}
