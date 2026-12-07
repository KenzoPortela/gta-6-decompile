#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_142137300.h"
#include "americas/src/sub_story/game/system/system_140018bd0.h"
#include "americas/src/sub_story/game/network/network_14003bd80.h"
#include "americas/src/sub_story/game/camera/camera_1401ff730.h"
#include "americas/src/sub_story/game/camera/camera_140b9df60.h"
#include "americas/src/sub_story/game/animation/animation_144e4cd10.h"

void sub_142137300(struct s_142137300_0 *a1, struct s_144e4e3b0_3 *a2)
{
    struct s_142137300_32 *v1;
    struct s_140b9df60_0 *v2;

    v1 = (struct s_142137300_32 *)a1->f0x0_64;
    if (v1 != NULL) {
        v2 = (struct s_140b9df60_0 *)v1->f0x50_64;
        if (v2 != NULL) {
            a1->f0x10_64 = (uint64_t)a2;
            sub_140b9df60(v2, 0xdf552448, a2); return;
        }
    }
    return;
}
