#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145490790.h"
#include "americas/src/sub_story/game/task/ai_1400685d0.h"

void sub_145490790(struct s_145490790_0 *a1)
{
    uint32_t v1;
    void *v2, *v5;
    uint64_t v3, v4;

    v1 = a1->f0x44_32;
    if (v1 != 0) {
        v2 = (void *)a1->f0x48_64;
        v3 = ((uint64_t)v1 << 3) + ((uint64_t)v1 << 5);
        v4 = 0;
        do {
            v5 = v2 + v4;
            *(uint128_u *)v5 = 0;
            *(uint64_u *)(v5 + 16) = 0;
            v4 = v4 + 40;
        } while (v3 != v4);
    }
    a1->f0x60_64 = 0;
    *(uint128_t *)((void *)a1 + 80) = 0;
    return;
}
