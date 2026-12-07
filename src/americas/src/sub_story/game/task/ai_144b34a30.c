#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_144b34a30.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/audio/audio_1403e0260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14440aee0.h"
#include "americas/src/sub_story/game/task/ai_144b14d70.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"

int32_t sub_144b34a30(struct s_144b34a30_0 *a1, struct s_144b34a30_1 *a2, struct s_144b29c00_2 *a3)
{
    struct s_144b34a30_32 *v1;
    uint64_t v2;
    struct s_144b34a30_33 *v3;
    struct s_144b29c00_3 *v4;

    v1 = (struct s_144b34a30_32 *)sub_144da10f0(a1->f0x9c_32);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = (struct s_144b34a30_33 *)sub_144f3ea40(v1->f0x650_64, 221);
        if (v3 == NULL) {
            v2 = 0;
        } else {
            v2 = v3->f0x160_64;
        }
    }
    v4 = (struct s_144b29c00_3 *)sub_144b27e50(a2->f0x9c_32, 0);
    return sub_144b29c00(a1, a2, a3, v4, v2);
}
