#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_1420992b0.h"
#include "americas/src/sub_story/game/physics/physics_140051860.h"
#include "americas/src/sub_story/game/peds/peds_1407c62f0.h"
#include "americas/src/sub_story/game/physics/physics_14082fec0.h"
#include "americas/src/sub_story/game/physics/physics_14082fee0.h"
#include "americas/src/sub_story/game/system/system_140830040.h"
#include "americas/src/sub_story/game/physics/physics_1453f3510.h"

void sub_1420992b0(struct s_1420992b0_0 *a1, void *a2)
{
    uint64_t v1, v4;
    struct s_140830040_1 *v2;
    uint32_t v3;
    uint8_t local_38[16];
    uint8_t local_20[8];

    v1 = sub_14082fec0(49, 0);
    v2 = (struct s_140830040_1 *)a1->f0x50_64;
    v3 = (uint32_t)sub_1453f3510(a1, *(uint32_u *)&g_14abc56d4, v2, (uint32_t)v1);
    if (v3 == -1) {
        return;
    }
    v4 = *(uint64_u *)(a1->f0x58_64 + ((uint64_t)v3 << 3));
    if (v4 != -1) {
        *(uint128_t *)local_38 = 0;
        sub_140830040(v4, v2, &local_38[8], local_38, &local_38[4]);
        if ((*(uint8_t *)&local_38[7] & 0x40) != 0) {
            *(uint64_u *)a2 = *(uint64_u *)a2 + 8;
        }
        sub_140051860(*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5240), local_38, 1, a2, local_20, 1);
    }
    return;
}
