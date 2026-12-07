#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1437e29b0.h"
#include "americas/src/sub_story/game/peds/peds_1437e1700.h"

void sub_1437e29b0(struct s_1437e29b0_0 *a1, uint32_t a2)
{
    int32_t v1, v6, v9, v10;
    void *v2, *v3, *v4, *v7, *v8;
    uint64_t v5, v11;

    v1 = a1->f0x134_32;
    if (__builtin_expect(!!(v1 == 0), 1)) {
        return;
    }
    v2 = (void *)a1->f0x138_64;
    v3 = v2 + (uint64_t)v1 * 12;
    v4 = v2;
    v5 = ((uint64_t)v1 << 2) + ((uint64_t)v1 << 3);
    for (;;) {
        if (*(uint32_u *)(v4 + 8) == a2) break;
        if (v5 == 12) {
            return;
        }
        v4 = v4 + 12;
        v5 = v5 - 12;
    }
    v6 = ((int64_t)((uint64_t)v4 - (uint64_t)v2) >> 2) * -6148914691236517205;
    if (v6 == -1) {
        return;
    }
    v7 = v2 + (uint64_t)v6 * 12;
    v8 = v7 + 12;
    memmove(v7, v8, v3 - (uint64_t)v8);
    v9 = a1->f0x134_32;
    v10 = v9 - 1;
    a1->f0x134_32 = v10;
    if (v9 == 1) {
        v11 = 0;
    } else {
        if (v10 != v6) {
            return;
        }
        v11 = *(uint32_u *)(a1->f0x138_64 + (uint64_t)(v9 - 2) * 12);
    }
    sub_1437e1700(a1->f0x8_64, v11); return;
}
