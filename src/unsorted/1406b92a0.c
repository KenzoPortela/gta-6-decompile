#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1406b92a0.h"
#include "unsorted/140003fc0.h"
#include "unsorted/140229980.h"
#include "unsorted/1406b9590.h"
#include "unsorted/1406b96b0.h"
#include "unsorted/144d9a260.h"

struct s_1406b92a0_1 *sub_1406b92a0(struct s_1406b92a0_0 *a1, struct s_1406b92a0_1 *a2)
{
    uint64_t v1, v4, v8, v20, v26, v31;
    void *v2, *v3, *v6, *v11, *v13, *v17, *v21, *v25, *v27, *v28, *v29;
    struct s_1406b92a0_1 *v5;
    uint32_t v7, v10, v12, v15, v16, v19, v23, v24, v30, v33, v34;
    struct s_1406b92a0_33 *v9;
    struct s_1406b92a0_32 *v14;
    uint128_t v18;
    struct s_1406b92a0_34 *v22;
    struct s_1406b92a0_35 *v32;
    uint64_t local_60;

    v1 = a1->f0x4_32;
    v2 = (void *)a1->f0x8_64;
    v3 = (void *)a2 + 344;
    v4 = v1 * 344 + (uint64_t)v2;
    if ((uint64_t)v3 != v4) {
        v5 = a2;
        do {
            v5->f0x0_64 = *(uint64_u *)v3;
            v6 = (void *)v5->f0x10_64;
            v7 = v5->f0xc_32;
            if (v7 != 0) {
                v8 = 0;
                do {
                    v9 = *(ptr_u *)(v6 + v8 + 8);
                    if (v9 == NULL) goto continue_b13;
                    v10 = v9->f0x8_32;
                    v9->f0x8_32 = v10 - 1;
                    if (v10 != 1) goto continue_b13;
                    v11 = (void *)v9->f0x0_64;
                    local_60 = (uint64_t)v6;
                    VTCALL(v11, 1)(v9);
                    v12 = v9->f0xc_32;
                    v9->f0xc_32 = v12 - 1;
                    if (v12 == 1) {
                        VCALL(v9, 2)(v9);
                    }
                continue_b13:
                    v8 = v8 + 16;
                } while ((uint64_t)v7 << 4 != v8);
                v6 = (void *)v5->f0x10_64;
            }
            v13 = (void *)v5 + 24;
            v5->f0xc_32 = 0;
            if (v13 != v6 && v6 != NULL) {
                sub_144d9c130(v6);
            }
            v5->f0x10_64 = (uint64_t)v13;
            v5->f0x8_32 = 16;
            sub_1406b96b0((void *)v5 + 8, (void *)v5 + 352);
            sub_1406b9590((void *)v5 + 280, (void *)v5 + 624);
            v14 = (struct s_1406b92a0_32 *)v5->f0x130_64;
            if (v14 == NULL) goto continue_1406b9357;
            v15 = v14->f0x8_32;
            v14->f0x8_32 = v15 - 1;
            if (v15 != 1) goto continue_1406b9357;
            VCALL(v14, 1)(v14);
            v16 = v14->f0xc_32;
            v14->f0xc_32 = v16 - 1;
            if (v16 == 1) {
                VCALL(v14, 2)(v14);
            }
        continue_1406b9357:
            v17 = (void *)v5 + 640;
            v3 = v3 + 344;
            *(uint128_u *)((void *)v5 + 296) = *(uint128_u *)v17;
            *(uint128_u *)v17 = 0;
            v18 = *(uint128_u *)((void *)v5 + 656);
            *(uint128_u *)((void *)v5 + 321) = *(uint128_u *)((void *)v5 + 665);
            *(uint128_u *)((void *)v5 + 312) = v18;
            v5 = (void *)v5 + 344;
        } while ((uint64_t)v3 != v4);
        v1 = a1->f0x4_32;
        v2 = (void *)a1->f0x8_64;
    }
    v19 = (uint32_t)v1 - 1;
    v20 = (uint64_t)v19 * 344;
    a1->f0x4_32 = v19;
    v21 = v2 + v20;
    v22 = *(ptr_u *)(v21 + 304);
    if (v22 != NULL) {
        v23 = v22->f0x8_32;
        v22->f0x8_32 = v23 - 1;
        if (v23 == 1) {
            VCALL(v22, 1)(v22, v20);
            v24 = v22->f0xc_32;
            v22->f0xc_32 = v24 - 1;
            if (v24 == 1) {
                VCALL(v22, 2)(v22);
            }
        }
    }
    *(uint32_u *)(v21 + 284) = 0;
    v25 = v21 + 288;
    v26 = *(uint64_u *)v25;
    if (v26 != 0) {
        sub_144d9c130(v26);
    }
    *(uint32_u *)(v21 + 280) = 0;
    *(uint64_u *)v25 = 0;
    v27 = v21 + 16;
    v28 = *(ptr_u *)v27;
    v29 = v21 + 12;
    v30 = *(uint32_u *)v29;
    if (v30 != 0) {
        v31 = 0;
        do {
            v32 = *(ptr_u *)(v28 + v31 + 8);
            if (v32 == NULL) goto continue_b25;
            v33 = v32->f0x8_32;
            v32->f0x8_32 = v33 - 1;
            if (v33 != 1) goto continue_b25;
            VCALL(v32, 1)(v32);
            v34 = v32->f0xc_32;
            v32->f0xc_32 = v34 - 1;
            if (v34 == 1) {
                VCALL(v32, 2)(v32);
            }
        continue_b25:
            v31 = v31 + 16;
        } while ((uint64_t)v30 << 4 != v31);
        v28 = *(ptr_u *)v27;
    }
    *(uint32_u *)v29 = 0;
    if ((uint64_t)v21 + 24 != (uint64_t)v28 && v28 != NULL) {
        sub_144d9c130(v28);
    }
    *(uint32_u *)(v21 + 8) = 16;
    *(uint64_u *)v27 = 0;
    return a2;
}
