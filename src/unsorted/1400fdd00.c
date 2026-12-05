#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1400fdd00.h"

void sub_1400fdd00(void *a1, int32_t a2, void *a3, int32_t a4, uint32_t a5, uint32_t a6)
{
    uint32_t v1, v4, v5;
    int32_t v2;
    uint64_t v3;

    v1 = a6;
    v2 = a5;
    if (v2 >= 1) {
        v3 = 0;
        v4 = v2 + 1;
        do {
            memcpy(*(uint64_u *)(a3 + ((int64_t)a4 << 3) + v3), *(uint64_u *)(a1 + ((int64_t)a2 << 3) + v3), v1);
            v5 = v4 - 1;
            v3 = v3 + 8;
            v4 = v5;
        } while (v4 > 1);
    }
    return;
}
