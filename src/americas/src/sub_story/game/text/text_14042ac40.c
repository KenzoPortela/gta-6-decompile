#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_14042ac40.h"
#include "americas/src/sub_story/game/peds/peds_14165d660.h"

uint64_t class_14671b390__vf3(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_14abbb878;
    if (v1 == 0) {
        v1 = sub_14165d660(*(uint32_u *)(*(uint64_u *)&g_146de5178 + 104));
        *(uint64_u *)&g_14abbb878 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    return ((fn_t)v1)();
}
