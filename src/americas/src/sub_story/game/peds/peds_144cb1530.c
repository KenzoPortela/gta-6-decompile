#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_144cb1530.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/peds/peds_14165d660.h"
#include "americas/src/sub_story/game/frontend/frontend_14168dba0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143134c90.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14487f630.h"

uint64_t class_146720630__vf1(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_14abbca58;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v1 = sub_143134c90(*(uint32_u *)(*(uint64_u *)&g_146def820 + 104));
        *(uint64_u *)&g_14abbca58 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    return ((fn_t)v1)();
}

struct class_14659e650 *class_146720630__vf2(void)
{
    return *(ptr_u *)&g_146def820;
}

uint64_t class_146720630__vf3(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_14abbca60;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v1 = sub_14165d660(*(uint32_u *)(*(uint64_u *)&g_146def820 + 104));
        *(uint64_u *)&g_14abbca60 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    return ((fn_t)v1)();
}

uint64_t class_146720630__vf4(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_14abbca68;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v1 = sub_14168dba0(*(uint32_u *)(*(uint64_u *)&g_146def820 + 104));
        *(uint64_u *)&g_14abbca68 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    return ((fn_t)v1)();
}
