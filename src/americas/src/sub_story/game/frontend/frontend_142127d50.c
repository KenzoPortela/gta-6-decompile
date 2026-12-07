#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_142127d50.h"
#include "americas/src/sub_story/game/peds/peds_14165d660.h"
#include "americas/src/sub_story/game/frontend/frontend_14168dba0.h"

uint64_t class_14668f8a0__vf3(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_149fea000;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v1 = sub_14165d660(*(uint32_u *)(*(uint64_u *)&g_146dd72c0 + 104));
        *(uint64_u *)&g_149fea000 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    return ((fn_t)v1)();
}

uint64_t class_14668f8a0__vf4(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_149fea008;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v1 = sub_14168dba0(*(uint32_u *)(*(uint64_u *)&g_146dd72c0 + 104));
        *(uint64_u *)&g_149fea008 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    return ((fn_t)v1)();
}
