#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1442e9f00.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/audio/audio_1442e9ea0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"

int32_t class_1465cae90::vf4(struct s_14004dc20_0 *a2)
{
    struct s_1442e9f00_32 *v1;
    uint32_t v2;
    uint64_t v3;

    v1 = (struct s_1442e9f00_32 *)sub_144e6ea00(a2, 0);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = ((uint64_t)(sub_144d9f7c0(v1->f0x9c_32)));
        if (v3 == 0) {
            v2 = 0;
        } else {
            v2 = this->f0x10_32 == *(uint32_u *)(v3 + ((uint64_t)(this->f0x14_32 == 0) << 2) + 0x6ec0);
        }
    }
    return v2;
}
