#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_144aa5ad0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/network/network_140d35050.h"
#include "americas/src/sub_story/game/renderer/renderer_143d52930.h"
#include "americas/src/sub_story/game/audio/audio_144db7a10.h"

void sub_144aa5ad0(struct s_144aa5ad0_0 *a1, uint128_t a2)
{
    uint64_t v1, v2;
    struct s_144aa5ad0_32 *v3;
    struct s_143d52950_0 *v4;
    uint8_t local_28[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_28 = v1;
    *(uint64_u *)&local_28[8] = v2;
    if (v1 != 0) {
        v3 = (struct s_144aa5ad0_32 *)sub_140d35050(local_28);
        if (v3 != NULL) {
            v4 = (struct s_143d52950_0 *)sub_144db7a10(v3->f0x9c_32);
            if (v4 != NULL) {
                sub_143d52950(v4, a2); return;
            }
        }
    }
    return;
}
