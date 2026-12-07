#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14373d4b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/streaming/streaming_1401c24f0.h"
#include "americas/src/sub_story/game/scene/scene_142cea3d0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"

int8_t class_146358480::vf4(struct s_14004dc20_0 *a2)
{
    struct s_14373d4b0_32 *v1;
    struct s_14373d4b0_33 *v2;
    struct s_14373d4b0_34 *v3;

    v1 = (struct s_14373d4b0_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 != NULL) {
        v2 = (struct s_14373d4b0_33 *)sub_144dd7510(v1->f0x9c_32);
        if (v2 != NULL) {
            v3 = (struct s_14373d4b0_34 *)v2->f0x20_64;
            if (v3 != NULL) {
                if ((v3->f0x3da_8 & 0x1f) == 24) {
                    return 1;
                }
            }
        }
    }
    return 0;
}
