#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140fafa60.h"

void sub_140fafa60(void *a1, void *a2)
{
    uint8_t v1, v3, v8, v12;
    uint64_t v2, v4, v9, v11;
    void *v5;
    uint32_t v6, v7;
    int32_t v10;

    v1 = *(uint8_t *)a2;
    if (__builtin_expect(!!(v1 == 0), 1)) {
        return;
    }
    v2 = 0;
    v3 = v1;
    v4 = 0;
    for (;;) {
        v5 = a1 + (v2 << 4);
        v6 = *(uint32_u *)v5;
        v7 = v3;
        v8 = (*(uint32_u *)(v5 + 4) == 0) | (v6 == 0);
        v9 = 0;
        for (;;) {
            if (v4 == v9 || *(uint32_u *)(a1 + v9) != v6) {
                v9 = v9 + 16;
                if ((v7 + (v3 == 0)) << 4 != v9) continue;
                if (v8 == 0) break;
            }
            v10 = v7 - 1;
            if (v2 != (uint32_t)v10) {
                v11 = (int64_t)v10 << 4;
                *(uint128_u *)v5 = *(uint128_u *)(a1 + v11);
                v3 = *(uint8_t *)a2;
            }
            v12 = v3 - 1;
            *(uint8_t *)a2 = v12;
            v3 = v12;
            break;
        }
        v2 = v2 + 1;
        if (v2 >= v3) break;
        v4 = v4 + 16;
    }
    return;
}
