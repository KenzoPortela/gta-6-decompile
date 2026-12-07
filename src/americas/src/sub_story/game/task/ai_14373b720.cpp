#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14373b720.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/peds/peds_141309940.h"
#include "americas/src/sub_story/game/audio/audio_142cec1d0.h"
#include "americas/src/sub_story/game/task/ai_144f01370.h"

int32_t class_146356ce0::vf4(struct s_14004dc20_0 *a2)
{
    struct s_14373b720_32 *v1;

    v1 = (struct s_14373b720_32 *)sub_144f01370(a2, 0, 1);
    if (v1 == NULL) {
        return 0;
    }
    return sub_14130b590(v1->f0x1238_32, this->f0x10_32);
}
