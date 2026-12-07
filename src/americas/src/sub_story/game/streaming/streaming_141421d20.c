#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_141421d20.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/scene/scene_1401f73c0.h"
#include "americas/src/sub_story/game/vfx/vfx_14066e510.h"
#include "americas/src/sub_story/game/renderer/renderer_140fdddc0.h"
#include "americas/src/sub_story/game/vfx/vfx_1425103a0.h"
#include "americas/src/sub_story/game/vfx/vfx_142510890.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"

void sub_141421d20(struct s_141421d20_0 *a1, struct s_144e258f0_0 *a2, struct s_1425106b0_2 *a3, uint32_t a4)
{
    uint32_t v1;

    v1 = a1->f0x1bc_32;
    if ((uint8_t)sub_142510890(v1, a1->f0x1c0_64, a2) == 0) {
        sub_1425106b0((void *)a1 + 432, a2, a3, a4);
        if (v1 == 0) {
            sub_140fdde40(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_1499a9f80 + 1088) + 432), a1); return;
        }
    }
    return;
}
