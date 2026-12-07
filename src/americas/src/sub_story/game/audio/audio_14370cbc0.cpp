#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14370cbc0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/peds/peds_140f4a1b0.h"
#include "americas/src/sub_story/game/audio/audio_14370cb30.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144f68b80.h"

int8_t class_1464fe750::vf4(struct s_14004dc20_0 *a2)
{
    struct s_14370cbc0_32 *v1;
    uint64_t v2;
    struct s_14370cbc0_33 *v3;

    v1 = (struct s_14370cbc0_32 *)sub_144e6ea00(a2, this->f0x10_32);
    v2 = ((uint64_t)(sub_144e6ea00(a2, this->f0x14_32)));
    if (((v2 == 0) | (v1 == NULL)) == 0) {
        v3 = (struct s_14370cbc0_33 *)sub_144f68b80(v1->f0x9c_32);
        if (v3 != NULL && v3->f0x5d78_64 == v2) {
            return 1;
        }
    }
    return 0;
}
