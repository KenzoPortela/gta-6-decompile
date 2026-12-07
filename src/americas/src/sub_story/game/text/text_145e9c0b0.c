#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_145e9c0b0.h"
#include "americas/src/sub_story/game/peds/peds_14165d660.h"
#include "americas/src/sub_story/game/frontend/frontend_14168dba0.h"
#include "americas/src/sub_story/game/script/script_14487a250.h"

uint64_t class_1467203c0__vf3(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_14abbce50;
    if (v1 == 0) {
        v1 = sub_14165d660(*(uint32_u *)(*(uint64_u *)&g_146df5650 + 104));
        *(uint64_u *)&g_14abbce50 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    return ((fn_t)v1)();
}

uint64_t class_1467203c0__vf4(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_14abbce58;
    if (v1 == 0) {
        v1 = sub_14168dba0(*(uint32_u *)(*(uint64_u *)&g_146df5650 + 104));
        *(uint64_u *)&g_14abbce58 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    return ((fn_t)v1)();
}
