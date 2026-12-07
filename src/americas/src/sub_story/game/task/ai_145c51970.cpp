#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145c51970.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140007d70.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a4fc0.h"
#include "americas/src/sub_story/game/streaming/streaming_14030b590.h"
#include "americas/src/sub_story/game/system/system_1408bd0c0.h"
#include "americas/src/sub_story/game/streaming/streaming_14093eb90.h"
#include "americas/src/sub_story/game/scene/scene_140953570.h"
#include "americas/src/sub_story/game/network/network_140985c90.h"
#include "americas/src/sub_story/game/renderer/renderer_1409a4b60.h"
#include "americas/src/sub_story/game/renderer/renderer_140f6c8d0.h"
#include "americas/src/sub_story/game/audio/audio_141158940.h"
#include "americas/src/sub_story/game/vfx/vfx_1412670b0.h"
#include "americas/src/sub_story/game/scene/scene_141331c80.h"
#include "americas/src/sub_story/game/audio/audio_1420db2d0.h"
#include "americas/src/sub_story/game/audio/audio_1443d5910.h"
#include "americas/src/sub_story/game/audio/audio_144f86dc0.h"
#include "americas/src/sub_story/game/renderer/renderer_145527930.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_145c51970(void)
{
    v256_t v1, v2;

    ((struct class_1465fb480 *)((struct class_1465fb480 *)&g_14a98d8e0))->ctor();
    *(ptr_u *)&g_14a98d8e0 = (void *)&g_1465fc0b0;
    *(uint32_u *)&g_14a98dc20 = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        *(uint32_u *)&g_14a98dc24 = 0;
    }
    v1 = *(v256_t *)&g_14615b500;
    v2 = *(v256_t *)&g_14615b520;
    *(uint32_u *)&g_14a98dc4f = 0;
    *(uint128_t *)&g_14a98dc40 = 0;
    *(uint128_t *)&g_14a98dc70 = 0;
    *(uint32_u *)&g_14a98dc7f = 0;
    *(uint128_t *)&g_14a98dca0 = 0;
    *(uint32_u *)&g_14a98dcaf = 0;
    *(uint128_t *)&g_14a98dcd0 = 0;
    *(uint32_u *)&g_14a98dcdf = 0;
    *(uint128_t *)&g_14a98dd00 = 0;
    *(uint32_u *)&g_14a98dd0f = 0;
    *(uint128_t *)&g_14a98dd30 = 0;
    *(uint32_u *)&g_14a98dd3f = 0;
    *(uint128_t *)&g_14a98dd60 = 0;
    *(uint32_u *)&g_14a98dd6f = 0;
    *(uint32_u *)&g_14a98dd9f = 0;
    *(uint128_t *)&g_14a98dd90 = 0;
    *(uint32_u *)&g_14a98ddcf = 0;
    *(uint128_t *)&g_14a98ddc0 = 0;
    *(uint32_u *)&g_14a98ddff = 0;
    *(uint128_t *)&g_14a98ddf0 = 0;
    *(uint32_u *)&g_14a98de2f = 0;
    *(uint128_t *)&g_14a98de20 = 0;
    *(uint32_u *)&g_14a98de5f = 0;
    *(uint128_t *)&g_14a98de50 = 0;
    *(uint32_u *)&g_14a98de8f = 0;
    *(uint128_t *)&g_14a98de80 = 0;
    *(uint32_u *)&g_14a98debf = 0;
    *(uint128_t *)&g_14a98deb0 = 0;
    *(uint32_u *)&g_14a98deef = 0;
    *(uint128_t *)&g_14a98dee0 = 0;
    *(uint32_u *)&g_14a98df1f = 0;
    *(uint128_t *)&g_14a98df10 = 0;
    *(uint32_u *)&g_14a98df4f = 0;
    *(uint128_t *)&g_14a98df40 = 0;
    *(uint32_u *)&g_14a98df7f = 0;
    *(uint128_t *)&g_14a98df70 = 0;
    *(uint32_u *)&g_14a98dfaf = 0;
    *(uint128_t *)&g_14a98dfa0 = 0;
    *(uint32_u *)&g_14a98dfdf = 0;
    *(uint128_t *)&g_14a98dfd0 = 0;
    *(uint32_u *)&g_14a98e00f = 0;
    *(uint128_t *)&g_14a98e000 = 0;
    *(uint32_u *)&g_14a98e03f = 0;
    *(uint128_t *)&g_14a98e030 = 0;
    *(uint32_u *)&g_14a98e06f = 0;
    *(uint128_t *)&g_14a98e060 = 0;
    *(uint32_u *)&g_14a98e09f = 0;
    *(uint128_t *)&g_14a98e090 = 0;
    *(uint32_u *)&g_14a98e0cf = 0;
    *(uint128_t *)&g_14a98e0c0 = 0;
    *(uint32_u *)&g_14a98e0ff = 0;
    *(uint128_t *)&g_14a98e0f0 = 0;
    *(uint32_u *)&g_14a98e12f = 0;
    *(uint128_t *)&g_14a98e120 = 0;
    *(uint32_u *)&g_14a98e15f = 0;
    *(uint128_t *)&g_14a98e150 = 0;
    *(uint32_u *)&g_14a98e18f = 0;
    *(uint128_t *)&g_14a98e180 = 0;
    *(uint32_u *)&g_14a98e1bf = 0;
    *(uint128_t *)&g_14a98e1b0 = 0;
    *(uint32_u *)&g_14a98e1ef = 0;
    *(uint128_t *)&g_14a98e1e0 = 0;
    *(uint32_u *)&g_14a98e21f = 0;
    *(uint128_t *)&g_14a98e210 = 0;
    *(uint32_u *)&g_14a98e234 = 0;
    *(uint32_u *)&g_14a98e230 = 0;
    *(v256_u *)&g_14a98e238 = v1;
    *(v256_u *)&g_14a98e258 = v2;
    *(uint32_u *)&g_14a98e4c0 = 0;
    *(uint64_u *)&g_14a98e4b8 = 0;
    *(uint32_u *)&g_14a98e514 = 0;
    memset(&g_14a98e278, 0, 292);
    *(uint128_t *)&g_14a98e3a0 = 0;
    *(uint64_u *)&g_14a98e3b0 = 0;
    *(uint128_u *)&g_14a98e4c8 = 0;
    *(uint32_u *)&g_14a98e4d8 = 0;
    *(uint32_u *)&g_14a98e500 = 0;
    *(v256_u *)&g_14a98e4e0 = v256(0, 0, 0, 0);
    *(uint32_u *)&g_14a98e510 = 256;
    *(uint32_u *)&g_14a996520 = 0;
    *(uint64_u *)&g_14a996528 = 127;
    *(uint64_u *)&g_14a996530 = 127;
    *(uint32_u *)&g_14a996538 = 0;
    *(uint64_u *)&g_14a996540 = 127;
    *(uint64_u *)&g_14a996548 = 127;
    *(uint64_u *)&g_14a996558 = 127;
    *(uint64_u *)&g_14a996550 = 0xffffffff00000000;
    *(uint32_u *)&g_14a996560 = 0;
    *(uint32_u *)&g_14a99656c = 1000;
    *(uint128_t *)&g_14a996570 = 0;
    sub_144f86dc0(((struct s_140004c80_0 *)(&g_14a996580)));
    sub_144f86dc0(((struct s_140004c80_0 *)(&g_14a9965b8)));
    *(uint64_u *)&g_14a996610 = 0;
    *(uint64_u *)&g_14a996618 = 0xffffffff00000000;
    *(uint32_u *)&g_14a996620 = 0;
    *(uint64_u *)&g_14a996630 = 32;
    *(uint64_u *)&g_14a99c040 = 32;
    *(uint64_u *)&g_14a99cc50 = 32;
    *(uint64_u *)&g_14a99d260 = 32;
    *(uint64_u *)&g_14a99d670 = 8192;
    sub_144f86dc0(((struct s_140004c80_0 *)(&g_14a9ad678)));
    sub_144f86dc0(((struct s_140004c80_0 *)(&g_14a9ad6b0)));
    sub_144f86dc0(((struct s_140004c80_0 *)(&g_14a9ad6e8)));
    sub_144f86dc0(((struct s_140004c80_0 *)(&g_14a9ad720))); return;
}
