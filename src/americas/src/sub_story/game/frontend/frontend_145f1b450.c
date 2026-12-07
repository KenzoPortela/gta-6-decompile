#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_145f1b450.h"

void *sub_145f1b450(void *a1, uint64_t a2)
{
    uint64_t v1, v2, v3, v4, v5, v6, v7, v8, v9;
    bool v10;

    if (a1 != NULL) {
        v1 = 0xffffffffffffffff;
        v2 = a2;
        v3 = 0;
        v4 = 0;
        do {
            v5 = *(uint64_u *)(a1 + 64);
            v6 = a2 - v5;
            if (((v6 < v1) & (a2 >= v5)) != 1) goto continue_b3;
            if (a2 == v5) {
                return a1;
            }
            v1 = v6;
            v4 = (uint64_t)a1;
        continue_b3:
            v7 = *(uint64_u *)(a1 + 24);
            a1 = *(ptr_u *)(a1 + (v2 >> 63 << 3) + 24);
            v3 = v7 != 0 ? (v7 == (uint64_t)a1 ? v3 : v7) : v3;
            v2 = v2 << 1;
        } while (a1 != NULL);
        for (;;) {
            if (__builtin_expect(!!(v3 == 0), 1)) {
                a1 = (void *)v4;
                return a1;
            }
            v8 = *(uint64_u *)(v3 + 64);
            v9 = a2 - v8;
            v10 = ((a2 >= v8) & (v9 < v1)) != 0;
            v1 = v10 ? v9 : v1;
            v4 = v10 ? v3 : v4;
            v3 = *(uint64_u *)(v3 + ((uint64_t)(*(uint64_u *)(v3 + 32) != 0) << 3) + 24);
        }
    }
    a1 = NULL;
    return a1;
}
