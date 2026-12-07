#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14089b400.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_140204cb0.h"
#include "americas/src/sub_story/game/renderer/renderer_144fbbf20.h"
#include "americas/src/sub_story/game/renderer/renderer_145098200.h"
#include "americas/src/sub_story/game/renderer/renderer_145098230.h"
#include "americas/src/sub_story/game/renderer/renderer_1450982b0.h"
#include "americas/src/sub_story/game/renderer/renderer_145098330.h"
#include "americas/src/sub_story/game/renderer/renderer_1450983b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1450cc300.h"
#include "americas/src/sub_story/game/renderer/renderer_1452151f0.h"
#include "americas/src/sub_story/game/renderer/renderer_145338c90.h"
#include "americas/src/sub_story/game/audio/audio_1453c8610.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int8_t sub_14089b400(void)
{
    sub_14089b410();
    return 1;
}

void sub_14089b410(void)
{
    sub_145215520();
    sub_1450cc330();
    sub_1453c8610();
    sub_145339110();
    sub_1450cc430();
    sub_1450d6c20();
    sub_145215570();
    sub_140205be0(__noarg, __noarg, __noarg);
    sub_1450d2200();
    sub_1450983d0(0, sub_144fbbf20(0), 0);
    sub_145098330();
    sub_1450982b0();
    sub_145098230();
    sub_145098200();
    sub_14089b4d0();
    sub_1450ccb10();
    sub_1450cca80(0);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    sub_1450cc300(*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776));
    sub_140206440(0);
    sub_1450cfe60(0); return;
}

void sub_14089b4d0(void)
{
    sub_14089b4e0(); return;
}

void sub_14089b4e0(void)
{
    sub_1450cd500(); return;
}
