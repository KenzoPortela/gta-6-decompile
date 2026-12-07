#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145250410.h"
#include "americas/src/sub_story/game/audio/audio_1400095a0.h"
#include "americas/src/sub_story/game/renderer/renderer_1401d94c0.h"
#include "americas/src/sub_story/game/task/ai_145250430.h"

uint64_t sub_145250410(void)
{
    if (__builtin_expect(!!((*(uint8_t *)(*(uint64_u *)&g_14a02cf00 + 0x73a0) & 8) != 0), 0)) {
        return sub_145250430();
    }
    return *(uint64_u *)(*(uint64_u *)&g_14a958670 + 40);
}
