#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1443f0170.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/stats/stats_14026b040.h"
#include "americas/src/sub_story/game/audio/audio_1443f0070.h"
#include "americas/src/sub_story/game/audio/audio_1443f00e0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"

int8_t class_14661bfd0::vf4(struct s_14004dc20_0 *a2)
{
    struct s_1443f0170_32 *v1;
    struct s_1443f0170_33 *v2;
    uint32_t v3;

    v1 = (struct s_1443f0170_32 *)sub_1443f0070(((struct s_140001440_32 *)(sub_144e6ea00(a2, this->f0x10_32))));
    if (v1 != NULL) {
        v2 = (struct s_1443f0170_33 *)v1->f0x20_64;
        if (v2 != NULL) {
            v3 = v2->f0x21c_32;
            return v3 == this->f0x14_32;
        }
    }
    return 0;
}
