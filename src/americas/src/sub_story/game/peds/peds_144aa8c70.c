#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_144aa8c70.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/animation/animation_140a57af0.h"
#include "americas/src/sub_story/game/network/network_140d35050.h"

int32_t sub_144aa8c70(struct s_144aa8c70_0 *a1)
{
    uint64_t v1, v2;
    struct s_144aa8c70_32 *v3;
    uint8_t local_10[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_10 = v1;
    *(uint64_u *)&local_10[8] = v2;
    if (v1 != 0) {
        v3 = (struct s_144aa8c70_32 *)sub_140d35050(local_10);
        if (v3 != NULL && v3->f0xfa_8 == 1) {
            return sub_140a57af0(v3);
        }
    }
    return 0;
}
