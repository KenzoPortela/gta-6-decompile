#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_141b2b380.h"
#include "americas/src/sub_story/game/audio/audio_140770b10.h"

void sub_141b2b380(uint128_t a1, int32_t a2, int32_t a3)
{
    *(uint32_u *)&g_147128818 = a1;
    *(float_u *)&g_14712881c = (float)a2 / (float)a3;
    *(uint32_u *)&g_147128820 = a2;
    *(uint32_u *)&g_147128838 = (uint32_t)sub_140770d80(a1, (uint32_t)a2, (uint32_t)a3);
    return;
}
