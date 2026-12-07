#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445e9e70.h"
#include "__w/1/s/Source/Services/Leaderboard/leaderboard_column.h"
#include "americas/src/sub_story/game/control/control_1402bc1e0.h"
#include "americas/src/sub_story/game/scene/scene_14052fa30.h"
#include "americas/src/sub_story/game/control/control_140bd38a0.h"
#include "americas/src/sub_story/game/control/control_140d04a30.h"
#include "americas/src/sub_story/game/control/currentTarget.h"

struct s_1445e9e70_0 *sub_1445e9e70(struct s_1445e9e70_0 *a1, struct class_14672e790 *a2, void *a3)
{
    struct s_1445e9e70_33 *v1;
    struct s_1445e9e70_35 *v2;
    uint32_t v3;
    void *v4;
    uint64_t v5, v6;
    uint64_t local_30;

    a1->f0x0_64 = (uint64_t)a2;
    v1 = *(ptr_u *)(a2->f0x28_64 + 152);
    a1->f0x8_64 = (uint64_t)v1;
    a1->f0x10_64 = 0;
    a1->f0x18_64 = (uint64_t)a3;
    v2 = *(ptr_u *)(v1->f0x10_64 + 536);
    v3 = v2->f0x60_32;
    v2->f0x60_32 = v3 + 1;
    v4 = (void *)v2 + 72;
    v5 = v1->f0x48_64;
    a1->f0x20_64 = 0;
    a1->f0x28_64 = v5;
    *(uint128_u *)((void *)a1 + 48) = 0;
    a1->f0x40_64 = 0;
    a1->f0x48_64 = v5;
    a1->f0x50_64 = (uint64_t)v4;
    if (v3 == -1) {
        sub_140d0a190(v4, 0);
        v5 = *(uint64_u *)(a1->f0x8_64 + 72);
    }
    local_30 = 0;
    a1->f0x58_64 = 0;
    a1->f0x60_64 = v5;
    *(uint128_u *)((void *)a1 + 104) = 0;
    a1->f0x78_64 = 0;
    a1->f0x80_64 = v5;
    a1->f0x88_64 = 0;
    sub_140d04a30(&local_30);
    local_30 = 0;
    v6 = *(uint64_u *)(a1->f0x8_64 + 72);
    a1->f0x90_64 = 0;
    a1->f0x98_64 = v6;
    *(uint128_u *)((void *)a1 + 160) = 0;
    a1->f0xb0_64 = 0;
    a1->f0xb8_64 = v6;
    a1->f0xc0_64 = 0;
    sub_140bd82d0(&local_30);
    return a1;
}
