#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_142083660.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/network/network_1400fabc0.h"
#include "americas/src/sub_story/game/stats/stats_140350170.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/audio/audio_144f9f790.h"

void sub_142083660(struct s_142083660_0 *a1, uint8_t a2)
{
    uint64_t v1, v2;
    struct s_142083660_32 *v3;
    uint32_t v4;
    uint8_t local_20[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_20 = v1;
    *(uint64_u *)&local_20[8] = v2;
    if (v1 == 0) {
        return;
    }
    v3 = (struct s_142083660_32 *)sub_140350170(local_20);
    if (v3 != NULL) {
        if (((uint32_t)28 >> (v3->f0x30_32 & 0x1f)) & 1) {
            v4 = v3->f0x9c_32;
            if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_144f9f790)(v4, 28)   != 0) {
                *(uint8_t *)(sub_144dc3fe0(v4) + 473) = a2;
            }
        }
    }
    return;
}
