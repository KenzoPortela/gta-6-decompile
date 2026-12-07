#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14373d8d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/task/ai_142ce9f10.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/task/ai_1452efd90.h"

int8_t class_1463587e0::vf4(struct s_14004dc20_0 *a2)
{
    struct s_14373d8d0_32 *v1;
    struct s_14373d8d0_33 *v2;
    struct s_14373d8d0_34 *v3;

    v1 = (struct s_14373d8d0_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 != NULL) {
        v2 = (struct s_14373d8d0_33 *)sub_144e23c00(v1->f0x9c_32);
        if (v2 != NULL) {
            v3 = (struct s_14373d8d0_34 *)sub_1452efd90(v2->f0x48_32);
            if (v3 != NULL) {
                if (*(uint8_t *)(v3->f0x50_64 + 134) != 0) {
                    return 1;
                }
            }
        }
    }
    return 0;
}
