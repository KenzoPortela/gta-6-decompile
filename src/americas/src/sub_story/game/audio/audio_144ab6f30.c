#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144ab6f30.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/network/network_140d35050.h"
#include "americas/src/sub_story/game/camera/camera_143867f10.h"

void sub_144ab6f30(struct s_144ab6f30_0 *a1, struct s_144ab6f30_1 *a2)
{
    uint64_t v1, v2, v4, v5, v6;
    struct s_144ab6f30_32 *v3;
    uint8_t local_20[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_20 = v1;
    *(uint64_u *)&local_20[8] = v2;
    if (v1 == 0) {
        v3 = NULL;
    } else {
        v3 = (struct s_144ab6f30_32 *)sub_140d35050(local_20);
    }
    v4 = a2->f0x0_64;
    v5 = a2->f0x8_64;
    *(uint64_u *)local_20 = v4;
    *(uint64_u *)&local_20[8] = v5;
    if (v4 != 0) {
        v6 = sub_140d35050(local_20);
        if (v3 != NULL && v6 != 0) {
            sub_143867f10(v3->f0x9c_32, 0); return;
        }
    }
    return;
}
