#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1422b2b80.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/physics/physics_1400552e0.h"
#include "americas/src/sub_story/game/peds/peds_140063cc0.h"
#include "americas/src/sub_story/game/peds/peds_140435530.h"
#include "americas/src/sub_story/game/streaming/streaming_140bbaec0.h"
#include "americas/src/sub_story/game/audio/audio_144f7b6a0.h"
#include "americas/src/sub_story/game/peds/peds_14526acf0.h"

int8_t sub_1422b2b80(struct s_1422b2b80_0 *a1, uint64_t a2)
{
    struct s_14526ad70_0 *v1;
    uint128_t v2;

    v1 = *(ptr_u *)&g_14999aba0;
    if (a1->f0x4_8 != 1) {
        if (*(uint8_t *)&g_14abbe2e0 != 0) {
            v2 = 0;
        } else if ((uint8_t)sub_144f7b6a0() != 0) {
            v2 = 0;
        } else if (*(uint8_t *)&g_14abbe2e1 != 1) {
            v2 = *(uint32_u *)&g_14abbef4c;
        } else {
            v2 = 0;
        }
    } else {
        v2 = *(uint32_u *)&g_14a943794;
    }
    sub_14526acf0(v1, v2, 1, a1->f0x5_8, a2, a1->f0x0_32);
    return 1;
}
