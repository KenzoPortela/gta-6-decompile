#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1420dc360.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"

int8_t class_146621f10::vf4(struct s_14004dc20_0 *a2)
{
    struct s_144f3ec20_0 *v1;
    uint8_t v2;
    uint64_t v3;

    v1 = (struct s_144f3ec20_0 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = ((uint64_t)(sub_144f3e7f0(v1, 0)));
        v2 = v3 != 0;
    }
    return v2;
}
