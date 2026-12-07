#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_145b3d060.h"
#include "americas/src/sub_story/game/peds/peds_14165d660.h"
#include "americas/src/sub_story/game/peds/peds_1448b8e60.h"

uint64_t class_146692e50__vf3(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_149fea930;
    if (v1 == 0) {
        v1 = sub_14165d660(*(uint32_u *)(*(uint64_u *)&g_146dd8e48 + 104));
        *(uint64_u *)&g_149fea930 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    return ((fn_t)v1)();
}
