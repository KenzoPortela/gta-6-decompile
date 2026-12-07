#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_142128750.h"
#include "americas/src/sub_story/game/streaming/streaming_140fb4010.h"
#include "americas/src/sub_story/game/peds/peds_14165d660.h"
#include "americas/src/sub_story/game/frontend/frontend_14168dba0.h"

uint64_t class_14668d0d0__vf3(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_149fe9af0;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v1 = sub_14165d660(*(uint32_u *)(*(uint64_u *)&g_146dd62c0 + 104));
        *(uint64_u *)&g_149fe9af0 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    return ((fn_t)v1)();
}

uint64_t class_14668d0d0__vf4(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_149fe9af8;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v1 = sub_14168dba0(*(uint32_u *)(*(uint64_u *)&g_146dd62c0 + 104));
        *(uint64_u *)&g_149fe9af8 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    return ((fn_t)v1)();
}

uint64_t class_14668d040__vf3(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_149fe9ad8;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v1 = sub_14165d660(*(uint32_u *)(*(uint64_u *)&g_146dd6268 + 104));
        *(uint64_u *)&g_149fe9ad8 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    return ((fn_t)v1)();
}

uint64_t class_14668d040__vf4(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_149fe9ae0;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v1 = sub_14168dba0(*(uint32_u *)(*(uint64_u *)&g_146dd6268 + 104));
        *(uint64_u *)&g_149fe9ae0 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    return ((fn_t)v1)();
}
