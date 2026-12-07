#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144aa0470.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/audio/audio_140073ea0.h"
#include "americas/src/sub_story/game/scene/scene_14052a0c0.h"
#include "americas/src/sub_story/game/network/network_140d35050.h"
#include "americas/src/sub_story/game/script/script_143102ac0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/task/ai_14589cc50.h"
#include "americas/src/sub_story/game/network/network_14589cde0.h"

void sub_144aa0470(struct s_144aa0470_0 *a1, uint8_t a2)
{
    uint64_t v1, v2;
    struct s_144aa0470_32 *v3;
    struct s_14589cde0_0 *v4;
    uint8_t local_20[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_20 = v1;
    *(uint64_u *)&local_20[8] = v2;
    if (v1 == 0) {
        return;
    }
    v3 = (struct s_144aa0470_32 *)sub_140d35050(local_20);
    if (v3 == NULL) {
        return;
    }
    if (a2 != 0) {
        if (sub_144eb34d0(v3->f0x9c_32) == 0) {
            sub_14052a0c0(*(uint64_u *)&g_14ab56e30, v3, v3->f0xc0_16, 0x30023, 1, 1, 1, 1, 5);
        }
    }
    v4 = (struct s_14589cde0_0 *)sub_144eb34d0(v3->f0x9c_32);
    if (v4 != NULL) {
        sub_14589cde0(v4, a2); return;
    }
    return;
}
