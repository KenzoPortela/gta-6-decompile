#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_141ca8040.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_141ca8040(struct s_141ca8040_0 *a1)
{
    uint16_t v1;
    void *v2, *v5;
    uint64_t v3, v4, v6;

    v1 = a1->f0x12_16;
    v2 = (void *)a1->f0x8_64;
    if (v1 != 0) {
        v3 = (uint64_t)v1 * 56;
        v4 = 0;
        do {
            v5 = v2 + v4;
            *(ptr_u *)(v5 + 8) = (void *)&g_14634c598;
            if (*(uint16_u *)(v5 + 50) == 0) goto continue_b5;
            v6 = *(uint64_u *)(v5 + 40);
            if (v6 != 0) {
                sub_144d9c130(v6);
            }
        continue_b5:
            v4 = v4 + 56;
        } while (v3 != v4);
    }
    if (v2 != NULL) {
        sub_144d9c130(v2);
    }
    a1->f0x8_64 = 0;
    a1->f0x10_32 = 0;
    a1->f0x0_8 = 1;
    return;
}
