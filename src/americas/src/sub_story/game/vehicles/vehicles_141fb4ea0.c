#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141fb4ea0.h"
#include "americas/src/sub_story/game/peds/peds_140229980.h"
#include "americas/src/sub_story/game/task/ai_1402b55f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405dcc20.h"
#include "americas/src/sub_story/game/network/network_1411ca9e0.h"
#include "americas/src/sub_story/game/physics/physics_145180bd0.h"

void sub_141fb4ea0(uint32_t a1)
{
    uint64_t v1;
    struct s_1405ddcf0_0 *v2;

    v1 = sub_1402b5650(a1);
    if (v1 != 0) {
        v2 = (struct s_1405ddcf0_0 *)sub_145180bd0(v1);
        if (v2 != NULL) {
            sub_1405ddcf0(v2);
            sub_1405ddd20(v2);
            sub_1411caa90(1, v2); return;
        }
    }
    return;
}
