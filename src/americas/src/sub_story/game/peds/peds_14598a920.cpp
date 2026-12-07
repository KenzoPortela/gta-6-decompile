#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14598a920.h"
#include "americas/src/sub_story/game/audio/audio_140007d70.h"
#include "americas/src/sub_story/game/renderer/renderer_1400aea90.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/network/network_140b59ac0.h"
#include "americas/src/sub_story/game/network/network_140d44340.h"
#include "americas/src/sub_story/game/audio/audio_141c93550.h"
#include "americas/src/sub_story/game/audio/audio_1443d5910.h"
#include "americas/src/sub_story/game/scene/scene_14530d380.h"

uint64_t sub_14598a920(struct class_1465fb480 *a1)
{
    uint64_t v1;

    ((struct class_1465fb480 *)(a1))->vf2();
    sub_141c93550(a1);
    sub_14530d570();
    sub_14598a960();
    sub_14530d570();
    v1 = sub_14598a9e0();
    *(uint8_t *)&g_149ce48c8 = 1;
    return v1;
}

void sub_14598a960(void)
{
    if ((uint8_t)sub_14598a9a0() == 0) {
        return;
    }
    ((fn_t)*(uint64_u *)(*(uint64_u *)&g_1498cc0f0 + 88))(&g_1498cc0f0, sub_1443d7c10); return;
}

uint64_t sub_14598a9a0(void)
{
    return ((fn_t)*(uint64_u *)(*(uint64_u *)&g_1498cc0f0 + 64))(&g_1498cc0f0);
}

void sub_14598a9c0(struct s_14598a9c0_0 *a1, uint64_t a2)
{
    if (__builtin_expect(!!(a1->f0xa8_64 == 0), 1)) {
        a1->f0xa8_64 = a2;
    }
    return;
}

uint64_t sub_14598a9e0(void)
{
    uint64_t v1;

    v1 = sub_14598a9a0();
    if ((uint8_t)v1 == 0) {
        return v1;
    }
    return ((fn_t)*(uint64_u *)(*(uint64_u *)&g_1498cc0f0 + 104))(&g_1498cc0f0, sub_1443d7c20);
}
