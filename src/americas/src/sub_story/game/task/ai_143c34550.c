#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_143c34550.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/network/network_1404df970.h"
#include "americas/src/sub_story/game/task/ai_1407d33b0.h"
#include "americas/src/sub_story/game/task/ai_14413bc00.h"
#include "americas/src/sub_story/game/task/ai_144f924c0.h"
#include "americas/src/sub_story/game/task/ai_1450422a0.h"
#include "americas/src/sub_story/game/peds/peds_14526e340.h"

void sub_143c34550(struct s_143c34550_0 *a1)
{
    uint64_t v1, v2;
    struct s_144153660_0 *v3;
    struct s_144153660_1 *v4;
    uint8_t local_20[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_20 = v1;
    *(uint64_u *)&local_20[8] = v2;
    if (v1 == 0) {
        return;
    }
    v3 = (struct s_144153660_0 *)sub_14526e340(local_20);
    if (v3 != NULL) {
        sub_144f92f10(local_20, v3);
        v4 = (struct s_144153660_1 *)sub_1404df9f0(local_20);
        if (v4 != NULL) {
            sub_1404dfa50(v4, v3);
        }
        sub_1450422a0(local_20);
    }
    return;
}
