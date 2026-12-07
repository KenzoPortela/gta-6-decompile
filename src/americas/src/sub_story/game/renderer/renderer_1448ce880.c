#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1448ce880.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/task/ai_140d76550.h"
#include "americas/src/sub_story/game/peds/peds_14165d660.h"
#include "americas/src/sub_story/game/frontend/frontend_14168dba0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143134c90.h"

uint64_t class_14671b360__vf1(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_14abbb858;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v1 = sub_143134c90(*(uint32_u *)(*(uint64_u *)&g_146de50a0 + 104));
        *(uint64_u *)&g_14abbb858 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    return ((fn_t)v1)();
}

struct class_14659e650 *class_14668e980__vf2(void)
{
    return *(ptr_u *)&g_146d8a5c0;
}

uint64_t class_14671b360__vf3(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_14abbb860;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v1 = sub_14165d660(*(uint32_u *)(*(uint64_u *)&g_146de50a0 + 104));
        *(uint64_u *)&g_14abbb860 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    return ((fn_t)v1)();
}

uint64_t class_14671b360__vf4(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_14abbb868;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v1 = sub_14168dba0(*(uint32_u *)(*(uint64_u *)&g_146de50a0 + 104));
        *(uint64_u *)&g_14abbb868 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    return ((fn_t)v1)();
}
