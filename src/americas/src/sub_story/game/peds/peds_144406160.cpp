#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_144406160.h"
#include "americas/src/sub_story/game/audio/audio_140013a90.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/peds/peds_1430a9dd0.h"
#include "americas/src/sub_story/game/audio/audio_1444060d0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"

int8_t class_146612f50::vf4(struct s_14004dc20_0 *a2)
{
    struct s_144406160_32 *v1;
    uint32_t v2, v3;
    uint32_t local_14;

    v1 = (struct s_144406160_32 *)sub_144e6ea20(a2, this->f0x10_32);
    if (v1 == NULL || v1->f0x30_8 != 4) {
        return 0;
    }
    if (v1->f0xc0_16 == 12 || v1->f0xc2_16 == 12) {
        sub_1430aa4a0(&local_14, v1->f0x9c_32);
        v2 = local_14;
        if (v2 != 0) {
            v3 = this->f0x14_32;
            return (v3 == v2) | (v3 == 0);
        }
    }
    return 0;
}
