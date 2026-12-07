#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_142982290.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/task/ai_140e52910.h"
#include "americas/src/sub_story/game/renderer/renderer_140f480d0.h"

void sub_142982290(struct s_140f480d0_1 *a1, struct s_140f480d0_2 *a2)
{
    uint32_t v1, v2, v4;
    int32_t v3;

    if (*(int32_u *)&g_147bba4d8 < 0) {
        v1 = *(uint32_u *)&g_147bba4d4;
        v2 = atomic_add32((uint64_t)&g_147bba4d8, 1);
        v3 = (v2 & 0x7fffffff) + v1;
    } else {
        v4 = atomic_add32((uint64_t)&g_147bba4d4, 1);
        v3 = v4;
    }
    if (__builtin_expect(!!(v3 > 127), 0)) {
        return;
    }
    sub_140f480d0((void *)&g_147bba4dc + ((int64_t)v3 << 3), a1, a2); return;
}
