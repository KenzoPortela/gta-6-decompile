#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14373afe0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/audio/audio_142cecd00.h"
#include "americas/src/sub_story/game/task/ai_1433c6b30.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f99170.h"

int8_t class_146356440::vf4(struct s_14004dc20_0 *a2)
{
    struct s_14373afe0_32 *v1;
    struct s_14373afe0_33 *v2;

    v1 = (struct s_14373afe0_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 != NULL) {
        v2 = (struct s_14373afe0_33 *)sub_144f99170(v1->f0x9c_32);
        if (v2 != NULL) {
            return (int32_t)v2->f0x18cc_32 > -1;
        }
    }
    return 0;
}
