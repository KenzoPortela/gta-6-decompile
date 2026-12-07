#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_140dc4b90.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/control/control_140be1380.h"
#include "americas/src/sub_story/game/audio/audio_1443d5910.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

void sub_140dc4b90(void)
{
    int32_t v1;
    struct s_1443df370_0 *v2;
    uint64_t v3, v4;

    sub_140004b40(&g_14aa43ed8);
    v1 = *(uint32_u *)&g_14aa43ae0;
    if (v1 != 0) {
        v2 = (struct s_1443df370_0 *)&g_14aa436e0;
        v3 = (int64_t)v1 << 6;
        for (;;) {
            sub_1443df370(v2);
            v2 = (void *)v2 + 64;
            v4 = v3 - 64;
            if (v3 == 64) break;
            v3 = v4;
        }
    }
    *(uint32_u *)&g_14aa43ae0 = 0;
    sub_144d9dab0(&g_14aa43ed8); return;
}
