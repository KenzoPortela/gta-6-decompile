#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1455bef60.h"
#include "americas/src/sub_story/game/audio/audio_1400095a0.h"
#include "americas/src/sub_story/game/renderer/renderer_140204cb0.h"
#include "americas/src/sub_story/game/peds/peds_140229980.h"
#include "americas/src/sub_story/game/renderer/alphaOit.h"
#include "americas/src/sub_story/game/task/ai_141ee7bc0.h"

void *sub_1455bef60(void)
{
    void *v1;

    if (*(uint8_t *)&g_14876a0d8 == 1 && *(uint8_t *)&g_14876a180 == 1) {
        v1 = *(ptr_u *)(g_14876a260 + ((1 - *(uint32_u *)&g_14876a128) << 3));
        if (__builtin_expect(!!(v1 != NULL), 0)) {
            return v1;
        }
    }
    return *(ptr_u *)(*(uint64_u *)&g_14a958670 + 40);
}
