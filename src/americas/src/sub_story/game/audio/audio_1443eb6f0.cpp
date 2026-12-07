#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1443eb6f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/audio/audio_140450d10.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14286f160.h"
#include "americas/src/sub_story/game/peds/peds_142d33a60.h"
#include "americas/src/sub_story/game/audio/audio_1443eb6a0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/audio/audio_14504eed0.h"

int32_t class_14661e670::vf4(struct s_14004dc20_0 *a2)
{
    struct s_14504fd40_0 *v1;
    uint64_t v2;
    struct s_1443eb6f0_32 *v3;

    v1 = (struct s_14504fd40_0 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = ((uint64_t)(sub_144e6ea20(a2, this->f0x14_32)));
    if (v2 == 0) {
        return 0;
    }
    v3 = (struct s_1443eb6f0_32 *)sub_142d33c50(v1);
    if (v3 != NULL && (this->f0x18_8 != 1 || (v3->f0xa9_8 & 2) != 0)) {
        return sub_14286f160(v2);
    }
    return 0;
}
