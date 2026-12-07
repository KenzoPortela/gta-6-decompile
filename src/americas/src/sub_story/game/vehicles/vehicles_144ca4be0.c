#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144ca4be0.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/peds/peds_14165d660.h"
#include "americas/src/sub_story/game/frontend/frontend_14168dba0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143134c90.h"
#include "americas/src/sub_story/game/animation/animation_143135560.h"

uint64_t class_14671d270__vf1_off1(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_14abbba80;
    if (v1 == 0) {
        v1 = sub_143134c90(*(uint32_u *)(*(uint64_u *)&g_146dec220 + 104));
        *(uint64_u *)&g_14abbba80 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    return ((fn_t)v1)();
}

struct class_14659e650 *class_14671d270__vf2_off1(void)
{
    return *(ptr_u *)&g_146dec220;
}

uint64_t class_14671d270__vf3_off1(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_14abbba88;
    if (v1 == 0) {
        v1 = sub_14165d660(*(uint32_u *)(*(uint64_u *)&g_146dec220 + 104));
        *(uint64_u *)&g_14abbba88 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    return ((fn_t)v1)();
}

uint64_t class_14671d270__vf4_off1(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_14abbba90;
    if (v1 == 0) {
        v1 = sub_14168dba0(*(uint32_u *)(*(uint64_u *)&g_146dec220 + 104));
        *(uint64_u *)&g_14abbba90 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    return ((fn_t)v1)();
}
