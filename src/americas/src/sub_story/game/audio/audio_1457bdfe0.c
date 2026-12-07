#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1457bdfe0.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"

uint64_t sub_1457bdfe0(uint32_t a1, float a2)
{
    int64_t v1;

    v1 = (uint32_t)sub_144dc06c0(a1);
    return ((uint64_t)v1 & 0xffffffffffffff00) | (uint8_t)((float)v1 > a2 * 1000.0f);
}
