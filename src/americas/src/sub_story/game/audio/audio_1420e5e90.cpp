#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1420e5e90.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"

int32_t class_14660f050::vf4(struct s_14004dc20_0 *a2)
{
    struct s_1420e5e90_32 *v1;
    struct s_144eada80_0 *v2;

    v1 = (struct s_1420e5e90_32 *)sub_144e6ea00(a2, 0);
    if (v1 != NULL) {
        v2 = (struct s_144eada80_0 *)sub_144d9f7c0(v1->f0x9c_32);
        if (v2 != NULL) {
            return sub_144eada80(v2, this->f0x14_32);
        }
    }
    return 0;
}
