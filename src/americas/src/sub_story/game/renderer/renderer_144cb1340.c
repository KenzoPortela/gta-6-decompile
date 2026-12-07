#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144cb1340.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/peds/peds_14165d660.h"
#include "americas/src/sub_story/game/frontend/frontend_14168dba0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143134c90.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14487f630.h"

uint64_t class_14671ebd0__vf1(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_14abbcc08;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v1 = sub_143134c90(*(uint32_u *)(*(uint64_u *)&g_146def788 + 104));
        *(uint64_u *)&g_14abbcc08 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    return ((fn_t)v1)();
}

struct class_14659e650 *class_14671ebd0__vf2(void)
{
    return *(ptr_u *)&g_146def788;
}

uint64_t class_14671ebd0__vf3(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_14abbcc10;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v1 = sub_14165d660(*(uint32_u *)(*(uint64_u *)&g_146def788 + 104));
        *(uint64_u *)&g_14abbcc10 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    return ((fn_t)v1)();
}

uint64_t class_14671ebd0__vf4(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_14abbcc18;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v1 = sub_14168dba0(*(uint32_u *)(*(uint64_u *)&g_146def788 + 104));
        *(uint64_u *)&g_14abbcc18 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    return ((fn_t)v1)();
}
