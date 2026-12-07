#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1448b7340.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/peds/peds_14165d660.h"
#include "americas/src/sub_story/game/frontend/frontend_14168dba0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143134c90.h"

uint64_t class_1466930e0__vf1_off1(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_149feaa30;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v1 = sub_143134c90(*(uint32_u *)(*(uint64_u *)&g_146dd93a0 + 104));
        *(uint64_u *)&g_149feaa30 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    return ((fn_t)v1)();
}

struct class_14659e650 *class_1466930e0__vf2_off1(void)
{
    return *(ptr_u *)&g_146dd93a0;
}

uint64_t class_1466930e0__vf3_off1(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_149feaa38;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v1 = sub_14165d660(*(uint32_u *)(*(uint64_u *)&g_146dd93a0 + 104));
        *(uint64_u *)&g_149feaa38 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    return ((fn_t)v1)();
}

uint64_t class_1466930e0__vf4_off1(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_149feaa40;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v1 = sub_14168dba0(*(uint32_u *)(*(uint64_u *)&g_146dd93a0 + 104));
        *(uint64_u *)&g_149feaa40 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    return ((fn_t)v1)();
}
