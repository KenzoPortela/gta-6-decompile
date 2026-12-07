#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1420e7e10.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/audio/audio_1420e7dd0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/task/ai_144f013e0.h"

int8_t class_14660ad30::vf4(struct s_14004dc20_0 *a2)
{
    struct s_1420e7e10_32 *v1;
    uint64_t v2;
    struct s_1420e7e10_33 *v3;
    uint8_t v4, v5;

    v1 = (struct s_1420e7e10_32 *)sub_144e6ea00(a2, this->f0x10_32);
    v2 = ((uint64_t)(sub_144e6ea20(a2, this->f0x14_32)));
    if (v1 == NULL || v2 == 0) {
        return 0;
    }
    v3 = (struct s_1420e7e10_33 *)sub_144f013e0(v1->f0x9c_32);
    if (v3 != NULL) {
        v4 = v3->f0x384_8;
        if (v4 >= this->f0x18_8) {
            v5 = this->f0x19_8;
            return (v4 <= v5) | (v5 == 0);
        }
    }
    return 0;
}
