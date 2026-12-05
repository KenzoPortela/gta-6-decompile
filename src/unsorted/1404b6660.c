#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1404b6660.h"
#include "unsorted/140013e80.h"
#include "unsorted/14015dbd0.h"
#include "unsorted/1404b6840.h"
#include "unsorted/144d9a260.h"
#include "unsorted/145b51230.h"

void sub_1404b6660(struct s_1404b6660_0 *a1)
{
    uint32_t v1, v3;
    uint64_t v2, v4, v6, v9, v10, v11, v17, v22, v23, v24;
    struct s_1404b6660_32 *v5;
    void *v7, *v8, *v12, *v15, *v16, *v18, *v19, *v20, *v21;
    struct s_1404b6660_34 *v13, *v14;
    struct s_1404b6660_33 *v25;

    v1 = a1->f0x554_32;
    if (v1 == 0) {
        return;
    }
    v2 = 0;
    v3 = v1;
    do {
        v4 = a1->f0x558_64 + (v2 << 3);
        v5 = *(ptr_u *)v4;
        if (v5->f0x1818_32 == 0) {
            v5->f0x1608_64 = 123;
            sub_1404b6840(v5);
            sub_144d9c130(v5);
            *(uint64_u *)v4 = 0;
            v3 = a1->f0x554_32;
        }
        v2 = v2 + 1;
        v6 = v3;
    } while (v2 < v6);
    v7 = (void *)a1->f0x558_64;
    if (v3 == 0) {
        v8 = v7;
    } else {
        v9 = v6 << 3;
        v10 = 0;
        for (;;) {
            v8 = v7 + v10;
            if (*(uint64_u *)v8 == 0) break;
            v10 = v10 + 8;
            if (v9 == v10) {
                return;
            }
        }
        if (v9 - 8 != v10) {
            v11 = v10 + 8;
            for (;;) {
                v12 = v7 + v11;
                v13 = *(ptr_u *)v12;
                if (v13 != NULL) {
                    v14 = *(ptr_u *)v8;
                    if (v14 != v13) {
                        *(uint64_u *)v12 = 0;
                        *(ptr_u *)v8 = v13;
                        if (v14 != NULL) {
                            v14->f0x1608_64 = 123;
                            sub_1404b6840(v14);
                            sub_144d9c130(v14);
                        }
                    }
                    v8 = v8 + 8;
                }
                v11 = v11 + 8;
                if (v9 == v11) break;
            }
        }
    }
    v15 = v7 + (v6 << 3);
    if (v8 == v15) {
        return;
    }
    v16 = (void *)a1->f0x558_64;
    v17 = a1->f0x554_32;
    v18 = v16 + (v17 << 3);
    if (v18 != v15) {
        v19 = v15;
        v20 = v8;
        do {
            v21 = v19 + 8;
            sub_145b51230(v20, v19);
            v19 = v21;
            v20 = v20 + 8;
        } while (v19 != v18);
        v16 = (void *)a1->f0x558_64;
        v17 = a1->f0x554_32;
    }
    v22 = (uint64_t)v15 - (uint64_t)v8;
    v23 = (v22 >> 3) & 0xffffffff;
    if (v23 == 0) {
        a1->f0x554_32 = (uint32_t)v17 - (uint32_t)(v22 >> 3);
        return;
    }
    v24 = -(v23 << 3);
    do {
        v25 = *(ptr_u *)(v16 + (v17 << 3) + v24);
        if (v25 != NULL) {
            v25->f0x1608_64 = 123;
            sub_1404b6840(v25);
            sub_144d9c130(v25);
        }
        v24 = v24 + 8;
    } while (v24 != 0);
    v17 = a1->f0x554_32;
    a1->f0x554_32 = (uint32_t)v17 - (uint32_t)(v22 >> 3);
    return;
}
