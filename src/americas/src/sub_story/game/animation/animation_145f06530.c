#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_145f06530.h"

void *sub_145f06530(struct s_145f06530_0 *a1, struct s_145f06530_1 *a2)
{
    void *v1, *v4, *v9;
    struct s_145f06530_33 *v2;
    uint32_t v3, v8;
    uint64_t v5, v6, v10, v11;
    struct s_145f06530_32 *v7;

    if (__builtin_expect(!!(a2 == NULL), 0)) {
        if (a1 == NULL) {
            v1 = NULL;
        } else {
            v2 = (struct s_145f06530_33 *)a1->f0x20_64;
            do {
                v3 = v2->f0xc_32;
                if (v3 == 0) goto continue_b14;
                v4 = (void *)v2->f0x10_64;
                v5 = (uint64_t)v3 << 3;
                v6 = 0;
                do {
                    v1 = *(ptr_u *)(v4 + v6);
                    if (v1 != NULL) {
                        if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 0))(v1, 0xb29ebe07)   != 0) {
                            return v1;
                        }
                    }
                    v6 = v6 + 8;
                } while (v5 != v6);
            continue_b14:
                v2 = (struct s_145f06530_33 *)v2->f0x28_64;
            } while (v2 != NULL);
            v1 = NULL;
        }
    } else {
        v7 = (struct s_145f06530_32 *)a2->f0x20_64;
        do {
            v8 = v7->f0xc_32;
            if (v8 == 0) goto continue_b17;
            v9 = (void *)v7->f0x10_64;
            v10 = (uint64_t)v8 << 3;
            v11 = 0;
            do {
                v1 = *(ptr_u *)(v9 + v11);
                if (v1 != NULL) {
                    if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 0))(v1, 0xb29ebe07)   != 0) {
                        return v1;
                    }
                }
                v11 = v11 + 8;
            } while (v10 != v11);
        continue_b17:
            v7 = (struct s_145f06530_32 *)v7->f0x28_64;
        } while (v7 != NULL);
        v1 = NULL;
    }
    return v1;
}
