#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145e7e1a0.h"
#include "americas/src/sub_story/game/peds/peds_14165d660.h"
#include "americas/src/sub_story/game/frontend/frontend_14168dba0.h"
#include "americas/src/sub_story/game/renderer/renderer_1448ceb60.h"

uint64_t class_14668e920__vf3(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_149fe9d78;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v1 = sub_14165d660(*(uint32_u *)(*(uint64_u *)&g_146dd6ac0 + 104));
        *(uint64_u *)&g_149fe9d78 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    return ((fn_t)v1)();
}

uint64_t class_14668e920__vf4(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_149fe9d80;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v1 = sub_14168dba0(*(uint32_u *)(*(uint64_u *)&g_146dd6ac0 + 104));
        *(uint64_u *)&g_149fe9d80 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    return ((fn_t)v1)();
}
