#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1448d1f70.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/peds/peds_14165d660.h"
#include "americas/src/sub_story/game/frontend/frontend_14168dba0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143134c90.h"

uint64_t class_146693770__vf1(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_149fe92f0;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v1 = sub_143134c90(*(uint32_u *)(*(uint64_u *)&g_146dd65a0 + 104));
        *(uint64_u *)&g_149fe92f0 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    return ((fn_t)v1)();
}

struct class_14659e650 *class_146693770__vf2(void)
{
    return *(ptr_u *)&g_146dd65a0;
}

uint64_t class_146693770__vf3(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_149fe92f8;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v1 = sub_14165d660(*(uint32_u *)(*(uint64_u *)&g_146dd65a0 + 104));
        *(uint64_u *)&g_149fe92f8 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    return ((fn_t)v1)();
}

uint64_t class_146693770__vf4(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_149fe9300;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v1 = sub_14168dba0(*(uint32_u *)(*(uint64_u *)&g_146dd65a0 + 104));
        *(uint64_u *)&g_149fe9300 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    return ((fn_t)v1)();
}
