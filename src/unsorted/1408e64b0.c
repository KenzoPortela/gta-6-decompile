#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1408e64b0.h"

void *sub_1408e64b0(struct s_1408e64b0_0 *a1, struct s_1408e64b0_1 *a2)
{
    struct s_1408e64b0_32 *v1;
    uint32_t v2, v7;
    void *v3, *v5, *v8;
    uint64_t v4, v9;
    struct s_1408e64b0_33 *v6;

    if (__builtin_expect(!!(a2 != NULL), 0)) {
        v1 = (struct s_1408e64b0_32 *)a2->f0x20_64;
        do {
            v2 = v1->f0xc_32;
            if (v2 == 0) goto continue_b10;
            v3 = (void *)v1->f0x10_64;
            v4 = 0;
            do {
                v5 = *(ptr_u *)(v3 + v4);
                if (__builtin_expect(!!(v5 != NULL), 0)) {
                    if ((uint8_t)VCALL(v5, 0)(v5, 0xc5a55dbb)   != 0) {
                        return v5;
                    }
                }
                v4 = v4 + 8;
            } while ((uint64_t)v2 << 3 != v4);
        continue_b10:
            v1 = (struct s_1408e64b0_32 *)v1->f0x28_64;
        } while (v1 != NULL);
        v5 = NULL;
    } else if (a1 != NULL) {
        v6 = (struct s_1408e64b0_33 *)a1->f0x20_64;
        do {
            v7 = v6->f0xc_32;
            if (v7 == 0) goto continue_b18;
            v8 = (void *)v6->f0x10_64;
            v9 = 0;
            do {
                v5 = *(ptr_u *)(v8 + v9);
                if (v5 != NULL) {
                    if ((uint8_t)VCALL(v5, 0)(v5, 0xc5a55dbb)   != 0) {
                        return v5;
                    }
                }
                v9 = v9 + 8;
            } while ((uint64_t)v7 << 3 != v9);
        continue_b18:
            v6 = (struct s_1408e64b0_33 *)v6->f0x28_64;
        } while (v6 != NULL);
        v5 = NULL;
    } else {
        v5 = NULL;
    }
    return v5;
}
