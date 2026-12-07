#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14371c7d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/scene/scene_1409c9000.h"
#include "americas/src/sub_story/game/task/ai_14371c760.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/system/system_144ec11e0.h"

int32_t class_1464f61d0::vf4(struct s_14004dc20_0 *a2)
{
    struct s_14371c7d0_32 *v1;
    struct s_144ec3460_0 *v2;
    struct s_14371c7d0_33 *v3;
    struct s_14371c7d0_34 *v4;

    v1 = (struct s_14371c7d0_32 *)sub_144e6ea00(a2, 0);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_144ec3460_0 *)sub_144dd7510(v1->f0x9c_32);
    if (v2 != NULL) {
        v3 = (struct s_14371c7d0_33 *)sub_1409c9000(v2);
        if (v3 != NULL) {
            v4 = (struct s_14371c7d0_34 *)v3->f0x380_64;
            if (v4 != NULL) {
                return (uint32_t)(v4->f0x8_32 == this->f0x10_32);
            }
        }
    }
    return 0;
}
