#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14000a370.h"
#include "unsorted/1402a1be0.h"

void *sub_14000a370(struct s_14000a370_0 *a1, uint64_t a2)
{
    uint64_t v1, v2, v3, v4, v8, v10, v11, v14, v15, v20, v21;
    uint32_t v5, v9, v16, v17;
    uint128_t v6, v12, v18;
    void *v7;
    bool v13, v19;

    v1 = a1->f0x0_64;
    v2 = v1 + 7;
    v3 = a1->f0x8_32 + v1;
    v4 = v2 & 0xfffffffffffffff8;
    v5 = a1->f0x10_32;
    v6 = v_shuffle64x2((uint128_t)a1->f0x20_64, (uint128_t)a1->f0x28_64, 0, 2);
    for (;;) {
        v7 = (void *)((v5 + v2) & 0xfffffffffffffff8);
        v8 = (uint64_t)v7 + a2;
        v9 = (uint32_t)v8 - (uint32_t)v1;
        v10 = (uint64_t)(v6 >> 64);
        v11 = v6;
        for (;;) {
            if (v5 < (uint32_t)v11) {
                if ((uint32_t)v11 <= v9) {
                    v12 = *(uint128_t *)&a1->f0x20_64;
                    v13 = v12 == (((uint128_t)v10 << 64) | v11);
                    *(uint128_t *)&a1->f0x20_64 = v13 ? ((uint128_t)(((uint64_t)((uint32_t)(v10 >> 32) | 1) << 32) | (uint32_t)v10) << 64) | v11 : v12;
                    v14 = v13 ? v11 : (uint64_t)v12;
                    v15 = v13 ? v10 : (uint64_t)(v12 >> 64);
                    v5 = v5;
                    if (((v11 ^ v14) | (v10 ^ v15)) != 0) {
                        v10 = v15;
                        v11 = v14;
                        continue;
                    }
                    sub_1402a1be0(a1->f0x30_64, 1);
                    v10 = a1->f0x28_64;
                    v11 = a1->f0x20_64;
                    continue;
                }
                v16 = v9;
            } else {
                if (v8 <= v3) {
                    v16 = v9;
                    a1->f0x10_32 = v16;
                    return v7;
                }
                v17 = v4 + ((uint32_t)a2 - (uint32_t)v1);
                if ((uint32_t)v11 <= v17) {
                    if (a1->f0xc_32 == (uint32_t)v11) {
                        if (*(uint32_u *)((uint32_t)v11 + a1->f0x0_64) == 0) break;
                    }
                    v18 = *(uint128_t *)&a1->f0x20_64;
                    v19 = v18 == (((uint128_t)v10 << 64) | v11);
                    *(uint128_t *)&a1->f0x20_64 = v19 ? ((uint128_t)(((uint64_t)((uint32_t)(v10 >> 32) | 1) << 32) | (uint32_t)v10) << 64) | v11 : v18;
                    v20 = v19 ? v11 : (uint64_t)v18;
                    v21 = v19 ? v10 : (uint64_t)(v18 >> 64);
                    v5 = v5;
                    if (((v11 ^ v20) | (v10 ^ v21)) != 0) {
                        v10 = v21;
                        v11 = v20;
                        continue;
                    }
                    sub_1402a1be0(a1->f0x30_64, 1);
                    v10 = a1->f0x28_64;
                    v11 = a1->f0x20_64;
                    continue;
                }
                v16 = v17;
                v7 = (void *)v4;
            }
            a1->f0x10_32 = v16;
            return v7;
        }
        a1->f0x20_64 = 0;
        a1->f0x28_64 = 0;
        a1->f0xc_64 = 0x400000000;
        *(uint32_u *)a1->f0x0_64 = 0;
        a1->f0x14_32 = 0;
        v5 = 4;
        v6 = v_shuffle64x2((uint128_t)a1->f0x20_64, (uint128_t)a1->f0x28_64, 0, 2);
    }
}
