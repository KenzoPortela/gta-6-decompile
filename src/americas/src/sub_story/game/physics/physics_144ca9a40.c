#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_144ca9a40.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/peds/peds_14165d660.h"
#include "americas/src/sub_story/game/frontend/frontend_14168dba0.h"
#include "americas/src/sub_story/game/network/network_141b3dc50.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143134c90.h"

uint64_t class_14671b070__vf1(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_14abbb840;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v1 = sub_143134c90(*(uint32_u *)(*(uint64_u *)&g_146de4520 + 104));
        *(uint64_u *)&g_14abbb840 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    return ((fn_t)v1)();
}

struct class_14659e650 *class_14671b070__vf2(void)
{
    return *(ptr_u *)&g_146de4520;
}

uint64_t class_14671b070__vf3(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_14abbb848;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v1 = sub_14165d660(*(uint32_u *)(*(uint64_u *)&g_146de4520 + 104));
        *(uint64_u *)&g_14abbb848 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    return ((fn_t)v1)();
}

uint64_t class_14671b070__vf4(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_14abbb850;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v1 = sub_14168dba0(*(uint32_u *)(*(uint64_u *)&g_146de4520 + 104));
        *(uint64_u *)&g_14abbb850 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    return ((fn_t)v1)();
}
