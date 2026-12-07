#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1450468d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_141fc73e0.h"
#include "americas/src/sub_story/game/scene/scene_145046910.h"

uint64_t sub_1450468d0(struct s_1450468d0_0 *a1, struct s_145046920_0 *a2)
{
    uint64_t v1, v2;

    v1 = a1->f0x68_64;
    if (__builtin_expect(!!(v1 != (uint64_t)sub_141fc73e0), 0)) {
        return ((fn_t)v1)((void *)a1 + 80, a2, sub_141fc73e0);
    }
    v2 = a1->f0x50_64;
    if (v2 != (uint64_t)sub_145046910) {
        return ((fn_t)v2)(a2, a2, sub_141fc73e0);
    }
    return sub_145046910(a2);
}
