#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1421557e0.h"
#include "__w/1/s/Source/Services/Leaderboard/leaderboard_column.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/control/currentTarget.h"
#include "americas/src/sub_story/game/control/removeEventListener.h"
#include "americas/src/sub_story/game/control/control_145282af0.h"

uint64_t sub_1421557e0(uint64_t a1, uint64_t a2, struct s_1421557e0_2 *a3, struct s_1421557e0_3 *a4)
{
    struct s_1421557e0_32 *v1;
    uint64_t v2;
    uint32_t v3, v4, v5;

    v1 = (struct s_1421557e0_32 *)a3->f0x10_64;
    v1->f0x18_32 = v1->f0x18_32 + 1;
    v2 = sub_140d42760(v1);
    v3 = a4->f0x0_32;
    if ((v3 & 0x1e) >= 10) {
        if ((v3 >> 9) & 1) {
            sub_141a1bbd0(a4);
        } else {
            sub_145282af0(a4);
        }
    }
    v4 = (a4->f0x0_32 & 0xffffffe0) | 2;
    a4->f0x0_32 = v4;
    a4->f0x10_32 = v2;
    v5 = v1->f0x18_32;
    v1->f0x18_32 = v5 - 1;
    if (v5 == 1) {
        return sub_140d0a190(v1, __noarg);
    }
    return v4;
}
