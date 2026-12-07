#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_143710800.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/scene/scene_1401f7500.h"
#include "americas/src/sub_story/game/audio/audio_143710790.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"

int8_t class_1464fc9b0::vf4(struct s_14004dc20_0 *a2)
{
    struct s_143710800_32 *v1;
    struct s_143710800_33 *v2;

    v1 = (struct s_143710800_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 != NULL) {
        v2 = (struct s_143710800_33 *)sub_144fa1860(v1->f0x9c_32);
        if (v2 != NULL) {
            return (v2->f0xe58_8 & 2) >> 1;
        }
    }
    return 0;
}
