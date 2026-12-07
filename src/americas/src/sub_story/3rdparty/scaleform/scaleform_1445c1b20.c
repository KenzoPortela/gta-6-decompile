#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445c1b20.h"
#include "__w/1/s/Source/Services/Leaderboard/leaderboard_column.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/control/currentTarget.h"

uint64_t sub_1445c1b20(void *a1, void *a2, uint32_t a3)
{
    struct s_1445c1b20_32 *v1, *v2, *v3;
    uint32_t v4;
    uint64_t v5;

    v1 = *(ptr_u *)a1;
    v2 = (struct s_1445c1b20_32 *)sub_140d42d80(v1->f0x8_64, v1->f0x0_64, v1->f0x20_32, a2, a3);
    v2->f0x18_32 = v2->f0x18_32 + 1;
    v3 = *(ptr_u *)a1;
    v4 = v3->f0x18_32;
    v3->f0x18_32 = v4 - 1;
    if (v4 != 1) {
        v5 = (uint64_t)v2;
    } else {
        v5 = sub_140d0a190(v3, __noarg);
    }
    *(ptr_u *)a1 = v2;
    return v5;
}
