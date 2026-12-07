#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1444283b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/scene/scene_144428320.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/task/ai_144fdef30.h"
#include "americas/src/sub_story/game/renderer/renderer_1451d0330.h"

int8_t class_146603350::vf4(struct s_14004dc20_0 *a2)
{
    struct s_1444283b0_32 *v1;
    uint8_t v2;
    struct s_1444283b0_33 *v3;

    v1 = (struct s_1444283b0_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = (struct s_1444283b0_33 *)sub_144fdf400(v1->f0x9c_32);
        if (v3 != NULL) {
            return sub_1451d0330(v3->f0x8_64, (uint8_t)v3->f0x10_32);
        }
        v2 = 1;
    }
    return v2;
}
