#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1444196c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/scene/scene_1439c0d10.h"
#include "americas/src/sub_story/game/audio/audio_144419630.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/task/ai_144fdef30.h"

int32_t class_14660a610::vf4(struct s_14004dc20_0 *a2)
{
    struct s_1444196c0_32 *v1;
    struct s_1444196c0_33 *v2;

    v1 = (struct s_1444196c0_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 != NULL) {
        v2 = (struct s_1444196c0_33 *)sub_144fdf400(v1->f0x9c_32);
        if (v2 != NULL) {
            return sub_1439c0d10(((void *)(v2->f0x2dd0_64)), v2->f0x2dd8_32, this->f0x14_32);
        }
    }
    return 0;
}
