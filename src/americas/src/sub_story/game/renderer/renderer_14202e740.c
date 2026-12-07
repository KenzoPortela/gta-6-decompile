#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14202e740.h"
#include "americas/src/sub_story/game/renderer/renderer_140204cb0.h"
#include "americas/src/sub_story/game/task/ai_141ee7bc0.h"
#include "americas/src/sub_story/game/audio/audio_1453c8610.h"

void *sub_14202e740(void)
{
    uint64_t v1;

    v1 = sub_1453c8f10();
    return *(ptr_u *)((uint8_t)v1 == 0 ? ((uint64_t)*(uint32_u *)&g_14876a128 << 3) + (uint64_t)g_14876a530 : (uint64_t)&g_14876a568);
}
