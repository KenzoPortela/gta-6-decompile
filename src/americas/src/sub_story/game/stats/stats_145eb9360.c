#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_145eb9360.h"

void sub_145eb9360(void *a1, uint32_t a2, uint32_t a3, uint64_t a4)
{
    struct s_145eb9360_32 *v1;
    uint16_t v2, v7;
    void *v3, *v4;
    uint64_t v5, v6;

    if (a2 == 0) {
        return;
    }
    v1 = *(ptr_u *)(a1 + ((uint64_t)(a3 % a2) << 3));
    for (; v1 != NULL; v1 = v1->f0x18_64) {
        if (v1->f0x0_32 != a3) continue;
        v2 = v1->f0x10_16;
        if (v2 == 0) break;
        v3 = (void *)v1->f0x8_64;
        v4 = v3;
        v5 = (uint64_t)v2 << 3;
        while (*(uint64_u *)v4 != a4) {
            if (v5 == 8) {
                return;
            }
            v4 = v4 + 8;
            v5 = v5 - 8;
        }
        v6 = (uint64_t)v4 - (uint64_t)v3;
        if ((uint32_t)(~v6 >> 3) == 0) break;
        v7 = v2 - 1;
        v1->f0x10_16 = v7;
        *(uint64_u *)(v3 + ((uint32_t)v6 & 0x7fff8)) = *(uint64_u *)(v3 + ((uint64_t)v7 << 3));
        break;
    }
    return;
}
