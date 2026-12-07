#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_144d19690.h"
#include "__w/1/s/Source/Services/Leaderboard/leaderboard_column.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"

void sub_144d19690(struct s_144d19690_0 *a1, void *a2)
{
    if (*(uint64_u *)a2 != (uint64_t)a1) {
        a1->f0x8_32 = (a1->f0x8_32 + 1) & 0x8fffffff;
        sub_1445dbb40(a2);
        *(ptr_u *)a2 = a1;
    }
    return;
}
