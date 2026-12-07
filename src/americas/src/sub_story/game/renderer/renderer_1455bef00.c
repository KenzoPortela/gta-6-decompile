#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1455bef00.h"
#include "americas/src/sub_story/game/audio/audio_1400095a0.h"
#include "americas/src/sub_story/game/renderer/renderer_140204cb0.h"
#include "americas/src/sub_story/game/renderer/alphaOit.h"
#include "americas/src/sub_story/game/task/ai_141ee7bc0.h"

void *sub_1455bef00(uint8_t a1)
{
    void *v1, *v3;
    uint32_t v2;

    if (__builtin_expect(!!(*(uint8_t *)&g_14876a0d8 != 1), 0)) {
        v1 = (void *)&g_14876a850;
    } else {
        v2 = *(uint32_u *)&g_14876a128;
        v3 = *(ptr_u *)(g_14876a270 + ((uint64_t)(1 - (a1 == 0 ? v2 : 1 - v2)) << 3));
        v1 = (void *)(v3 != NULL ? (uint64_t)v3 + 8 : (uint64_t)&g_14a958670);
    }
    return *(ptr_u *)(*(uint64_u *)v1 + 40);
}
