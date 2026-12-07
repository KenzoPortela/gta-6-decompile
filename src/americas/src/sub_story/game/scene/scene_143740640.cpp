#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_143740640.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/audio/audio_1400f3720.h"
#include "americas/src/sub_story/game/camera/camera_14037ffb0.h"
#include "americas/src/sub_story/game/scene/scene_141583e90.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/physics/physics_144fbf8e0.h"

int8_t class_1465ee360::vf4(struct s_14004dc20_0 *a2)
{
    struct s_143740640_32 *v1;
    struct s_143740640_33 *v2;
    struct s_143740640_34 *v3;

    v1 = (struct s_143740640_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 != NULL) {
        v2 = (struct s_143740640_33 *)sub_144fbf8e0(v1->f0x9c_32);
        if (v2 != NULL) {
            v3 = (struct s_143740640_34 *)sub_141583e90(v2->f0x1c_32, ((void *)(v2->f0x20_64)), this->f0x14_32);
            if (v3 != NULL) {
                return (v3->f0xfc_8 & 2) >> 1;
            }
        }
    }
    return 0;
}
