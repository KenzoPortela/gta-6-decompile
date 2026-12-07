#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145d88270.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/audio/audio_144e587b0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/physics/physics_1453eff20.h"
#include "americas/src/sub_story/game/audio/audio_145d88230.h"

int32_t class_1464fc410::vf4(struct s_14004dc20_0 *a2)
{
    struct s_145d88270_32 *v1;
    struct s_145d88270_33 *v2;
    struct s_145d88270_34 *v3;

    v1 = (struct s_145d88270_32 *)sub_144e587b0(a2, this->f0x10_32);
    v2 = (struct s_145d88270_33 *)sub_144e587b0(a2, this->f0x14_32);
    if (v1 != NULL && v2 != NULL) {
        v3 = (struct s_145d88270_34 *)sub_144eb3640(v1->f0x9c_32);
        if (v3 != NULL) {
            return sub_144eb3a30(((void *)(v3->f0x3e30_64)), v3->f0x3e38_32, v2->f0x9c_32);
        }
    }
    return 0;
}
