#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14557c120.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/audio/audio_1420466e0.h"
#include "americas/src/sub_story/game/audio/audio_144e58980.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"

int8_t class_1464f8ff0::vf4(struct s_14004dc20_0 *a2)
{
    struct s_14557c120_32 *v1;
    uint8_t v2;
    uint64_t v3;

    v1 = (struct s_14557c120_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 == NULL) {
        v2 = this->f0x14_8;
    } else {
        v3 = sub_144e58980(v1->f0x9c_32);
        v2 = this->f0x14_8;
        if (v3 != 0) {
            return v2 & 1;
        }
    }
    return (v2 == 0) & 1;
}
