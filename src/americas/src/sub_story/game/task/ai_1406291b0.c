#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1406291b0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/scene/scene_1405389d0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405dcc20.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/scene/scene_144da3550.h"
#include "americas/src/sub_story/game/scene/scene_144da3570.h"
#include "americas/src/sub_story/game/script/script_144f61ce0.h"
#include "americas/src/sub_story/game/audio/audio_144f857b0.h"

int8_t sub_1406291b0(void)
{
    sub_1406291c0();
    return 1;
}

void sub_1406291c0(void)
{
    sub_140004b40(&g_147451410);
    sub_1406291f0();
    sub_144d9dab0(&g_147451410); return;
}

void sub_1406291f0(void)
{
    uint32_t v1, v3, v4;
    int32_t v2, v5;
    uint8_t local_18[16];

    *(uint8_t *)&g_147451788 = *(uint64_u *)&g_14a94d9f8 != 0;
    *(uint8_t *)&g_146b84e18 = (uint8_t)sub_144f61ce0();
    sub_144f862f0();
    sub_144da3570(local_18);
    *(uint8_t *)&g_147451790 = (uint8_t)sub_144da3550(*(uint64_u *)&local_18[8]);
    if (__builtin_expect(!!((uint8_t)sub_140629280() != 0), 0)) {
        v1 = 3;
        *(uint32_u *)&g_14745178c = v1;
    } else {
        v2 = *(uint32_u *)&g_14745178c;
        if (__builtin_expect(!!(v2 > 0), 0)) {
            v3 = v2 - 1;
            *(uint32_u *)&g_14745178c = v3;
        }
    }
    if (__builtin_expect(!!((uint8_t)sub_140629290() != 0), 0)) {
        v4 = 3;
    } else {
        v5 = *(uint32_u *)&g_148efeb78;
        if (v5 <= 0) {
            return;
        }
        v4 = v5 - 1;
    }
    *(uint32_u *)&g_148efeb78 = v4;
    return;
}

int8_t sub_140629280(void)
{
    return (*(uint8_t *)&g_14ab765b0 | *(uint8_t *)&g_147451790) & 1;
}

int8_t sub_140629290(void)
{
    if (*(uint8_t *)&g_146b84e18 == 1) {
        return sub_144f862d0();
    }
    return 1;
}
