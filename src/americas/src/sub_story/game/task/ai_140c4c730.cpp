#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_140c4c730.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/task/ai_140c4c770.h"
#include "americas/src/sub_story/game/audio/audio_144e587b0.h"

int32_t class_1464f7670::vf4(struct s_14004dc20_0 *a2)
{
    struct s_140c4c770_0 *v1;

    v1 = (struct s_140c4c770_0 *)sub_144e587b0(a2, this->f0x10_32);
    if (v1 != NULL) {
        return sub_140c4c770(v1, this->f0x14_32, this->f0x18_8);
    }
    return 0;
}
