#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14214a7e0.h"
#include "americas/src/sub_story/game/audio/audio_141061cb0.h"
#include "americas/src/sub_story/game/peds/peds_14165d660.h"
#include "americas/src/sub_story/game/frontend/frontend_14168dba0.h"

uint64_t class_14671e680__vf3(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_14abbcb38;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v1 = sub_14165d660(*(uint32_u *)(*(uint64_u *)&g_146dedd48 + 104));
        *(uint64_u *)&g_14abbcb38 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    return ((fn_t)v1)();
}

uint64_t class_14671e680__vf4(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_14abbcb40;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v1 = sub_14168dba0(*(uint32_u *)(*(uint64_u *)&g_146dedd48 + 104));
        *(uint64_u *)&g_14abbcb40 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    return ((fn_t)v1)();
}

uint64_t class_14671e450__vf3(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_14abbcb08;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v1 = sub_14165d660(*(uint32_u *)(*(uint64_u *)&g_146deda30 + 104));
        *(uint64_u *)&g_14abbcb08 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    return ((fn_t)v1)();
}

uint64_t class_14671e450__vf4(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_14abbcb10;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v1 = sub_14168dba0(*(uint32_u *)(*(uint64_u *)&g_146deda30 + 104));
        *(uint64_u *)&g_14abbcb10 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    return ((fn_t)v1)();
}
