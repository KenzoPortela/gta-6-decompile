#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_1444e1560.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/network/network_141a5f680.h"
#include "americas/src/sub_story/game/physics/physics_1437acd00.h"
#include "americas/src/sub_story/game/system/system_1444dfce0.h"

void sub_1444e1560(struct s_1437c0880_1 *a1)
{
    struct s_141a5f680_1 *v1;
    uint128_t local_88;
    uint128_t local_70;

    sub_1437c0880(&local_70, a1);
    sub_1444e15e0(&local_70);
    v1 = (struct s_141a5f680_1 *)sub_1444dfce0(&local_70);
    if (v1 != NULL) {
        local_88 = local_70;
        sub_141a5f680(&local_88, v1, 122, 0.0, 0, 0, 0, 0, 0);
    }
    return;
}

void sub_1444e15e0(struct s_1444e15e0_0 *a1)
{
    uint32_t v1;
    struct s_1444e15e0_32 *v2;

    v1 = a1->f0x64_32;
    a1->f0x64_32 = v1 | 4;
    a1->f0x40_32 = a1->f0x40_32 | 0x22000;
    if (a1->f0x20_8 == 1) {
        a1->f0x5f_8 = a1->f0x5f_8 | 4;
    }
    v2 = (struct s_1444e15e0_32 *)a1->f0x50_64;
    if (v2 != NULL && v2->f0x30_8 != 3) {
        a1->f0x64_32 = v1 | 6;
    }
    return;
}
