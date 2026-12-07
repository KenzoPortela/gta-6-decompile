#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142d9e250.h"
#include "americas/src/sub_story/game/stats/stats_14003aff0.h"

void sub_142d9e250(struct s_142d9e250_0 *a1, uint32_t a2)
{
    uint32_t v1;
    void *v2, *v3, *v6;
    uint64_t v4, v5;

    v1 = a1->f0x20_32;
    if (__builtin_expect(!!(v1 == 0), 1)) {
        return;
    }
    v2 = (void *)a1 + 36;
    v3 = v2;
    v4 = (uint64_t)v1 << 2;
    while (*(uint32_u *)v3 != a2) {
        if (v4 == 4) {
            return;
        }
        v3 = v3 + 4;
        v4 = v4 - 4;
    }
    v5 = v1 - 1;
    v6 = v2 + (v5 << 2);
    if (v6 != v3) {
        *(uint32_u *)v3 = *(uint32_u *)v6;
        v5 = a1->f0x20_32 - 1;
    }
    a1->f0x20_32 = v5;
    return;
}
