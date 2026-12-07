#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_140d5c120.h"
#include "americas/src/sub_story/game/system/system_1400189b0.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"

void sub_140d5c120(struct s_140d5c120_0 *a1, struct s_140d5c120_1 *a2, uint32_t a3, void *a4)
{
    uint64_t v1;
    uint32_t v2;

    if (a1->f0x10_32 <= a3) {
        *(uint128_u *)a2 = 0;
        return;
    }
    v1 = a1->f0x0_64 + ((uint64_t)a3 << 4);
    *(uint32_u *)a4 = *(uint32_u *)v1;
    v2 = *(uint32_u *)(v1 + 8);
    a2->f0x0_64 = *(uint32_u *)(v1 + 4) + a1->f0x0_64;
    a2->f0x8_32 = v2;
    return;
}
