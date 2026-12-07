#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445e9cc0.h"
#include "__w/1/s/Source/Services/Leaderboard/leaderboard_column.h"
#include "americas/src/sub_story/game/physics/physics_140057970.h"
#include "americas/src/sub_story/game/control/control_1402bfcf0.h"

void *sub_1445e9cc0(struct s_1445e9cc0_0 *a1, struct s_1445e9cc0_1 *a2)
{
    void *v1;

    v1 = (void *)a1->f0x8_64;
    if (v1 == NULL) {
        v1 = (void *)sub_140d3e510(a2->f0x28_64, a2, ((uint64_t)a1->f0x0_32 << 4) + *(uint64_u *)(a2->f0xa0_64 + 328));
        a1->f0x8_64 = (uint64_t)v1;
    }
    return v1;
}
