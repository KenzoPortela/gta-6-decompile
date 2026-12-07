#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1448c2d10.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/peds/peds_14165d660.h"
#include "americas/src/sub_story/game/frontend/frontend_14168dba0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143134c90.h"

uint64_t class_146691e60__vf1(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_149fea4f0;
    if (v1 == 0) {
        v1 = sub_143134c90(*(uint32_u *)(*(uint64_u *)&g_146dd8298 + 104));
        *(uint64_u *)&g_149fea4f0 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    return ((fn_t)v1)();
}

struct class_14659e650 *class_146691e60__vf2(void)
{
    return *(ptr_u *)&g_146dd8298;
}

uint64_t class_146691e60__vf3(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_149fea4f8;
    if (v1 == 0) {
        v1 = sub_14165d660(*(uint32_u *)(*(uint64_u *)&g_146dd8298 + 104));
        *(uint64_u *)&g_149fea4f8 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    return ((fn_t)v1)();
}

uint64_t class_146691e60__vf4(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_149fea500;
    if (v1 == 0) {
        v1 = sub_14168dba0(*(uint32_u *)(*(uint64_u *)&g_146dd8298 + 104));
        *(uint64_u *)&g_149fea500 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    return ((fn_t)v1)();
}
