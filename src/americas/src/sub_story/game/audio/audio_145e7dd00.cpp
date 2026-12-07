#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145e7dd00.h"
#include "americas/src/sub_story/game/peds/peds_14165d660.h"
#include "americas/src/sub_story/game/frontend/frontend_14168dba0.h"
#include "americas/src/sub_story/game/physics/physics_1416ac830.h"
#include "americas/src/sub_story/game/network/network_1419181c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1448c54e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1448c5670.h"
#include "americas/src/sub_story/game/frontend/frontend_1448c56c0.h"

uint64_t class_146693ff0__vf3(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_149fe9628;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v1 = sub_14165d660(*(uint32_u *)(*(uint64_u *)&g_146dd7dd0 + 104));
        *(uint64_u *)&g_149fe9628 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    return ((fn_t)v1)();
}

uint64_t class_146693ff0__vf4(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_149fe9630;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v1 = sub_14168dba0(*(uint32_u *)(*(uint64_u *)&g_146dd7dd0 + 104));
        *(uint64_u *)&g_149fe9630 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    return ((fn_t)v1)();
}

void sub_145e7dda0(uint64_t a1, struct class_146693fc0 *a2)
{
    if (a2 != NULL) {
        ((struct class_14671b360 *)((struct class_14671b360 *)a2))->ctor();
        a2->vt = ((struct class_146693fc0_vtbl *)((void *)&g_146693fc0));
        a2->f0x48_32 = 0;
        *(uint128_u *)(((char *)((void *)a2)) + 56) = 0;
    }
    return;
}

uint64_t class_146693fc0__vf3(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_149fe9610;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v1 = sub_14165d660(*(uint32_u *)(*(uint64_u *)&g_146dd7da0 + 104));
        *(uint64_u *)&g_149fe9610 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    return ((fn_t)v1)();
}

uint64_t class_146693fc0__vf4(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_149fe9618;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v1 = sub_14168dba0(*(uint32_u *)(*(uint64_u *)&g_146dd7da0 + 104));
        *(uint64_u *)&g_149fe9618 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    return ((fn_t)v1)();
}
