#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142579260.h"
#include "americas/src/sub_story/game/task/ai_14005c4d0.h"

void sub_142579260(struct s_142579260_0 *a1, int32_t a2, void *a3, uint64_t a4, uint64_t a5)
{
    uint64_t v1, v6;
    int32_t v2;
    void *v3, *v4, *v8, *v9, *v10;
    int64_t v5, v7;

    v1 = a5;
    v2 = a1->f0xe4_32;
    if (((v2 > 63) | (v2 <= a2)) == 0) {
        v3 = (void *)a1 + 608;
        v4 = (void *)a1 + 2168;
        v5 = a2;
        v6 = ((int64_t)v2 << 3) + 8;
        v7 = (int64_t)v2 + 2;
        do {
            v8 = v4 + (v6 << 1);
            v7 = v7 - 1;
            *(uint128_t *)(v8 - 1560) = *(uint128_t *)(v8 - 1576);
            v9 = v4 + v6;
            *(uint64_u *)v9 = *(uint64_u *)(v9 - 8);
            *(uint64_u *)(v9 - 520) = *(uint64_u *)(v9 - 528);
            v6 = v6 - 8;
        } while (v7 > v5);
        *(uint128_t *)(v3 + (v5 << 4)) = *(uint128_t *)a3;
        v10 = (void *)a1 + (v5 << 3);
        *(uint64_u *)(v10 + 2168) = a4;
        *(uint64_u *)(v10 + 1648) = v1;
        a1->f0xe4_32 = a1->f0xe4_32 + 1;
    }
    return;
}
