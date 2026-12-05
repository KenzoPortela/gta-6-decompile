#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14011b890.h"
#include "unsorted/140003fc0.h"
#include "unsorted/1401da390.h"
#include "unsorted/1401da3f0.h"
#include "unsorted/144d9a260.h"

void sub_14011b890(struct s_14011b890_0 *a1, uint32_t a2)
{
    void *v1, *v3, *v5, *v7, *v8, *v10, *v11, *v13, *v16, *v17, *v18, *v19, *v20, *v22, *v23, *v24;
    uint32_t v2;
    uint64_t v4, v6, v9, v12, v14, v15, v21;

    if (a2 < 2) {
        v1 = (void *)a1 + 16;
    } else {
        v1 = (void *)sub_1401da3f0((uint64_t)a2 << 6);
    }
    v2 = a1->f0x4_32;
    if (v2 != 0) {
        v3 = (void *)a1->f0x8_64;
        v4 = (uint64_t)v2 << 6;
        v5 = v3 + 16;
        v6 = 0;
        v7 = v3;
        do {
            if ((uint64_t)v1 + v6 == 0) goto continue_b18;
            v8 = v1 + 16 + v6;
            v9 = (uint64_t)v1 + 48 + v6;
            v10 = (void *)(v9 - 40);
            *(ptr_u *)v10 = v8;
            v11 = (void *)(v9 - 48);
            *(uint64_u *)v11 = 4;
            v12 = (uint64_t)v3 + 48 + v6;
            v13 = (void *)(v12 - 48);
            v14 = *(uint64_u *)v13;
            v15 = (uint32_t)(v14 >> 32);
            if ((((uint32_t)v14 > 4) | ((uint32_t)(v14 >> 32) == 0)) != 1) {
                if ((uint32_t)(v14 >> 32) < 5) {
                    v16 = v8;
                } else {
                    *(ptr_u *)v10 = v8;
                    *(uint32_u *)v11 = 4;
                    v16 = (void *)sub_144d9c140(8, v15 << 3);
                    if (v16 == NULL) {
                        v16 = v8;
                    }
                    *(ptr_u *)v10 = v16;
                    *(uint32_u *)v11 = (uint32_t)(v14 >> 32);
                    v15 = *(uint32_u *)(v12 - 44);
                }
                memcpy(v16, *(uint64_u *)(v12 - 40), (uint64_t)(uint32_t)v15 << 3);
                v17 = *(ptr_u *)v10;
                *(uint64_u *)v11 = *(uint64_u *)v13;
                *(uint64_u *)v13 = 0;
                if (v8 != v17 && v17 != NULL) {
                    sub_144d9c130(v17);
                }
                v18 = v7 + 8;
            } else {
                *(uint64_u *)v11 = v14;
                *(uint64_u *)v13 = 0;
                v18 = v3 + 8 + v6;
            }
            *(ptr_u *)v10 = v8;
            v19 = v5 + v6;
            v20 = *(ptr_u *)v18;
            if (v19 != v20) {
                *(ptr_u *)v10 = v20;
                *(ptr_u *)v18 = v19;
            }
            *(uint32_u *)v13 = 4;
            v21 = *(uint64_u *)v12;
            *(uint64_u *)(v9 + 6) = *(uint64_u *)(v12 + 6);
            *(uint64_u *)v9 = v21;
        continue_b18:
            v6 = v6 + 64;
            v7 = v7 + 64;
        } while (v4 != v6);
        do {
            *(uint32_u *)(v5 - 12) = 0;
            v22 = v5 - 8;
            v23 = *(ptr_u *)v22;
            if (((v23 == NULL) | (v5 == v23)) == 0) {
                sub_144d9c130(v23);
            }
            *(uint32_u *)(v5 - 16) = 4;
            *(uint64_u *)v22 = 0;
            v5 = v5 + 64;
            v4 = v4 - 64;
        } while (v4 != 0);
    }
    v24 = (void *)a1->f0x8_64;
    if ((uint64_t)a1 + 16 != (uint64_t)v24) {
        sub_1401da390(v24);
    }
    a1->f0x8_64 = (uint64_t)v1;
    a1->f0x0_32 = a2;
    return;
}
