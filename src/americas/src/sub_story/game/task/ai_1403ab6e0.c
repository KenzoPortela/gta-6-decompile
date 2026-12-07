#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1403ab6e0.h"
#include "americas/src/sub_story/game/audio/audio_1400931e0.h"

void sub_1403ab6e0(uint32_t a1, uint32_t a2)
{
    uint64_t v1, v2, v3;
    uint32_t v4;

    v1 = ((uint64_t)(16 - a2) << 2) + (uint64_t)g_1471bfb7c;
    v2 = *(uint64_u *)&g_1471bfb08 + ((uint64_t)a1 << 3);
    *(uint64_u *)v2 = (*(uint64_u *)v2 & 0xc00001ffffffffff) | ((uint64_t)(*(uint32_u *)v1 & 0x1fffff) << 41);
    *(uint32_u *)v1 = a1;
    v3 = *(uint64_u *)v2;
    v4 = ((uint32_t)0xfffffffc << ((uint8_t)a2 & 0x1f)) ^ 0x3fffc;
    *(uint64_u *)v2 = (v4 & 0x7ffc) | ((uint32_t)v3 & 3) | ((v3 & 0xfffffffffff00000) + (v4 & 0x38000) + 0xc0000);
    return;
}
