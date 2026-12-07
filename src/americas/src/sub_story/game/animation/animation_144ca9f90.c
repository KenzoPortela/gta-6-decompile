#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_144ca9f90.h"
#include "americas/src/sub_story/game/animation/animation_14067ef10.h"
#include "americas/src/sub_story/game/peds/peds_14165d660.h"
#include "americas/src/sub_story/game/frontend/frontend_14168dba0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143134c90.h"

uint64_t class_14671af20__vf1(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_14abbb828;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v1 = sub_143134c90(*(uint32_u *)(*(uint64_u *)&g_146de36e8 + 104));
        *(uint64_u *)&g_14abbb828 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    return ((fn_t)v1)();
}

uint64_t class_14671af20__vf3(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_14abbb830;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v1 = sub_14165d660(*(uint32_u *)(*(uint64_u *)&g_146de36e8 + 104));
        *(uint64_u *)&g_14abbb830 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    return ((fn_t)v1)();
}

uint64_t class_14671af20__vf4(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_14abbb838;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v1 = sub_14168dba0(*(uint32_u *)(*(uint64_u *)&g_146de36e8 + 104));
        *(uint64_u *)&g_14abbb838 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    return ((fn_t)v1)();
}
