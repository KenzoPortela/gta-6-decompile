#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_1437296e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/frontend/frontend_14105c410.h"
#include "americas/src/sub_story/game/stats/stats_143729680.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/audio/audio_1451a5a90.h"

int8_t class_1464eccd0::vf1(struct s_14004dc20_0 *a2, void *a3)
{
    struct s_14105cf60_0 *v1;
    uint64_t v2;
    uint64_t local_28;

    v1 = (struct s_14105cf60_0 *)sub_144e6ea00(a2, this->f0x8_32);
    if (v1 != NULL) {
        if ((uint8_t)sub_1451a5a90(v1) != 0) {
            local_28 = 0;
            sub_14105cf50(v1, &local_28, 1);
            v2 = local_28;
            if (v2 != 0) {
                sub_144ed0120(a3, this->f0xc_32, ((void *)(v2)));
                return 1;
            }
        }
    }
    return 0;
}
