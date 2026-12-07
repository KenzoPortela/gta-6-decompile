#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/StandAlone.h"
#include "__w/1/s/Source/Services/Leaderboard/leaderboard_column.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/scene/scene_14052fa30.h"
#include "americas/src/sub_story/game/control/currentTarget.h"

void sub_144d18f90(struct s_140d3da50_0 *a1, void *a2)
{
    struct s_144d18f90_32 *v1, *v2;
    uint32_t v3, v4;

    v1 = (struct s_144d18f90_32 *)sub_140d3da50(a1, "StandAlone", 10, 0);
    v1->f0x18_32 = v1->f0x18_32 + 2;
    v2 = *(ptr_u *)a2;
    v3 = v2->f0x18_32;
    v2->f0x18_32 = v3 - 1;
    if (v3 == 1) {
        sub_140d0a190(v2, __noarg);
    }
    *(ptr_u *)a2 = v1;
    v4 = v1->f0x18_32;
    v1->f0x18_32 = v4 - 1;
    if (v4 == 1) {
        sub_140d0a190(v1, __noarg); return;
    }
    return;
}
