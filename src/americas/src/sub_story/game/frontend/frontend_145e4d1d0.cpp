#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_145e4d1d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/camera/camera_1404caea0.h"
#include "americas/src/sub_story/game/script/script_1444171d0.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"

int8_t class_14660b9f0::vf4(struct s_14004dc20_0 *a2)
{
    struct s_145e4d1d0_32 *v1;
    uint32_t v2;
    uint64_t v3, v4;

    v1 = (struct s_145e4d1d0_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 != NULL) {
        v2 = v1->f0x9c_32;
        if ((uint8_t)sub_144e23920(v2) != 0) {
            v3 = sub_1404cb600(v2);
            v4 = sub_144dc06c0((uint32_t)v3);
            if ((uint32_t)v4 < (uint32_t)f32_to_i64_trunc(this->f0x14_f32 * 1000.0f)) {
                return 1;
            }
        }
    }
    return 0;
}
