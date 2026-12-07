#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_143eae970.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/audio/audio_140073ea0.h"
#include "americas/src/sub_story/game/renderer/renderer_14133bbd0.h"
#include "americas/src/sub_story/game/network/network_145dc38b0.h"

int8_t sub_143eae970(struct s_143eae970_0 *a1)
{
    uint64_t v1, v2, v4;
    struct s_145dc38b0_1 *v3;
    uint8_t local_10[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_10 = v1;
    *(uint64_u *)&local_10[8] = v2;
    if (v1 != 0) {
        v3 = (struct s_145dc38b0_1 *)sub_14133bbd0(local_10);
        if (v3 != NULL) {
            v4 = sub_145dc38b0(*(uint64_u *)&g_14ab56e30, v3);
            return v4 != 0;
        }
    }
    return 0;
}
