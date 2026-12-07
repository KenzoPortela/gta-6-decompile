#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_145e7deb0.h"
#include "americas/src/sub_story/game/peds/peds_14165d660.h"
#include "americas/src/sub_story/game/frontend/frontend_14168dba0.h"
#include "americas/src/sub_story/game/scene/scene_1448c6f60.h"

uint64_t class_146690a10__vf3(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_149fea240;
    if (v1 == 0) {
        v1 = sub_14165d660(*(uint32_u *)(*(uint64_u *)&g_146dd7a48 + 104));
        *(uint64_u *)&g_149fea240 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    return ((fn_t)v1)();
}

uint64_t class_146690a10__vf4(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_149fea248;
    if (v1 == 0) {
        v1 = sub_14168dba0(*(uint32_u *)(*(uint64_u *)&g_146dd7a48 + 104));
        *(uint64_u *)&g_149fea248 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    return ((fn_t)v1)();
}
