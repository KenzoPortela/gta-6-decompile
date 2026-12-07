#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_142126e50.h"
#include "americas/src/sub_story/game/renderer/renderer_140e16570.h"
#include "americas/src/sub_story/game/peds/peds_14165d660.h"
#include "americas/src/sub_story/game/frontend/frontend_14168dba0.h"

uint64_t class_146691ab0__vf3(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_149fea4b0;
    if (v1 == 0) {
        v1 = sub_14165d660(*(uint32_u *)(*(uint64_u *)&g_146dd8120 + 104));
        *(uint64_u *)&g_149fea4b0 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    return ((fn_t)v1)();
}

uint64_t class_146691ab0__vf4(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_149fea4b8;
    if (v1 == 0) {
        v1 = sub_14168dba0(*(uint32_u *)(*(uint64_u *)&g_146dd8120 + 104));
        *(uint64_u *)&g_149fea4b8 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    return ((fn_t)v1)();
}

uint64_t class_146691820__vf3_off1(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_149fea480;
    if (v1 == 0) {
        v1 = sub_14165d660(*(uint32_u *)(*(uint64_u *)&g_146dd6498 + 104));
        *(uint64_u *)&g_149fea480 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    return ((fn_t)v1)();
}

uint64_t class_146691820__vf4_off1(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_149fea488;
    if (v1 == 0) {
        v1 = sub_14168dba0(*(uint32_u *)(*(uint64_u *)&g_146dd6498 + 104));
        *(uint64_u *)&g_149fea488 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    return ((fn_t)v1)();
}
