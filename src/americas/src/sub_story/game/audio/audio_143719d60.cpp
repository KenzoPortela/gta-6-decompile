#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_143719d60.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/audio/audio_144e58940.h"
#include "americas/src/sub_story/game/audio/audio_144e68010.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"

int8_t class_1464f7d30::vf4(struct s_14004dc20_0 *a2)
{
    struct s_143719d60_32 *v1;
    struct s_143719d60_33 *v2;
    uint64_t v3;

    v1 = (struct s_143719d60_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 != NULL) {
        v2 = (struct s_143719d60_33 *)sub_144e58940(v1->f0x9c_32);
        if (v2 != NULL && v2->f0x30_8 == 2) {
            v3 = sub_144e68010(v2);
            return (uint8_t)v3 ^ 1;
        }
    }
    return 0;
}
