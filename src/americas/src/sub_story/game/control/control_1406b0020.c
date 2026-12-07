#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_1406b0020.h"
#include "americas/src/sub_story/game/peds/peds_140229980.h"
#include "americas/src/sub_story/game/task/ai_140548a60.h"
#include "americas/src/sub_story/game/peds/peds_140e1ff90.h"
#include "americas/src/sub_story/game/renderer/renderer_144f2aa50.h"
#include "americas/src/sub_story/game/camera/camera_144f8c4b0.h"
#include "americas/src/sub_story/game/task/ai_144f924c0.h"

void sub_1406b0020(void)
{
    uint128_t local_18;

    sub_1406b0060(&local_18);
    *(uint128_t *)&g_14ab56f80 = local_18;
    sub_1406b0090(&local_18);
    *(uint128_t *)&g_14ab56f90 = local_18;
    return;
}

void sub_1406b0060(void *a1)
{
    uint32_t v1;

    v1 = *(uint32_u *)&g_14ab56f74;
    if (__builtin_expect(!!(v1 == 1), 0)) {
        sub_144f2b0e0(a1); return;
    }
    if (v1 == 2) {
        sub_144f93c60(a1); return;
    }
    if (v1 != 0) {
        sub_144f2b0e0(a1); return;
    }
    sub_144f8c5c0(a1); return;
}

void sub_1406b0090(void *a1)
{
    uint32_t v1;

    v1 = *(uint32_u *)&g_14ab56f74;
    if (__builtin_expect(!!(v1 == 1), 0)) {
        *(uint128_t *)a1 = *(uint128_t *)&g_149e58200;
        return;
    }
    if (v1 == 2) {
        sub_140e24580(a1); return;
    }
    if (v1 == 0) {
        sub_140548a60(a1); return;
    }
    *(uint128_t *)a1 = *(uint128_t *)&g_149e58200;
    return;
}
