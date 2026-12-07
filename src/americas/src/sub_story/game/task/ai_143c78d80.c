#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_143c78d80.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"

float sub_143c78d80(void)
{
    uint64_t v1, v4;
    float v2, v3;

    v1 = *(uint64_u *)&g_146df5b88;
    v2 = *(float_u *)&g_1492dcd60;
    v3 = *(float_u *)&g_1492dcd5c;
    v4 = (uint64_t)(uint32_t)v1 * 0x5cdcfaa7 + (v1 >> 32);
    *(uint64_u *)&g_146df5b88 = v4;
    return f32_fma((float)(int32_t)((uint32_t)v4 & 0x7fff), (v2 - v3) * 3.051851e-5f, v3);
}
