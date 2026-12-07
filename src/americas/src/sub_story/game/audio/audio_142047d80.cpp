#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_142047d80.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_145478e80.h"

int8_t class_1464f6830::vf4(struct s_14004dc20_0 *a2)
{
    struct s_145478e80_0 *v1;
    struct s_145478e80_0 *v2;
    uint8_t v3, v4, v5;
    uint64_t v6, v7;

    v1 = (struct s_145478e80_0 *)sub_144e6ea00(a2, this->f0x10_32);
    v2 = (struct s_145478e80_0 *)sub_144e6ea00(a2, this->f0x14_32);
    if (v1 == NULL || v2 == NULL) {
        v3 = 0;
    } else {
        v4 = this->f0x18_8;
        v5 = this->f0x19_8;
        v6 = ((uint64_t)(sub_145478e80(v1, v4, v5)));
        v7 = ((uint64_t)(sub_145478e80(v2, v4, v5)));
        v3 = v6 == v7;
    }
    return v3;
}
