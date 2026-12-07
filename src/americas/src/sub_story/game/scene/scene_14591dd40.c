#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14591dd40.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vfx/vfx_1414fb130.h"
#include "americas/src/sub_story/game/peds/peds_144b096f0.h"
#include "americas/src/sub_story/game/peds/peds_14506d5a0.h"

void sub_14591dd40(uint8_t a1, struct s_14591dd40_1 *a2)
{
    uint32_t v1;
    uint64_t local_28;
    uint64_t local_20;

    local_28 = (uint64_t)a2;
    if (a2 != NULL) {
        v1 = a2->f0x9c_32;
        if ((uint8_t)sub_14506d5a0(v1) != 0) {
            if ((a1 & 1) != 0) {
                local_20 = sub_1414fc240(v1, 1);
                sub_144b0a2d0(a2, &local_20, &local_28);
            }
        }
    }
    return;
}
