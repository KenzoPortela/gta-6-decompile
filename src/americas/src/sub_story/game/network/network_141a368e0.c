#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141a368e0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/audio/audio_1407a9590.h"
#include "americas/src/sub_story/game/task/ai_140cf2420.h"
#include "americas/src/sub_story/game/task/ai_140cf2560.h"
#include "americas/src/sub_story/game/task/ai_140cf2580.h"
#include "americas/src/sub_story/game/system/system_140e8ecf0.h"
#include "americas/src/sub_story/game/task/ai_1416b0e20.h"
#include "americas/src/sub_story/game/renderer/renderer_141902860.h"
#include "americas/src/sub_story/game/audio/audio_1419a1e20.h"
#include "americas/src/sub_story/game/network/network_141a36bf0.h"
#include "americas/src/sub_story/game/script/script_14293fae0.h"
#include "americas/src/sub_story/game/script/script_14293fe20.h"
#include "americas/src/sub_story/game/script/script_14293fe50.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/frontend/frontend_14580c490.h"
#include "americas/src/sub_story/game/network/network_145a56a70.h"
#include "americas/src/sub_story/game/animation/animation_145a5b020.h"
#include "americas/src/sub_story/game/weapons/weapons_145aa5120.h"
#include "americas/src/sub_story/game/streaming/streaming_145cd7d00.h"
#include "americas/src/sub_story/game/streaming/streaming_145cd7d10.h"
#include "americas/src/sub_story/game/streaming/streaming_145cd7d30.h"

uint64_t sub_141a368e0(void)
{
    uint64_t v1, v2, v3;

    v1 = *(uint64_u *)&g_14abce390;
    *(uint64_u *)&g_147bb52a0 = 0;
    *(ptr_u *)&g_147bb52a8 = (void *)sub_140004380;
    *(uint64_u *)&g_147bb52b0 = 0;
    *(ptr_u *)&g_147bb52d0 = (void *)sub_145a5b100;
    *(ptr_u *)&g_147bb52f0 = (void *)sub_145a5b020;
    *(ptr_u *)&g_147bb52b8 = (void *)sub_140004380;
    *(ptr_u *)&g_147bb52e0 = (void *)sub_145a5b090;
    *(ptr_u *)&g_147bb52c0 = (void *)sub_145cd7d00;
    *(ptr_u *)&g_14abce390 = (void *)&g_147bb52f0;
    *(uint64_u *)&g_147bb52c8 = v1;
    *(ptr_u *)&g_147bb52d8 = (void *)&g_147bb52c0;
    *(ptr_u *)&g_147bb52e8 = (void *)&g_147bb52d0;
    *(ptr_u *)&g_147bb52f8 = (void *)&g_147bb52e0;
    sub_14580c490();
    atexit(sub_14293fae0);
    v2 = *(uint64_u *)&g_14abce390;
    *(uint64_u *)&g_147bb5308 = 0;
    *(uint64_u *)&g_147bb5338 = 0;
    *(uint64_u *)&g_147bb5348 = 0;
    *(ptr_u *)&g_147bb5310 = (void *)sub_140004380;
    *(ptr_u *)&g_147bb5328 = (void *)sub_145aa5120;
    *(ptr_u *)&g_147bb5350 = (void *)sub_140004380;
    *(ptr_u *)&g_147bb5318 = (void *)sub_145aa5190;
    *(ptr_u *)&g_147bb5340 = (void *)sub_140004380;
    *(ptr_u *)&g_147bb5368 = (void *)sub_145cd7d20;
    *(ptr_u *)&g_147bb5330 = (void *)&g_147bb5318;
    *(ptr_u *)&g_147bb5358 = (void *)sub_145cd7d10;
    *(ptr_u *)&g_147bb5378 = (void *)sub_145a56b00;
    *(uint64_u *)&g_147bb5320 = v2;
    *(ptr_u *)&g_147bb5370 = (void *)&g_147bb5358;
    *(ptr_u *)&g_147bb5388 = (void *)sub_145a56b50;
    *(ptr_u *)&g_147bb53a8 = (void *)sub_145a56a70;
    *(ptr_u *)&g_147bb5360 = (void *)&g_147bb5328;
    *(ptr_u *)&g_147bb5390 = (void *)&g_147bb5378;
    *(ptr_u *)&g_147bb5398 = (void *)sub_145cd7d30;
    *(ptr_u *)&g_147bb5380 = (void *)&g_147bb5368;
    *(ptr_u *)&g_147bb53b0 = (void *)&g_147bb5398;
    *(ptr_u *)&g_14abce390 = (void *)&g_147bb53a8;
    *(ptr_u *)&g_147bb53a0 = (void *)&g_147bb5388;
    v3 = 0;
    do {
        sub_141a36bf0((void *)&g_147bb53c0 + v3);
        v3 = v3 + 72;
    } while (v3 != 0x2a30);
    atexit(sub_14293fe20);
    *(uint32_u *)&g_149df7390 = 0;
    *(uint64_u *)&g_149df7398 = 127;
    *(uint64_u *)&g_149df73a0 = 127;
    *(uint32_u *)&g_149df73a8 = 0;
    *(uint64_u *)&g_149df73b0 = 127;
    *(uint64_u *)&g_149df73b8 = 127;
    *(uint32_u *)&g_149df73c0 = 0;
    *(uint64_u *)&g_149df73c8 = 127;
    *(uint64_u *)&g_149df73d0 = 127;
    *(uint64_u *)&g_149df73d8 = 0x1ffff0001ffff;
    *(uint16_u *)&g_149df73ec = 257;
    *(uint32_u *)&g_149df73e8 = 0;
    *(ptr_u *)&g_149df73e0 = (void *)&g_1466c3510;
    sub_140cf25b0(&g_149df73f0);
    sub_140cf2560(&g_149df73e0);
    *(ptr_u *)&g_149df7498 = (void *)&g_149df74a0;
    *(uint64_u *)&g_149df7490 = 64;
    *(ptr_u *)&g_149df75a8 = (void *)&g_149df75b0;
    *(uint64_u *)&g_149df75a0 = 64;
    *(ptr_u *)&g_149df76b8 = (void *)&g_149df76c0;
    *(uint64_u *)&g_149df76b0 = 64;
    atexit(sub_14293fe50);
    *(ptr_u *)&g_147bb7e00 = (void *)&g_146302d30;
    *(uint32_u *)&g_147bb7e08 = 0;
    return (uint64_t)&g_146302d30;
}
