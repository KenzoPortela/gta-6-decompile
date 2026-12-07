#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_143717480.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/audio/audio_1437173f0.h"
#include "americas/src/sub_story/game/audio/audio_144dd09e0.h"
#include "americas/src/sub_story/game/audio/audio_144e587b0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"

int32_t class_1464f9230::vf4(struct s_14004dc20_0 *a2)
{
    struct s_143717480_32 *v1;
    uint64_t v2;

    v1 = (struct s_143717480_32 *)sub_144e587b0(a2, this->f0x10_32);
    if (v1 != NULL) {
        v2 = ((uint64_t)(sub_144eb3550(v1->f0x9c_32)));
        if (v2 != 0) {
            return sub_144dd09e0(((void *)(v2 + 128)), 11);
        }
    }
    return 0;
}
