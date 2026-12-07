#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14214a420.h"
#include "americas/src/sub_story/game/streaming/streaming_140607750.h"
#include "americas/src/sub_story/game/peds/peds_14165d660.h"
#include "americas/src/sub_story/game/frontend/frontend_14168dba0.h"

uint64_t class_14671ee90__vf3(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_14abbcc40;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v1 = sub_14165d660(*(uint32_u *)(*(uint64_u *)&g_146df0e30 + 104));
        *(uint64_u *)&g_14abbcc40 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    return ((fn_t)v1)();
}

uint64_t class_14671ee90__vf4(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_14abbcc48;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v1 = sub_14168dba0(*(uint32_u *)(*(uint64_u *)&g_146df0e30 + 104));
        *(uint64_u *)&g_14abbcc48 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    return ((fn_t)v1)();
}

uint64_t class_14671ec00__vf3(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_14abbcc28;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v1 = sub_14165d660(*(uint32_u *)(*(uint64_u *)&g_146defca0 + 104));
        *(uint64_u *)&g_14abbcc28 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    return ((fn_t)v1)();
}

uint64_t class_14671ec00__vf4(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_14abbcc30;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v1 = sub_14168dba0(*(uint32_u *)(*(uint64_u *)&g_146defca0 + 104));
        *(uint64_u *)&g_14abbcc30 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    return ((fn_t)v1)();
}
