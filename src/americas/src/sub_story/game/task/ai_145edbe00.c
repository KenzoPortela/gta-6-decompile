#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145edbe00.h"

void sub_145edbe00(struct s_145edbe00_0 *a1)
{
    void *v1;
    uint64_t v2, v3, v4;
    uint8_t local_80[15];
    uint8_t local_71[89];

    v1 = (void *)a1 + 320;
    *(uint128_u *)&local_71[65] = 0;
    *(uint64_u *)&local_71[81] = 0;
    if ((void *)local_80 == v1) {
        return;
    }
    v2 = a1->f0x1a0_64;
    if (__builtin_expect(!!(v2 == 0), 1)) {
        v3 = 0;
    } else {
        ((fn_t)v2)(v1);
        v3 = *(uint64_u *)&local_71[73];
        if (v3 != 0) {
            ((fn_t)v3)(v1, (uint64_t)local_71 & 0xfffffffffffffff0);
        }
    }
    a1->f0x190_64 = *(uint64_u *)&local_71[65];
    a1->f0x198_64 = v3;
    v4 = *(uint64_u *)&local_71[81];
    a1->f0x1a0_64 = v4;
    if (v4 != 0) {
        ((fn_t)v4)((uint64_t)local_71 & 0xfffffffffffffff0);
    }
    return;
}
