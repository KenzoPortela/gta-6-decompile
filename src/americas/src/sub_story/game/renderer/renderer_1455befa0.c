#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1455befa0.h"
#include "americas/src/sub_story/game/audio/audio_1400095a0.h"
#include "americas/src/sub_story/game/renderer/renderer_140204cb0.h"
#include "americas/src/sub_story/game/peds/peds_140229980.h"
#include "americas/src/sub_story/game/renderer/alphaOit.h"
#include "americas/src/sub_story/game/task/ai_141ee7bc0.h"

uint64_t sub_1455befa0(void)
{
    uint64_t v1;

    if (__builtin_expect(!!(*(uint8_t *)&g_14876a0d8 != 1 || *(uint8_t *)&g_14876a180 != 1), 0)) {
        v1 = *(uint64_u *)&g_14a958670 + 40;
    } else {
        v1 = ((uint64_t)*(uint32_u *)&g_14876a128 << 3) + (uint64_t)g_14876a3c0;
    }
    return *(uint64_u *)v1;
}
