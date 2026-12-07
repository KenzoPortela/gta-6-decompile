#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_1404f16c0.h"

void sub_1404f16c0(void *a1, int32_t a2, uint32_t a3, void *a4, uint64_t a5)
{
    void *v1;
    uint64_t v2;

    v1 = (void *)a5;
    if (a2 >= 2) {
        v2 = 1;
        do {
            if (*(uint32_u *)(a1 + (v2 << 2)) > a3) {
                *(uint32_u *)a4 = v2 - 1;
                *(uint32_u *)v1 = *(uint32_u *)(a1 + ((int64_t)(int32_t)v2 << 2) - 4);
                return;
            }
            v2 = v2 + 1;
        } while ((uint32_t)a2 != v2);
    }
    *(uint32_u *)v1 = *(uint32_u *)(a1 + ((int64_t)a2 << 2) - 4);
    *(uint32_u *)a4 = a2 - 1;
    return;
}
