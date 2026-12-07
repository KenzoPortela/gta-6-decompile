#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142db62b0.h"
#include "americas/src/sub_story/game/control/control_141a1d0a0.h"

void sub_142db62b0(struct s_142db62b0_0 *a1, struct s_142db62b0_1 *a2, void *a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    void *v1, *v2;
    uint64_t v3, v4, v5, v6, v7, v8, v9, v10;

    v1 = (void *)a5;
    v2 = (void *)a6;
    v3 = *(uint64_u *)(a1->f0x650_64 + 32);
    *(uint64_u *)a7 = v3;
    if (__builtin_expect(!!(a2 == NULL || a2->f0x10_32 != 125), 0)) {
        v4 = a1->f0x650_64 + 40;
        v5 = 2;
    } else {
        v5 = a2->f0xa0_32;
        v4 = a1->f0x650_64 + (v5 << 3) + 32;
    }
    v6 = *(uint64_u *)v4;
    *(uint64_u *)a4 = v6;
    v7 = v3 == 0 ? v6 : v3;
    v8 = *(uint64_u *)(a1->f0x650_64 + (v5 << 3) + 32);
    v9 = *(uint64_u *)(a1->f0x658_64 + 32);
    v10 = v7 == 0 ? v8 : v7;
    *(uint64_u *)v2 = v9;
    *(uint64_u *)a3 = v10 == 0 ? v9 : v10;
    *(uint64_u *)v1 = v8;
    return;
}
