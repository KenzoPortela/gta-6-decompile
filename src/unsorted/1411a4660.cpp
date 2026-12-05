#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1411a4660.h"
#include "unsorted/14001cc30.h"
#include "unsorted/14041fe20.h"

void *sub_1411a4660(struct class_14640af60 *a1, uint32_t a2, uint32_t a3)
{
    struct s_1411a4660_34 *v1;
    uint32_t v2, v3, v7, v10, v12, v13, v16, v19;
    uint64_t v4, v5, v9, v14, v15, v18;
    struct s_1411a4660_35 *v6;
    uint8_t v8, v11, v17, v20, v21;

    if (a2 == 0) {
        return NULL;
    }
    if (a3 == 0) {
        return NULL;
    }
    if (*(uint8_t *)(((char *)(((struct class_14640af60 *)(a1))->vf6())) + 136) == 0) {
        return NULL;
    }
    v1 = ((struct s_1400262f0_0 *)(*(ptr_u *)(((char *)(((struct class_14640af60 *)(a1))->vf6())) + 16)));
    v2 = v1->f0x0_32;
    if (v2 == 0) {
        return NULL;
    }
    v3 = v2 - 1;
    v4 = v1->f0x8_64;
    v5 = v3 & a2;
    v6 = (struct s_1411a4660_35 *)(v4 + (v5 << 5));
    v7 = *(uint32_u *)v6;
    if (((v7 == a2) | (v7 == 0)) != 0) {
        v8 = v7 != 0;
    } else {
        for (;;) {
            v5 = (uint32_t)(((v5 << 5) + (v4 + 32) - v4) >> 5) & v3;
            v9 = v5 << 5;
            v6 = (struct s_1411a4660_35 *)(v4 + v9);
            v10 = *(uint32_u *)v6;
            v11 = v10 != 0;
            if ((v11 & (v10 != a2)) == 0) {
                v8 = v11;
                break;
            }
        }
    }
    if (v8 == 0) {
        return NULL;
    }
    v12 = v6->f0x10_32;
    if (v12 == 0) {
        return NULL;
    }
    v13 = v12 - 1;
    v14 = v6->f0x18_64;
    v15 = v13 & a3;
    v16 = *(uint32_u *)(v14 + (v15 << 4));
    v17 = v16 != 0;
    if (((v16 != a3) & v17) == 1) {
        for (;;) {
            v15 = (uint32_t)(((v15 << 4) + (v14 + 16) - v14) >> 4) & v13;
            v18 = v15 << 4;
            v19 = *(uint32_u *)(v14 + v18);
            v20 = v19 != 0;
            if ((v20 & (v19 != a3)) == 0) {
                v21 = v20;
                break;
            }
        }
    } else {
        v21 = v17;
    }
    if (v21 != 0) {
        return *(ptr_u *)(v14 + (v15 << 4) + 8);
    }
    return NULL;
}
