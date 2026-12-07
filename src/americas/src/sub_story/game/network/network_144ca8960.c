#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_144ca8960.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/scene/scene_14133e7a0.h"
#include "americas/src/sub_story/game/frontend/frontend_14168dba0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143134c90.h"

uint64_t class_14671dec0__vf1(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_14abbb750;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v1 = sub_143134c90(*(uint32_u *)(*(uint64_u *)&g_146de60a8 + 104));
        *(uint64_u *)&g_14abbb750 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    return ((fn_t)v1)();
}

struct class_14659e650 *class_14671dec0__vf2(void)
{
    return *(ptr_u *)&g_146de60a8;
}

uint64_t class_14671dec0__vf4(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_14abbb760;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v1 = sub_14168dba0(*(uint32_u *)(*(uint64_u *)&g_146de60a8 + 104));
        *(uint64_u *)&g_14abbb760 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    return ((fn_t)v1)();
}
