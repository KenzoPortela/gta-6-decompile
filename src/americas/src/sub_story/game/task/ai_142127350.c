#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142127350.h"
#include "americas/src/sub_story/game/peds/peds_14165d660.h"
#include "americas/src/sub_story/game/frontend/frontend_14168dba0.h"

uint64_t class_146690fe0__vf3(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_149fea318;
    if (v1 == 0) {
        v1 = sub_14165d660(*(uint32_u *)(*(uint64_u *)&g_146dd7cf0 + 104));
        *(uint64_u *)&g_149fea318 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    return ((fn_t)v1)();
}

uint64_t class_146690fe0__vf4(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_149fea320;
    if (v1 == 0) {
        v1 = sub_14168dba0(*(uint32_u *)(*(uint64_u *)&g_146dd7cf0 + 104));
        *(uint64_u *)&g_149fea320 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    return ((fn_t)v1)();
}
