#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_145e9c250.h"
#include "americas/src/sub_story/game/peds/peds_14165d660.h"
#include "americas/src/sub_story/game/frontend/frontend_14168dba0.h"
#include "americas/src/sub_story/game/script/script_14487ccb0.h"

uint64_t class_146720770__vf3(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_14abbcac0;
    if (v1 == 0) {
        v1 = sub_14165d660(*(uint32_u *)(*(uint64_u *)&g_146df2430 + 104));
        *(uint64_u *)&g_14abbcac0 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    return ((fn_t)v1)();
}

uint64_t class_146720770__vf4(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_14abbcac8;
    if (v1 == 0) {
        v1 = sub_14168dba0(*(uint32_u *)(*(uint64_u *)&g_146df2430 + 104));
        *(uint64_u *)&g_14abbcac8 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    return ((fn_t)v1)();
}
