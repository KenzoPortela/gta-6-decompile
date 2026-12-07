#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_145e8b810.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/audio/audio_140073ea0.h"
#include "americas/src/sub_story/game/network/network_140d35050.h"
#include "americas/src/sub_story/game/renderer/renderer_141991b20.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"

void sub_145e8b810(struct s_145e8b810_0 *a1, uint8_t a2)
{
    uint64_t v1, v2;
    struct s_145e8b810_32 *v3;
    uint8_t local_20[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_20 = v1;
    *(uint64_u *)&local_20[8] = v2;
    if (v1 != 0) {
        v3 = (struct s_145e8b810_32 *)sub_140d35050(local_20);
        if (v3 != NULL) {
            sub_141991b20(*(uint64_u *)&g_14ab56e30, v3);
            *(uint8_t *)(sub_144dc4490(v3->f0x9c_32) + 0x3e27) = a2;
        }
    }
    return;
}
