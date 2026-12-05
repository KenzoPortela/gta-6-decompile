#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140dc5b30.h"
#include "unsorted/140003fc0.h"
#include "unsorted/144d9a260.h"

void sub_140dc5b30(struct s_140dc5b30_0 *a1)
{
    void *v1, *v7, *v13, *v19, *v20;
    uint32_t v2, v5, v6, v8, v11, v12, v14, v17, v18;
    uint64_t v3, v9, v15;
    struct s_140dc5b30_32 *v4;
    struct s_140dc5b30_33 *v10;
    struct s_140dc5b30_34 *v16;

    v1 = (void *)a1->f0x548_64;
    v2 = a1->f0x544_32;
    if (v2 != 0) {
        v3 = 0;
        do {
            v4 = *(ptr_u *)(v1 + v3 + 8);
            if (v4 == NULL) goto continue_b15;
            v5 = v4->f0x8_32;
            v4->f0x8_32 = v5 - 1;
            if (v5 != 1) goto continue_b15;
            VCALL(v4, 1)(v4);
            v6 = v4->f0xc_32;
            v4->f0xc_32 = v6 - 1;
            if (v6 == 1) {
                VCALL(v4, 2)(v4);
            }
        continue_b15:
            v3 = v3 + 16;
        } while ((uint64_t)v2 << 4 != v3);
        v1 = (void *)a1->f0x548_64;
    }
    a1->f0x544_32 = 0;
    if ((uint64_t)a1 + 1360 != (uint64_t)v1 && v1 != NULL) {
        sub_144d9c130(v1);
    }
    a1->f0x540_32 = 16;
    a1->f0x548_64 = 0;
    v7 = (void *)a1->f0x338_64;
    v8 = a1->f0x334_32;
    if (v8 != 0) {
        v9 = 0;
        do {
            v10 = *(ptr_u *)(v7 + v9 + 8);
            if (v10 == NULL) goto continue_b31;
            v11 = v10->f0x8_32;
            v10->f0x8_32 = v11 - 1;
            if (v11 != 1) goto continue_b31;
            VCALL(v10, 1)(v10);
            v12 = v10->f0xc_32;
            v10->f0xc_32 = v12 - 1;
            if (v12 == 1) {
                VCALL(v10, 2)(v10);
            }
        continue_b31:
            v9 = v9 + 16;
        } while ((uint64_t)v8 << 4 != v9);
        v7 = (void *)a1->f0x338_64;
    }
    a1->f0x334_32 = 0;
    if ((uint64_t)a1 + 832 != (uint64_t)v7 && v7 != NULL) {
        sub_144d9c130(v7);
    }
    a1->f0x330_32 = 32;
    a1->f0x338_64 = 0;
    v13 = (void *)a1->f0x128_64;
    v14 = a1->f0x124_32;
    if (v14 != 0) {
        v15 = 0;
        do {
            v16 = *(ptr_u *)(v13 + v15 + 8);
            if (v16 == NULL) goto continue_b37;
            v17 = v16->f0x8_32;
            v16->f0x8_32 = v17 - 1;
            if (v17 != 1) goto continue_b37;
            VCALL(v16, 1)(v16);
            v18 = v16->f0xc_32;
            v16->f0xc_32 = v18 - 1;
            if (v18 == 1) {
                VCALL(v16, 2)(v16);
            }
        continue_b37:
            v15 = v15 + 16;
        } while ((uint64_t)v14 << 4 != v15);
        v13 = (void *)a1->f0x128_64;
    }
    a1->f0x124_32 = 0;
    if ((uint64_t)a1 + 304 != (uint64_t)v13 && v13 != NULL) {
        sub_144d9c130(v13);
    }
    a1->f0x120_32 = 32;
    a1->f0x128_64 = 0;
    a1->f0x94_32 = 0;
    v19 = (void *)a1->f0x98_64;
    if ((uint64_t)a1 + 160 != (uint64_t)v19 && v19 != NULL) {
        sub_144d9c130(v19);
    }
    a1->f0x90_32 = 32;
    a1->f0x98_64 = 0;
    a1->f0x4_32 = 0;
    v20 = (void *)a1->f0x8_64;
    if (((v20 == NULL) | ((uint64_t)a1 + 16 == (uint64_t)v20)) == 0) {
        sub_144d9c130(v20);
    }
    a1->f0x0_32 = 32;
    a1->f0x8_64 = 0;
    return;
}
