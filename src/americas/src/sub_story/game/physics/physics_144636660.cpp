#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_144636660.h"
#include "americas/src/sub_story/game/renderer/renderer_140438fa0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1407926a0.h"
#include "americas/src/sub_story/game/peds/peds_141095fa0.h"
#include "americas/src/sub_story/game/task/ai_145311de0.h"

uint64_t class_14665a4f0::vf94()
{
    struct s_140792d60_1 *v1;
    void *v2;
    uint64_t v3;

    v1 = (struct s_140792d60_1 *)sub_145311de0(this);
    v2 = (void *)this + 720;
    v3 = sub_141096800(v1, v2);
    if ((uint8_t)v3 == 0) {
        return sub_140792d60(v2, v1);
    }
    return v3;
}
