#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_143d3eb30.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/camera/camera_140b2e630.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/renderer/renderer_14528e1d0.h"

uint64_t sub_143d3eb30(uint32_t a1)
{
    struct s_143d3eb30_32 *v1;
    struct s_143d3eb30_33 *v2;
    struct s_143d3eb30_34 *v3;
    uint64_t v4;

    v1 = (struct s_143d3eb30_32 *)sub_144eb3780(a1);
    if (v1 != NULL) {
        v2 = (struct s_143d3eb30_33 *)sub_14528e870((void *)v1 + 280, (uint32_t)(int8_t)v1->f0x40_8);
        if (v2 != NULL) {
            v3 = (struct s_143d3eb30_34 *)v2->f0x10_64;
            if (v3 != NULL) {
                v4 = (uint8_t)sub_140b2f3a0(v3->f0x9c_32) != 0 ? (uint64_t)v3 : 0;
                return v4;
            }
        }
    }
    return 0;
}
