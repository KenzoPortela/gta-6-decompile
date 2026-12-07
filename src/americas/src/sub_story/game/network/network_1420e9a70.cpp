#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1420e9a70.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/renderer/renderer_1401013c0.h"
#include "americas/src/sub_story/game/system/system_14011c7b0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f99170.h"
#include "americas/src/sub_story/game/task/ai_145311e80.h"

int8_t class_146607d30::vf4(struct s_14004dc20_0 *a2)
{
    struct s_1420e9a70_32 *v1;
    struct s_14011c7b0_0 *v2;
    struct s_145311e80_0 *v3;
    uint64_t v4;

    v1 = (struct s_1420e9a70_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_14011c7b0_0 *)sub_144f99170(v1->f0x9c_32);
    if (v2 != NULL) {
        v3 = (struct s_145311e80_0 *)sub_14011c7b0(v2);
        if (v3 != NULL) {
            v4 = ((uint64_t)(sub_145311e80(v3)));
            if ((uint8_t)v4 != 0) {
                return 1;
            }
        }
    }
    return 0;
}
