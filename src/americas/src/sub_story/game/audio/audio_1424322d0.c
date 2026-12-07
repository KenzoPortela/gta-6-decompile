#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1424322d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/audio/audio_140ad6430.h"
#include "americas/src/sub_story/game/task/ai_1450bc1b0.h"
#include "americas/src/sub_story/game/peds/peds_1452e25d0.h"

struct s_1450bc1b0_0 *sub_1424322d0(struct s_1450bc1b0_0 *a1)
{
    uint64_t v1, v2, v3, v4, v5;
    struct s_1452e2b10_0 *v6;

    v1 = *(uint32_u *)&g_14759493c - 1;
    v2 = v1 << 4;
    if (v2 + (uint64_t)g_147594940 != (uint64_t)a1) {
        sub_1450bc1b0(a1, *(uint64_u *)(g_147594948 + v2));
        v1 = *(uint32_u *)&g_14759493c - 1;
    }
    *(uint32_u *)&g_14759493c = v1;
    v3 = v1 << 4;
    v4 = v3 + (uint64_t)g_147594940;
    v5 = v3 + (uint64_t)g_147594948;
    v6 = *(ptr_u *)v5;
    if (v6 != NULL) {
        sub_1452e2b10(v6, *(uint16_u *)v4);
    }
    *(uint64_u *)v5 = 0;
    return a1;
}
