#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144ca3f40.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/peds/peds_14165d660.h"
#include "americas/src/sub_story/game/frontend/frontend_14168dba0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143130480.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143134c90.h"

uint64_t class_14671e230__vf1(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_14abbb7e0;
    if (v1 == 0) {
        v1 = sub_143134c90(*(uint32_u *)(*(uint64_u *)&g_146decea0 + 104));
        *(uint64_u *)&g_14abbb7e0 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    return ((fn_t)v1)();
}

struct class_14659e650 *class_14671e230__vf2(void)
{
    return *(ptr_u *)&g_146decea0;
}

uint64_t class_14671e230__vf3(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_14abbb7e8;
    if (v1 == 0) {
        v1 = sub_14165d660(*(uint32_u *)(*(uint64_u *)&g_146decea0 + 104));
        *(uint64_u *)&g_14abbb7e8 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    return ((fn_t)v1)();
}

uint64_t class_14671e230__vf4(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_14abbb7f0;
    if (v1 == 0) {
        v1 = sub_14168dba0(*(uint32_u *)(*(uint64_u *)&g_146decea0 + 104));
        *(uint64_u *)&g_14abbb7f0 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    return ((fn_t)v1)();
}
