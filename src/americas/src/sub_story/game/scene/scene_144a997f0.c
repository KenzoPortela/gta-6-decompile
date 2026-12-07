#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_144a997f0.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/audio/audio_14000a5e0.h"
#include "americas/src/sub_story/game/streaming/streaming_14025d7f0.h"
#include "americas/src/sub_story/game/network/network_140d35050.h"
#include "americas/src/sub_story/game/scene/scene_144a19940.h"
#include "americas/src/sub_story/game/peds/peds_144fe39f0.h"
#include "americas/src/sub_story/game/audio/audio_1451a56d0.h"

void sub_144a997f0(struct s_144a997f0_0 *a1)
{
    uint64_t v1, v2;
    struct s_144a997f0_32 *v3;
    struct s_144a997f0_33 *v4;
    struct s_144a997f0_34 *v5;
    uint8_t local_10[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_10 = v1;
    *(uint64_u *)&local_10[8] = v2;
    if (v1 == 0) {
        return;
    }
    v3 = (struct s_144a997f0_32 *)sub_140d35050(local_10);
    if (v3 == NULL || (uint8_t)(v3->f0xfa_8 - 12) > 2) {
        return;
    }
    v4 = (struct s_144a997f0_33 *)sub_144fe39f0(v3->f0x9c_32);
    if (v4 != NULL) {
        v5 = (struct s_144a997f0_34 *)sub_1451a56d0(v4->f0x78_64);
        if (v5 != NULL && (v5->f0xd0_32 & 0x7ff) == 517) {
            sub_144a19940(v5); return;
        }
    }
    return;
}
