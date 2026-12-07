#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1421038b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1452dd690.h"

int32_t class_14664e010__vf4(uint64_t a1, struct s_14004dc20_0 *a2)
{
    struct s_1421038b0_32 *v1;
    uint32_t v2;
    struct s_1421038b0_33 *v3;

    v1 = (struct s_1421038b0_32 *)sub_144e6ea00(a2, 0);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = (struct s_1421038b0_33 *)sub_144da10f0(v1->f0x9c_32);
        if (v3 == NULL) {
            v2 = 0;
        } else {
            v2 = sub_1452dd690(v3->f0x650_64) != 0;
        }
    }
    return v2;
}
