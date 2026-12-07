#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_140bb7980.h"
#include "americas/src/sub_story/game/control/control_140bb7880.h"

int8_t sub_140bb7980(struct s_140bb7980_0 *a1, struct s_140bb7980_1 *a2, uint64_t a3, void *a4)
{
    uint64_t v1, v2, v6, v7, v8, v9, v10, v14, v19;
    uint32_t v3, v11, v15, v16, v20;
    struct s_140bb7980_32 *v4, *v5;
    void *v12, *v13, *v17, *v18;

    v1 = a2->f0x0_64;
    if (__builtin_expect(!!(v1 == 0), 1)) {
        return 0;
    }
    v2 = a2->f0x8_64;
    if (v2 == 0) {
        return 0;
    }
    v3 = a1->f0x4_32;
    if (v3 != 0) {
        v4 = (struct s_140bb7980_32 *)a1->f0x8_64;
        v5 = v4;
        v6 = 0;
        for (;;) {
            if (__builtin_expect(!!(v5->f0x8_64 == v2 && v5->f0x0_64 == v1), 0)) {
                if (v5->f0x18_8 == 1) {
                    v7 = v5->f0x10_64;
                    if (v7 == 0) {
                        return 0;
                    }
                    v8 = v6 << 5;
                    *(uint64_u *)a4 = *(uint64_u *)a4 - v7;
                    *(uint64_u *)((void *)v4 + v8 + 16) = a3;
                    v9 = a2->f0x0_64;
                    if (__builtin_expect(!!(v9 == 0), 1)) {
                        *(uint8_t *)((void *)v4 + v8 + 24) = 0;
                        return 1;
                    }
                    v10 = a2->f0x8_64;
                    if (v10 == 0) {
                        *(uint8_t *)((void *)v4 + v8 + 24) = 0;
                        return 1;
                    }
                    v11 = a1->f0x14_32;
                    if (v11 == 0) {
                        *(uint8_t *)((void *)v4 + v8 + 24) = 0;
                        return 1;
                    }
                    v12 = (void *)a1->f0x18_64;
                    v13 = v12;
                    v14 = 0;
                    while (*(uint64_u *)(v13 + 8) != v10 || *(uint64_u *)v13 != v9) {
                        v14 = v14 + 1;
                        v13 = v13 + 32;
                        if (v11 == v14) {
                            *(uint8_t *)((void *)v4 + v8 + 24) = 0;
                            return 1;
                        }
                    }
                    v15 = v11 - 1;
                    *(uint64_u *)a4 = *(uint64_u *)a4 - *(uint64_u *)(v13 + 16);
                    if (v15 != (uint32_t)v14) {
                        *(v256_u *)v13 = *(v256_u *)(v12 + ((uint64_t)v15 << 5));
                        v14 = a1->f0x14_32 - 1;
                        v4 = (struct s_140bb7980_32 *)a1->f0x8_64;
                    }
                    a1->f0x14_32 = v14;
                    *(uint8_t *)((void *)v4 + v8 + 24) = 0;
                    return 1;
                }
            }
            v6 = v6 + 1;
            v5 = (void *)v5 + 32;
            if (v3 == v6) break;
        }
    }
    v16 = a1->f0x14_32;
    if (v16 != 0) {
        v17 = (void *)a1->f0x18_64;
        v18 = v17;
        v19 = 0;
        while (*(uint64_u *)(v18 + 8) != v2 || *(uint64_u *)v18 != v1) {
            v19 = v19 + 1;
            v18 = v18 + 32;
            if (v16 == v19) {
                return 0;
            }
        }
        v20 = v16 - 1;
        *(uint64_u *)a4 = *(uint64_u *)a4 - *(uint64_u *)(v18 + 16);
        if (v20 != (uint32_t)v19) {
            *(v256_u *)v18 = *(v256_u *)(v17 + ((uint64_t)v20 << 5));
            v19 = a1->f0x14_32 - 1;
        }
        a1->f0x14_32 = v19;
    }
    return 0;
}
