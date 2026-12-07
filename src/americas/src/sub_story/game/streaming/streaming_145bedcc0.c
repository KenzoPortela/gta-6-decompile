#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_145bedcc0.h"
#include "americas/src/sub_story/game/audio/audio_140017050.h"
#include "americas/src/sub_story/game/audio/audio_140202a70.h"
#include "americas/src/sub_story/game/peds/peds_140ca4f10.h"
#include "americas/src/sub_story/game/renderer/renderer_140ced9b0.h"
#include "americas/src/sub_story/game/audio/audio_141046810.h"
#include "americas/src/sub_story/game/scene/scene_141331c80.h"
#include "americas/src/sub_story/game/network/network_141de8c80.h"
#include "americas/src/sub_story/game/audio/audio_1443c79f0.h"
#include "americas/src/sub_story/game/audio/audio_1443c7a20.h"
#include "americas/src/sub_story/game/audio/audio_1443c7a50.h"
#include "americas/src/sub_story/game/audio/audio_1443c7a80.h"
#include "americas/src/sub_story/game/audio/audio_1443c7b70.h"
#include "americas/src/sub_story/game/audio/audio_1443d0110.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/audio/audio_144f86dc0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/audio/audio_145a87480.h"
#include "americas/src/sub_story/game/streaming/streaming_145beded0.h"

uint64_t sub_145bedcc0(void)
{
    v256_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12;

    sub_141de8c80();
    atexit(sub_1443c79f0);
    v1 = *(v256_t *)&g_14615b500;
    v2 = *(v256_t *)&g_14615b520;
    *(uint32_u *)&g_149c60b7c = 0;
    *(uint32_u *)&g_149c60b78 = 0;
    v3 = *(v256_t *)&g_14615e320;
    *(uint128_u *)&g_149c60e18 = 0;
    *(v256_u *)&g_149c60b80 = v1;
    *(v256_u *)&g_149c60ba0 = v2;
    v4 = *(v256_t *)&g_14615e340;
    *(v256_u *)&g_149c60bc0 = v3;
    v5 = *(v256_t *)&g_146161740;
    *(v256_u *)&g_149c60be0 = v4;
    v6 = *(v256_t *)&g_146161760;
    *(v256_u *)&g_149c60c00 = v5;
    v7 = *(v256_t *)&g_146161780;
    *(v256_u *)&g_149c60c20 = v6;
    v8 = *(v256_t *)&g_1461617a0;
    *(v256_u *)&g_149c60c40 = v7;
    v9 = *(v256_t *)&g_14617c260;
    *(v256_u *)&g_149c60c60 = v8;
    v10 = *(v256_t *)&g_14617c280;
    *(v256_u *)&g_149c60c80 = v9;
    v11 = *(v256_t *)&g_14617c2a0;
    *(v256_u *)&g_149c60ca0 = v10;
    v12 = *(v256_t *)&g_14617c2c0;
    *(v256_u *)&g_149c60cc0 = v11;
    *(v256_u *)&g_149c60ce0 = v12;
    *(uint32_u *)&g_149c60e10 = 0;
    *(uint16_u *)&g_149c60e14 = 0xffff;
    *(uint16_u *)&g_149c60e16 = 0;
    atexit(sub_1443c7a20);
    *(uint64_u *)&g_149ce0e60 = 0;
    *(uint32_u *)&g_149ce0e68 = 0;
    *(uint128_u *)&g_149ce0e70 = 0;
    atexit(sub_1443c7a50);
    *(uint64_u *)&g_149ce0e88 = 127;
    *(uint64_u *)&g_149ce0e80 = 0xffffffff00000000;
    *(uint32_u *)&g_149ce0e90 = 0;
    *(uint64_u *)&g_149ce0ff0 = 0;
    *(uint32_u *)&g_149ce0e9c = 1000;
    *(uint32_u *)&g_149ce0ff8 = 0;
    atexit(sub_1443c7a80);
    *(uint64_u *)&g_149ce1000 = 0;
    *(uint32_u *)&g_149ce1008 = 0;
    atexit(sub_1443c7ad0);
    *(uint64_u *)&g_149ce1010 = 0;
    *(uint32_u *)&g_149ce1018 = 0;
    atexit(sub_1443c7b20);
    *(uint64_u *)&g_14ab73aa0 = 0;
    sub_144f86dc0(&g_149ce1020);
    *(uint64_u *)&g_149ce1058 = 0;
    ((void (*)(FD_ANYARGS))sub_145beded0)(32);
    atexit(sub_1443c7b70);
    sub_144f86dc0(&g_149ce1090);
    return sub_144f86dc0(&g_149ce10c8);
}
