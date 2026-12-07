#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_145e9c380.h"
#include "americas/src/sub_story/game/peds/peds_14165d660.h"
#include "americas/src/sub_story/game/frontend/frontend_14168dba0.h"
#include "americas/src/sub_story/game/physics/physics_14488c8a0.h"

uint64_t class_1467205f0__vf3(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_14abbca48;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v1 = sub_14165d660(*(uint32_u *)(*(uint64_u *)&g_146deec08 + 104));
        *(uint64_u *)&g_14abbca48 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    return ((fn_t)v1)();
}

uint64_t class_1467205f0__vf4(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_14abbca50;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v1 = sub_14168dba0(*(uint32_u *)(*(uint64_u *)&g_146deec08 + 104));
        *(uint64_u *)&g_14abbca50 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    return ((fn_t)v1)();
}
