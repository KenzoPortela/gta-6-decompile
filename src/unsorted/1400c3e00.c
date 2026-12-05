#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1400c3e00.h"

void sub_1400c3e00(struct s_1400c3e00_0 *a1, int32_t a2)
{
    void *v1, *v4, *v5, *v7, *v8, *v9;
    uint64_t v2, v3, v6, v12, v13, v14;
    struct s_1400c3e00_32 *v10;
    uint32_t v11, v16;
    struct s_1400c3e00_33 *v15;

    v1 = (void *)VCALL(a1, 7)(a1);
    v2 = VCALL(a1, 5)(a1);
    v3 = a2;
    v4 = (void *)(v2 + (v3 << 3));
    if (__builtin_expect(!!(v4 != v1), 0)) {
        v5 = (void *)a1->f0x38_64;
        v6 = a1->f0x34_32;
        v7 = v5 + (v6 << 3);
        if (v7 != v1) {
            v8 = v4;
            v9 = v1;
            do {
                v10 = *(ptr_u *)v8;
                *(uint64_u *)v8 = *(uint64_u *)v9;
                *(uint64_u *)v9 = 0;
                if (v10 == NULL) goto continue_b8;
                v11 = v10->f0x18_32;
                v10->f0x18_32 = v11 - 1;
                if (v11 == 1) {
                    VCALL(v10, 0)(v10, 1);
                }
            continue_b8:
                v9 = v9 + 8;
                v8 = v8 + 8;
            } while (v9 != v7);
            v5 = (void *)a1->f0x38_64;
            v6 = a1->f0x34_32;
        }
        v12 = (uint64_t)v1 - (uint64_t)v4;
        v13 = (v12 >> 3) & 0xffffffff;
        if (v13 != 0) {
            v14 = -(v13 << 3);
            do {
                v15 = *(ptr_u *)(v5 + (v6 << 3) + v14);
                if (v15 == NULL) goto continue_b15;
                v16 = v15->f0x18_32;
                v15->f0x18_32 = v16 - 1;
                if (v16 == 1) {
                    VCALL(v15, 0)(v15, 1);
                }
            continue_b15:
                v14 = v14 + 8;
            } while (v14 != 0);
            v6 = a1->f0x34_32;
        }
        a1->f0x34_32 = (uint32_t)v6 - (uint32_t)(v12 >> 3);
    }
    if (__builtin_expect(!!(v3 != a1->f0x84_32), 0)) {
        a1->f0x84_32 = a2;
    }
    return;
}
