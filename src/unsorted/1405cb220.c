#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1405cb220.h"
#include "unsorted/1405cb100.h"

void *sub_1405cb220(struct s_1405cb220_0 *a1)
{
    void *v1, *v4, *v7, *v8, *v13, *v16, *v18;
    uint32_t v2, v9, v14;
    uint64_t v3, v5, v6, v10, v11, v12, v15, v17;
    uint32_t local_2c;

    v1 = (void *)a1->f0x10_64;
    v2 = a1->f0xc_32;
    if (__builtin_expect(!!(v2 == 0), 0)) {
        v3 = 0;
        v4 = v1;
    } else {
        v5 = (uint64_t)v2 << 3;
        v4 = v1;
        v6 = v5;
        for (;;) {
            v7 = *(ptr_u *)v4;
            VCALL(v7, 1)(v7, &local_2c);
            if (local_2c == 0xf38103af) break;
            if (v6 == 8) {
                v4 = v1 + v5;
                break;
            }
            v4 = v4 + 8;
            v6 = v6 - 8;
        }
        v1 = (void *)a1->f0x10_64;
        v3 = a1->f0xc_32;
    }
    if ((uint64_t)v4 != (uint64_t)v1 + (v3 << 3)) {
        return *(ptr_u *)v4;
    }
    v8 = (void *)a1->f0x20_64;
    v9 = a1->f0x1c_32;
    if (__builtin_expect(!!(v9 == 0), 0)) {
        v10 = 0;
        v4 = v8;
    } else {
        v11 = (uint64_t)v9 << 3;
        v4 = v8;
        v12 = v11;
        for (;;) {
            v13 = *(ptr_u *)v4;
            VCALL(v13, 1)(v13, &local_2c);
            if (local_2c == 0xf38103af) break;
            if (v12 == 8) {
                v4 = v8 + v11;
                break;
            }
            v4 = v4 + 8;
            v12 = v12 - 8;
        }
        v8 = (void *)a1->f0x20_64;
        v10 = a1->f0x1c_32;
    }
    if ((uint64_t)v4 != (uint64_t)v8 + (v10 << 3)) {
        return *(ptr_u *)v4;
    }
    v4 = (void *)a1->f0x30_64;
    v14 = a1->f0x2c_32;
    if (v14 == 0) {
        return *(ptr_u *)v4;
    }
    v15 = (uint64_t)v14 << 3;
    v16 = v4;
    v17 = v15;
    do {
        v18 = *(ptr_u *)v16;
        VCALL(v18, 1)(v18, &local_2c);
        if (local_2c == 0xf38103af) {
            return *(ptr_u *)v16;
        }
        v16 = v16 + 8;
        v17 = v17 - 8;
    } while (v17 != 0);
    return *(ptr_u *)(v4 + v15);
}
