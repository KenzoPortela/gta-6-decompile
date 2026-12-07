#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_141f9f1e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_1400fba90.h"
#include "americas/src/sub_story/game/peds/peds_14044cb70.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145546d60.h"

int32_t class_146209ce0::vf85(struct s_140001440_32 *a2)
{
    uint8_t v1;
    uint32_t v2, v4;
    struct s_145546d60_0 *v3;

    v1 = this->f0xe8_8;
    if ((v1 & 2) == 0) {
        return 8;
    }
    if ((v1 & 1) == 0) {
        return 8;
    }
    v2 = a2->f0x9c_32;
    if ((((v1 & 4) >> 2) | ((uint8_t)sub_144e23920(v2) ^ 1)) == 0) {
        v3 = (struct s_145546d60_0 *)sub_144da10f0(v2);
        if (v3 != NULL) {
            if ((uint8_t)sub_145546d60(v3, 7) != 0) {
                return 9;
            }
        }
        v4 = 1;
    } else {
        v4 = 1;
    }
    return v4;
}
