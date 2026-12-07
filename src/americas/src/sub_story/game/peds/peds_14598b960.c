#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14598b960.h"
#include "americas/src/sub_story/game/peds/peds_14165d660.h"
#include "americas/src/sub_story/game/script/script_14487e170.h"

uint64_t class_14671f640__vf3(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_14abbccd0;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v1 = sub_14165d660(*(uint32_u *)(*(uint64_u *)&g_146df2110 + 104));
        *(uint64_u *)&g_14abbccd0 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    return ((fn_t)v1)();
}
