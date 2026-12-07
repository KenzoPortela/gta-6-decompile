#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_142128390.h"
#include "americas/src/sub_story/game/frontend/frontend_140e1eed0.h"
#include "americas/src/sub_story/game/peds/peds_14165d660.h"
#include "americas/src/sub_story/game/frontend/frontend_14168dba0.h"

uint64_t class_14668e500__vf3(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_149fe9cb8;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v1 = sub_14165d660(*(uint32_u *)(*(uint64_u *)&g_146dd68a0 + 104));
        *(uint64_u *)&g_149fe9cb8 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    return ((fn_t)v1)();
}

uint64_t class_14668e500__vf4(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_149fe9cc0;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v1 = sub_14168dba0(*(uint32_u *)(*(uint64_u *)&g_146dd68a0 + 104));
        *(uint64_u *)&g_149fe9cc0 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    return ((fn_t)v1)();
}
