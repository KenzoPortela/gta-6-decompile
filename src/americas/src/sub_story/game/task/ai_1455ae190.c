#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1455ae190.h"

void sub_1455ae190(struct s_1455ae190_0 *a1)
{
    uint32_t v1, v2, v4;
    uint64_t v3, v6;
    void *v5;
    struct s_1455ae190_32 *v7, *v8, *v9;
    uint8_t v10;

    v1 = a1->f0x8_32;
    if (v1 == 0) {
        a1->f0x10_32 = 0;
        return;
    }
    v2 = a1->f0x10_32;
    if (v2 == 0) {
        a1->f0x10_32 = 0;
        return;
    }
    v3 = 0;
    v4 = v2;
    do {
        v5 = (void *)a1->f0x0_64;
        v6 = v3 << 3;
        v7 = *(ptr_u *)(v5 + v6);
        if (__builtin_expect(!!(v7 != NULL), 0)) {
            v8 = (struct s_1455ae190_32 *)a1->f0x28_64;
            do {
                v7->f0x0_64 = (uint64_t)v8;
                a1->f0x28_64 = (uint64_t)v7;
                v9 = (struct s_1455ae190_32 *)v7->f0x10_64;
                v4 = v4 - 1;
                v8 = v7;
                v7 = v9;
            } while (v7 != NULL);
            v5 = (void *)a1->f0x0_64;
            v7 = v9;
        }
        *(uint64_u *)(v5 + v6) = 0;
        v3 = v3 + 1;
        if (v3 >= v1) {
            v10 = 0;
        } else {
            v10 = v4 != 0;
        }
    } while (v10 != 0);
    a1->f0x10_32 = 0;
    return;
}
