#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14373d130.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/task/ai_140fdf4b0.h"
#include "americas/src/sub_story/game/scene/scene_142cea730.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/peds/peds_145270d90.h"

int8_t class_1463581e0::vf4(struct s_14004dc20_0 *a2)
{
    struct s_14373d130_32 *v1;
    struct s_14373d130_33 *v2;
    struct s_145270d90_0 *v3;
    uint64_t v4;
    int32_t v5, v6;

    v1 = (struct s_14373d130_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 != NULL) {
        v2 = (struct s_14373d130_33 *)sub_144dd7510(v1->f0x9c_32);
        if (v2 != NULL) {
            v3 = (struct s_145270d90_0 *)sub_144eb3780(v2->f0x9c_32);
            v4 = sub_145270d90(v3, this->f0x1c_8 ^ 1);
            v5 = this->f0x14_32;
            v6 = this->f0x18_32;
            return (((int32_t)v4 <= v6) | (v6 == -1)) & (((int32_t)v4 >= v5) | (v5 == -1));
        }
    }
    return 0;
}
