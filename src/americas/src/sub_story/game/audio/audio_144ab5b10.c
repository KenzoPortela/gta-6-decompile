#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144ab5b10.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/network/network_140d35050.h"
#include "americas/src/sub_story/game/system/system_1438086f0.h"
#include "americas/src/sub_story/game/scene/scene_144f809d0.h"

void sub_144ab5b10(struct s_144ab5b10_0 *a1, uint8_t a2)
{
    uint64_t v1, v2, v4;
    struct s_144ab5b10_32 *v3;
    void *v5;
    uint8_t local_18[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_18 = v1;
    *(uint64_u *)&local_18[8] = v2;
    if (v1 != 0) {
        v3 = (struct s_144ab5b10_32 *)sub_140d35050(local_18);
        if (v3 != NULL) {
            v4 = sub_144f80af0(v3->f0x9c_32);
            if (v4 != 0) {
                v5 = (void *)(v4 + 1952);
                sub_1438090b0(v5, a2); return;
            }
        }
    }
    return;
}
