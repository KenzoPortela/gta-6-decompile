#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_14441cc60.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/audio/audio_140073f60.h"
#include "americas/src/sub_story/game/peds/peds_142da2470.h"
#include "americas/src/sub_story/game/physics/physics_144334770.h"
#include "americas/src/sub_story/game/frontend/frontend_14441cbf0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/script/script_14520f7a0.h"

int32_t class_146608e70::vf4(struct s_14004dc20_0 *a2)
{
    struct s_14441cc60_32 *v1;
    struct s_14441cc60_33 *v2;
    uint32_t v3, v4;

    v1 = (struct s_14441cc60_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_14441cc60_33 *)sub_14520f7a0(v1->f0x9c_32);
    if (v2 != NULL) {
        v3 = this->f0x14_32;
        if (v3 != 0) {
            v4 = v3;
        } else {
            v4 = v2->f0x1c8_32;
        }
        return sub_144334770(((void *)(*(uint64_u *)sub_142da4c20(v2, 1))), v4);
    }
    return 0;
}
