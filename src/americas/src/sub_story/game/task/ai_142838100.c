#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142838100.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140008bd0.h"
#include "americas/src/sub_story/game/renderer/renderer_1409aef30.h"

void sub_142838100(void *a1)
{
    uint32_t v1, v3;
    struct s_142838100_32 *v2;

    if (__builtin_expect(!!(a1 == NULL), 1)) {
        v1 = 0x1ffff;
    } else {
        v2 = *(ptr_u *)&g_14abbe8c8;
        v3 = (uint32_t)(((uint64_t)a1 - v2->f0x0_64) / v2->f0x8_32) & 0x1ffff;
        v1 = (*(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2)) & 0xfffe0000) | v3;
    }
    *(uint32_u *)&g_14691d51c = v1;
    return;
}
