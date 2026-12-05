#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140be41a0.h"
#include "unsorted/140187f80.h"
#include "unsorted/140311260.h"
#include "unsorted/1404b80a0.h"
#include "unsorted/140844220.h"
#include "unsorted/145298ef0.h"

void class_1461d0fe0::vf37(uint32_t a2)
{
    sub_140be41b0(((struct s_1408477a0_0 *)(((char *)((void *)this)) + 0x30e8)), a2); return;
}

void sub_140be41b0(struct s_140be41b0_0 *a1, uint32_t a2)
{
    uint32_t v1, v2, v3, v4, v5, v6, v9, v10, v12, v13, v18, v20, v22, v23, v25, v26, v29, v30, v31, v34,
        v35, v36;
    uint64_t v7, v11, v19, v27, v28, v32, v33;
    void *v8, *v15, *v21, *v24;
    bool v14;
    struct s_140be41b0_32 *v16;
    struct s_1403112f0_0 *v17;

    v1 = a1->f0x0_32;
    if (v1 == 0) {
        return;
    }
    v2 = a2 & 0x3fffff;
    if (v2 == 0x3fffff) {
        return;
    }
    v3 = v1 - 1;
    v4 = ((v2 >> 16) ^ v2) * 0x85ebca6b;
    v5 = ((v4 >> 13) ^ v4) * 0xc2b2ae35;
    v6 = (v5 >> 16) ^ v5;
    v7 = a1->f0x8_64;
    v8 = (void *)(v7 + ((uint64_t)(v3 & v6) << 4));
    v9 = *(uint32_u *)v8 & 0x3fffff;
    if (v9 == 0x3fffff) {
        return;
    }
    v10 = v9;
    for (;;) {
        v11 = (uint64_t)v8 - v7;
        if (v2 == v10) break;
        v8 = (void *)(v7 + ((uint64_t)((uint32_t)((v11 + 16) >> 4) & v3) << 4));
        v12 = *(uint32_u *)v8 & 0x3fffff;
        if (v12 == 0x3fffff) {
            return;
        }
        v10 = v12;
    }
    v13 = v11 >> 4;
    for (;;) {
        v14 = v1 == v13;
        if (v14) break;
        v15 = (void *)(v7 + ((uint64_t)v13 << 4));
        if ((~*(uint32_u *)v15 & 0x3fffff) == 0) goto continue_140be43f8;
        if (v14) break;
        v16 = ((struct s_140be41b0_32 *)(*(ptr_u *)(((char *)(v15)) + 8)));
        v17 = (struct s_1403112f0_0 *)sub_145298ef0(a1, v16->f0x2c_8);
        if (v17 != NULL) {
            sub_1403112f0(v17, ((struct s_1403112f0_1 *)(v16)));
        }
        VCALL(v16, 0)(v16, 1);
        v18 = a1->f0x0_32;
        if (v18 == 0) break;
        v19 = a1->f0x8_64;
        v20 = v18 - 1;
        v21 = (void *)(v19 + ((uint64_t)(v6 & v20) << 4));
        v22 = *(uint32_u *)v21 & 0x3fffff;
        if (v22 == 0x3fffff) break;
        v23 = v22;
        for (;;) {
            v24 = (void *)(v19 + ((uint64_t)((uint32_t)(((uint64_t)v21 - v19 + 16) >> 4) & v20) << 4));
            v25 = *(uint32_u *)v24 & 0x3fffff;
            if (v2 == v23) break;
            if (v25 == 0x3fffff) {
                return;
            }
            v23 = v25;
            v21 = v24;
        }
        if (v25 != 0x3fffff) {
            v26 = v25;
            v27 = v18;
            for (;;) {
                v28 = (uint32_t)v27;
                v29 = ((v26 >> 16) ^ v26) * 0x85ebca6b;
                v30 = ((v29 >> 13) ^ v29) * 0xc2b2ae35;
                v31 = v27 - 1;
                v32 = ((uint64_t)(((v30 >> 16) ^ v30) & v31) << 4) + v19;
                if ((uint64_t)v21 < v32) {
                    v33 = v28;
                } else {
                    v33 = 0;
                }
                if ((uint64_t)v24 >= v32) {
                    v28 = 0;
                }
                if ((uint32_t)(((v33 << 4) + (uint64_t)v21 - v32) >> 4) < (uint32_t)(((v28 << 4) + (uint64_t)v24 - v32) >> 4)) {
                    *(uint128_u *)v21 = *(uint128_u *)v24;
                    v34 = a1->f0x0_32;
                    v19 = a1->f0x8_64;
                    v35 = v34 - 1;
                    v27 = v34;
                    v21 = v24;
                } else {
                    v35 = v31;
                }
                v24 = (void *)(v19 + ((uint64_t)((uint32_t)(((uint64_t)v24 - v19 + 16) >> 4) & v35) << 4));
                v36 = *(uint32_u *)v24 & 0x3fffff;
                if (v36 == 0x3fffff) break;
                v26 = v36;
            }
        }
        *(uint32_u *)v21 = 0x3fffff;
        a1->f0x4_32 = a1->f0x4_32 - 1;
        break;
    continue_140be43f8:
        v13 = v13 + 1;
    }
    return;
}
