#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_145e576c0.h"
#include "__w/1/s/Source/Services/Leaderboard/leaderboard_column.h"
#include "americas/src/sub_story/game/scene/scene_14052fa30.h"
#include "americas/src/sub_story/game/control/currentTarget.h"

void sub_145e576c0(struct s_145e576c0_0 *a1, struct s_145e576c0_1 *a2)
{
    void *v1;

    v1 = (void *)a2->f0x0_64;
    if (v1 != NULL) {
        if ((a2->f0x1f_8 & 0x40) == 0) {
            sub_140d0a2d0(a1, v1, a2->f0x20_32);
        }
        a2->f0x0_64 = 0;
    }
    a2->f0x28_64 = 0xffffffffffffffff;
    a2->f0x30_64 = 0;
    a2->f0x10_64 = a1->f0x28_64;
    a1->f0x28_64 = (uint64_t)a2;
    return;
}
