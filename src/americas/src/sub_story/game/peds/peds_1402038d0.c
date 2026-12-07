#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1402038d0.h"

void sub_1402038d0(void *a1, void *a2)
{
    uint8_t v1, v2;
    uint64_t v3, v4, v7, v8;
    void *v5, *v6;

    *(uint8_t *)a2 = *(uint8_t *)a1;
    v1 = *(uint8_t *)(a1 + 1);
    *(uint8_t *)(a2 + 1) = v1;
    v2 = *(uint8_t *)(a1 + 40);
    *(uint8_t *)(a2 + 40) = v2;
    if (v1 != 0) {
        v3 = (uint64_t)((uint32_t)v1 << 2) * 3;
        v4 = 0;
        do {
            v5 = a1 + v4;
            v6 = a2 + v4;
            *(uint64_u *)(v6 + 4) = *(uint64_u *)(v5 + 4);
            *(uint32_u *)(v6 + 12) = *(uint32_u *)(v5 + 12);
            v4 = v4 + 12;
        } while (v3 != v4);
    }
    if (__builtin_expect(!!(v2 != 0), 0)) {
        v7 = 0;
        for (;;) {
            v8 = v7 << 3;
            *(uint64_u *)(a2 + v8 + 44) = *(uint64_u *)(a1 + v8 + 44);
            v7 = v7 + 1;
            if (v2 == v7) break;
        }
    }
    return;
}
