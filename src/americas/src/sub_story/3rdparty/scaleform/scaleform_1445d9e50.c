#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445d9e50.h"
#include "__w/1/s/Source/Services/Leaderboard/leaderboard_column.h"
#include "americas/src/sub_story/game/control/control_1402bc1e0.h"
#include "americas/src/sub_story/game/scene/scene_14052fa30.h"
#include "americas/src/sub_story/game/control/currentTarget.h"

struct s_1445d9e50_0 *sub_1445d9e50(struct s_1445d9e50_0 *a1, struct class_14672e790 *a2, void *a3)
{
    struct s_1445d9e50_33 *v1;
    struct s_1445d9e50_35 *v2;
    uint32_t v3;
    void *v4;
    uint64_t v5;

    *(uint128_u *)a1 = 0;
    a1->f0x10_64 = 0;
    a1->f0x18_64 = (uint64_t)a2;
    v1 = *(ptr_u *)(a2->f0x28_64 + 152);
    a1->f0x20_64 = (uint64_t)v1;
    a1->f0x28_64 = (uint64_t)a3;
    v2 = *(ptr_u *)(v1->f0x10_64 + 536);
    v3 = v2->f0x60_32;
    v2->f0x60_32 = v3 + 1;
    v4 = (void *)v2 + 72;
    v5 = v1->f0x48_64;
    a1->f0x40_64 = 0;
    *(uint128_u *)((void *)a1 + 48) = 0;
    a1->f0x48_64 = v5;
    a1->f0x50_64 = (uint64_t)v4;
    if (v3 == -1) {
        sub_140d0a190(v4, v2);
        v5 = *(uint64_u *)(a1->f0x20_64 + 72);
    }
    *(uint128_u *)((void *)a1 + 88) = 0;
    a1->f0x68_64 = 0;
    a1->f0x70_64 = v5;
    *(uint128_u *)((void *)a1 + 120) = 0;
    a1->f0x88_64 = 0;
    a1->f0x90_64 = v5;
    return a1;
}
