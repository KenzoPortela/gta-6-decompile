#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14373af50.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_141670160.h"
#include "americas/src/sub_story/game/scene/scene_1416701e0.h"
#include "americas/src/sub_story/game/audio/audio_142cecd70.h"
#include "americas/src/sub_story/game/task/ai_1433c6b30.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/task/ai_144f01370.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f99170.h"

int32_t class_1463563e0::vf4(struct s_14004dc20_0 *a2)
{
    struct s_14373af50_32 *v1;
    struct s_14373af50_33 *v2;
    struct s_14373af50_34 *v3;
    uint64_t v4;
    int32_t v5;

    v1 = (struct s_14373af50_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_14373af50_33 *)sub_144f99170(v1->f0x9c_32);
    if (v2 != NULL) {
        v3 = (struct s_14373af50_34 *)sub_144f01370(a2, 0, 1);
        if (v3 == NULL) {
            return 0;
        }
        v4 = ((uint64_t)(sub_1416701e0(((void *)(v3->f0x12f0_64)), v3->f0x12f8_32, this->f0x14_32)));
        if (v4 != 0) {
            v5 = v2->f0x18cc_32;
            return (uint32_t)(((uint32_t)v5 == *(uint32_u *)v4) & (v5 > -1));
        }
    }
    return 0;
}
