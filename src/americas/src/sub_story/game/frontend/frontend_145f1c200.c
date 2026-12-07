#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_145f1c200.h"
#include "__w/1/s/Source/Services/Leaderboard/leaderboard_column.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/control/control_1402c0250.h"
#include "americas/src/sub_story/game/control/currentTarget.h"

void sub_145f1c200(void *a1, struct s_145f1c200_1 *a2, struct s_145f1c200_2 *a3)
{
    struct s_145f1c200_32 *v1;
    uint32_t v2;
    uint64_t local_18;
    uint64_t local_10;

    local_18 = (uint64_t)a2;
    a2->f0x18_32 = a2->f0x18_32 + 1;
    local_10 = (uint64_t)a3;
    a3->f0x8_32 = (a3->f0x8_32 + 1) & 0x8fffffff;
    sub_1402c0250(a1, a2, a3);
    sub_140d3e8f0(&local_10);
    v1 = (struct s_145f1c200_32 *)local_18;
    v2 = v1->f0x18_32;
    v1->f0x18_32 = v2 - 1;
    if (v2 == 1) {
        sub_140d0a190(v1, __noarg); return;
    }
    return;
}
