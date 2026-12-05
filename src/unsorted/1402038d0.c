#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1402038d0.h"

void sub_1402038d0(void *a1, void *a2)
{
    uint8_t v1, v2;
    uint64_t v3, v6, v7;
    void *v4, *v5;

    *(uint8_t *)a2 = *(uint8_t *)a1;
    v1 = *(uint8_t *)(a1 + 1);
    *(uint8_t *)(a2 + 1) = v1;
    v2 = *(uint8_t *)(a1 + 40);
    *(uint8_t *)(a2 + 40) = v2;
    if (v1 != 0) {
        v3 = 0;
        do {
            v4 = a1 + v3;
            v5 = a2 + v3;
            *(uint64_u *)(v5 + 4) = *(uint64_u *)(v4 + 4);
            *(uint32_u *)(v5 + 12) = *(uint32_u *)(v4 + 12);
            v3 = v3 + 12;
        } while ((uint64_t)((uint32_t)v1 << 2) * 3 != v3);
    }
    if (__builtin_expect(!!(v2 != 0), 0)) {
        v6 = 0;
        for (;;) {
            v7 = v6 << 3;
            *(uint64_u *)(a2 + v7 + 44) = *(uint64_u *)(a1 + v7 + 44);
            v6 = v6 + 1;
            if (v2 == v6) break;
        }
    }
    return;
}
