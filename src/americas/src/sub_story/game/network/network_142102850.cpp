#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_142102850.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003ef50.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/frontend/frontend_141209640.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"

int8_t class_146646420::vf4(struct s_14004dc20_0 *a2)
{
    struct s_142102850_32 *v1;
    struct s_142102850_33 *v2;
    int32_t v3;

    v1 = (struct s_142102850_32 *)sub_144e6ea20(a2, this->f0x10_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_142102850_33 *)sub_141209df0(v1->f0x9c_32);
    if (v2 != NULL) {
        v3 = this->f0x14_32;
        if (v3 < 0) {
            return 1;
        }
        return v2->f0x1a0_32 == (uint32_t)v3;
    }
    return 0;
}
