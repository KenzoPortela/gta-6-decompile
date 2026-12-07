#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_143c43b50.h"

int8_t sub_143c43b50(uint32_t a1, struct s_143c43b50_1 *a2, void *a3, void *a4)
{
    uint64_t v1, v4, v7, v8, v11, v12, v15, v16;
    uint32_t v2, v5, v9, v13;
    struct s_143c43b50_32 *v3;
    void *v6, *v10, *v14;

    if (a1 == 0) {
        return 0;
    }
    v1 = (uint64_t)a1 * 1512 + (uint64_t)a2;
    do {
        v2 = a2->f0xc_32;
        if (v2 == 0) goto continue_143c43b88;
        v3 = (struct s_143c43b50_32 *)a2->f0x10_64;
        v4 = (uint64_t)v2 * 744;
        do {
            if (v3->f0x0_64 != (uint64_t)a3) goto continue_143c43b79;
            v5 = v3->f0xc_32;
            if (v5 != 0) {
                v6 = (void *)v3->f0x10_64;
                v7 = (uint64_t)v5 << 4;
                v8 = 0;
                do {
                    if (__builtin_expect(!!(*(uint64_u *)(v6 + v8 + 8) == (uint64_t)a4), 1)) {
                        return 1;
                    }
                    v8 = v8 + 16;
                } while (v7 != v8);
            }
            v9 = v3->f0x9c_32;
            if (v9 != 0) {
                v10 = (void *)v3->f0xa0_64;
                v11 = (uint64_t)v9 << 5;
                v12 = 0;
                do {
                    if (*(uint64_u *)(v10 + v12 + 24) == (uint64_t)a4) {
                        return 1;
                    }
                    v12 = v12 + 32;
                } while (v11 != v12);
            }
            v13 = v3->f0x2ac_32;
            if (v13 != 0) {
                v14 = (void *)v3->f0x2b0_64;
                v15 = ((uint64_t)v13 << 3) + ((uint64_t)v13 << 4);
                v16 = 0;
                do {
                    if (*(uint64_u *)(v14 + v16 + 16) == (uint64_t)a4) {
                        return 1;
                    }
                    v16 = v16 + 24;
                } while (v15 != v16);
            }
            return v3->f0x2d8_64 == (uint64_t)a4;
        continue_143c43b79:
            v3 = (void *)v3 + 744;
            v4 = v4 - 744;
        } while (v4 != 0);
    continue_143c43b88:
        a2 = (void *)a2 + 1512;
    } while ((uint64_t)a2 != v1);
    return 0;
}
