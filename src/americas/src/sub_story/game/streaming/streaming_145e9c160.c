#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_145e9c160.h"
#include "americas/src/sub_story/game/streaming/streaming_140607760.h"
#include "americas/src/sub_story/game/peds/peds_14165d660.h"
#include "americas/src/sub_story/game/frontend/frontend_14168dba0.h"

uint64_t class_1467202d0__vf3(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_14abbcdf0;
    if (v1 == 0) {
        v1 = sub_14165d660(*(uint32_u *)(*(uint64_u *)&g_146df5248 + 104));
        *(uint64_u *)&g_14abbcdf0 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    return ((fn_t)v1)();
}

uint64_t class_1467202d0__vf4(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_14abbcdf8;
    if (v1 == 0) {
        v1 = sub_14168dba0(*(uint32_u *)(*(uint64_u *)&g_146df5248 + 104));
        *(uint64_u *)&g_14abbcdf8 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    return ((fn_t)v1)();
}
