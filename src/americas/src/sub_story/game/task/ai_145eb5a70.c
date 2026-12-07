#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145eb5a70.h"
#include "americas/src/sub_story/game/task/ai_14005c4d0.h"

void sub_145eb5a70(struct s_145eb5a70_0 *a1, int32_t a2)
{
    int32_t v1;
    int64_t v2, v3;
    uint64_t v4, v5, v6, v7;
    void *v8, *v9, *v10;

    v1 = a1->f0xe4_32;
    if (v1 <= a2) {
        return;
    }
    v2 = (int64_t)v1 - 1;
    if ((int32_t)v2 > a2) {
        v3 = (uint32_t)a2;
        v4 = (uint64_t)a1 + (v3 << 3) + 2176;
        v5 = (v3 << 5) + (uint64_t)a1 + 0x6610;
        v6 = (v3 << 4) + (uint64_t)a1 + 624;
        v7 = 0;
        do {
            v8 = (void *)(v6 + (v7 << 1));
            v3 = v3 + 1;
            *(uint128_t *)(v8 - 16) = *(uint128_t *)v8;
            v9 = (void *)(v4 + v7);
            *(uint64_u *)(v9 - 8) = *(uint64_u *)v9;
            *(uint64_u *)(v9 - 528) = *(uint64_u *)(v9 - 520);
            v10 = (void *)(v5 + (v7 << 2));
            *(uint128_t *)(v10 - 48) = *(uint128_t *)(v10 - 16);
            *(uint64_u *)(v10 - 32) = *(uint64_u *)v10;
            v7 = v7 + 8;
        } while (v3 < v2);
    }
    a1->f0xe4_32 = v2;
    return;
}
