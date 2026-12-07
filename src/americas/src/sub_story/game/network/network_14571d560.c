#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14571d560.h"
#include "americas/src/sub_story/game/script/script_1400c71e0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/network/network_140e78ba0.h"
#include "americas/src/sub_story/game/network/network_1457d1ec0.h"

void sub_14571d560(struct s_14571d560_0 *a1, struct s_14571d560_1 *a2)
{
    struct s_14571d560_32 *v1;
    struct s_14571d560_33 *v2;

    if (a2->f0x18_64 != (uint64_t)a1) {
        sub_1457d1ec0(&g_146dd5b58, 1, 1169, 0xe37b6e64); return;
    }
    v1 = (struct s_14571d560_32 *)a2->f0x20_64;
    v2 = (struct s_14571d560_33 *)a2->f0x28_64;
    v1->f0x28_64 = (uint64_t)v2;
    v2->f0x20_64 = (uint64_t)v1;
    *(uint128_u *)&a2->f0x18_64 = 0;
    a2->f0x28_64 = 0;
    a1->f0x40_32 = a1->f0x40_32 - 1;
    return;
}
