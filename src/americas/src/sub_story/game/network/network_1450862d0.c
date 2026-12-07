#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1450862d0.h"
#include "americas/src/sub_story/game/weapons/weapons_1401c3760.h"
#include "americas/src/sub_story/game/weapons/weapons_1401c71a0.h"
#include "americas/src/sub_story/game/network/network_145085f20.h"

void sub_1450862d0(struct s_1450862d0_0 *a1, struct s_1401c71a0_3 *a2)
{
    struct s_1401c71a0_0 *v1;
    uint64_t v2;
    uint8_t local_28[16];

    while (a1->f0x8_64 != 0) {
        sub_145085f20(a1, local_28);
        v1 = *(ptr_u *)local_28;
        if (v1 == NULL) break;
        v2 = *(uint64_u *)&local_28[8];
        prefetch_t0((uint64_t)v1 + 8);
        sub_1401c71a0(v1, v2, a1, a2);
    }
    return;
}
