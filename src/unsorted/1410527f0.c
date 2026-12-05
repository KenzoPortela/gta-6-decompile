#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1410527f0.h"
#include "unsorted/1400056a0.h"
#include "unsorted/1400095a0.h"
#include "unsorted/14000cce0.h"
#include "unsorted/14087d240.h"
#include "unsorted/141216790.h"
#include "unsorted/143b54a30.h"
#include "unsorted/144d9a260.h"
#include "unsorted/145ef8ef0.h"

void sub_1410527f0(struct s_1410527f0_0 *a1)
{
    uint32_t v1, v8, v16, v19, v23;
    void *v2, *v4, *v7, *v11, *v13, *v18, *v21;
    uint64_t v3, v5, v6, v10, v12, v14, v20, v24;
    struct s_145ef8ef0_0 *v9;
    struct s_1410527f0_32 *v15, *v17;
    struct s_143b54a30_0 *v22;

    v1 = a1->f0x34_32;
    if (v1 != 0) {
        v2 = (void *)a1->f0x38_64;
        v3 = 0;
        do {
            v4 = *(ptr_u *)(v2 + v3);
            if (v4 != NULL) {
                VCALL(v4, 0)(v4, 1);
            }
            v3 = v3 + 8;
        } while ((uint64_t)v1 << 3 != v3);
    }
    sub_14087d240((void *)a1 + 72);
    v5 = a1->f0x50_64;
    if (v5 != 0) {
        sub_144d9c130(v5);
    }
    a1->f0x50_64 = 0;
    a1->f0x34_32 = 0;
    v6 = a1->f0x38_64;
    if (v6 != 0) {
        sub_144d9c130(v6);
    }
    a1->f0x30_32 = 0;
    a1->f0x38_64 = 0;
    v7 = (void *)a1->f0x28_64;
    v8 = a1->f0x24_32;
    if (v8 != 0) {
        v9 = v7 + 464;
        v10 = (uint64_t)v8 * 880;
        do {
            sub_145ef8ef0(v9);
            sub_145ef8ef0((void *)v9 - 416);
            *(uint32_u *)((void *)v9 - 436) = 0;
            v11 = (void *)v9 - 432;
            v12 = *(uint64_u *)v11;
            if (v12 != 0) {
                sub_144d9c130(v12);
            }
            *(uint32_u *)((void *)v9 - 440) = 0;
            *(uint64_u *)v11 = 0;
            *(uint32_u *)((void *)v9 - 452) = 0;
            v13 = (void *)v9 - 448;
            v14 = *(uint64_u *)v13;
            if (v14 != 0) {
                sub_144d9c130(v14);
            }
            *(uint32_u *)((void *)v9 - 456) = 0;
            *(uint64_u *)v13 = 0;
            v9 = (void *)v9 + 880;
            v10 = v10 - 880;
        } while (v10 != 0);
        v7 = (void *)a1->f0x28_64;
    }
    a1->f0x24_32 = 0;
    if (v7 != NULL) {
        sub_144d9c130(v7);
    }
    a1->f0x20_32 = 0;
    a1->f0x28_64 = 0;
    v15 = (struct s_1410527f0_32 *)a1->f0x18_64;
    v16 = a1->f0x14_32;
    if (v16 != 0) {
        v17 = v15;
        do {
            v18 = (void *)v17->f0x10_64;
            v19 = v17->f0xc_32;
            if (v19 != 0) {
                v20 = 0;
                do {
                    v21 = *(ptr_u *)(v18 + v20 + 8);
                    if (v21 != NULL) {
                        VCALL(v21, 3)(v21, 1);
                    }
                    v20 = v20 + 24;
                } while (((uint64_t)v19 << 3) + ((uint64_t)v19 << 4) != v20);
                v18 = (void *)v17->f0x10_64;
            }
            v17->f0xc_32 = 0;
            if (v18 != NULL) {
                sub_144d9c130(v18);
            }
            v17->f0x8_32 = 0;
            v17->f0x10_64 = 0;
            v17 = (void *)v17 + 32;
        } while ((uint64_t)v17 != ((uint64_t)v16 << 5) + (uint64_t)v15);
        v15 = (struct s_1410527f0_32 *)a1->f0x18_64;
    }
    a1->f0x14_32 = 0;
    if (v15 != NULL) {
        sub_144d9c130(v15);
    }
    a1->f0x10_32 = 0;
    a1->f0x18_64 = 0;
    v22 = (struct s_143b54a30_0 *)a1->f0x8_64;
    v23 = a1->f0x4_32;
    if (v23 != 0) {
        v24 = (uint64_t)v23 * 56;
        do {
            sub_143b54a30(v22);
            v22 = (void *)v22 + 56;
            v24 = v24 - 56;
        } while (v24 != 0);
        v22 = (struct s_143b54a30_0 *)a1->f0x8_64;
    }
    a1->f0x4_32 = 0;
    if (v22 != NULL) {
        sub_144d9c130(v22);
    }
    a1->f0x0_32 = 0;
    a1->f0x8_64 = 0;
    return;
}
