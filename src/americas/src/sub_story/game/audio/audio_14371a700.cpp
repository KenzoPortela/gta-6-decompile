#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14371a700.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_142fff5a0.h"
#include "americas/src/sub_story/game/audio/audio_14371a6b0.h"
#include "americas/src/sub_story/game/audio/audio_144e587b0.h"

int32_t class_1464f7490::vf4(struct s_14004dc20_0 *a2)
{
    struct s_142fff5a0_0 *v1;

    v1 = (struct s_142fff5a0_0 *)sub_144e587b0(a2, this->f0x10_32);
    if (v1 == NULL) {
        return 0;
    }
    return sub_142fff5a0(v1, this->f0x14_32);
}
