#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_141fc73e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_145046910.h"

uint64_t sub_141fc73e0(void *a1, struct s_145046920_0 *a2)
{
    uint64_t v1;

    v1 = *(uint64_u *)a1;
    if (v1 != (uint64_t)sub_145046910) {
        return ((fn_t)v1)(a2, a2);
    }
    return sub_145046910(a2);
}
