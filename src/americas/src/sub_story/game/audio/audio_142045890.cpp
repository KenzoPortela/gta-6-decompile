#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_142045890.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/audio/audio_144e587b0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144fe3840.h"

int32_t class_1464fa7f0::vf4(struct s_14004dc20_0 *a2)
{
    struct s_144fe3840_0 *v1;

    v1 = (struct s_144fe3840_0 *)sub_144e587b0(a2, this->f0x14_32);
    if (v1 != NULL) {
        if (sub_144e6ea00(a2, this->f0x10_32) != 0) {
            return sub_144fe3840(v1, 0);
        }
    }
    return 0;
}
