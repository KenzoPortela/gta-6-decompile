#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1442f2290.h"

uint64_t sub_1442f2290(struct s_1442f2290_0 *a1, struct s_1442f2290_1 *a2)
{
    struct s_1442f2290_32 *v1;
    uint32_t v2, v8;
    void *v3, *v6, *v9;
    uint64_t v4, v5, v10, v11;
    struct s_1442f2290_33 *v7;

    if (a2 != NULL) {
        v1 = (struct s_1442f2290_32 *)a2->f0x20_64;
        for (;;) {
            v2 = v1->f0xc_32;
            if (v2 != 0) {
                v3 = (void *)v1->f0x10_64;
                v4 = (uint64_t)v2 << 3;
                v5 = 0;
                do {
                    v6 = *(ptr_u *)(v3 + v5);
                    if (v6 != NULL) {
                        if (__builtin_expect(!!(((uint8_t (*)(FD_ANYARGS))VCALL(v6, 0))(v6, 0x8d3c5cab)   != 0), 0)) {
                            return (uint64_t)v6;
                        }
                    }
                    v5 = v5 + 8;
                } while (v4 != v5);
            }
            v1 = (struct s_1442f2290_32 *)v1->f0x28_64;
            if (v1 == NULL) {
                return 0;
            }
        }
    }
    if (__builtin_expect(!!(a1 != NULL), 1)) {
        v7 = (struct s_1442f2290_33 *)a1->f0x20_64;
        for (;;) {
            v8 = v7->f0xc_32;
            if (v8 != 0) {
                v9 = (void *)v7->f0x10_64;
                v10 = (uint64_t)v8 << 3;
                v11 = 0;
                do {
                    v6 = *(ptr_u *)(v9 + v11);
                    if (__builtin_expect(!!(v6 != NULL), 0)) {
                        if (((uint8_t (*)(FD_ANYARGS))VCALL(v6, 0))(v6, 0x8d3c5cab)   != 0) {
                            return (uint64_t)v6;
                        }
                    }
                    v11 = v11 + 8;
                } while (v10 != v11);
            }
            v7 = (struct s_1442f2290_33 *)v7->f0x28_64;
            if (v7 == NULL) {
                return 0;
            }
        }
    }
    return 0;
}
