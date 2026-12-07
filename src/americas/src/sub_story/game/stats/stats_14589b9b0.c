#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_14589b9b0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct s_14589b9b0_0 *sub_14589b9b0(struct s_14589b9b0_0 *a1)
{
    void *v1, *v3;
    uint32_t v2, v4, v5;

    v1 = (void *)a1->f0x10_64;
    v2 = a1->f0x4_32;
    if (v2 != 0) {
        v3 = v1;
        v4 = v2;
        for (;;) {
            if (*(uint32_u *)v3 != 0) {
                *(uint32_u *)v3 = 0;
                v5 = a1->f0x4_32 - 1;
                a1->f0x4_32 = v5;
                v4 = v5;
            }
            v3 = v3 + 64;
            if (v4 == 0) break;
        }
    }
    if ((uint64_t)a1 + 32 != (uint64_t)v1 && v1 != NULL) {
        sub_144d9c130(v1);
    }
    a1->f0x0_32 = 16;
    a1->f0x10_64 = 0;
    return a1;
}
