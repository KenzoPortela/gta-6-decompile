#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142109360.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/peds/peds_144e72170.h"

int8_t sub_142109360(struct s_142109360_0 *a1, struct s_142109360_1 *a2)
{
    uint8_t v1;
    uint32_t v2;
    uint64_t v3;

    if (a2 == NULL) {
        v1 = 1;
    } else {
        v2 = a1->f0x9c_32;
        if ((uint8_t)sub_144e238f0(v2) == 0) {
            if ((uint8_t)sub_144e725b0(v2) == 0) {
                return 0;
            }
        }
        v3 = sub_144e238f0(a2->f0x9c_32);
        v1 = (uint8_t)v3 ^ 1;
    }
    return v1;
}
