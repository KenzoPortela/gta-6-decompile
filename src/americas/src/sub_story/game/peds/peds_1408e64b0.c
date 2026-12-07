#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1408e64b0.h"

void *sub_1408e64b0(struct s_1408e64b0_0 *a1, struct s_1408e64b0_1 *a2)
{
    struct s_1408e64b0_32 *v1;
    uint32_t v2, v8;
    void *v3, *v6, *v9;
    uint64_t v4, v5, v10, v11;
    struct s_1408e64b0_33 *v7;

    if (__builtin_expect(!!(a2 != NULL), 0)) {
        v1 = (struct s_1408e64b0_32 *)a2->f0x20_64;
        do {
            v2 = v1->f0xc_32;
            if (v2 == 0) goto continue_b10;
            v3 = (void *)v1->f0x10_64;
            v4 = (uint64_t)v2 << 3;
            v5 = 0;
            do {
                v6 = *(ptr_u *)(v3 + v5);
                if (__builtin_expect(!!(v6 != NULL), 0)) {
                    if (((uint8_t (*)(FD_ANYARGS))VCALL(v6, 0))(v6, 0xc5a55dbb)   != 0) {
                        return v6;
                    }
                }
                v5 = v5 + 8;
            } while (v4 != v5);
        continue_b10:
            v1 = (struct s_1408e64b0_32 *)v1->f0x28_64;
        } while (v1 != NULL);
        v6 = NULL;
    } else if (a1 != NULL) {
        v7 = (struct s_1408e64b0_33 *)a1->f0x20_64;
        do {
            v8 = v7->f0xc_32;
            if (v8 == 0) goto continue_b18;
            v9 = (void *)v7->f0x10_64;
            v10 = (uint64_t)v8 << 3;
            v11 = 0;
            do {
                v6 = *(ptr_u *)(v9 + v11);
                if (v6 != NULL) {
                    if (((uint8_t (*)(FD_ANYARGS))VCALL(v6, 0))(v6, 0xc5a55dbb)   != 0) {
                        return v6;
                    }
                }
                v11 = v11 + 8;
            } while (v10 != v11);
        continue_b18:
            v7 = (struct s_1408e64b0_33 *)v7->f0x28_64;
        } while (v7 != NULL);
        v6 = NULL;
    } else {
        v6 = NULL;
    }
    return v6;
}
