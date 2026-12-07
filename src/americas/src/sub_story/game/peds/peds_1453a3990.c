#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1453a3990.h"

uint64_t sub_1453a3990(void *a1, uint64_t a2, uint32_t a3, uint32_t a4)
{
    uint64_t v1, v5, v6;
    uint32_t v2, v3, v7;
    int64_t v4;
    bool v8;

    if ((int64_t)a2 < 1) {
        v1 = 0;
    } else {
        v2 = a3 & 0xfffffff;
        v3 = a4 & 0xfffffff;
        v1 = 0;
        v4 = a2;
        do {
            a2 = a2 >> 1;
            v5 = v1 + a2;
            v6 = *(uint64_u *)(a1 + (v5 >> 4 << 3)) + ((uint64_t)((uint32_t)v5 & 0xf) << 3);
            v7 = *(uint32_u *)v6 & 0xfffffff;
            if (__builtin_expect(!!(v7 == v2), 0)) {
                v8 = (*(uint32_u *)(v6 + 4) & 0xfffffff) < v3;
            } else {
                v8 = v7 < v2;
            }
            if (v8) {
                a2 = ~a2 + v4;
                v1 = v5 + 1;
            }
            v4 = a2;
        } while (v4 > 0);
    }
    return v1;
}
