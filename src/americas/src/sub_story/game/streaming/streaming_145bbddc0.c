#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_145bbddc0.h"
#include "americas/src/sub_story/game/audio/audio_14062fdc0.h"
#include "americas/src/sub_story/game/scene/scene_14097a410.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a9ff50.h"
#include "americas/src/sub_story/game/audio/audio_14115bb90.h"
#include "americas/src/sub_story/game/scene/scene_143981e50.h"

void sub_145bbddc0(void)
{
    uint64_t v1, v7;
    uint32_t v2, v3, v4, v5, v6, v8;

    v1 = *(uint64_u *)&g_14ab73188;
    *(uint32_u *)&g_149097038 = ~*(uint32_u *)&g_149097038;
    v2 = *(uint32_u *)&g_14ab73190;
    *(uint32_u *)&g_149097048 = ~*(uint32_u *)&g_149097048;
    v3 = ~*(uint32_u *)&g_14ab73198;
    v4 = ~*(uint32_u *)&g_14ab731a0 & 6;
    v5 = ~v2 & 5;
    *(uint32_u *)&g_149097028 = ~*(uint32_u *)&g_149097028 & 0xfffffeef;
    *(uint32_u *)&g_14909702c = ~*(uint32_u *)&g_14909702c;
    *(uint32_u *)&g_14ab73198 = v3 & 0xffffe3ff;
    *(uint32_u *)&g_14ab7319c = ~*(uint32_u *)&g_14ab7319c;
    *(uint32_u *)&g_14ab731a0 = v4;
    v6 = *(uint32_u *)&g_149097030;
    *(uint64_u *)&g_14ab73188 = ~v1 & 0xb4f8800001ee9dfa;
    v7 = *(uint64_u *)&g_14909703c;
    *(uint32_u *)&g_14ab73190 = v5;
    v8 = ~v6 & 7;
    *(uint32_u *)&g_149097030 = v8;
    *(uint64_u *)&g_14909703c = ~v7 & 0x3ffff7fff;
    *(uint64_u *)&g_14909704c = ~*(uint64_u *)&g_14909704c & 0x7eb07ffff;
    *(uint64_u *)&g_14ab731a8 = ~(uint128_t)*(uint64_u *)&g_14ab731a8 & 0x5ffffffffe117f1d;
    *(uint32_u *)&g_14ab731b0 = ~*(uint32_u *)&g_14ab731b0 & 7;
    ((void (*)(FD_ANYARGS))sub_145bbdeb0)((uint8_t)v3, (uint8_t)v8, v5); return;
}

void sub_145bbdeb0(void)
{
    sub_14115bb90(&g_149099958, 0xa43577e9); return;
}
