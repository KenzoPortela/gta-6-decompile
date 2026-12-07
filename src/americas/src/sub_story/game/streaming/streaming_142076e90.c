#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_142076e90.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/streaming/streaming_140007340.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140073c90.h"
#include "americas/src/sub_story/game/streaming/streaming_140b1ed80.h"
#include "americas/src/sub_story/game/control/control_140d0bf40.h"
#include "americas/src/sub_story/game/peds/peds_144eaa5a0.h"
#include "americas/src/sub_story/game/task/ai_145310cd0.h"

void sub_142076e90(struct s_142076e90_0 *a1)
{
    uint32_t v1;
    struct s_142076e90_33 *v2;
    struct s_142076e90_35 *v3;

    if ((a1->f0x2e_8 & 8) != 0) {
        return;
    }
    v1 = *(uint32_u *)(sub_145310cd0(a1->f0x8_64) + 156);
    v2 = (struct s_142076e90_33 *)sub_144eaa5a0(v1);
    if (v2 != NULL) {
        v3 = (struct s_142076e90_35 *)sub_140b1ed80(*(uint64_u *)(*(uint64_u *)&g_149df78e0 + 3200), v2->f0x10_32);
        if (v3 != NULL && (v3->f0x18_8 & 0x10) != 0) {
            sub_140d0edd0(a1, 51);
            sub_140d0edd0(a1, 38); return;
        }
    }
    return;
}
