#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_142128a70.h"
#include "americas/src/sub_story/game/peds/peds_14165d660.h"
#include "americas/src/sub_story/game/frontend/frontend_14168dba0.h"

uint64_t class_14668c990__vf3(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_149fe9a00;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v1 = sub_14165d660(*(uint32_u *)(*(uint64_u *)&g_146dd6188 + 104));
        *(uint64_u *)&g_149fe9a00 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    return ((fn_t)v1)();
}

uint64_t class_14668c990__vf4(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_149fe9a08;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v1 = sub_14168dba0(*(uint32_u *)(*(uint64_u *)&g_146dd6188 + 104));
        *(uint64_u *)&g_149fe9a08 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    return ((fn_t)v1)();
}

uint64_t class_14668c960__vf3(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_149fe99e8;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v1 = sub_14165d660(*(uint32_u *)(*(uint64_u *)&g_146dd6140 + 104));
        *(uint64_u *)&g_149fe99e8 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    return ((fn_t)v1)();
}

uint64_t class_14668c960__vf4(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_149fe99f0;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v1 = sub_14168dba0(*(uint32_u *)(*(uint64_u *)&g_146dd6140 + 104));
        *(uint64_u *)&g_149fe99f0 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    return ((fn_t)v1)();
}
