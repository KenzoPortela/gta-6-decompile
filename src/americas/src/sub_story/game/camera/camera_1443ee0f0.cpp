#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1443ee0f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/renderer/renderer_140cb2880.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141140fe0.h"
#include "americas/src/sub_story/game/camera/camera_1440edfb0.h"
#include "americas/src/sub_story/game/system/system_1443ee0a0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"

int32_t class_14661cf90::vf4(struct s_14004dc20_0 *a2)
{
    struct s_1443ee0f0_32 *v1;
    struct s_1440edfb0_1 *v2;
    struct s_1443ee0f0_33 *v3;
    struct s_1440edfb0_0 *v4;

    v1 = (struct s_1443ee0f0_32 *)sub_144e6ea00(a2, this->f0x14_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_1440edfb0_1 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v2 != NULL) {
        v3 = (struct s_1443ee0f0_33 *)sub_144da6540(v1->f0x9c_32);
        if (v3 != NULL) {
            v4 = (struct s_1440edfb0_0 *)v3->f0x1068_64;
            if (v4 != NULL) {
                return sub_1440edfb0(v4, v2);
            }
        }
    }
    return 0;
}
