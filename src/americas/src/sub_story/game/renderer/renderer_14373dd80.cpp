#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14373dd80.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405c9a70.h"
#include "americas/src/sub_story/game/system/system_141093060.h"
#include "americas/src/sub_story/game/task/ai_142ce9770.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/task/ai_144f01400.h"

int8_t class_146358e40::vf4(struct s_14004dc20_0 *a2)
{
    struct s_14373dd80_32 *v1;
    uint64_t v2;
    struct s_14373dd80_33 *v3;

    v1 = (struct s_14373dd80_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 != NULL) {
        v2 = ((uint64_t)(sub_144f01400(v1->f0x9c_32)));
        if (v2 != 0) {
            v3 = (struct s_14373dd80_33 *)sub_1410931b0(((struct s_1402112f0_0 *)(v2 + 16)));
            if (v3 != NULL) {
                return v3->f0x39_8;
            }
        }
    }
    return 0;
}
