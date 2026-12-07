#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1405e9bf0.h"
#include "americas/src/sub_story/game/peds/peds_14042abf0.h"
#include "americas/src/sub_story/game/frontend/frontend_14168dba0.h"

uint64_t class_146693110__vf4(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_149feaa58;
    if (v1 == 0) {
        v1 = sub_14168dba0(*(uint32_u *)(*(uint64_u *)&g_146dd9310 + 104));
        *(uint64_u *)&g_149feaa58 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    return ((fn_t)v1)();
}
