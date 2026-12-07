#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_145560db0.h"
#include "americas/src/sub_story/game/task/aiNavThread.h"
#include "americas/src/sub_story/game/task/ai_1425787e0.h"
#include "americas/src/sub_story/game/streaming/streaming_144fb0e90.h"

void sub_145560db0(uint8_t a1)
{
    uint32_t v1;

    *(uint32_u *)&g_147649a60 = 1;
    v1 = (uint32_t)1 << (a1 & 0x1f);
    for (;;) {
        if (*(uint32_u *)&g_147649a64 == v1) break;
        sub_144fb0e90();
    }
    return;
}
