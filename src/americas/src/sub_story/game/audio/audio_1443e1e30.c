#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1443e1e30.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140372fb0.h"
#include "americas/src/sub_story/game/system/system_1408bd0c0.h"
#include "americas/src/sub_story/game/streaming/streaming_140947d60.h"
#include "americas/src/sub_story/game/renderer/renderer_140bbf880.h"
#include "americas/src/sub_story/game/audio/audio_140f1c7d0.h"
#include "americas/src/sub_story/game/audio/audio_142449ce0.h"

void sub_1443e1e30(uint64_t a1, struct s_140947d60_1 *a2, void *a3, uint128_t a4)
{
    struct s_1443e1e30_32 *v1;

    if (((a1 == 0) | (a2 == NULL)) == 0) {
        v1 = (struct s_1443e1e30_32 *)sub_140f1c7d0(&g_14a98d8e0, 0);
        if (v1 != NULL) {
            v1->f0x28_64 = a1;
            sub_140947d60(v1, a2, 1);
            *(uint128_t *)v1 = *(uint128_t *)a3;
            v1->f0x15c_32 = (v1->f0x15c_32 & 0xfffffffa) + 1;
            sub_142449ce0(v1, 3);
            sub_140bbf880(v1, a4, 0.0, 0.0, 0, 0x3f800000, 0);
        }
    }
    return;
}
