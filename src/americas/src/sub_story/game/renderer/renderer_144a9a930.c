#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144a9a930.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/renderer/renderer_140cefbe0.h"
#include "americas/src/sub_story/game/network/network_140d35050.h"
#include "americas/src/sub_story/game/renderer/renderer_141747230.h"

void sub_144a9a930(struct s_144a9a930_0 *a1)
{
    uint64_t v1, v2, v4, v5;
    struct s_140cefbe0_0 *v3;
    uint8_t local_18[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_18 = v1;
    *(uint64_u *)&local_18[8] = v2;
    if (v1 != 0) {
        v3 = (struct s_140cefbe0_0 *)sub_140d35050(local_18);
        if (v3 != NULL) {
            sub_141747230(v3, 1);
            v4 = *(uint64_u *)&g_146df5b88;
            v5 = (uint64_t)(uint32_t)v4 * 0x5cdcfaa7 + (v4 >> 32);
            *(uint64_u *)&g_146df5b88 = v5;
            sub_140cefbe0(v3, 0, 0, (uint32_t)(uint16_t)f32_to_i32_trunc((float)(int32_t)((uint32_t)v5 & 0x7fff) * 1.8310547f) + 0xea60, 0);
        }
    }
    return;
}
