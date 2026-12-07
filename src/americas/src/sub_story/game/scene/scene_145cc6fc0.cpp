#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_145cc6fc0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140e68dc0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/task/ai_145245780.h"

uint64_t class_14620bbf0::vf94()
{
    struct s_145cc6fc0_32 *v1;
    uint64_t v2, v3;

    v1 = (struct s_145cc6fc0_32 *)sub_145245780(((struct class_14626b050 *)(this)));
    if (v1 != NULL) {
        v2 = sub_144eb3780(v1->f0x9c_32);
        if (v2 != 0) {
            v3 = ((uint64_t)(sub_144eb37f0(((void *)(v2 + 64)))));
            v1 = (struct s_145cc6fc0_32 *)(v3 != 0 ? v3 : (uint64_t)v1);
        }
    }
    return (uint64_t)v1;
}
