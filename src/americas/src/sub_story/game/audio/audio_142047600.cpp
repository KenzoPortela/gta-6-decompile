#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_142047600.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/camera/camera_14013d6d0.h"
#include "americas/src/sub_story/game/audio/audio_144dd0a90.h"
#include "americas/src/sub_story/game/audio/audio_144e587b0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/physics/physics_145036350.h"

int32_t class_1464f79d0::vf4(struct s_14004dc20_0 *a2)
{
    struct s_142047600_32 *v1;
    struct s_142047600_33 *v2;
    uint32_t v3;

    v1 = (struct s_142047600_32 *)sub_144e587b0(a2, this->f0x10_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_142047600_33 *)sub_144eb3780(v1->f0x9c_32);
    if (v2 != NULL) {
        v3 = this->f0x14_32;
        if (v3 == 0) {
            return sub_144dd0a90(v2->f0xf74_32);
        }
        return sub_145036350(v2, v3);
    }
    return 0;
}
