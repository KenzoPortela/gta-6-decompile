#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145408b90.h"
#include "americas/src/sub_story/game/network/network_1400f8e20.h"

void sub_145408b90(struct s_145408b90_0 *a1, struct s_145408b90_1 *a2, void *a3)
{
    uint32_t v1, v3, v4;
    struct s_145408b90_32 *v2, *v5;
    uint64_t v6, v8;
    uint8_t v7;
    void *v9;
    v256_t v10;

    v1 = a2->f0x4_32;
    if (v1 == 0) {
        return;
    }
    v2 = (struct s_145408b90_32 *)a2->f0x8_64;
    v3 = a1->f0x8_32;
    v4 = a1->f0xc_32;
    v5 = v2;
    v6 = (uint64_t)v1 * 56;
    do {
        if (v5->f0x20_32 != v3 || v5->f0x24_32 != v4) goto continue_145408bb0;
        if (v5->f0x18_64 != a1->f0x0_64) goto continue_145408bb0;
        v7 = v5->f0x30_8;
        v5->f0x30_8 = v7 - 1;
        if (v7 != 1) break;
        *(uint32_u *)a3 = *(uint32_u *)a3 - 1;
        v8 = a2->f0x4_32 - 1;
        v9 = (void *)v2 + v8 * 56;
        if (v9 != v5) {
            v10 = *(v256_u *)v9;
            *(v256_u *)&v5->f0x18_64 = *(v256_u *)(v9 + 24);
            *(v256_u *)v5 = v10;
            v8 = a2->f0x4_32 - 1;
        }
        a2->f0x4_32 = v8;
        return;
    continue_145408bb0:
        v5 = (void *)v5 + 56;
        v6 = v6 - 56;
    } while (v6 != 0);
    return;
}
