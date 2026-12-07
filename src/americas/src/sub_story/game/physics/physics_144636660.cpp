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

    v1 = (struct s_140792d60_1 *)sub_145311de0(((struct class_1463ca1c0 *)(this)));
    v2 = ((char *)((void *)this)) + 720;
    v3 = sub_141096800(((struct class_1464029b0 *)(v1)), ((struct s_14005d3e0_40 *)(v2)));
    if ((uint8_t)v3 == 0) {
        return ((uint64_t)(sub_140792d60(((struct class_1464029b0 *)(v2)), v1)));
    }
    return v3;
}
