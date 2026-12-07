#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144ab2300.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/audio/audio_14000a5e0.h"
#include "americas/src/sub_story/game/network/network_140d35050.h"
#include "americas/src/sub_story/game/renderer/renderer_143d56dd0.h"
#include "americas/src/sub_story/game/streaming/streaming_144ebbf10.h"

void sub_144ab2300(struct s_144ab2300_0 *a1)
{
    uint64_t v1, v2;
    struct s_144ab2300_32 *v3;
    struct s_143d56dd0_0 *v4;
    uint8_t local_10[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_10 = v1;
    *(uint64_u *)&local_10[8] = v2;
    if (v1 == 0) {
        return;
    }
    v3 = (struct s_144ab2300_32 *)sub_140d35050(local_10);
    if (v3 != NULL && (uint8_t)(v3->f0xfa_8 - 5) <= 1) {
        v4 = (struct s_143d56dd0_0 *)sub_144ebbf10(v3->f0x9c_32);
        if (v4 != NULL) {
            sub_143d56dd0(v4); return;
        }
    }
    return;
}
